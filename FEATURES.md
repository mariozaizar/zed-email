# Features

This guide documents the currently implemented capabilities of `zed-email` (powered by **Tree-sitter** and the built-in **`email-language-server`** language server) and summarizes upcoming work tracked in [TODO.md](TODO.md).

## Supported File Formats

- `.eml` — Raw RFC 5322 / MIME email messages
- `.mbox`, `.mbx`, `.mboxz` — Multi-message Unix & Mozilla MBOX archives (`From ` envelope separators)
- `.msg` — Raw RFC 5322 text messages
- Extensionless files matching `first_line_pattern` (e.g., Maildir files starting with `From ` or standard headers such as `Return-Path:`, `Delivered-To:`, `Received:`, `MIME-Version:`, `Message-ID:`)

## Syntax Highlighting (`highlights.scm`)

- **RFC 5322 Headers**: Field names (`@property`), MIME structural headers (`MIME-Version`, `Content-Type`, `Content-Transfer-Encoding`, `Content-Disposition`, `Content-Description`, `Content-ID` as `@keyword`), authentication/security headers (`DKIM-Signature`, `Authentication-Results`, `ARC-*`, `Received-SPF` as `@type`), custom `X-*` headers (`@attribute`), `Subject` values (`@title`), `Date` values (`@number`), and `Message-ID` / `In-Reply-To` / `References` (`@string.special.symbol`).
- **Structured `Received:` Delivery Traces**: Highlights `from`, `by`, `via`, `with`, `id`, `for` keywords (`@keyword`), relay hostnames, bare/bracketed IPv4 & IPv6 addresses (`@number`), RFC 5322 `(comments)` (`@comment`), envelope recipients (`@link_uri`), and trailing `; timestamp` (`@number`).
- **Structured `message/delivery-status` (RFC 3464) Reports**: Highlights DSN field names (`Action`, `Status`, `Final-Recipient`, `Diagnostic-Code`, `Reporting-MTA`, `Remote-MTA`, `Arrival-Date`, `Last-Attempt-Date`), action keywords (`failed`, `delayed`, `delivered`, `relayed`, `expanded`), type prefixes (`dns;`, `rfc822;`, `smtp;`, `X-*;`), SMTP and enhanced status codes (`5.1.1`, `550`, `550-5.1.1`), and `X-*` extension fields.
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
- **iCalendar (`text/calendar`)**: Injects `ical` into `calendar_body` parts (activates automatically when Zed's **iCal** extension is installed).
- **Attached Emails (`message/rfc822`)**: Recursively injects `email` into `rfc822_body` parts for full header, multipart, and HTML highlighting inside forwarded emails.

## Navigation, Folding & Authoring (`email-language-server` + Queries + Snippets)

- **Hierarchical Document Outline (`Cmd+Shift+O`)**: Jump straight to `Message-ID`, `Multipart`, `Part`, `Attachment` (including filenames), embedded `message/rfc822` emails, and MBOX `Message N` trees — without injected HTML tag clutter (enable `"document_symbols": "on"` for `"Email"` in Zed's `settings.json`).
- **Cross-File `Message-ID` Lookup (`Cmd+T`)**: Search across all `.eml`, `.msg`, `.mbx`, `.mbox`, and `.mboxz` files in your workspace using a fast capped header-only scanner.
- **Smart Code Folding**: Collapse MBOX messages, header sections, MIME parts, and Base64 payloads via LSP `textDocument/foldingRange` (enable `"document_folding_ranges": "on"` for `"Email"` in Zed's `settings.json`).
- **Email Authoring Snippets & Dynamic Templates**: Type `email-template-plain-text`, `email-template-html`, or `email-template-multipart` to insert ready-to-test email templates with interactive tabstops, live RFC 5322 UTC `Date:` headers, and unique `Message-ID:` values.
- **Reply-Quote Comment Toggling (`Cmd+/`)**: Toggle `> ` reply quoting directly via `line_comments = ["> "]`.

## Hover Previews (`email-language-server`)

Hover tooltips can be toggled via `lsp.email-language-server.settings.hover.enabled` (enabled by default):

- **Timestamp Hover**: Hover over `Date:`, `Received:`, or MBOX timestamps to see the local time and relative time (e.g., *2 hours ago*).
- **RFC 2047 Encoded-Word Hover**: Hover over `=?charset?B|Q?...?=` sequences to preview decoded Unicode text along with charset and encoding metadata.
- **Base64 Block Hover**: Hover over Base64 payloads to preview decoded text (first 100 lines, charset-aware, code-fence escaped), inline PNG images (up to 1 MB with parsed pixel dimensions & byte size; configurable per format via `lsp.email-language-server.settings.hover.inlineImageFormats`), image format notices (JPEG, GIF, WebP, BMP, ICO, and SVG with MIME type, dimensions, byte size, and save/preview hints), or binary payload notices right at your cursor.

## Code Actions (`Cmd+.` / `Ctrl+.` via `email-language-server`)

Access context-aware email actions directly from Zed's Code Actions menu:

- **`Email: Decode Base64`** & **`Email: Encode Base64`**: Decode Base64 text in place (with contiguous block expansion, MIME charset awareness, and automatic binary safeguard) or encode into 76-character MIME-wrapped Base64.
- **`Email: Decode Quoted-Printable`** & **`Email: Encode Quoted-Printable`**: Charset-aware in-place decoding (UTF-8, Windows-1251, ISO-8859-1, and more) with soft-wrap `=` expansion, plus 76-character soft-wrapped encoding.
- **`Email: Decode Encoded-Words`**: Turn `=?UTF-8?...?=` header sequences into readable Unicode in place.
- **`Email: Save Attachment`**: Extract Base64, Quoted-Printable, or text attachments from the enclosing MIME part or selection to a sanitized, non-clobbering filename alongside the `.eml` file.
- **`Email: See Delivery Report`**: Parse chronological `Received:` hops into `email-delivery-report.md` complete with an `eml` header summary block, relay delay table (with clock-skew warnings), Mermaid `pie` chart, and horizontal Mermaid `flowchart LR`.
- **`Email: Anonymize Email Addresses`**: 2-pass consistent identity replacement for email addresses and display names across headers and body mentions while preserving CRLF/LF line endings, ID/MIME headers, MIME boundaries, Base64 payloads, and system roles (`noreply`, `postmaster`, etc.).
- **`Email: Preview Contents in Browser`**: Renders a sanitized standalone HTML preview in your default browser (strips `<script>`, `<iframe>`, `<object>`, and `on*` handlers; resolves `cid:` inline images; lists attachment badges; blocks external tracking-pixel images by default unless `lsp.email-language-server.settings.preview.allowRemoteImages` is `true`).

## Performance & Safety

- **Linear-time ($O(n)$) parsing**: Powered by a Tree-sitter grammar and bounded-state C external scanner (`tree-sitter-email/src/scanner.c`, up to 8 nested MIME boundary levels) verified by automated stress tests (2 MB Base64, deep nesting, unclosed boundaries, mixed CRLF/LF).

## Planned Features

See [TODO.md](TODO.md) for upcoming enhancements:
- **Zed Marketplace Release**: Public release on the official Zed Extensions Marketplace (`zed-industries/extensions`).
- **Diagnostics & Ecosystem Extraction**: RFC header diagnostics, hover docs, and standalone `tree-sitter-email` / `email-language-server` repositories.
