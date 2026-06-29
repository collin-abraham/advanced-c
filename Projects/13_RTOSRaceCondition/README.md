# 13 — RTOS Race Condition: Cause, Then Fix

**Tier 2 — open gap: neither enrolled course teaches an RTOS. See notes below before starting.**

## Goal

Two RTOS tasks (FreeRTOS is the default assumption — it's the de facto standard and has the best free documentation/ports, but this isn't locked in) contending over a shared resource with no protection at all — observe the resulting bug, then fix it with a mutex or queue, and document both states.

## Plain English

Manufacture a real concurrency bug on purpose, instead of accidentally discovering one six months from now and not knowing why it happened. The same exercise as project `04`, except now the scheduler is real, preemptive, and there's no OS underneath catching your mistakes.

## Learning Goals

- RTOS primitives: tasks, queues, mutexes, semaphores
- What "shared memory between tasks" actually looks like as a failure on real preemptive hardware, not just as a warning bullet point in a slide deck
- What changes (and what doesn't) compared to project `04`'s plain-pthread version of the same bug

## Suggested Approach

Do project `04` first if you haven't. Make the race condition's symptom visible and repeatable first — for example, a shared counter that should always increment cleanly but occasionally doesn't — before you fix it. A fix you've never watched fail isn't proof of anything.

## Ideal Outcome

A short writeup with: the buggy version, a description of the observed failure, the root cause, and the fix — formatted like a real incident postmortem, not a tutorial. Worth explicitly comparing against project `04`'s writeup in the same document.

## Notes From This Journey

**The open gap:** neither the Advanced C course nor the MCU course teaches an RTOS at all — I'd assumed the MCU course would get you here, and it doesn't. This project depends on a resource you haven't picked yet (FreeRTOS's own free documentation and STM32 ports are the obvious starting point, and probably the right one, but worth deciding deliberately rather than drifting into it).

This is also one of the more blog-worthy items on the whole list, specifically because postmortem-style writing — "I caused this bug, here's why, here's the fix" — signals incident-response thinking to a hiring manager more strongly than almost any "I built X" post does.
