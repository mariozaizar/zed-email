# AGENTS.md

This document provides operational context, technical constraints, testing protocols, and contribution rules for AI coding agents (such as GitHub Copilot, Claude Code, Cursor, Windsurf, Aider, Codex, and Antigravity) working in this repository.

## Project Overview

TBD 

### Key Components

TBD 

## Pull Request & Contribution Rules

- **Branch Protection & Direct Pushes**: AI agents must **never** push commits directly to the default branch (`master` or `main`). All work must be developed on a dedicated feature or topic branch and submitted via a Pull Request.
- **No Self-Merging**: AI agents must **never** merge Pull Requests into the default branch (`master` or `main`). PR reviews, approvals, and merging are strictly reserved for human maintainers, as merging to the default branch automatically triggers `.github/workflows/release.yml` to tag and publish the release.
- **Focused Scope**: Keep changes focused on a single feature, scope fix, or enhancement.
- **Changelog & Full Release Preparation**:
  - AI agents **must** do all the work required to prepare a complete release in their PRs.
  - Determine and propose the appropriate [Semantic Versioning](https://semver.org/) bump based on the scope of changes:
    - **Patch** (`0.3.x` -> `0.3.x+1`): Backwards-compatible bug fixes, test additions, documentation updates, or refactoring.
    - **Minor** (`0.3.x` -> `0.4.0`): Backwards-compatible new features, new header grammars, or new plugin capabilities.
    - **Major** (`0.3.x` -> `1.0.0`): Breaking changes, major architectural migrations, or dropped platform/editor support.
  - Stage the proposed version directly in `CHANGELOG.md` with today's date in `YYYY-MM-DD` (e.g., `## [0.3.4] - 2026-11-29`), document all added/changed/fixed features under standard subheadings with PR links, and update the comparison links at the bottom of `CHANGELOG.md`.
  - Keep these entries synchronized and accurate as the PR evolves across commits and reviews.
  - *Note*: Agents propose the version and stage the release notes; the maintainer reviews and merges the PR. Merging into `master` automatically triggers `.github/workflows/release.yml`, which tags the commit and publishes the GitHub Release.
- **Security**: Never file public issues or PRs for security vulnerabilities or ReDoS exploits. Refer to `SECURITY.md` for private disclosure via GitHub Security Advisories.
