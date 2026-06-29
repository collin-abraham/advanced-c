# 03 — Signal-Based Fault Reporter

**Tier 0 — pure C, no hardware required. Do this when the Advanced C course's IPC/Signals section (`signal`, `sigaction`, raising a signal) is reached.**

## Goal

Register a `SIGSEGV`/`SIGBUS` handler that, instead of letting the OS just kill the process, decodes and prints whatever state it can recover (the faulting address from `siginfo_t`, a backtrace if you wire one up) before exiting.

## Plain English

The userspace, OS-level version of project `10`'s hard fault decoder. Same underlying instinct — don't let an unrecoverable failure vanish silently — at a layer where it's much cheaper to experiment.

## Learning Goals

- `signal()` vs `sigaction()`, and why `sigaction` is the one you actually want for anything serious
- What information a signal handler can and can't safely access (async-signal-safety is a real constraint, not a technicality)
- The shape of a fault report: what's the minimum information that turns "it crashed" into "it crashed here, because of this"

## Suggested Approach

Cause each fault on purpose (null deref, deliberate stack overflow, misaligned access) and compare what `siginfo_t` gives you for each. Keep the handler itself dead simple — this is about understanding what's recoverable, not building a general crash-reporting framework.

## Ideal Outcome

A small reusable header you could drop into any of your future C programs that turns a silent segfault into a printed line telling you what broke and where.

## Notes From This Journey

Do this before project `10`, not after. The OS hands you `siginfo_t` and a debugger that already works perfectly — there's no register manual to read yet. Once this is comfortable, the ARM-level version is "the same idea, harder vocabulary," not a brand new skill.
