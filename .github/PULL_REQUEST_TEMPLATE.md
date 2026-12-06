### Description of the Change

<!--
We must be able to understand the design of your change from this description. If we can't get a good idea of what the code will be doing from the description here, the pull request may be closed at the maintainers' discretion. Keep in mind that the maintainer reviewing this PR may not be familiar with or have worked with the code here recently, so please walk us through the concepts.
-->

### Tasks

<!-- Check off completed items and add any PR-specific tasks below -->

- [ ] Updated or added corpus tests in `tree-sitter-email/test/corpus/*.txt` (if modifying grammar rules)
- [ ] Ran `tree-sitter generate` and `tree-sitter test` inside `tree-sitter-email/`
- [ ] Verified all fixtures parse with zero errors (`tree-sitter parse --quiet`) and queries validate (`tree-sitter query`)
- [ ] Preserved Wasm compatibility in `tree-sitter-email/src/scanner.c` (no `<ctype.h>` or non-exported libc imports)
- [ ] Confirmed `extension.toml` points `[grammars.email].repository` to `https://github.com/mariozaizar/zed-email` (not a local `file://` URL) with an up-to-date commit `rev`
- [ ] Checked visual rendering in Zed across light and dark themes and confirmed zero errors in `zed: open log`

### Benefits

<!-- What benefits will be realized by the code change? -->

1. Include screenshots (Before/After) if applicable.
2. Attach minimal sanitized `.eml` or `.mbox` examples if possible.

### Possible Drawbacks

<!-- What are the possible side-effects or negative impacts of the code change? -->

### References

<!-- Enter any applicable Issues & external references here -->

-
