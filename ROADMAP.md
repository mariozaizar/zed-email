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

### Phase 3: `zed-email` Marketplace Release *(Next — MVP)*
Publish `zed-email` to the official Zed Extensions Marketplace as soon as Phase 2 (full syntax & navigation MVP) is complete:
- Finalize `extension.toml`, README, screenshots, and CI release verification
- Submit PR adding `zed-email` as a submodule to `zed-industries/extensions`

### Phase 4: Core Commands (`email-ls` LSP) & Hardening
Add an editor-agnostic `email-ls` language server (initially in-repo, wired into `zed-email` via `zed_extension_api`) delivering interactive decoding and export commands, plus stress/pathological test hardening:
- **Code Actions (`Cmd+.` / `Ctrl+.`)**:
  - Decode Base64 in place (with binary safeguards)
  - Decode RFC 2047 Encoded-Words in place (Unicode)
  - Decode Quoted-Printable in place (charset-aware)
  - Export Attachment to File
- **Stress & Pathological Testing**: Multi-MB Base64 payloads, deep (>8) multipart nesting, unclosed boundaries, and mixed CRLF/LF

### Phase 5: Advanced Interactive Features & Ecosystem Extraction
Expand beyond the core commands and extract shared components for other editors:
- **Hover Previews & Rich LSP**: Base64 text preview (first 50 lines), timestamp local + UTC conversion, Base64 image metadata/previews, RFC header hover docs, diagnostics (missing `From`/`Date`, 998-char line limits), completions, and cross-file `Message-ID` workspace symbols (`Cmd+T`)
- **Standalone Extraction**: Extract `tree-sitter-email` (with Node.js, Rust, Python, Wasm bindings) and `email-ls` into standalone repositories
- **Broader Ecosystem Adoption**: Support Neovim, Helix, Emacs, Pulsar (`language-eml`), VS Code, and Sublime Text
