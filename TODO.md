# TODO

Checklist to get the initial **`zed-email`** Proof of Concept running locally in Zed.

## 1. Development Environment
- [ ] Install Rust via `rustup` and add the Wasm target:
  ```bash
  rustup target add wasm32-wasip2
  ```
- [x] Install `tree-sitter-cli` (for building and testing the grammar locally):
  ```bash
  npm --prefix tree-sitter-email install
  # or: npm install -g tree-sitter-cli / cargo install tree-sitter-cli
  ```
- [ ] Confirm Zed is installed and CLI (`zed --foreground`) works for viewing extension logs.

## 2. Repository Scaffolding
- [x] Add `LICENSE` (MIT) at the repository root (`LICENSE.md` present; required by Zed's extension registry).
- [x] Create `extension.toml` at the repository root:
  - `id = "email"`
  - `name = "Email"`
  - `schema_version = 1`
  - `version = "0.0.1"`
  - `description = "Email support for Zed (EML, MBOX, MBX, MSG, MIME, RFC 5322)"`
  - `[grammars.email]` pointing to the grammar repo URL + commit SHA
- [x] Create `languages/email/config.toml`:
  - `name = "Email"`
  - `grammar = "email"`
  - `path_suffixes = ["eml", "mbox", "mbx", "msg"]`
  - `first_line_pattern` (optional, e.g. `^From ` for mbox or `^(Return-Path|Delivered-To|Received):`)

## 3. Prototype Tree-sitter Grammar
> **Note:** Zed compiles grammars listed under `[grammars.<name>]` in `extension.toml` from a Git `repository` + `rev` (commit SHA) into its own `grammars/<name>` build cache directory. For the POC, the grammar lives in `tree-sitter-email/` (`path = "tree-sitter-email"`) so it never collides with `grammars/`, ready for extraction into its own repo in Phase 2.

- [x] Initialize grammar (`tree-sitter init`) with `grammar.js`.
- [x] Parse core RFC 5322 structures:
  - [x] Header field name + colon + value (including folded multiline headers)
  - [x] Email addresses (`Name <user@domain.com>`)
  - [x] RFC 2047 encoded-words (`=?UTF-8?B?...?=`, `=?UTF-8?Q?...?=`)
  - [x] Header/body blank-line separator
- [x] Parse core MIME structures:
  - [x] Multipart boundary delimiters (`--boundary` and `--boundary--`)
  - [x] Per-part MIME headers (`Content-Type`, `Content-Transfer-Encoding`)
  - [x] Plain text, HTML, Base64, and Quoted-Printable body blocks
- [x] Add corpus tests (`test/corpus/*.txt`) and verify with `tree-sitter test`.

## 4. Zed Highlight & Injection Queries
- [x] Create `languages/email/highlights.scm` mapping AST nodes to Zed theme captures (`@property`, `@keyword`, `@string`, `@string.special`, `@constant`, `@comment`, etc.).
- [x] Create `languages/email/injections.scm` to highlight embedded HTML (`text/html`) parts using Zed's built-in HTML grammar.
- [x] *(Optional)* Create `languages/email/outline.scm` or `folds.scm` for folding headers and MIME parts.

## 5. Local Testing in Zed
- [x] Copy sample fixtures (basic `.eml`, multipart HTML/plain `.eml`, RFC 2047 headers, Windows-1251 / Base64 / Quoted-Printable) into a local `fixtures/` folder.
- [x] In Zed, open Extensions (`zed: extensions`) → click **Install Dev Extension** → select the `zed-email` directory.
- [x] Open the fixture `.eml` files and verify:
  - [x] Zed automatically detects the `Email` language
  - [x] Headers, addresses, encoded-words, and boundaries highlight cleanly across light & dark themes
  - [x] Embedded HTML bodies receive HTML syntax highlighting
  - [ ] Check `zed: open log` / `zed --foreground` for zero grammar or query errors

## 6. POC Exit Criteria (Before Phase 2)
- [ ] Real-world multipart `.eml` and `.mbox` files parse quickly without syntax errors or UI lag.
- [ ] Decide whether to split the grammar into `mariozaizar/tree-sitter-email` before submitting to `zed-industries/extensions`.
- [x] Verify `email` extension ID is still unclaimed in [`zed-industries/extensions`](https://github.com/zed-industries/extensions/tree/main/extensions).

## 7. Feature Parity Gaps (Post-MVP)
- [ ] Embedded `text/calendar` (`.ics`) syntax injection when an ICS grammar is available in Zed
- [ ] Header comment toggling (`( ... )`) in addition to `> ` reply quoting
- [ ] Email authoring snippets (plain-text, HTML, multipart, and attachments `.eml` templates)
- [ ] Hover previews via `email-ls` LSP:
  - [ ] Local + UTC timestamp conversion with relative time
  - [ ] RFC 2047 encoded-word Unicode preview
  - [ ] Base64 decoded text preview (first 50 lines) and image metadata/preview
- [ ] Core commands / code actions via `email-ls` LSP:
  - [ ] `Email: Decode Base64` & `Email: Encode Base64`
  - [ ] `Email: Decode Encoded-Words`
  - [ ] `Email: Decode Quoted-Printable` & `Email: Encode Quoted-Printable`
  - [ ] `Email: Export Attachment to File`
  - [ ] `Email: Generate Delivery Report`
  - [ ] `Email: Anonymize Emails and Names`
- [ ] Cross-file `Message-ID` workspace symbol lookup (`Cmd+T`)

