# TODO

Tracking checklist for **`zed-email`** feature parity with `vscode-email` and Zed Marketplace readiness. Completed capabilities are documented in **[FEATURES.md](FEATURES.md)**.

## 1. Development Environment (for `email-ls` Wasm Shim)
- [ ] Install Rust via `rustup` and add the Wasm target:
  ```bash
  rustup target add wasm32-wasip2
  ```
- [x] Install `tree-sitter-cli` (`npm --prefix tree-sitter-email install`)
- [x] Confirm Zed CLI (`zed --version`) is installed

## 2. Syntax, Folding, Outline & Snippets (`v0.2.2` MVP)
- [x] Core RFC 5322, MIME, RFC 2047, `Received:` traces, auth/`X-*` headers, URLs, IPs, QP escapes, and reply quotes (`tree-sitter-email/`)
- [x] Embedded language injections (`text/html`, `text/x-amp-html`, XML, JSON, Diff/Patch, recursive `message/rfc822`)
- [x] Code folding for headers, MIME parts, body blocks, and MBOX messages (`languages/email/folds.scm`)
- [x] Fallback Tree-sitter outline (`languages/email/outline.scm`) for `Message-ID` and MIME parts/multiparts
- [x] Email authoring snippets (`snippets/email.json`: `email-template-plain-text`, `email-template-html`, `email-template-multipart`)
- [x] Stress & pathological grammar tests (2 MB Base64, >8 nested multiparts, unclosed boundaries, mixed CRLF/LF)
- [ ] Embedded `text/calendar` (`.ics`) syntax injection when an ICS grammar is available in Zed

## 3. Zed Marketplace Release (`ROADMAP.md` Phase 3)
- [x] Verify `email` extension ID is unclaimed in [`zed-industries/extensions`](https://github.com/zed-industries/extensions/tree/main/extensions)
- [ ] Check `zed: open log` / `zed --foreground` for zero grammar or query errors on all fixtures
- [ ] Decide whether to keep `tree-sitter-email/` in-repo or extract to `mariozaizar/tree-sitter-email` before submitting PR to `zed-industries/extensions`

## 4. `email-ls` LSP — `vscode-email` Feature Parity (Phases 4–5)
- [ ] **Navigation & Templates (`v0.3.0`)**:
  - [ ] `email-ls` TypeScript/Node.js LSP server + `zed_extension_api` Wasm shim (`src/lib.rs`)
  - [ ] Hierarchical `textDocument/documentSymbol` (`Header Section`, `Message-ID`, `Multipart`, `Part`, `Attachment`, `Message N`)
  - [ ] Cross-file `Message-ID` lookup via `workspace/symbol` (`Cmd+T`)
  - [ ] Dynamic snippet completions (`textDocument/completion`) with live RFC 5322 UTC `Date:` and unique `Message-ID:`
- [ ] **Hover Previews (`v0.4.0`)**:
  - [ ] Local + UTC timestamp conversion with relative time (`Date:`, `Received:`, MBOX)
  - [ ] RFC 2047 encoded-word Unicode preview (`=?charset?B|Q?...?=`)
  - [ ] Base64 decoded text preview (first 100 lines, code-fence safe) and image metadata (format, pixel dimensions, size)
- [ ] **In-Place Transforms & Header Comment Toggling (`v0.5.0`)**:
  - [ ] `Email: Decode Base64` (binary safeguard + smart block expansion) & `Email: Encode Base64` (76-char wrap)
  - [ ] `Email: Decode Quoted-Printable` (charset-aware + soft-wrap expansion) & `Email: Encode Quoted-Printable`
  - [ ] `Email: Decode Encoded-Words` (RFC 2047)
  - [ ] `Email: Toggle Header Comment ( ... )` inside header blocks (complementing native `> ` body toggling)
- [ ] **Inspection & Export Tools (`v0.6.0`)**:
  - [ ] `Email: Save Attachment` (non-clobbering save alongside `.eml` file)
  - [ ] `Email: Generate Delivery Report` (`email-delivery-report.md` with delay table, Mermaid `pie` and `flowchart LR`)
  - [ ] `Email: Anonymize Email Addresses` (2-pass consistent identity replacement)
- [ ] **Sanitized HTML Preview (`v0.7.0`)**:
  - [ ] `Email: Preview Contents in Browser` (sanitized HTML with `cid:` inline images, scripts stripped, remote images blocked by default)
