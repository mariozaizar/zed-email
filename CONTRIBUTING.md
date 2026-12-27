# Contributing

Thank you for considering contributing to `zed-email`!

## Development Setup

1. Clone the repository and create a feature branch from `main`:
   ```bash
   git clone https://github.com/mariozaizar/zed-email.git
   cd zed-email
   git checkout -b feat/your-change
   ```
2. Install the local `tree-sitter-cli` devDependency inside `tree-sitter-email/`:
   ```bash
   npm --prefix tree-sitter-email install
   ```
3. *(Optional)* Install Rust via `rustup` and add the `wasm32-wasip2` target (recommended by Zed's extension docs; required for future Rust/LSP work in Phase 4):
   ```bash
   rustup target add wasm32-wasip2
   ```
4. For local iteration in Zed without pushing every grammar commit, point `[grammars.email].repository` in `extension.toml` to `file:///absolute/path/to/zed-email` with `path = "tree-sitter-email"` and your latest grammar commit SHA, then load the repo via **`zed: extensions` → Install Dev Extension**.
   - **Important**: Never put tracked source files inside `grammars/` — Zed uses `grammars/email` as its own build/clone cache directory (already gitignored).

## Testing & Verifying Changes

After editing `tree-sitter-email/grammar.js`, `tree-sitter-email/src/scanner.c`, or any query in `languages/email/`:

1. **Regenerate and run corpus tests**:
   ```bash
   cd tree-sitter-email
   ./node_modules/.bin/tree-sitter generate
   ./node_modules/.bin/tree-sitter test
   ```
2. **Parse all fixtures cleanly**:
   ```bash
   ./node_modules/.bin/tree-sitter parse --quiet ../fixtures/emails/*/*
   ```
3. **Validate Zed queries**:
   ```bash
   ./node_modules/.bin/tree-sitter query ../languages/email/highlights.scm ../fixtures/emails/multipart/nested_multipart.eml > /dev/null
   ./node_modules/.bin/tree-sitter query ../languages/email/injections.scm ../fixtures/emails/multipart/nested_multipart.eml
   ./node_modules/.bin/tree-sitter query ../languages/email/folds.scm ../fixtures/emails/multipart/nested_multipart.eml > /dev/null
   ```
4. **Verify in Zed**: Commit grammar changes, update `[grammars.email].rev` in `extension.toml`, click **Rebuild** in Zed's Extensions panel, open `fixtures/` across light and dark themes, and check `zed: open log` for zero grammar/query errors.

## Code of Conduct

This project adheres to the Contributor Covenant Code of Conduct. By participating, you are expected to uphold this code. Please review [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md) for details.

## AI Contribution Policy

AI-assisted contributions are welcome when backed by human review, local verification, and human communication; unattended automated pull requests are not permitted. See [AI_POLICY.md](AI_POLICY.md) and [AGENTS.md](AGENTS.md) for details.

## Security Vulnerabilities

If you discover a potential security vulnerability, please do not open a public issue. Refer to our [Security Policy](SECURITY.md) for instructions on confidential disclosure.

## Submitting Pull Requests

1. Create a feature branch from `main`.
2. Keep PRs focused on a single change or fix.
3. Add or update corpus tests under `tree-sitter-email/test/corpus/` for any grammar changes.
4. Attach **before / after screenshots** illustrating any visual changes in highlighting.
5. Include sample `.eml` snippets in the PR description if introducing syntax rules for new email headers or constructs.
6. Fill out the checklist in the [Pull Request Template](.github/PULL_REQUEST_TEMPLATE.md).
7. Ensure `extension.toml` points `[grammars.email].repository` to `https://github.com/mariozaizar/zed-email` (not a local `file://` path) before merging.

### Pull Request Lifecycle & Review Strategy

To keep contribution simple and welcoming for external contributors:
- **Focus purely on code & tests**: You do not need to edit `CHANGELOG.md` or manage version tags in your PR.
- **Clean Merge**: Maintainers review and merge PRs directly into `main` as-is, ensuring contributors retain full commit authorship and GitHub contribution credit.
- **Release Tracking**: Maintainers curate `CHANGELOG.md`, credits, and release versions on `main` following merge.

## Release Process

For versioning conventions, changelog management, Zed Extensions Registry updates, and instructions on creating a release, see [RELEASE.md](RELEASE.md).

## References

- [RFC 5322: Internet Message Format](https://tools.ietf.org/html/rfc5322)
- [RFC 2045: MIME Part One](https://tools.ietf.org/html/rfc2045)
- [RFC 2047: MIME Message Header Extensions for Non-ASCII Text](https://tools.ietf.org/html/rfc2047)
- [Zed Language Extensions Documentation](https://zed.dev/docs/extensions/languages)
