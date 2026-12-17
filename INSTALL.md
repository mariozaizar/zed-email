# Installation

## Zed Extensions Marketplace *(Planned — Phase 3)*

Once `zed-email` is published to the official Zed Extensions Registry, you will be able to install it directly from Zed's Extensions panel (`zed: extensions`) by searching for **Email**.

## Local Development Installation (Current POC)

You can install and test `zed-email` locally right now using Zed's **Install Dev Extension** workflow.

### Prerequisites

- **[Zed](https://zed.dev)** installed (with the `zed` CLI available for viewing logs via `zed --foreground` or `zed: open log`).
- **WASI SDK**: Zed downloads `wasi-sdk` automatically the first time it compiles a Tree-sitter grammar.
- **Node.js & npm** *(only required if modifying or testing the Tree-sitter grammar locally)*.
- **Rust via `rustup`** *(recommended by Zed's extension docs; required once Rust/LSP code is added in Phase 4)*:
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
2. *(Optional — for local uncommitted/unpushed grammar iteration)* Point `[grammars.email]` in `extension.toml` to your local checkout:
   ```toml
   [grammars.email]
   repository = "file:///absolute/path/to/zed-email"
   rev = "<commit-sha>"
   path = "tree-sitter-email"
   ```
3. Build the `email-ls` language server bundle:
   ```bash
   npm --prefix email-ls install
   npm --prefix email-ls run build
   ```
4. In Zed, open the Command Palette (`Cmd+Shift+P` / `Ctrl+Shift+P`) → run **`zed: extensions`** → click **Install Dev Extension** → select the `zed-email` directory.
5. *(Recommended)* Enable LSP Document Symbols and LSP Folding Ranges for `Email` (and optionally configure `email-ls` hover/preview defaults) in your Zed `settings.json` (`Cmd+,` / `Ctrl+,` → `zed: open settings file`):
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
6. Open any sample file in `fixtures/emails/` (such as `fixtures/emails/multipart/nested_multipart.eml` or `fixtures/emails/formats/unix_mailbox.mbox`) to verify `Email` language detection, syntax highlighting, outline (`Cmd+Shift+O`), `Message-ID` workspace search (`Cmd+T`), folding, and HTML injection.

### Updating After Grammar Changes

When you edit `tree-sitter-email/grammar.js` or `tree-sitter-email/src/scanner.c`:

1. Regenerate and test the parser:
   ```bash
   npm --prefix tree-sitter-email install   # first time only
   cd tree-sitter-email
   ./node_modules/.bin/tree-sitter generate
   ./node_modules/.bin/tree-sitter test
   ```
2. Commit the updated grammar files, copy the new commit SHA (`git rev-parse HEAD`) into `[grammars.email].rev` in `extension.toml`, and click **Rebuild** on `Email` in Zed's Extensions panel.
