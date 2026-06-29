# 09 — Two-Stage Bootloader (No Crypto Yet)

**Tier 1 — not covered by either enrolled course. This is independent-research territory.**

## Goal

A stage-1 bootloader at the start of flash that validates and jumps to a stage-2 application living elsewhere in flash. No cryptographic verification yet — just the boot handoff mechanics, done correctly.

## Plain English

The thing your computer's BIOS/UEFI does, miniaturized, written entirely by you.

## Learning Goals

- Linker scripts and memory layout — this is where "linker script" stops being an abstract phrase you've only read about
- Vector table relocation
- The actual hardware-level mechanics of jumping from one piece of running code to another

## Suggested Approach

Get stage 2 running standalone first (it can just be its own GPIO/UART project). Then write stage 1 as the thing that locates it and jumps. Treat the linker script as the genuinely hard part of this project — because it is.

## Ideal Outcome

Power-on → stage 1 runs → jumps cleanly to stage 2 → stage 2 runs the UART shell from project `08`.

## Notes From This Journey

Neither the Advanced C course nor the MCU course teaches linker scripts from scratch — STM32CubeIDE generates one for you and the MCU course never asks you to look at it. This is the first project on the whole list that's genuinely off-syllabus, in the same spirit as the meta-point already in `notes/embedded_security_resources.md`: the best embedded-security education is self-assembled from primary sources, not a packaged course. This is where that starts being literally true rather than aspirational. It pays off directly when project `15` builds signature verification on top of it.
