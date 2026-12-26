# TODO

Planned features and upcoming milestones for **`zed-email`**. Completed capabilities are documented in **[FEATURES.md](FEATURES.md)**.

## Parity & Polish

- [ ] **Folded Multi-Line RFC 2047 Hover & Decode**: Automatically span RFC 5322 folded continuation lines when hovering or running `Email: Decode Encoded-Words` on multi-line encoded headers without requiring a manual selection
- [ ] **Extended Image Format Notices in Base64 Hover**: Detect `WebP`, `BMP`, `ICO`, and `SVG` payloads and display a concise format notice in hover tooltips

## Upcoming Enhancements

- [ ] **Diagnostics & RFC Docs**: RFC header hover documentation, diagnostics (missing `From`/`Date`, 998-char line limits), and header completions in `email-language-server`
- [ ] **Broader Ecosystem Adoption**: Support Neovim, Helix, Emacs, Pulsar (`language-eml`), VS Code, and Sublime Text
