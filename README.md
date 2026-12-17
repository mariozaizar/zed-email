# zed-email

Feature-rich email support for the [Zed](https://zed.dev) text editor, built on **Tree-sitter**, **`email-ls` (LSP)**, and open RFC standards.

![zed-email preview](.github/social.png)

## Highlights

- **RFC 5322, Auth & `Received:` Highlighting**: Structured highlighting for core headers, folded continuations, `DKIM`/`ARC`/`SPF` security headers, custom `X-*` fields, `Received:` relay traces, RFC 2047 encoded-words, URLs, and IPv4/IPv6 addresses.
- **Nested MIME & Embedded Injections**: Linear-time C external scanner tracking nested boundary stacks (`--boundary` / `--boundary--`), with automatic highlighting for HTML/AMP HTML, XML, JSON, Diff/Patch, and recursive `message/rfc822` attached emails.
- **Navigation, Folding & Templates (`email-ls`)**: Hierarchical `Cmd+Shift+O` outline (`Message-ID`, `Multipart`, `Part`, `Attachment` with filenames), cross-file `Message-ID` lookup (`Cmd+T`), LSP folding for MBOX/headers/MIME/Base64, and `email-template-*` snippets with live UTC timestamps.
- **Rich Hover Previews**: Hover timestamps for local & relative time, RFC 2047 encoded-words for decoded Unicode, and Base64 blocks for decoded text (first 100 lines) or inline PNG/JPEG/GIF image previews with pixel dimensions.
- **Interactive Code Actions (`Cmd+.`)**: Decode/Encode Base64 & Quoted-Printable in place, decode RFC 2047 encoded-words, save attachments, generate Mermaid delivery reports (`email-delivery-report.md`), anonymize email addresses & names, and preview sanitized HTML emails in your browser.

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

To enable `email-ls`'s hierarchical Document Outline (`Message-ID`, `Multipart`, `Part`, `Attachment` with filenames, without injected HTML tags) and LSP code folding (MBOX messages, header blocks, MIME parts, and Base64 payloads), plus configure optional `email-ls` hover and browser preview settings, add the following to your Zed `settings.json` (`Cmd+,` / `Ctrl+,` → `zed: open settings file`):

```json
{
  "languages": {
    "Email": {
      "document_symbols": "on",
      "document_folding_ranges": "on"
    }
  },
  "lsp": {
    "email-ls": {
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

## FAQ

- **Why Tree-sitter instead of TextMate/Sublime regex grammars?**
  Tree-sitter parses incrementally in linear time ($O(n)$) without catastrophic regex backtracking (ReDoS), even on huge Base64 attachments or malformed MIME payloads.
- **How do I access Base64/Quoted-Printable decoding, Save Attachment, Delivery Reports, Anonymizer, and Preview?**
  Press `Cmd+.` (macOS) or `Ctrl+.` (Linux/Windows) on any email buffer to open Zed's LSP Code Actions powered by `email-ls`. You can also configure hover and preview behavior in Zed's `settings.json` under `lsp.email-ls.settings`.
- **What are the current Zed platform limitations compared to `vscode-email` and `email.sublime-syntax`?**
  - **Browser-based HTML preview**: Zed does not currently expose an extension Webview API, so `Email: Preview Contents in Browser` opens the sanitized HTML preview in your default browser rather than an in-editor pane.
  - **Save Attachment destination**: Neither `zed_extension_api` nor LSP 3.17 provides an in-editor save dialog or path input bar, so `Email: Save Attachment` writes directly alongside the `.eml` file using a sanitized, non-clobbering filename (`-2`, `-3`, etc.).
  - **Comment toggling (`Cmd+/`)**: Zed's `config.toml` only supports static `line_comments = ["> "]`, so `Cmd+/` toggles reply quotes rather than dynamically switching to RFC 5322 `( ... )` comments inside headers.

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
  - [email.sublime-syntax](https://github.com/mariozaizar/email.sublime-syntax) *(Sublime Text 4 & `bat`)*
  - [eml-tmLanguage](https://github.com/mariozaizar/eml-tmLanguage) *(Sublime Text 3 & TextMate 2)*
  - [language-eml](https://github.com/mariozaizar/language-eml) *(Pulsar & Atom)*
- **Created by**: [@mariozaizar](https://about.me/mariozaizar)
