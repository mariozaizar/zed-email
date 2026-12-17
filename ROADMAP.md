# Email Editor Ecosystem Roadmap

This document outlines the vision for building a modern, **editor-agnostic email development & inspection ecosystem** based on open standards (**Tree-sitter** and **LSP**), maturing first inside the **`zed-email`** monorepo before extracting shared components.

## Standards & Scope

- **RFC 5322**: Internet Message Format (headers, folding, addresses, dates, Message-IDs, `Received:` delivery traces)
- **RFC 2045–2049**: Multipurpose Internet Mail Extensions (MIME boundaries, multipart bodies, encodings, embedded formats)
- **RFC 2047 / RFC 2231**: Non-ASCII Header Encoded-Words (`=?charset[*lang]?encoding?encoded-text?=`)
- **Target Formats**: `.eml`, `.mbox`, `.mbx`, `.mboxz`, `.msg` (raw RFC 5322 / MIME text)

## Architecture Vision

Instead of maintaining separate regex grammars and editor-specific plugins (as required for Atom/Pulsar in [`language-eml`](https://github.com/mariozaizar/language-eml) and Sublime Text 4 in [`email.sublime-syntax`](https://github.com/mariozaizar/email.sublime-syntax)), the core logic is cleanly isolated inside `zed-email` (`tree-sitter-email/` + future `email-ls/`) so it can later be extracted into standalone repositories without friction:

```mermaid
flowchart TD
    subgraph Core["Editor-Agnostic Core"]
        TS["tree-sitter-email<br/>(Grammar + Corpus Tests)"]
        LSP["email-ls<br/>(LSP Server: Decoders, Export, Diagnostics)"]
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

### Phase 1: `zed-email` Proof of Concept *(Completed — `v0.0.1`)*
Validate Tree-sitter-based email parsing and highlighting directly in Zed.
- `extension.toml` and `languages/email/config.toml` setup
- Isolated `tree-sitter-email/` grammar + Wasm-safe C external scanner covering RFC 5322 headers, addresses, RFC 2047/2231 encoded-words, nested MIME multiparts, HTML, Base64, Quoted-Printable, and MBOX
- Syntax highlighting (`highlights.scm`), HTML injection (`injections.scm`), and code folding (`folds.scm`)
- Verified locally via Zed's **Install Dev Extension** and synced 31 fixtures from `mariozaizar/emails`

### Phase 2: Full Syntax & Navigation Parity *(Completed — `v0.2.0` MVP)*
Reach syntax, embedded-language, and navigation parity with `email.sublime-syntax` inside the monorepo:
- **Embedded Formats & Navigation**: `.mboxz` support, `> ` reply-quote comment toggling, `outline.scm` (`Cmd+Shift+O` navigation for messages, headers, and MIME parts), and embedded language injections (`text/x-amp-html`, XML, Diff/Patch, JSON, `message/rfc822`, `message/delivery-status`)
- **Rich Headers & Traces**: Structured `Received:` delivery trace parsing, authentication headers (`DKIM`, `SPF`, `ARC`), custom `X-*` headers, URLs, IPv4/IPv6, RFC 5322 `(comments)`, Quoted-Printable escape highlighting (`=XX` / soft breaks), and reply-quoted lines (`> ...`)

### Phase 3: `zed-email` Marketplace Release & MVP Polish *(In Progress — `v0.2.2`)*
Finalize MVP polish and publish `zed-email` to the official Zed Extensions Marketplace:
- MBOX message-level folding, enriched Tree-sitter outline, native email authoring snippets (`snippets/email.json`), and Tree-sitter stress/pathological tests (multi-MB Base64, >8 nested multiparts, unclosed boundaries, mixed CRLF/LF)
- Finalize `extension.toml`, README, screenshots, and CI release verification
- Submit PR adding `zed-email` as a submodule to `zed-industries/extensions`

### Phase 4: `email-ls` LSP — `vscode-email` Feature Parity *(Completed — `v0.3.0`–`v0.7.0`)*
Add an editor-agnostic TypeScript/Node.js `email-ls` language server (initially in-repo, wired into `zed-email` via `zed_extension_api` and `zed::node_binary_path()`) bringing full `vscode-email` parity to Zed across incremental releases:
- **Navigation & Dynamic Templates (`v0.3.0`)**: Hierarchical `textDocument/documentSymbol` (`Cmd+Shift+O`), cross-file `Message-ID` lookup via `workspace/symbol` (`Cmd+T`), and live-timestamp snippet completions (`textDocument/completion`)
- **Hover Previews (`v0.4.0`)**: Timestamp Local + UTC + relative time, RFC 2047 encoded-word Unicode preview, and Base64 decoded text (first 100 lines) / image metadata
- **In-Place Transforms & Header Comments (`v0.5.0`)**: Code Actions (`Cmd+.` / `Ctrl+.`) for Base64 Decode/Encode, Quoted-Printable Decode/Encode, RFC 2047 Decode, and RFC 5322 `( ... )` header comment toggling
- **Inspection & Export (`v0.6.0`)**: Code Actions for Save Attachment, Generate Delivery Report (`email-delivery-report.md` with Mermaid `pie` & `flowchart LR`), and 2-pass Anonymize Email Addresses
- **Sanitized Preview (`v0.7.0`)**: `Email: Preview Contents in Browser` Code Action rendering sanitized HTML with `cid:` inline images and remote-image blocking by default

### Phase 5: Advanced LSP Diagnostics & Ecosystem Extraction
Expand beyond `vscode-email` parity and extract shared components for other editors:
- **Diagnostics & RFC Docs**: RFC header hover documentation, diagnostics (missing `From`/`Date`, 998-char line limits), and header completions
- **Standalone Extraction**: Extract `tree-sitter-email` (with Node.js, Rust, Python, Wasm bindings) and `email-ls` into standalone repositories
- **Broader Ecosystem Adoption**: Support Neovim, Helix, Emacs, Pulsar (`language-eml`), VS Code, and Sublime Text
