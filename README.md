# zed-email

Feature-rich email support for the [Zed](https://zed.dev) text editor, built on **Tree-sitter** and open email standards.

![zed-email preview](.github/social.png)

## Highlights

- **RFC 5322 Headers & Folding**: Structured highlighting for header names, folded multiline headers, dates, Message-IDs, and email addresses (`Display Name <user@domain.com>`, quoted names, bare addresses).
- **RFC 2047 Encoded-Words**: Distinct token highlighting for `=?charset?B|Q?encoded-text?=` tokens in headers (UTF-8, Windows-1251, etc.).
- **Nested MIME Multipart Parsing**: Linear-time C external scanner tracking nested boundary stacks (`--boundary` / `--boundary--`), per-part headers, preambles, and epilogues.
- **Embedded HTML Injection**: Automatic syntax highlighting for `text/html` MIME parts using Zed's built-in `html` grammar (including inline `<style>` CSS).
- **Encoded Payloads & MBOX Archives**: Dedicated AST nodes for `base64`, `quoted-printable`, and multi-message `.mbox` archives (`From ` envelope separators), plus code folding for headers and MIME parts.

See **[FEATURES.md](FEATURES.md)** for the complete feature guide and planned capabilities.

## Screenshots

![zed-email dark-mode preview](.github/zed-dark-demo.png)
![zed-email light-mode preview](.github/zed-light-demo.png)

## Installation

During pre-Marketplace phase, install `zed-email` locally as a Zed Dev Extension:

1. Clone this repository:
   ```bash
   git clone https://github.com/mariozaizar/zed-email.git
   ```
2. In Zed, open the Command Palette → `zed: extensions` → **Install Dev Extension** → select the `zed-email` directory.

For prerequisites, grammar tooling, and local development details, see **[INSTALL.md](INSTALL.md)**.

## Recommended Zed Settings

To enable `email-ls`'s hierarchical Document Outline (`Message-ID`, `Multipart`, `Part`, `Attachment` with filenames, without injected HTML tags) and LSP code folding (MBOX messages, header blocks, MIME parts, and Base64 payloads), add the following to your Zed `settings.json` (`Cmd+,` / `Ctrl+,`):

```json
{
  "languages": {
    "Email": {
      "document_symbols": "on",
      "document_folding_ranges": "on"
    }
  }
}
```

## FAQ

- **Why Tree-sitter instead of TextMate/Sublime regex grammars?**
  Tree-sitter parses incrementally in linear time ($O(n)$) without catastrophic regex backtracking (ReDoS), even on huge Base64 attachments or malformed MIME payloads.
- **Will there be Base64/Quoted-Printable/RFC 2047 decoding and diagnostics?**
  Yes — interactive decoding code actions, diagnostics, hover docs, and completions are planned for future phases. See [ROADMAP.md](ROADMAP.md).

## References

- **Website**: [mariozaizar.github.io/zed-email](https://mariozaizar.github.io/zed-email/)
- **Documentation**:
  - [FEATURES.md](FEATURES.md)
  - [INSTALL.md](INSTALL.md)
  - [ROADMAP.md](ROADMAP.md)
  - [TODO.md](TODO.md)
  - [CHANGELOG.md](CHANGELOG.md)
  - [CONTRIBUTING.md](CONTRIBUTING.md)
- **Community & Policies**:
  - [ACCESSIBILITY.md](ACCESSIBILITY.md)
  - [SECURITY.md](SECURITY.md)
  - [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md)
  - [LICENSE.md](LICENSE.md)
- **Sibling Packages**:
  - [email.sublime-syntax](https://github.com/mariozaizar/email.sublime-syntax) *(Sublime Text 4 & `bat`)*
  - [eml-tmLanguage](https://github.com/mariozaizar/eml-tmLanguage) *(Sublime Text 3 & TextMate 2)*
  - [language-eml](https://github.com/mariozaizar/language-eml) *(Pulsar & Atom)*
- **Created by**: [@mariozaizar](https://about.me/mariozaizar)
