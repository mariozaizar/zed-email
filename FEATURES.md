# Features

This guide documents the currently implemented Phase 1 capabilities of `zed-email` and summarizes upcoming features from the [Roadmap](ROADMAP.md).

## Supported File Formats

- `.eml` — Raw RFC 5322 / MIME email messages
- `.mbox`, `.mbx` — Multi-message Unix MBOX archives (`From ` envelope separators)
- `.msg` — Raw RFC 5322 text messages
- Extensionless files matching `first_line_pattern` (e.g., Maildir files starting with `From ` or standard headers such as `Return-Path:`, `Delivered-To:`, `Received:`, `MIME-Version:`, `Message-ID:`)

## Syntax Highlighting (`highlights.scm`)

- **RFC 5322 Headers**: Field names (`@property`), MIME structural headers (`Content-Type`, `Content-Transfer-Encoding` as `@keyword`), `Subject` values (`@title`), `Date` values (`@number`), and `Message-ID` / `In-Reply-To` / `References` (`@string.special.symbol`).
- **Folded Multiline Headers**: Seamless highlighting across RFC 5322 folding whitespace continuations (`\r?\n[ \t]+`).
- **Email Addresses**: Structured parsing of `Display Name <user@domain.com>`, `"Quoted Name" <user@domain.com>`, `<user@domain.com>`, empty bounce paths (`<>`), and bare `user@domain.com` addresses.
- **RFC 2047 Encoded-Words**: Distinct highlighting of `=?` / `?=` delimiters, charset (`UTF-8`, `windows-1251`, etc.), encoding flag (`B` / `Q`), and encoded payload.
- **MIME Structure**: Media types (`multipart/mixed`, `text/html`, etc.), header parameters (`charset`, `boundary`, `filename`), multipart boundary delimiters (`--boundary` and `--boundary--`), preambles, and epilogues.
- **Encoded Bodies**: Dedicated AST nodes and highlighting for `base64` and `quoted-printable` body blocks.
- **MBOX Envelopes**: `From <sender> <timestamp>` message separators in multi-message archives.

## Embedded Language Injections (`injections.scm`)

- **`text/html` MIME Parts**: Automatically injects Zed's built-in `html` grammar (including embedded `<style>` CSS) into `html_body` parts, including `7bit`, `8bit`, and `quoted-printable` HTML parts, while keeping `base64` payloads untouched.

## Code Folding (`folds.scm`)

Collapse noisy sections directly from Zed's gutter or via `editor: fold`:
- Header blocks (`header_section`)
- Individual MIME parts (`mime_part`)
- Embedded HTML bodies (`html_body`)
- Base64 attachment blocks (`base64_body`)

## Performance & Safety

- **Linear-time ($O(n)$) parsing**: Powered by a Tree-sitter grammar and a bounded-state C external scanner (`tree-sitter-email/src/scanner.c`, up to 8 nested MIME boundary levels) with no regex backtracking on large payloads.

## Planned Features

See [ROADMAP.md](ROADMAP.md) for future milestones:
- **Phase 2**: Standalone `tree-sitter-email` repository with Node.js, Rust, Python, and Wasm bindings plus `outline.scm`.
- **Phase 3**: Public release on the official Zed Extensions Marketplace.
- **Phase 4 (`email-ls` LSP)**: Base64 / Quoted-Printable / RFC 2047 decode & encode code actions, header diagnostics (missing required headers, RFC 5322 998-char line limits), completions, hover RFC documentation, and document symbols.
