# zed-email

Rich email file support (`.eml`, `.mbox`, `.mbx`, `.msg`) for the [Zed](https://zed.dev) text editor, built on **Tree-sitter** and open email standards (**RFC 5322**, **RFC 2045–2049 MIME**, and **RFC 2047 Encoded-Words**).

![zed-email preview](.github/social.png)

> **Status**: Phase 1 Proof of Concept (`0.0.1`) — working locally via Zed's **Install Dev Extension**. See [ROADMAP.md](ROADMAP.md) for upcoming milestones (standalone `tree-sitter-email`, Zed Marketplace release, and `email-ls` LSP).

## Highlights

- **RFC 5322 Headers & Folding**: Structured highlighting for header names, folded multiline headers, dates, Message-IDs, and email addresses (`Display Name <user@domain.com>`, quoted names, bare addresses).
- **RFC 2047 Encoded-Words**: Distinct token highlighting for `=?charset?B|Q?encoded-text?=` tokens in headers (UTF-8, Windows-1251, etc.).
- **Nested MIME Multipart Parsing**: Linear-time C external scanner tracking nested boundary stacks (`--boundary` / `--boundary--`), per-part headers, preambles, and epilogues.
- **Embedded HTML Injection**: Automatic syntax highlighting for `text/html` MIME parts using Zed's built-in `html` grammar (including inline `<style>` CSS).
- **Encoded Payloads & MBOX Archives**: Dedicated AST nodes for `base64`, `quoted-printable`, and multi-message `.mbox` archives (`From ` envelope separators), plus code folding for headers and MIME parts.

See **[FEATURES.md](FEATURES.md)** for the complete feature guide and planned capabilities.

## Installation

During Phase 1 (pre-Marketplace), install `zed-email` locally as a Zed Dev Extension:

1. Clone this repository:
   ```bash
   git clone https://github.com/mariozaizar/zed-email.git
   ```
2. In Zed, open the Command Palette → `zed: extensions` → **Install Dev Extension** → select the `zed-email` directory.

For prerequisites, grammar tooling, and local development details, see **[INSTALL.md](INSTALL.md)**.

## FAQ

- **Why Tree-sitter instead of TextMate/Sublime regex grammars?**
  Tree-sitter parses incrementally in linear time ($O(n)$) without catastrophic regex backtracking (ReDoS), even on huge Base64 attachments or malformed MIME payloads.
- **Why did an untitled buffer with `From: ...` detect as YAML?**
  Zed uses its built-in heuristic detector for unsaved untitled buffers (which maps `Key: value` lines to YAML). `first_line_pattern` in `languages/email/config.toml` applies when opening saved files without an extension (such as Maildir files).
- **Will there be Base64/Quoted-Printable/RFC 2047 decoding and diagnostics?**
  Yes — interactive decoding code actions, diagnostics, hover docs, and completions are planned in Phase 4 via an editor-agnostic `email-ls` language server. See [ROADMAP.md](ROADMAP.md).

## References

- **Documentation**: [FEATURES.md](FEATURES.md) · [INSTALL.md](INSTALL.md) · [ROADMAP.md](ROADMAP.md) · [TODO.md](TODO.md) · [CHANGELOG.md](CHANGELOG.md) · [CONTRIBUTING.md](CONTRIBUTING.md)
- **Community & Policies**: [ACCESSIBILITY.md](ACCESSIBILITY.md) · [SECURITY.md](SECURITY.md) · [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md) · [LICENSE.md](LICENSE.md)
- **Sibling Packages**: [email.sublime-syntax](https://github.com/mariozaizar/email.sublime-syntax) *(Sublime Text 4 & `bat`)* · [eml-tmLanguage](https://github.com/mariozaizar/eml-tmLanguage) *(Sublime Text 3 & TextMate 2)* · [language-eml](https://github.com/mariozaizar/language-eml) *(Pulsar)*
- **Test Fixtures**: Synced from [emails](https://github.com/mariozaizar/emails) into `fixtures/emails/` via `scripts/sync_fixtures.sh` (plus initial Phase 1 samples in [`fixtures/`](fixtures/))
- **Created by**: [@mariozaizar](https://about.me/mariozaizar)
