# TODO

Planned features and upcoming milestones for **`zed-email`**. Completed capabilities are documented in **[FEATURES.md](FEATURES.md)**.

## Zed Extensions Registry Publishing

Preparation checklist for publishing `zed-email` to [`zed-industries/extensions`](https://github.com/zed-industries/extensions) in compliance with Zed's [Publishing Prerequisites](https://zed.dev/docs/extensions/publishing/prerequisites) and [Publishing FAQ](https://zed.dev/docs/extensions/publishing/faq):

- [x] **Remove Automatic Worktree LSP Execution (`src/lib.rs`)**: Stop executing `<worktree>/email-ls/dist/email-ls.cjs` automatically; rely on explicit `lsp.<id>.binary` overrides, `PATH`, or GitHub Release downloads
- [x] **Extract Grammar to `mariozaizar/tree-sitter-email`**: Moved `tree-sitter-email/` (grammar, generated `src/`, corpus tests, stress tests), `fixtures/`, `.github/workflows/grammar-tests.yml`, and `sync-fixtures.yml` into the standalone `tree-sitter-email` repository
- [x] **Extract & Rename LSP to `mariozaizar/email-language-server`**: Moved `email-ls/` into the standalone `email-language-server` repository, renamed to `email-language-server` (`email-language-server.cjs`), and published GitHub Releases with `email-language-server.cjs` attached
- [x] **Slim Down `zed-email` & Update References**: Removed extracted directories, pointed `[grammars.email]` to `mariozaizar/tree-sitter-email`, renamed `[language_servers.email-language-server]`, updated `src/lib.rs`, CI workflows, docs, and GitHub Pages site
- [ ] **Manual Verification & Registry PR**:
  - Confirm `extension.toml` version matches `extensions.toml`
  - Check out the exact `master` commit to submit and manually test it in Zed via **Install Dev Extension** (Wasm compile, grammar clone/compile, LSP download, highlighting, injections, snippets, hovers, outline, folding, code actions)
  - Fork `zed-industries/extensions` to personal GitHub account, add `https://github.com/mariozaizar/zed-email.git` (HTTPS URL) as a submodule under `extensions/email`, add `[email]` to `extensions.toml`, run `pnpm sort-extensions`, and open the PR

## Parity & Polish

- [ ] **Structured `message/delivery-status` (RFC 3464) Highlighting**: Parse and highlight DSN fields (`Action`, `Status`, `Final-Recipient`, `Diagnostic-Code`), status actions (`failed`, `delayed`, `delivered`), type prefixes (`rfc822;`, `smtp;`), and SMTP/enhanced status codes inside `delivery_status_body`
- [ ] **Folded Multi-Line RFC 2047 Hover & Decode**: Automatically span RFC 5322 folded continuation lines when hovering or running `Email: Decode Encoded-Words` on multi-line encoded headers without requiring a manual selection
- [ ] **Extended Image Format Notices in Base64 Hover**: Detect `WebP`, `BMP`, `ICO`, and `SVG` payloads and display a concise format notice in hover tooltips

## Upcoming Enhancements

- [ ] **Diagnostics & RFC Docs**: RFC header hover documentation, diagnostics (missing `From`/`Date`, 998-char line limits), and header completions in `email-language-server`
- [ ] **Broader Ecosystem Adoption**: Support Neovim, Helix, Emacs, Pulsar (`language-eml`), VS Code, and Sublime Text
