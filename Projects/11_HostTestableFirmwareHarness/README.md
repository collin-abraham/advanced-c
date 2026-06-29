# 11 — Host-Testable Firmware Harness

**Tier 1 — not covered by either enrolled course.**

## Goal

Take the command parser from project `08`'s UART shell, split it cleanly from the hardware-touching code, and build a host-side (runs on this laptop, no board needed) unit test suite for it, wired into a CI run (a GitHub Actions workflow is enough).

## Plain English

Prove the logic is correct without needing the board plugged in at all — this is how real embedded teams catch regressions before they ever touch hardware.

## Learning Goals

- Separating hardware-dependent code from pure logic — a real architectural skill, not just a C language feature
- A host-side embedded test framework (Unity/Ceedling are the standard choices in this space)
- Judgment about what's worth mocking and what isn't

## Suggested Approach

Don't try to make the entire firmware testable. Pick the parsing/decision logic specifically and leave register access as a thin, deliberately untested layer underneath it.

## Ideal Outcome

`make test` (or equivalent) runs on this laptop with no board attached, and a CI badge on the repo shows it passing.

## Notes From This Journey

This is the least "embedded-feeling" project here — no blinking light, no satisfying crash — and probably the one you'll be most tempted to skip. It's also the one I'd guess most differentiates a contractor a team actually trusts from one that just gets the demo working in front of them.
