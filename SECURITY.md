# Security Policy

The maintainers of `zed-email` take the security of this project seriously. This document outlines our supported versions, vulnerability scope, and coordinated disclosure process.

## Supported Versions

TBD 

## Reporting a Vulnerability

**Please do not report security vulnerabilities via public GitHub issues, discussions, or pull requests.**

Please submit vulnerability reports confidentially through GitHub's [Private Vulnerability Reporting](https://github.com/mariozaizar/zed-email/security/advisories/new):

1. Navigate to the **Security** tab of the repository on GitHub.
2. Select **Advisories** from the left-hand menu.
3. Click **Report a vulnerability** to open a private disclosure draft.

## Scope

TBD

## What to Include in Your Report

To help us reproduce and resolve the issue quickly, please include:

- **Type of vulnerability**: e.g., ReDoS, popup injection, unsafe file export, or workflow issue.
- **Proof of Concept**: A minimal sample `.eml` file or steps to reproduce.
- **Environment**: Operating system (macOS, Linux, Windows), Sublime Text build number (or `bat` version), and package version.
- **Impact**: A brief description of what an attacker could achieve.
- **Suggested Fix**: Any proposed patch or mitigation, if known.

## Response Process & Coordinated Disclosure

1. **Initial Acknowledgment**: We will acknowledge receipt of your report within **48 hours**.
2. **Investigation & Triage**: We will validate the report, assess severity, and share an initial response within **5 business days**.
3. **Remediation**: Confirmed vulnerabilities are fixed in a private security advisory branch.
4. **Coordinated Disclosure**: We follow a standard **90-day** coordinated disclosure window. Once a fix is released, we will publish a GitHub Security Advisory (requesting a CVE when appropriate) crediting the reporter unless anonymity is requested.

## Safe Harbor

We support good-faith security research conducted in accordance with this policy. If you make a genuine effort to avoid privacy violations, data destruction, and service disruption while reporting vulnerabilities responsibly, we will not pursue legal action against you for your research on this repository.
