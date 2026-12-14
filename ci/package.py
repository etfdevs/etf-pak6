#!/usr/bin/env python3
"""Build etf_pak6.pk3 and its release metadata.

Usage:
    python ci/package.py --assets assets --output dist --channel dev
    python ci/package.py --assets assets --output dist --channel stable --require-release
"""

from __future__ import annotations

import argparse
import hashlib
import io
import json
import re
import subprocess
import sys
import zipfile
from pathlib import Path

ZIP_DATE = (1980, 1, 1, 0, 0, 0)
OWNED_OUTPUT_PREFIXES = ("etf_pak6", "manifest.json", "SHA256SUMS")


def fail(message: str) -> None:
    print(f"error: {message}", file=sys.stderr)
    raise SystemExit(1)


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def zip_bytes(entries: list[tuple[str, bytes]]) -> bytes:
    buffer = io.BytesIO()
    with zipfile.ZipFile(buffer, "w", zipfile.ZIP_DEFLATED) as archive:
        for arcname, data in sorted(entries, key=lambda item: item[0]):
            info = zipfile.ZipInfo(arcname, date_time=ZIP_DATE)
            info.compress_type = zipfile.ZIP_DEFLATED
            info.external_attr = 0o644 << 16
            archive.writestr(info, data)
    return buffer.getvalue()


def safe_component(value: str) -> str:
    return re.sub(r"[^A-Za-z0-9._-]+", "-", value).strip("-")


def read_version() -> str:
    version = Path("VERSION").read_text().strip()
    if not version:
        fail("VERSION is empty")
    return version


def read_metadata() -> dict:
    path = Path("pak6.json")
    if not path.is_file():
        fail("pak6.json is missing")
    metadata = json.loads(path.read_text())
    if not isinstance(metadata.get("requires"), dict):
        fail("pak6.json must contain a requires object")
    return metadata


def git_state() -> tuple[str, str, str, bool]:
    try:
        short = subprocess.check_output(
            ["git", "rev-parse", "--short", "HEAD"], text=True, stderr=subprocess.DEVNULL
        ).strip()
        full = subprocess.check_output(
            ["git", "rev-parse", "HEAD"], text=True, stderr=subprocess.DEVNULL
        ).strip()
        status = subprocess.check_output(
            ["git", "status", "--porcelain", "--untracked-files=no"],
            text=True,
            stderr=subprocess.DEVNULL,
        ).strip()
    except (OSError, subprocess.CalledProcessError):
        return "n/a", "n/a", "", False

    dirty = bool(status)
    try:
        tag = subprocess.check_output(
            ["git", "describe", "--exact-match", "--match", "v[0-9]*", "HEAD"],
            text=True,
            stderr=subprocess.DEVNULL,
        ).strip()
    except (OSError, subprocess.CalledProcessError):
        tag = ""

    return f"{short}{'-dirty' if dirty else ''}", full, tag, not dirty


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--assets", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--channel", choices=("dev", "stable"), default="dev")
    parser.add_argument("--require-release", action="store_true")
    args = parser.parse_args()

    if not args.assets.is_dir():
        fail(f"asset directory does not exist: {args.assets}")

    version = read_version()
    metadata = read_metadata()
    build, git_hash, tag, clean = git_state()
    is_release = bool(tag) and clean and tag == f"v{version}"

    if args.require_release:
        if args.channel != "stable":
            fail("--require-release requires --channel stable")
        if not is_release:
            fail(f"refusing to package non-release build: tag={tag or 'none'} clean={clean}")

    release = version if is_release else f"{version}-dev"
    stem = safe_component(release if is_release else f"{release}.{build}")

    pak_entries: list[tuple[str, bytes]] = []
    for path in sorted(args.assets.rglob("*")):
        if not path.is_file():
            continue
        relative = path.relative_to(args.assets)
        if any(part.startswith(".") for part in relative.parts):
            continue
        if relative.as_posix() == "pak6.version.json":
            continue
        pak_entries.append((relative.as_posix(), path.read_bytes()))

    if not pak_entries:
        fail(f"no assets found under {args.assets}")

    version_info = {
        "schema": 1,
        "product": metadata.get("product", "etf-assets"),
        "channel": args.channel,
        "release": release,
        "build": build,
        "git": git_hash,
        "is_release": int(is_release),
        "requires": metadata["requires"],
    }
    version_bytes = json.dumps(version_info, indent=2, sort_keys=True).encode() + b"\n"
    pak_entries.append(("pak6.version.json", version_bytes))
    pak_bytes = zip_bytes(pak_entries)

    args.output.mkdir(parents=True, exist_ok=True)
    for path in args.output.iterdir():
        if path.is_file() and path.name.startswith(OWNED_OUTPUT_PREFIXES):
            path.unlink()

    pak_name = "etf_pak6.pk3" if is_release else f"etf_pak6-{stem}.pk3"
    pak_path = args.output / pak_name
    pak_path.write_bytes(pak_bytes)

    manifest = {
        "schema": 1,
        "product": version_info["product"],
        "channel": args.channel,
        "release": release,
        "build": build,
        "git": git_hash,
        "is_release": int(is_release),
        "requires": metadata["requires"],
        "files": [
            {
                "name": pak_name,
                "role": "assets",
                "sha256": sha256_bytes(pak_bytes),
                "size": len(pak_bytes),
            }
        ],
    }
    (args.output / "manifest.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n")

    checksum_files = sorted(path for path in args.output.iterdir() if path.is_file() and path.name != "SHA256SUMS")
    sums = "\n".join(f"{sha256_file(path)}  {path.name}" for path in checksum_files) + "\n"
    (args.output / "SHA256SUMS").write_text(sums)

    print(f"packaged {release} ({build}) -> {args.output}")
    print(f"  pak: {pak_name}")
    print(f"  assets: {len(pak_entries) - 1}")


if __name__ == "__main__":
    main()
