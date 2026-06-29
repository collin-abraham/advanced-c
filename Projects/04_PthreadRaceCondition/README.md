# 04 — Pthread Race Condition: Cause, Then Fix

**Tier 0 — pure C, no hardware required. Do this when the Advanced C course's Threads section (mutexes, condition variables) is reached.**

## Goal

Two threads racing on a shared resource with zero protection — observe the bug, then fix it with a mutex (or a condition variable, if the synchronization need is more "wait for a state" than "protect a critical section"), and document both states.

## Plain English

The plain-C, cheaper precursor to project `13`'s FreeRTOS-flavored version of the exact same bug class. Same failure, no board required, and a debugger that actually works normally while you investigate it.

## Learning Goals

- pthread creation, joining, and argument/return-value passing
- Mutexes vs. condition variables — when you need each, not just how to call each
- What a race condition actually looks like when you go looking for one on purpose, instead of stumbling into one by accident

## Suggested Approach

Make the failure visible and repeatable first (a shared counter that should always reach an exact final value but doesn't) before reaching for the fix. Run it enough times to see it fail before you're satisfied you understand why.

## Ideal Outcome

A short writeup: buggy version, the observed failure, the root cause, the fix — same postmortem format as project `13`, so the two read as a matched pair later.

## Notes From This Journey

When you get to project `13`, go back and reread this one first. The interesting comparison isn't "I can fix a race condition" twice — it's "here's what changes (and what doesn't) when the scheduler is preemptive and there's no OS underneath catching your mistakes for you."
