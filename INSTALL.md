# Installation

## Zed Extensions Registry *(Submitting)*

Once `zed-email` is published to the official Zed Extensions Registry, install it directly from Zed's Extensions panel (`zed: extensions`) by searching for **Email**.

## Local Development Installation

You can install and test `zed-email` locally using Zed's **Install Dev Extension** workflow.

### Prerequisites

- **[Zed](https://zed.dev)** installed (with the `zed` CLI available for viewing logs via `zed --foreground` or `zed: open log`).
- **WASI SDK**: Zed downloads `wasi-sdk` automatically the first time it compiles the [`tree-sitter-email`](https://github.com/mariozaizar/tree-sitter-email) grammar.
- **Rust via `rustup`** (with `wasm32-wasip2` target):
  ```bash
  curl --proto '=https' --tlsv1.2 -sSf https://sh.rustup.rs | sh
  rustup target add wasm32-wasip2
  ```

### Steps

1. Clone this repository:
   ```bash
   git clone https://github.com/mariozaizar/zed-email.git
   cd zed-email
   ```
2. In Zed, open the Command Palette (`Cmd+Shift+P` / `Ctrl+Shift+P`) → run **`zed: extensions`** → click **Install Dev Extension** → select the `zed-email` directory.
   - Zed compiles `extension.wasm`, clones & compiles [`tree-sitter-email`](https://github.com/mariozaizar/tree-sitter-email) at the pinned `rev`, and automatically downloads the latest `email-language-server.cjs` from [`mariozaizar/email-language-server`](https://github.com/mariozaizar/email-language-server/releases).
3. *(Recommended)* Enable LSP Document Symbols and LSP Folding Ranges for `Email` (and optionally configure `email-language-server` hover/preview defaults) in your Zed `settings.json` (`Cmd+,` / `Ctrl+,` → `zed: open settings file`):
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
4. *(Optional — local unreleased LSP testing)* To test a local checkout of [`email-language-server`](https://github.com/mariozaizar/email-language-server), build it (`npm run build`) and override `lsp.email-language-server.binary` in Zed `settings.json`:
   ```json
   {
     "lsp": {
       "email-language-server": {
         "binary": {
           "path": "node",
           "arguments": ["/absolute/path/to/email-language-server/dist/email-language-server.cjs", "--stdio"]
         }
       }
     }
   }
   ```
5. Open any `.eml`, `.mbox`, `.mbx`, `.mboxz`, or `.msg` file to verify syntax highlighting, outline (`Cmd+Shift+O`), `Message-ID` workspace search (`Cmd+T`), folding, hovers, code actions (`Cmd+.`), and HTML injection.
