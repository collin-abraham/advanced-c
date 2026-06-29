# 05 — GPIO Driver Extension

**Tier 1 — after the MCU course's GPIO driver-development section.**

## Goal

The MCU course has you build a complete GPIO peripheral driver from scratch — base address macros, register structs, clock control, init/de-init, read/write/toggle APIs, and full interrupt configuration (its own multi-part section). That lab, done as assigned, *is* the register-level groundwork this project used to ask for independently. This project's actual job now is to extend that driver with one capability the course doesn't build for you.

## Plain English

Don't redo the lesson. Do the lesson, then push the driver somewhere the course doesn't take it.

## Learning Goals

- Whatever extension you pick will dictate the specifics, but the underlying goal is the same either way: prove you understand the driver well enough to safely change its behavior, not just complete it as written
- Reading RM0090 to find documented behavior the course's driver doesn't expose or exercise

## Suggested Approach

Pick one extension and go deep rather than doing several shallowly. Good candidates, roughly in order of difficulty:
- Implement the power-consumption-optimized pin configurations the course only discusses conceptually ("Optimizing I/O power consumption")
- Add software debouncing to the button-interrupt exercise, with a documented rationale for the debounce window you chose
- Generalize the driver to configure multiple GPIO ports through one data-driven call instead of one function call per port

## Ideal Outcome

A documented diff against the course's own driver: what you added, why, and what you had to understand about the register-level behavior to add it safely.

## Notes From This Journey

This is the project most likely to tempt you into skipping it because "I already did the GPIO lab." The lab proves you can follow a register-level driver build step by step. This project proves you can extend one without breaking it — a meaningfully different and more senior-level claim.
