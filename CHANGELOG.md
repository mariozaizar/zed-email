# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

## [1.2.1] - 2026-12-26

### Security

- **SHA-256 Verification for Downloaded Language Server (`src/lib.rs`)**: Hardened automatic `mariozaizar/email-language-server` downloads (`zed::latest_github_release`) to also fetch `email-language-server.cjs.sha256`, verify the bundle digest with a zero-dependency FIPS 180-4 SHA-256 implementation before caching or executing it, and discard tampered or incomplete downloads.

## [1.2.0] - 2026-12-26

### Added

- **Structured `message/delivery-status` (RFC 3464) Highlighting**: Updated `[grammars.email]` to [`tree-sitter-email` `v0.1.0`](https://github.com/mariozaizar/tree-sitter-email/releases/tag/v0.1.0) (`b4f0de4`) and added highlight captures in `languages/email/highlights.scm` for DSN field names (`Action`, `Status`, `Final-Recipient`, `Diagnostic-Code`, `Reporting-MTA`, `Remote-MTA`, `Arrival-Date`, `Last-Attempt-Date`), action keywords (`failed`, `delayed`, `delivered`, `relayed`, `expanded`), type prefixes (`dns;`, `rfc822;`, `smtp;`, `X-*;`), SMTP and enhanced status codes (`5.1.1`, `550`, `550-5.1.1`), and `X-*` extension fields.

## [1.1.1] - 2026-12-23

### Changed

- **GitHub Pages Site (`docs/`)**: Aligned the hero Zed app icon badge size and corner placement with sister sites (`vscode-email`, `email.sublime-syntax`), centered the `This repository` (`zed-email`) card in the ecosystem grid, updated the ecosystem heading to **Part of the Email ecosystem**, and pointed the primary CTA button (**👍 on Zed Extensions**) to [`zed-industries/extensions#8585`](https://github.com/zed-industries/extensions/pull/8585).
- **Default Branch References**: Updated repository default branch references from `master` to `main` ([#21](https://github.com/mariozaizar/zed-email/pull/21)).

## [1.1.0] - 2026-12-17

### Changed

- **Standalone Ecosystem Extraction (Zed Registry Prerequisites)**: Slimmed `zed-email` down into a focused Zed extension by consuming [`mariozaizar/tree-sitter-email`](https://github.com/mariozaizar/tree-sitter-email) (`[grammars.email]`) and [`mariozaizar/email-language-server`](https://github.com/mariozaizar/email-language-server) (`[language_servers.email-language-server]`) as standalone repositories, and removed the embedded `tree-sitter-email/`, `email-ls/`, `fixtures/`, and `scripts/` directories.
- **Language Server Rename (`email-ls` → `email-language-server`)**: Updated `extension.toml`, `src/lib.rs`, documentation, and Zed `settings.json` examples from `lsp.email-ls` to `lsp.email-language-server`.
- **GitHub Pages Site (`docs/`)**: Updated top navigation with circular light/dark portfolio avatar link, added the Warm Editorial **Email Toolkit** ecosystem section highlighting `zed-email`, and aligned all `mariozaizar.github.io` links to open in the same window.

### Fixed

- **Extension Environment Isolation (`src/lib.rs`)**: Removed automatic execution of `<worktree>/email-ls/dist/email-ls.cjs` from opened workspaces to comply with Zed Extension Publishing Prerequisites. Local unreleased LSP builds can be configured explicitly via `lsp.email-language-server.binary` in Zed `settings.json` (documented in `INSTALL.md`).

## [1.0.0] - 2026-12-16

### Added

- **First Stable Release (`v1.0.0`)**: Marks feature-complete Zed Marketplace readiness with Tree-sitter syntax highlighting, embedded language injections, snippets, and the full `email-ls` LSP feature set (hierarchical outline, LSP folding, `Cmd+T` `Message-ID` search, hovers, in-place Base64/QP/RFC 2047 transforms, Save Attachment, Mermaid Delivery Reports, Anonymizer, and sanitized HTML browser preview).
- **Embedded iCalendar (`text/calendar`) Injection (`languages/email/injections.scm`)**: Injects `ical` into `calendar_body` MIME parts (activates automatically when Zed's **iCal** extension is installed).

### Removed

- Replaced `ROADMAP.md` with `ARCHITECTURE.md` (preserving the ecosystem vision, standards scope, and architecture diagram) and consolidated remaining parity & future enhancements into `TODO.md` (updated links across `FEATURES.md`, `README.md`, `AGENTS.md`, and `docs/index.html`).

## [0.7.0] - 2026-12-16

### Added

- **Sanitized HTML Browser Preview (`Email: Preview Contents in Browser`, `Cmd+.`)**: Renders a sanitized standalone HTML preview (`email-ls/src/previewHtml.ts`) in the default browser via `window/showDocument` (`external: true`), stripping `<script>`, `<iframe>`, `<object>`, and `on*` handlers, resolving `cid:` inline images, listing attachment badges, and blocking remote HTTP/HTTPS images by default (configurable via `lsp.email-ls.settings.preview.allowRemoteImages`).

### Changed

- Updated `FEATURES.md`, `README.md`, `ROADMAP.md`, `TODO.md`, and `docs/index.html` to reflect complete `vscode-email` feature parity in `zed-email`.

## [0.6.0] - 2026-12-16

### Added

- **Save Attachment (`Email: Save Attachment`, `Cmd+.`)**: Extracts Base64, Quoted-Printable, or text attachments from the cursor's MIME part or selection to a sanitized, non-clobbering filename alongside the `.eml` file via `workspace/executeCommand` and notifies with the saved path.
- **Delivery Report (`Email: See Delivery Report`, `Cmd+.`)**: Parses chronological `Received:` hops into `email-delivery-report.md` (fenced `eml` header summary, relay delay table with clock-skew warnings, Mermaid `pie` chart, and horizontal Mermaid `flowchart LR`) and opens it in Zed via `window/showDocument`.
- **Anonymizer (`Email: Anonymize Email Addresses`, `Cmd+.`)**: 2-pass consistent identity replacement for email addresses and display names across headers and body mentions while preserving CRLF/LF line endings, ID/MIME headers, MIME boundaries, Base64 payloads, and system roles (`noreply`, `postmaster`, etc.).

## [0.5.0] - 2026-12-16

### Added

- **In-Place Decoding & Encoding Code Actions (`textDocument/codeAction`, `Cmd+.`)**:
  - `Email: Decode Base64` (with contiguous block expansion, MIME charset awareness, and automatic binary safeguard) & `Email: Encode Base64` (RFC 2045 76-character wrapping).
  - `Email: Decode Quoted-Printable` (with soft-wrap `=` line expansion, charset awareness, and binary safeguard) & `Email: Encode Quoted-Printable`.
  - `Email: Decode Encoded-Words` (in-place RFC 2047 `=?charset?B|Q?...?=` Unicode decoding).

## [0.4.0] - 2026-12-16

### Added

- **Timestamp Hover (`textDocument/hover`)**: Hovering `Date:`, `Received:`, or MBOX timestamps displays Local time and human-readable relative time (e.g., *2 hours ago*).
- **RFC 2047 Encoded-Word Hover (`textDocument/hover`)**: Hovering `=?charset?B|Q?...?=` sequences displays the decoded Unicode text along with charset and encoding metadata.
- **Base64 Block Hover (`textDocument/hover`)**: Hovering Base64 payloads shows decoded text previews (first 100 lines, charset-aware, code-fence escaped), inline image previews with parsed pixel dimensions & byte size (PNG, JPEG, GIF up to 1 MB), or binary payload notices.
- **Configurable Hover Toggle**: Respects `lsp.email-ls.settings.hover.enabled` (enabled by default).

## [0.3.0] - 2026-12-16

### Added

- **`email-ls` Language Server (`email-ls/`)**: Added a zero-runtime-dependency TypeScript/Node.js LSP server (`dist/email-ls.cjs`) with a linear-time RFC 5322 / MIME / MBOX parser and byte-accurate JSON-RPC 2.0 stdio transport.
- **Zed Wasm Extension Shim (`Cargo.toml`, `src/lib.rs`)**: Wired `[language_servers.email-ls]` into `extension.toml` via `zed_extension_api = "0.7.0"` with local dev checkout detection, `PATH` override, and automated GitHub Release asset downloads via `zed::node_binary_path()`.
- **Hierarchical Document Outline (`textDocument/documentSymbol`)**: Full `Cmd+Shift+O` outline matching `email.sublime-syntax` formatting (`Message-ID: ...`, `Multipart: ...`, `Part: ...`, `Attachment: <mime> "<filename>"`, and MBOX `Message N` trees) without injected HTML tag clutter.
- **LSP Code Folding (`textDocument/foldingRange`)**: Enables real non-indented folding in Zed for MBOX messages, header sections, MIME parts, and Base64 payloads (when `"document_folding_ranges": "on"` is enabled in Zed).
- **Cross-File `Message-ID` Lookup (`workspace/symbol`)**: Workspace-wide `Cmd+T` lookup across `.eml`, `.msg`, `.mbx`, `.mbox`, and `.mboxz` files using a capped header-only scanner.
- **Dynamic Email Template Completions (`textDocument/completion`)**: `email-template-plain-text`, `email-template-html`, and `email-template-multipart` snippet completions injecting live RFC 5322 UTC `Date:` and unique `Message-ID:` headers.

## [0.2.2] - 2026-12-16

### Added

- **Email Authoring Snippets (`snippets/email.json`)**: Added native Zed snippets (`email-template-plain-text`, `email-template-html`, `email-template-multipart`) registered in `extension.toml` with interactive tabstops for plain-text, HTML, and multipart-with-attachment emails.
- **MBOX Tree-sitter Folding (`languages/email/folds.scm`)**: Added `(mbox_message) @fold` for Tree-sitter folding queries (full non-indented email folding in Zed will be provided via `email-ls` `textDocument/foldingRange` in `v0.3.0`).
- **Focused Outline (`languages/email/outline.scm`)**: Filtered the Tree-sitter outline to display only `Message-ID` headers and MIME parts/multiparts (`Content-Type`), excluding `In-Reply-To`, `References`, `Content-ID`, and MBOX envelope email addresses.
- **Grammar Stress & Pathological Tests (`tree-sitter-email/test/stress.mjs`)**: Added automated tests verifying bounded linear-time parsing on 2 MB Base64 attachments, >8 nested multipart levels, unclosed MIME boundaries, and mixed CRLF/LF line endings in CI.
- Added a single-page GitHub Pages promotional website in `docs/` (`index.html`, `styles.css`, `theme.js`, `.nojekyll`, and `docs/images/`) featuring Zed monochrome gray accents, top navigation (`Get Started`, `News`, `Sponsor`, dark/light theme toggle, GitHub link), Install Dev Extension & Roadmap CTAs with copyable `git clone` snippet, theme-switching light/dark editor screenshots with a full-resolution lightbox modal, an 8-card feature highlight grid linking to `FEATURES.md`, and footer links (`Mario Zaizar`, `MIT License`, `GitHub`, `Get Involved`).

### Changed

- Reconciled `TODO.md` and `ROADMAP.md` with `v0.2.2` MVP status and the phased `email-ls` plan for `vscode-email` feature parity.
- Updated `README.md` and `AGENTS.md` to reference `https://mariozaizar.github.io/zed-email/`, and aligned `.github/PULL_REQUEST_TEMPLATE.md` with a `### Screenshots` section.

## [0.2.1] - 2026-12-09

### Changed

- Updated `TODO.md` with a post-MVP feature parity checklist covering embedded `.ics`, header comment toggling, `email-ls` hover previews and commands, and cross-file `Message-ID` lookup ([#7](https://github.com/mariozaizar/zed-email/pull/7)).

## [0.2.0] - 2026-12-05

### Added

- **Structured `Received:` Delivery Traces**: Added `received_header` and `received_keyword` (`from`, `by`, `via`, `with`, `id`, `for`) parsing with relay IPs, `(comments)`, envelope `<email>` addresses, and trailing `; timestamp` highlighting.
- **Header Categorization (`languages/email/highlights.scm`)**: Distinguished authentication/security headers (`DKIM-Signature`, `DomainKey-Signature`, `Authentication-Results`, `ARC-*`, `Received-SPF`) and custom `X-*` headers from standard RFC 5322 headers.
- **URLs, IPv4/IPv6 & RFC 5322 Comments**: Added `url`, `ip_address` (bare, bracketed, IPv4-mapped IPv6, and RFC 5321 `[IPv6:...]`), and `header_comment` highlighting across headers and plain-text bodies.
- **Quoted-Printable Escapes & Reply Quotes**: Highlighted `=XX` hex escapes (`qp_escape`), trailing `=` soft line breaks (`qp_soft_break`), and plain-text reply-quoted lines (`> ...` as `quoted_line`).

### Changed

- Moved Stress & Pathological Testing from Phase 2 to Phase 4 in `ROADMAP.md`, completing Phase 2 (MVP) ahead of the Phase 3 Zed Marketplace submission.

## [0.1.0] - 2026-12-05

### Added

- **Embedded MIME Body Types & Language Injections**: Added dedicated AST nodes (`xml_body`, `json_body`, `diff_body`, `calendar_body`, `rfc822_body`, `delivery_status_body`) and routed `text/x-amp-html` to `html_body` in `tree-sitter-email/`, with Zed injections (`languages/email/injections.scm`) for HTML/AMP HTML, XML, JSON, Diff/Patch, and recursive `message/rfc822` attached emails.
- **Message Outline (`languages/email/outline.scm`)**: Added Zed Outline (`Cmd+Shift+O`) navigation for MBOX message envelopes, `Message-ID`/`Content-ID`, `multipart/*` containers, and MIME parts.
- **`.mboxz` & Reply-Quote Comment Toggling**: Added `mboxz` to `path_suffixes` and `line_comments = ["> "]` in `languages/email/config.toml` for `Cmd+/` reply-quote toggling.
- **Expanded Code Folding (`languages/email/folds.scm`)**: Added folding support for XML, JSON, Diff, Calendar, attached RFC 822 emails, and delivery status report bodies.
- **Synced Structured Data Fixture (`mariozaizar/emails@v1.2.0`)**: Synced `fixtures/emails/attachments/structured_data_attachments.eml` (plain `application/xml`, plain `application/json`, and Base64-encoded `image/svg+xml`) for end-to-end verification ([#4](https://github.com/mariozaizar/zed-email/pull/4)).

### Changed

- Updated `ROADMAP.md` to reflect the monorepo-first MVP sequence (Phase 2 full syntax/navigation parity MVP, Phase 3 Zed Marketplace release, Phase 4 `email-ls` decode/export commands, Phase 5 advanced features & standalone extraction).

## [0.0.1] - 2026-12-05

### Added

- **Project Documentation & Community Standards**: Added `README.md`, `ROADMAP.md`, `TODO.md`, `AGENTS.md`, `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, `SECURITY.md`, `ACCESSIBILITY.md`, `RELEASE.md`, `FEATURES.md`, `INSTALL.md`, `LICENSE.md` (MIT), and `.github/social.png`.
- **Zed Extension Manifest & Language Config**: Added `extension.toml` and `languages/email/config.toml` registering the `Email` language for `.eml`, `.mbox`, `.mbx`, and `.msg` files.
- **Tree-sitter Email Grammar (`tree-sitter-email/`)**: Implemented an isolated, linear-time Tree-sitter grammar and Wasm-compatible external scanner (`src/scanner.c`) supporting RFC 5322 headers (including folded multiline headers), email addresses, RFC 2047 encoded-words (`B`/`Q`, including RFC 2231 `*lang` charset tags), nested MIME multiparts, `text/plain`, `text/html`, Base64, Quoted-Printable, and multi-message MBOX files, verified by 10 corpus tests.
- **Zed Queries (`languages/email/`)**: Added `highlights.scm`, `injections.scm` (embedded HTML highlighting for `text/html` MIME parts), and `folds.scm` (folding for headers, MIME parts, HTML, and Base64 bodies).
- **Test Fixtures (`fixtures/emails/`)**: Synced 31 `.eml`, `.mbox`, `.mbx`, `.mboxz`, and `.msg` fixtures from `mariozaizar/emails@v1.1.0` via `scripts/sync_fixtures.sh` (all 31 verified with `tree-sitter parse --quiet`).
- **GitHub Configuration & CI (`.github/`)**: Added `CODEOWNERS`, `FUNDING.yml`, `dependabot.yml` (`github-actions`), `copilot-instructions.md`, issue/PR templates, and GitHub Actions workflows (`grammar-tests.yml`, `release.yml`, `codeql-analysis.yml`, `sync-fixtures.yml`).

[Unreleased]: https://github.com/mariozaizar/zed-email/compare/v1.2.1...HEAD
[1.2.1]: https://github.com/mariozaizar/zed-email/compare/v1.2.0...v1.2.1
[1.2.0]: https://github.com/mariozaizar/zed-email/compare/v1.1.1...v1.2.0
[1.1.1]: https://github.com/mariozaizar/zed-email/compare/v1.1.0...v1.1.1
[1.1.0]: https://github.com/mariozaizar/zed-email/compare/v1.0.0...v1.1.0
[1.0.0]: https://github.com/mariozaizar/zed-email/compare/v0.7.0...v1.0.0
[0.7.0]: https://github.com/mariozaizar/zed-email/compare/v0.6.0...v0.7.0
[0.6.0]: https://github.com/mariozaizar/zed-email/compare/v0.5.0...v0.6.0
[0.5.0]: https://github.com/mariozaizar/zed-email/compare/v0.4.0...v0.5.0
[0.4.0]: https://github.com/mariozaizar/zed-email/compare/v0.3.0...v0.4.0
[0.3.0]: https://github.com/mariozaizar/zed-email/compare/v0.2.2...v0.3.0
[0.2.2]: https://github.com/mariozaizar/zed-email/compare/v0.2.1...v0.2.2
[0.2.1]: https://github.com/mariozaizar/zed-email/compare/v0.2.0...v0.2.1
[0.2.0]: https://github.com/mariozaizar/zed-email/compare/v0.1.0...v0.2.0
[0.1.0]: https://github.com/mariozaizar/zed-email/compare/v0.0.1...v0.1.0
[0.0.1]: https://github.com/mariozaizar/zed-email/releases/tag/v0.0.1
