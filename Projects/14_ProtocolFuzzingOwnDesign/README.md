# 14 — Protocol Fuzzing: Attack Your Own Design

**Tier 3 — reframed from the "what would a senior engineer actually want to see" pass.**

## Goal

Go back to project `02`'s hand-designed binary protocol and attack your own parser — find classic embedded bug classes (integer overflow before a length check, missing bounds checks leading to out-of-bounds read/write) by feeding it malformed input, ideally with a basic fuzzer rather than only hand-crafted bad packets.

## Plain English

Apply attacker thinking to something you actually built yourself, instead of replaying someone else's known research. This is the harder and far more transferable version of a "security project."

## Learning Goals

- The real CWE patterns behind most embedded/IoT memory-safety bugs
- Basic fuzzing — even a simple mutation-based script counts as a real start
- The discipline of treating your own code as untrusted the moment it touches a wire

## Suggested Approach

Don't fix bugs as you find them. Log everything you find first, then go back and patch with a clear understanding of the full bug class behind each one — not just the one input that happened to crash it.

## Ideal Outcome

A documented list of real bugs found in your own parser, each with a root cause and a fix, ordered by severity the way an actual vulnerability report would be.

## Notes From This Journey

Of everything on this list, this is the one I'd most want a hiring senior engineer to read — specifically because it's not "I replicated a famous bypass," it's "I broke something I designed myself." That's the actual skill being evaluated, not the brand-name target.
