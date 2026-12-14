#!/usr/bin/env python3
"""Validate that a pak6 release tag matches VERSION and is annotated."""

from __future__ import annotations

import subprocess
import sys
from pathlib import Path


def fail(message: str) -> None:
    print(f"error: {message}", file=sys.stderr)
    raise SystemExit(1)


def main() -> None:
    if len(sys.argv) != 2:
        fail("usage: check_version.py <tag>")

    tag = sys.argv[1]
    version = Path("VERSION").read_text().strip()
    if not version:
        fail("VERSION is empty")

    expected = f"v{version}"
    if tag != expected:
        fail(f"tag {tag} does not match VERSION ({expected})")

    tag_type = subprocess.check_output(["git", "cat-file", "-t", tag], text=True).strip()
    if tag_type != "tag":
        fail(f"{tag} is a lightweight tag; use an annotated release tag")


if __name__ == "__main__":
    main()
