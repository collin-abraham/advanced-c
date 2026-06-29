# 16 — Readout Protection (RDP) Research Writeup

**Tier 3.**

## Goal

Non-destructively observe STM32 readout-protection (RDP) level behavior on your own F407 board via the debugger, cross-referencing ST's AN4701 and AN5156 application notes (already in `notes/embedded_security_resources.md`) and existing public RDP-bypass research.

## Plain English

Replicate documented, known research on hardware you actually own, and write it up with full rigor about exactly what was and wasn't proven.

## Learning Goals

- Flash option bytes and RDP levels
- The gap between a documented protection mechanism and what an attacker with physical or debug access can actually do
- Precise, non-overclaiming technical writing — the actual deliverable of this project as much as the hardware work is

## Suggested Approach

Before touching the board, write down exactly what you're going to test and what would count as success or failure for each RDP level — a real methodology section, not a "let's see what happens" approach.

## Ideal Outcome

A writeup that explicitly distinguishes "documented/known behavior I reproduced" from "anything novel I found" — likely none, and stating that plainly is the right outcome, not a disappointing one.

## Notes From This Journey

This is the project most likely to tempt overclaiming — "I hacked the readout protection!" sounds great and is wrong. An experienced security reviewer can tell the difference between replication and discovery in about two sentences. Write this one so it survives that read.
