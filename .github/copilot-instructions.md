# GitHub Copilot Instructions

These instructions guide GitHub Copilot (Workspace, IDE chat, code completion, and PR reviews) for `zed-email`.

For complete operational details, test commands, and architectural constraints, refer to [AGENTS.md](../AGENTS.md).

## Key Conventions

1. **Idiomatic Tree-sitter Grammar (`tree-sitter-email/`)**:
   - Design linear-time ($O(n)$) Tree-sitter rules and bounded-state C external scanner logic — do not port backtracking TextMate/Sublime regexes.
   - Keep `tree-sitter-email/src/scanner.c` compatible with Zed's `wasi-sdk` WebAssembly compilation: avoid `<ctype.h>` (`tolower`, `isalpha`, etc.) and use pure ASCII helpers with standard headers (`<stdbool.h>`, `<stdint.h>`, `<stdlib.h>`, `<string.h>`).
   - Never store tracked files under `grammars/` — that directory is gitignored and reserved for Zed's extension build cache.

2. **Zed Queries (`languages/email/`)**:
   - Use standard Zed theme capture names in `highlights.scm` (`@property`, `@keyword`, `@type`, `@string`, `@string.special`, `@constant`, `@number`, `@comment`, `@link_uri`, `@title`, `@attribute`, etc.).
   - Keep HTML injection scoped to `html_body` in `injections.scm` so `base64_body` payloads are never injected as HTML.

3. **Code Style & Formatting**:
   - `grammar.js`, `.scm`, `.toml`, and `.yml` files: 2-space indentation, Unix `LF` line endings.
   - Commit regenerated `tree-sitter-email/src/` files whenever `grammar.js` changes.

4. **Testing & Verification**:
   - Run `cd tree-sitter-email && ./node_modules/.bin/tree-sitter generate && ./node_modules/.bin/tree-sitter test`.
   - Parse fixtures cleanly: `./node_modules/.bin/tree-sitter parse --quiet ../fixtures/*.eml ../fixtures/*.mbox`.
   - Validate `languages/email/highlights.scm`, `injections.scm`, and `folds.scm` with `./node_modules/.bin/tree-sitter query`.

5. **PR & Versioning Guidelines**:
   - Never push commits directly to the default branch (`master`/`main`) or attempt to merge PRs into the default branch; all work must be submitted through a branch PR, and merging is strictly reserved for human maintainers.
   - Perform end-to-end release preparation for every PR: determine the appropriate SemVer bump (Major, Minor, or Patch), stage the new version block in `CHANGELOG.md` with the current date (`YYYY-MM-DD`), and update comparison links.
   - Keep changelog entries and PR descriptions synchronized as the PR evolves.
   - Merging to `master` automatically tags and publishes the release via GitHub Actions.
