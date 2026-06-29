# 17 — Capstone: Full Chain

**Tier 3 — capstone. Don't start until project `15` and at least one of `08`/`12`/`13` are independently solid.**

## Goal

Combine the signed bootloader (`15`), the UART shell (`08`) running as an RTOS task (`12`/`13`), and one deliberately documented vulnerability and fix, into a single repo with one cohesive writeup.

## Plain English

The "show, don't tell" artifact — one thing that demonstrates the entire arc (C fundamentals → bare metal → RTOS → security thinking) instead of a pile of disconnected demos.

## Learning Goals

- Integration itself is the skill here. Making independently-built pieces work together is a different, and often harder, problem than building any one of them in isolation.

## Suggested Approach

Don't start this until the pieces it depends on are independently solid — this project is assembly, not a place to debug three new things at once.

## Ideal Outcome

One repo, one README that tells the full story — what it does, why each piece is there, what you'd do differently with more time — suitable to link directly in a contracting pitch or a job application.

## Notes From This Journey

This is the single artifact I'd point a hiring manager to first. Everything before this on the list is practice; this is the portfolio piece. It doesn't need to be huge — it needs to be coherent, and it needs to be honestly described.
