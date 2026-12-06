# Release Process

This extension follows [Semantic Versioning (SemVer)](https://semver.org/). Releases are tagged and published to GitHub Releases and (starting in Phase 3) distributed to Zed users via the official [Zed Extensions Registry](https://github.com/zed-industries/extensions).

## External Pull Requests

1. **Merge Cleanly**: Review and merge external PRs directly into `master` without asking contributors to edit `CHANGELOG.md` or version files.
2. **Curate the Release**: Follow up with a release preparation PR that bumps `version` in `extension.toml` and updates `CHANGELOG.md` (with contributor credit).

## Pre-Release Checklist

1. **Update `extension.toml`**:
   - Bump `version = "X.Y.Z"`.
   - Confirm `[grammars.email].repository` points to the public GitHub repository URL (never a local `file://` path) and `rev` points to a pushed commit SHA.
2. **Update `CHANGELOG.md`**: Move unreleased entries into a new `## [X.Y.Z] - YYYY-MM-DD` section and update the comparison links at the bottom.
3. **Verify Checks**:
   - Run `tree-sitter test` and `tree-sitter parse --quiet` against `fixtures/`.
   - Validate `languages/email/*.scm` queries with `tree-sitter query`.
   - Rebuild and test the dev extension locally in Zed and check `zed: open log` for zero errors.
4. **Merge to `master`**: Merging the PR triggers the release workflow (once CI automation is configured in Phase 3).
5. **Update Zed Extensions Registry *(Phase 3+)*:** Open a PR in `zed-industries/extensions` updating the `zed-email` submodule commit and `extensions.toml` version.

## Automated Release *(Planned — Phase 3)*

When a PR introducing a new version heading in `CHANGELOG.md` is merged into `master`, GitHub Actions (`.github/workflows/release.yml`) automatically:

- Detects the new version and confirms no matching tag exists yet.
- Extracts the release notes for that version from `CHANGELOG.md`.
- Creates and pushes the annotated `vX.Y.Z` tag and publishes the **GitHub Release**.

If no new version is declared (or the tag already exists), the workflow skips cleanly.
