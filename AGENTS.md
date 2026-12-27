# AGENTS.md

This document provides operational context, technical constraints, testing protocols, and contribution rules for AI coding agents (such as GitHub Copilot, Claude Code, Cursor, Windsurf, Aider, Codex, and Antigravity) working in this repository.

## Project Overview

`zed-email` is a thin [Zed](https://zed.dev) editor extension providing syntax highlighting, embedded language injections, snippets, and LSP integration for raw email files (`.eml`, `.mbox`, `.mbx`, `.mboxz`, `.msg`) based on **RFC 5322**, **RFC 2045–2049 (MIME)**, and **RFC 2047 (Encoded-Words)**.

The grammar and LSP server live in their own standalone repositories:
- **[`mariozaizar/tree-sitter-email`](https://github.com/mariozaizar/tree-sitter-email)**: Linear-time Tree-sitter grammar and Wasm-compatible C external scanner.
- **[`mariozaizar/email-language-server`](https://github.com/mariozaizar/email-language-server)**: Zero-runtime-dependency TypeScript/Node.js LSP server (`email-language-server.cjs` downloaded from GitHub Releases).

### Key Components

- `extension.toml`: Zed extension manifest (`id = "email"`, `schema_version = 1`), `[grammars.email]` pointing to `mariozaizar/tree-sitter-email`, `[language_servers.email-language-server]`, and `snippets`.
- `Cargo.toml` & `src/lib.rs`: Rust Wasm (`wasm32-wasip2`) extension shim using `zed_extension_api` to launch `email-language-server` via user `binary` settings, `PATH`, or GitHub Release download.
- `languages/email/`:
  - `config.toml`: Language metadata, file suffixes (`eml`, `mbox`, `mbx`, `mboxz`, `msg`), and `first_line_pattern`.
  - `highlights.scm`: Standard Zed Tree-sitter syntax highlight captures.
  - `injections.scm`: Embedded injections for HTML, XML, JSON, Diff, iCalendar, and recursive `message/rfc822`.
  - `folds.scm` & `outline.scm`: Fallback Tree-sitter folding and outline queries.
- `snippets/email.json`: Language-scoped email authoring snippets.
- `docs/`: Zero-dependency GitHub Pages promotional landing page (`https://mariozaizar.github.io/zed-email/`).
- `grammars/` *(gitignored)*: Reserved exclusively for Zed's own extension build/clone cache when compiling `[grammars.email]` to WebAssembly. **Never** store tracked source files under `grammars/`.

### Verification Protocol

- Run `cargo check --target wasm32-wasip2` after editing `src/lib.rs` or `Cargo.toml`.
- Ensure `extension.toml` never uses a local `file://` URL for `[grammars.email].repository`.
- Manually test the exact commit in Zed via **Install Dev Extension** before submitting updates to `zed-industries/extensions`.

## Pull Request & Contribution Rules

- **AI Contribution Policy**: All AI-assisted contributions must follow [AI_POLICY.md](AI_POLICY.md) (human accountability, local verification, human communication, and no unattended bot submissions).
- **Branch Protection & Direct Pushes**: AI agents must **never** push commits directly to the default branch (`main`). All work must be developed on a dedicated feature or topic branch and submitted via a Pull Request.
- **No Self-Merging**: AI agents must **never** merge Pull Requests into the default branch (`main`). PR reviews, approvals, and merging are strictly reserved for human maintainers, as merging to the default branch automatically triggers `.github/workflows/release.yml` to tag and publish the release.
- **Focused Scope**: Keep changes focused on a single feature, scope fix, or enhancement.
- **Changelog & Full Release Preparation**:
  - AI agents **must** do all the work required to prepare a complete release in their PRs.
  - Determine and propose the appropriate [Semantic Versioning](https://semver.org/) bump in `extension.toml`, `Cargo.toml`, `Cargo.lock`, and `CHANGELOG.md`.
  - Stage the proposed version directly in `CHANGELOG.md` with today's date in `YYYY-MM-DD`, document all added/changed/fixed items under standard subheadings, and update the comparison links at the bottom of `CHANGELOG.md`.
- **Security**: Never file public issues or PRs for security vulnerabilities or ReDoS exploits. Refer to `SECURITY.md` for private disclosure via GitHub Security Advisories.
