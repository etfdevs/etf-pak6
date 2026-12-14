# etf-pak6

Asset repository for the `etf_pak6.pk3` content pack.

- `VERSION` is the CalVer content snapshot, e.g. `2026.12.0`.
- `pak6.json` declares the minimum ETF release (`requires.etf`) and compatibility epoch (`requires.compat`).
- `master` publishes a rolling `dev` pre-release with build-specific pak filenames.
- Annotated `v*` tags publish immutable stable releases:

```text
etf_pak6.pk3
manifest.json
SHA256SUMS
```

The built pak embeds `pak6.version.json` (release/build/requires) and keeps `pak6.dat` as the marker the server opens to reference the pak.

Release packaging is deterministic: files are sorted, compressed with a fixed timestamp, and hashed in `manifest.json`/`SHA256SUMS`.
