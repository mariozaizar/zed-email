# Architecture & Ecosystem Vision

This document outlines the architecture and vision for building a modern, **editor-agnostic email development & inspection ecosystem** based on open standards (**Tree-sitter** and **LSP**), maturing first inside the **`zed-email`** monorepo before extracting shared components.

## Standards & Scope

- **RFC 5322**: Internet Message Format (headers, folding, addresses, dates, Message-IDs, `Received:` delivery traces)
- **RFC 2045–2049**: Multipurpose Internet Mail Extensions (MIME boundaries, multipart bodies, encodings, embedded formats)
- **RFC 2047 / RFC 2231**: Non-ASCII Header Encoded-Words (`=?charset[*lang]?encoding?encoded-text?=`)
- **Target Formats**: `.eml`, `.mbox`, `.mbx`, `.mboxz`, `.msg` (raw RFC 5322 / MIME text, plus extensionless Maildir files)

## Architecture Vision

Instead of maintaining separate regex grammars and editor-specific plugins (as required for Atom/Pulsar in [`language-eml`](https://github.com/mariozaizar/language-eml), Sublime Text 4 in [`email.sublime-syntax`](https://github.com/mariozaizar/email.sublime-syntax), and VS Code in [`vscode-email`](https://github.com/mariozaizar/vscode-email)), the core logic is cleanly isolated inside `zed-email` (`tree-sitter-email/` + `email-language-server/`) so it can later be extracted into standalone repositories without friction:

```mermaid
flowchart TD
    subgraph Core["Editor-Agnostic Core"]
        TS["tree-sitter-email<br/>(Grammar + Corpus Tests)"]
        LSP["email-language-server<br/>(LSP Server: Navigation, Hovers, Decoders, Export)"]
    end

    subgraph Editors["Thin Editor Integrations"]
        Zed["zed-email<br/>(Zed Extension + Wasm Shim)"]
        Nvim["Neovim / Helix / Emacs<br/>(Tree-sitter + Native LSP)"]
        VSCode["VS Code / Pulsar / Sublime<br/>(LSP Client + Grammar)"]
    end

    subgraph Tools["CLI & Analysis Tools"]
        CLI["difftastic / ast-grep /<br/>Language Bindings (Rust, JS, Python)"]
    end

    TS --> Zed
    TS --> Nvim
    TS --> VSCode
    TS --> CLI
    LSP --> Zed
    LSP --> Nvim
    LSP --> VSCode
```

## Repository Components

- **`tree-sitter-email/`**: Linear-time Tree-sitter grammar and Wasm-safe C external scanner (`src/scanner.c`, bounded 8-level MIME boundary stack) with corpus and stress tests.
- **`languages/email/`**: Zed language config (`config.toml`) and Tree-sitter queries (`highlights.scm`, `injections.scm`, `folds.scm`, `outline.scm`).
- **`snippets/email.json`**: Native Zed email authoring snippets (`email-template-plain-text`, `email-template-html`, `email-template-multipart`).
- **`email-language-server/`**: Zero-runtime-dependency TypeScript/Node.js LSP server (`dist/email-language-server.cjs`) providing hierarchical `documentSymbol`, `foldingRange`, cross-file `workspace/symbol`, dynamic `completion`, cursor-anchored `hover`, and `codeAction` / `executeCommand` workflows.
- **`Cargo.toml` & `src/lib.rs`**: Thin Rust Wasm (`wasm32-wasip2`) extension shim using `zed_extension_api` to launch `email-language-server` via Zed's managed Node.js runtime (`zed::node_binary_path()`).
