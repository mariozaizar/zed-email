# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

## [0.0.1] - 2026-12-05

### Added

- **Project Documentation & Community Standards**: Added `README.md`, `ROADMAP.md`, `TODO.md`, `AGENTS.md`, `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, `SECURITY.md`, `ACCESSIBILITY.md`, `RELEASE.md`, `FEATURES.md`, `INSTALL.md`, `LICENSE.md` (MIT), and `.github/social.png`.
- **Zed Extension Manifest & Language Config**: Added `extension.toml` and `languages/email/config.toml` registering the `Email` language for `.eml`, `.mbox`, `.mbx`, and `.msg` files.
- **Tree-sitter Email Grammar (`tree-sitter-email/`)**: Implemented an isolated, linear-time Tree-sitter grammar and Wasm-compatible external scanner (`src/scanner.c`) supporting RFC 5322 headers (including folded multiline headers), email addresses, RFC 2047 encoded-words (`B`/`Q`, including RFC 2231 `*lang` charset tags), nested MIME multiparts, `text/plain`, `text/html`, Base64, Quoted-Printable, and multi-message MBOX files, verified by 10 corpus tests.
- **Zed Queries (`languages/email/`)**: Added `highlights.scm`, `injections.scm` (embedded HTML highlighting for `text/html` MIME parts), and `folds.scm` (folding for headers, MIME parts, HTML, and Base64 bodies).
- **Test Fixtures (`fixtures/emails/`)**: Synced 31 `.eml`, `.mbox`, `.mbx`, `.mboxz`, and `.msg` fixtures from `mariozaizar/emails@v1.1.0` via `scripts/sync_fixtures.sh` (all 31 verified with `tree-sitter parse --quiet`).
- **GitHub Configuration & CI (`.github/`)**: Added `CODEOWNERS`, `FUNDING.yml`, `dependabot.yml` (`github-actions`), `copilot-instructions.md`, issue/PR templates, and GitHub Actions workflows (`grammar-tests.yml`, `release.yml`, `codeql-analysis.yml`, `sync-fixtures.yml`).

[Unreleased]: https://github.com/mariozaizar/zed-email/compare/v0.0.1...HEAD
[0.0.1]: https://github.com/mariozaizar/zed-email/releases/tag/v0.0.1
