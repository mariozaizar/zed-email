# zed-email

Feature-rich email support for the [Zed](https://zed.dev) text editor, built on **[tree-sitter-email](https://mariozaizar.github.io/tree-sitter-email/)**, **[email-language-server](https://mariozaizar.github.io/email-language-server/)**, and open RFC standards.

![zed-email preview](.github/social.png)

## Features

- Syntax highlighting and embedded language injections.
- Built-in navigation and code folding.
- Hover previews and sanitized browser preview.
- Decoding and encoding commands.
- Save attachments to files.
- Delivery reports.
- Email address anonymization.
- Ready-to-use email templates.

See **[FEATURES.md](FEATURES.md)** for the full feature overview.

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

To enable `email-language-server`'s hierarchical Document Outline (`Message-ID`, `Multipart`, `Part`, `Attachment` with filenames, without injected HTML tags) and LSP code folding (MBOX messages, header blocks, MIME parts, and Base64 payloads), plus configure optional `email-language-server` hover and browser preview settings, add the following to your Zed `settings.json` (`Cmd+,` / `Ctrl+,` → `zed: open settings file`):

```json
{
  "languages": {
    "Email": {
      "document_symbols": "on",
      "document_folding_ranges": "on"
    }
  },
  "lsp": {
    "email-language-server": {
      "settings": {
        "hover": {
          "enabled": true
        },
        "preview": {
          "allowRemoteImages": false
        }
      }
    }
  }
}
```

## Ecosystem

`zed-email` is the Zed editor integration of a modular email tooling stack where each repository has one focused responsibility:

```mermaid
flowchart LR
  Grammar["tree-sitter-email (Grammar & Queries)"] --> Email["Email"]
  LSP["email-language-server (LSP Server)"] --> Email
  Ext["zed-email (Zed Extension)"] --> Email
```

- **[zed-email](https://mariozaizar.github.io/zed-email/)** *(this repo)*: Thin Zed editor extension that wires `tree-sitter-email`, `email-language-server`, and email snippets together out of the box.
- **[tree-sitter-email](https://mariozaizar.github.io/tree-sitter-email/)**: Linear-time Tree-sitter grammar and Wasm-compatible C external scanner for syntax trees, highlighting, and embedded injections.
- **[email-language-server](https://mariozaizar.github.io/email-language-server/)**: Editor-agnostic LSP server adding hierarchical outline, LSP folding, `Message-ID` search, hovers, in-place decoders, attachment export, delivery reports, anonymization, and sanitized HTML preview.
- **[emails](https://github.com/mariozaizar/emails)**: Shared corpus of sanitized `.eml`/`.mbox` fixtures used to test all repositories.

## References

- **Website**: [mariozaizar.github.io/zed-email](https://mariozaizar.github.io/zed-email/)
- **Documentation**:
  - [FEATURES.md](FEATURES.md)
  - [INSTALL.md](INSTALL.md)
  - [ARCHITECTURE.md](ARCHITECTURE.md)
  - [TODO.md](TODO.md)
  - [CHANGELOG.md](CHANGELOG.md)
  - [CONTRIBUTING.md](CONTRIBUTING.md)
- **Community & Policies**:
  - [ACCESSIBILITY.md](ACCESSIBILITY.md)
  - [SECURITY.md](SECURITY.md)
  - [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md)
  - [LICENSE.md](LICENSE.md)
- **Sibling Packages**:
  - [tree-sitter-email](https://mariozaizar.github.io/tree-sitter-email/) *(Tree-sitter grammar & external scanner)*
  - [email-language-server](https://mariozaizar.github.io/email-language-server/) *(Editor-agnostic LSP server)*
  - [vscode-email](https://github.com/mariozaizar/vscode-email) *(Visual Studio Code)*
  - [email.sublime-syntax](https://github.com/mariozaizar/email.sublime-syntax) *(Sublime Text 4 & `bat`)*
  - [eml-tmLanguage](https://github.com/mariozaizar/eml-tmLanguage) *(Sublime Text 3 & TextMate 2)*
  - [language-eml](https://github.com/mariozaizar/language-eml) *(Pulsar & Atom)*
- **Created by**: [@mariozaizar](https://mariozaizar.github.io/mariozaizar/)
