# AGENTS.md

This document provides operational context, technical constraints, testing protocols, and contribution rules for AI coding agents (such as GitHub Copilot, Claude Code, Cursor, Windsurf, Aider, Codex, and Antigravity) working in this repository.

## Project Overview

`zed-email` is a [Zed](https://zed.dev) editor extension providing syntax highlighting, embedded HTML injection, and code folding for raw email files (`.eml`, `.mbox`, `.mbx`, `.msg`) based on **RFC 5322**, **RFC 2045–2049 (MIME)**, and **RFC 2047 (Encoded-Words)**.

The project is currently in **Phase 1 (Proof of Concept)** (see `ROADMAP.md` and `TODO.md`). The Tree-sitter grammar lives in `tree-sitter-email/` inside this repository so it can be cleanly extracted into a standalone `mariozaizar/tree-sitter-email` repo in Phase 2, with an optional editor-agnostic `email-ls` LSP server planned for Phase 4.

### Key Components

- `extension.toml`: Zed extension manifest (`id = "email"`, `schema_version = 1`) and `[grammars.email]` registration (`path = "tree-sitter-email"`).
- `languages/email/`:
  - `config.toml`: Language metadata, file suffixes (`eml`, `mbox`, `mbx`, `msg`), and `first_line_pattern`.
  - `highlights.scm`: Standard Zed Tree-sitter syntax highlight captures.
  - `injections.scm`: Injects Zed's built-in `html` grammar into `html_body` nodes.
  - `folds.scm`: Code folding rules for headers, MIME parts, HTML bodies, and Base64 blocks.
- `tree-sitter-email/`: Isolated Tree-sitter grammar package (`grammar.js`, generated `src/parser.c`, C external scanner `src/scanner.c`, and corpus tests in `test/corpus/`).
- `fixtures/`: Sample `.eml` and `.mbox` files for local verification in Zed.
- `docs/`: Zero-dependency GitHub Pages promotional landing page (`https://mariozaizar.github.io/zed-email/`).
- `grammars/` *(gitignored)*: Reserved exclusively for Zed's own extension build/clone cache when compiling `[grammars.email]` to WebAssembly. **Never** store tracked source files under `grammars/`.

### Technical Constraints & Testing Protocol

- **Linear-time & CodeQL-clean regexes**: Design idiomatic Tree-sitter rules and bounded-state C scanner logic — do not port TextMate/Sublime backtracking regexes. Keep alternations inside repeated regexes in `grammar.js` strictly disjoint (no overlapping character classes or nested quantifiers) so CodeQL's `js/redos` check stays green.
- **Wasm scanner compatibility**: Zed compiles `tree-sitter-email/src/scanner.c` to WebAssembly via `wasi-sdk`. Avoid non-exported libc imports such as `<ctype.h>` (`tolower`, `isalpha`, etc.) — use pure ASCII helpers and standard headers (`<stdbool.h>`, `<stdint.h>`, `<stdlib.h>`, `<string.h>`).
- **Required checks after grammar or query edits**:
  1. `cd tree-sitter-email && ./node_modules/.bin/tree-sitter generate && ./node_modules/.bin/tree-sitter test`
  2. Parse fixtures with zero errors: `./node_modules/.bin/tree-sitter parse --quiet ../fixtures/emails/*/*`
  3. Validate queries: `./node_modules/.bin/tree-sitter query ../languages/email/highlights.scm ../fixtures/emails/multipart/nested_multipart.eml` (and `injections.scm`, `folds.scm`, `outline.scm`).
  4. Commit generated `src/` files and update `[grammars.email].rev` in `extension.toml` before testing via Zed's **Install Dev Extension** / **Rebuild**.

## Pull Request & Contribution Rules

- **Branch Protection & Direct Pushes**: AI agents must **never** push commits directly to the default branch (`master` or `main`). All work must be developed on a dedicated feature or topic branch and submitted via a Pull Request.
- **No Self-Merging**: AI agents must **never** merge Pull Requests into the default branch (`master` or `main`). PR reviews, approvals, and merging are strictly reserved for human maintainers, as merging to the default branch automatically triggers `.github/workflows/release.yml` to tag and publish the release.
- **Focused Scope**: Keep changes focused on a single feature, scope fix, or enhancement.
- **Changelog & Full Release Preparation**:
  - AI agents **must** do all the work required to prepare a complete release in their PRs.
  - Determine and propose the appropriate [Semantic Versioning](https://semver.org/) bump based on the scope of changes:
    - **Patch** (`0.3.x` -> `0.3.x+1`): Backwards-compatible bug fixes, test additions, documentation updates, or refactoring.
    - **Minor** (`0.3.x` -> `0.4.0`): Backwards-compatible new features, new header grammars, or new plugin capabilities.
    - **Major** (`0.3.x` -> `1.0.0`): Breaking changes, major architectural migrations, or dropped platform/editor support.
  - Stage the proposed version directly in `CHANGELOG.md` with today's date in `YYYY-MM-DD` (e.g., `## [0.3.4] - 2026-11-29`), document all added/changed/fixed features under standard subheadings with PR links, and update the comparison links at the bottom of `CHANGELOG.md`.
  - Keep these entries synchronized and accurate as the PR evolves across commits and reviews.
  - *Note*: Agents propose the version and stage the release notes; the maintainer reviews and merges the PR. Merging into `master` automatically triggers `.github/workflows/release.yml`, which tags the commit and publishes the GitHub Release.
- **Security**: Never file public issues or PRs for security vulnerabilities or ReDoS exploits. Refer to `SECURITY.md` for private disclosure via GitHub Security Advisories.
