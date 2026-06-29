# 10 — Hard Fault Decoder

**Tier 1.**

## Goal

Deliberately crash your own firmware (null pointer dereference, stack overflow, unaligned access) and write a fault handler that decodes and prints the Cortex-M4 fault registers (`HFSR`, `CFSR`, the stacked program counter) over UART instead of just hanging silently.

## Plain English

STM32CubeIDE already has a "call stack and fault analyzer" feature — but it only works while a debugger is attached. This project is the version that works on a device sitting on someone's desk with no debugger plugged in, which is the situation that actually matters once something ships.

## Learning Goals

- The ARM exception model and the fault status registers, hands-on rather than from a textbook description or an IDE feature doing it for you
- Reading a disassembly or map file to turn a stacked PC address back into a specific line of your own C code
- The actual mechanics of a hard fault, observed directly, well enough to reproduce what the IDE's fault analyzer shows you — without it

## Suggested Approach

Cause each fault type on purpose, one at a time, with the IDE's debugger attached first so you can confirm your decoded output matches what the IDE already tells you. Then unplug the debugger and confirm your handler still reports the same thing over UART alone. Project `03`'s signal-based version is the cheap warm-up for this if you haven't done it yet.

## Ideal Outcome

A reusable fault handler that turns "the board is stuck" into "here's the exact C statement and register state that broke it" — without needing a debugger attached — plus a short writeup mapping fault causes to register signatures, in your own words.

## Notes From This Journey

Out of everything on this list, this is the one I'd bet most on a hiring senior engineer noticing and asking follow-up questions about in an interview. The IDE already does this for you while you're debugging — building the version that works after you've shipped is the part that's cheap to build and that almost nobody self-taught bothers with.
