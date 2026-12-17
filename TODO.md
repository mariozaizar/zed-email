# TODO

Planned features and upcoming milestones for **`zed-email`**. Completed capabilities are documented in **[FEATURES.md](FEATURES.md)**.

## Zed Marketplace Release

- [ ] Check `zed: open log` / `zed --foreground` for zero grammar or query errors across all fixtures
- [ ] Decide whether to keep `tree-sitter-email/` in-repo or extract to `mariozaizar/tree-sitter-email` before submitting PR to `zed-industries/extensions`
- [ ] Submit `zed-email` to the official Zed Extensions Marketplace (`zed-industries/extensions`)

## Upcoming Enhancements

- [ ] Embedded `text/calendar` (`.ics`) syntax injection when an ICS grammar is available in Zed
- [ ] RFC header hover documentation and diagnostics (missing `From`/`Date`, 998-char line limits)
- [ ] Standalone extraction of `tree-sitter-email` and `email-ls` for broader editor adoption (Neovim, Helix, Emacs)
