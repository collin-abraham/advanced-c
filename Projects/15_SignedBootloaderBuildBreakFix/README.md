# 15 — Signed Bootloader: Build, Break, Fix

**Tier 3 — the centerpiece security project.**

## Goal

Add signature verification to project `09`'s bootloader, then deliberately reintroduce real-world bug classes one at a time — a skipped verification check, a non-constant-time comparison enabling a timing attack, missing anti-rollback/downgrade protection — and document the fix for each one.

## Plain English

Build real secure boot, then break it the ways it actually gets broken in the field, on purpose, so you understand the mechanism instead of just the buzzword.

## Learning Goals

- Asymmetric signature verification on a constrained device
- Constant-time comparison, and exactly why a naive `memcmp` leaks timing information
- Anti-rollback design

## Suggested Approach

Implement each broken variant as a separate, clearly labeled build or branch rather than overwriting the fix each time. You want every broken state preserved as a teaching artifact, not just the final good one.

## Ideal Outcome

A small matrix: vulnerability → how you'd detect or exploit it → the fix → why the fix works, covering at least three distinct bug classes.

## Notes From This Journey

This is the centerpiece security project on the whole list. Resist publishing it as "I built secure boot" — publish it as "here are three ways secure boot gets broken and how I'd catch each one." That framing reads as security maturity; the other framing reads as a feature demo.
