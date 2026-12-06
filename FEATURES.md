# Features

This guide documents the currently implemented capabilities of `zed-email` and summarizes upcoming features from the [Roadmap](ROADMAP.md).

## Supported File Formats

- `.eml` — Raw RFC 5322 / MIME email messages
- `.mbox`, `.mbx`, `.mboxz` — Multi-message Unix & Mozilla MBOX archives (`From ` envelope separators)
- `.msg` — Raw RFC 5322 text messages
- Extensionless files matching `first_line_pattern` (e.g., Maildir files starting with `From ` or standard headers such as `Return-Path:`, `Delivered-To:`, `Received:`, `MIME-Version:`, `Message-ID:`)

## Syntax Highlighting (`highlights.scm`)

- **RFC 5322 Headers**: Field names (`@property`), MIME structural headers (`MIME-Version`, `Content-Type`, `Content-Transfer-Encoding`, `Content-Disposition`, `Content-Description`, `Content-ID` as `@keyword`), authentication/security headers (`DKIM-Signature`, `Authentication-Results`, `ARC-*`, `Received-SPF` as `@type`), custom `X-*` headers (`@attribute`), `Subject` values (`@title`), `Date` values (`@number`), and `Message-ID` / `In-Reply-To` / `References` (`@string.special.symbol`).
- **Structured `Received:` Delivery Traces**: Highlights `from`, `by`, `via`, `with`, `id`, `for` keywords (`@keyword`), relay hostnames, bare/bracketed IPv4 & IPv6 addresses (`@number`), RFC 5322 `(comments)` (`@comment`), envelope recipients (`@link_uri`), and trailing `; timestamp` (`@number`).
- **Folded Multiline Headers & Comments**: Seamless highlighting across RFC 5322 folding whitespace continuations (`\r?\n[ \t]+`) and `(comments)`.
- **Email Addresses, URLs & IP Addresses**: Structured parsing of `Display Name <user@domain.com>`, `"Quoted Name" <user@domain.com>`, `<user@domain.com>`, empty bounce paths (`<>`), bare `user@domain.com`, `http://`/`https://`/`mailto:` URLs (`@link_uri`), and bare/bracketed IPv4 & IPv6 addresses (`@number`) across headers and plain-text bodies.
- **RFC 2047 Encoded-Words**: Distinct highlighting of `=?` / `?=` delimiters, charset (`UTF-8`, `windows-1251`, etc.), encoding flag (`B` / `Q`), and encoded payload.
- **MIME Structure**: Media types (`multipart/mixed`, `text/html`, etc.), header parameters (`charset`, `boundary`, `filename`), multipart boundary delimiters (`--boundary` and `--boundary--`), preambles, and epilogues.
- **Encoded & Plain-Text Bodies**: Dedicated AST nodes and highlighting for `base64` blocks (`@constant`), Quoted-Printable `=XX` hex escapes (`@string.escape`) and `=` soft line breaks (`@punctuation.special`), and reply-quoted lines (`> ...` as `@comment`).
- **MBOX Envelopes**: `From <sender> <timestamp>` message separators in multi-message archives.

## Embedded Language Injections (`injections.scm`)

- **`text/html` & `text/x-amp-html`**: Injects Zed's built-in `html` grammar (including embedded `<style>` CSS) into `html_body` parts (including `7bit`, `8bit`, and `quoted-printable`, while keeping `base64` untouched).
- **XML (`text/xml`, `application/xml`, `*+xml`)**: Injects `xml` into `xml_body` parts (activates automatically when Zed's **XML** extension is installed).
- **JSON (`application/json`, `text/json`, `*+json`)**: Injects `json` into `json_body` parts.
- **Diff / Patch (`text/x-diff`, `text/x-patch`, `application/x-patch`)**: Injects `diff` into `diff_body` parts.
- **Attached Emails (`message/rfc822`)**: Recursively injects `email` into `rfc822_body` parts for full header, multipart, and HTML highlighting inside forwarded emails.

## Navigation, Folding & Editing (`outline.scm`, `folds.scm`, `config.toml`)

- **Message Outline (`Cmd+Shift+O`)**: Jump directly to MBOX message envelopes, `Message-ID`/`Content-ID`, `multipart/*` containers, and MIME parts.
- **Code Folding**: Collapse header blocks (`header_section`), individual MIME parts (`mime_part`), and body blocks (`base64_body`, `html_body`, `xml_body`, `json_body`, `diff_body`, `calendar_body`, `rfc822_body`, `delivery_status_body`).
- **Reply-Quote Comment Toggling (`Cmd+/`)**: Toggle `> ` reply quoting directly via `line_comments = ["> "]`.

## Performance & Safety

- **Linear-time ($O(n)$) parsing**: Powered by a Tree-sitter grammar and a bounded-state C external scanner (`tree-sitter-email/src/scanner.c`, up to 8 nested MIME boundary levels) with no regex backtracking on large payloads.

## Planned Features

See [ROADMAP.md](ROADMAP.md) for future milestones:
- **Phase 3 (MVP Release)**: Public release on the official Zed Extensions Marketplace (`zed-industries/extensions`).
- **Phase 4 (`email-ls` LSP & Hardening)**: Base64, RFC 2047, and Quoted-Printable decode code actions, Export Attachment to File, and stress/pathological input testing.
- **Phase 5**: Hover previews (Base64 text, timestamps, image metadata, RFC docs), diagnostics, completions, cross-file `Message-ID` lookup, and standalone `tree-sitter-email` / `email-ls` extraction.
