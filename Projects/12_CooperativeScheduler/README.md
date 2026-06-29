# 12 — Cooperative Scheduler From Scratch

**Tier 2 — before touching an RTOS. Note: neither enrolled course teaches an RTOS — see `13`'s notes for the open gap this leaves.**

## Goal

Write your own minimal cooperative (non-preemptive) task scheduler, entirely from scratch, before reaching for FreeRTOS.

## Plain English

Build the thing the library would otherwise hand you for free, so "RTOS" stops being a black box the moment you start using a real one.

## Learning Goals

- Context-switching mechanics — at minimum, swapping stack pointers between tasks, even without full interrupt-driven preemption
- Function pointers used as tasks
- The actual problem an RTOS scheduler solves, felt firsthand rather than read about in a slide deck

## Suggested Approach

Keep it cooperative only — tasks voluntarily yield control, no interrupt-driven preemption yet. That's enough to feel the core idea without simultaneously fighting ARM exception entry/return mechanics.

## Ideal Outcome

Two or three toy tasks (blink, UART echo, a counter) running "concurrently" under your own scheduler, with you able to explain exactly how control passes between them at each step.

## Notes From This Journey

This comes directly from the same instinct already sitting in your `notes/embedded_security_resources.md` about secure boot — "build the chain of trust manually, don't reach for the library." The same logic applies to scheduling, and for the same reason.
