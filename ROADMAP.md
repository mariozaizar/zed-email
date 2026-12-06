# Email Editor Ecosystem Roadmap

This document outlines the long-term vision for building a modern, **editor-agnostic email development & inspection ecosystem** based on open standards (**Tree-sitter** and **LSP**), starting with **`zed-email`** as the initial proof of concept.

## Standards & Scope

- **RFC 5322**: Internet Message Format (headers, folding, addresses, dates, Message-IDs)
- **RFC 2045–2049**: Multipurpose Internet Mail Extensions (MIME boundaries, multipart bodies, encodings)
- **RFC 2047**: Non-ASCII Header Encoded-Words (`=?charset?encoding?encoded-text?=`)
- **Target Formats**: `.eml`, `.mbox`, `.mbx`, `.msg` (raw RFC 5322 / MIME text)

## Architecture Vision

Instead of maintaining separate regex grammars and editor-specific plugins (as required for Atom/Pulsar in [`language-eml`](https://github.com/mariozaizar/language-eml) and Sublime Text 4 in [`email.sublime-syntax`](https://github.com/mariozaizar/email.sublime-syntax)), the core logic is decoupled into reusable, standard-compliant building blocks:

```mermaid
flowchart TD
    subgraph Core["Editor-Agnostic Core"]
        TS["tree-sitter-email<br/>(Grammar + Corpus Tests)"]
        LSP["email-ls<br/>(LSP Server: Decoders, Diagnostics, Completions)"]
    end

    subgraph Editors["Thin Editor Integrations"]
        Zed["zed-email<br/>(Zed Extension)"]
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

## Phased Milestones

### Phase 1: `zed-email` Proof of Concept *(Current)*
Validate Tree-sitter-based email parsing and highlighting directly in Zed before splitting repositories.
- Basic `extension.toml` and `languages/email/config.toml` setup
- Prototype Tree-sitter grammar covering headers, email addresses, RFC 2047 encoded-words, and MIME boundaries
- Syntax highlighting (`highlights.scm`) and embedded language injections (`injections.scm` for HTML/CSS/text MIME parts)
- Test locally via Zed's **Install Dev Extension** using real `.eml` / `.mbox` fixtures

### Phase 2: Standalone `tree-sitter-email` Grammar

Extract the prototype grammar into its own dedicated repository (`mariozaizar/tree-sitter-email`) so any editor or tool can consume it.
- Full RFC 5322 & MIME multipart grammar with comprehensive `test/corpus/` suite
- Performance & pathological input testing (linear-time parsing on huge Base64/MIME payloads)
- Publish bindings (Node.js, Rust, Python, Wasm) and register with `zed-email` via `[grammars.email]`
- Add query packs (`highlights.scm`, `injections.scm`, `folds.scm`, `outline.scm`) for folding MIME parts and navigating headers

### Phase 3: `zed-email` Public Release

Publish `zed-email` to the official Zed Extensions Marketplace.
- Finalize `extension.toml`, license, README, and screenshots
- Submit PR adding `zed-email` as a submodule to `zed-industries/extensions`
- Set up CI for grammar validation and release automation

### Phase 4: `email-ls` (Editor-Agnostic Language Server)

Build a lightweight LSP server (Rust or Node.js) to bring interactive toolkit features to Zed and every other LSP-capable editor.
- **Code Actions (`Cmd+.` / `Ctrl+.`)**:
  - Base64 encode / decode (with charset support, e.g., UTF-8, Windows-1251)
  - Quoted-Printable encode / decode
  - RFC 2047 Encoded-Words decode
- **Diagnostics**: Missing required headers (`From`, `Date`), malformed MIME boundaries, invalid RFC 2047 tokens, line-length warnings (RFC 5322 998-char limit)
- **Completions & Hover**: Standard header names (`Content-Type`, `DKIM-Signature`, `MIME-Version`, etc.) with RFC documentation on hover
- **Document Symbols**: Outline view of headers and MIME parts
- Wire `email-ls` into `zed-email` via Rust (`zed_extension_api`) with automatic binary download

### Phase 5: Broader Ecosystem Adoption

Leverage `tree-sitter-email` and `email-ls` beyond Zed.
- **Neovim / Helix / Emacs**: Contribute grammar registration and query files
- **Pulsar**: Evaluate upgrading `language-eml` to modern Tree-sitter mode using `tree-sitter-email`
- **VS Code / Sublime Text**: Thin LSP client configuration pointing to `email-ls`
- **HTML Preview (Future)**: Adopt Zed custom UI/WebView APIs if/when Zed adds extension UI support, or provide an LSP/CLI command to preview HTML parts in the system browser
