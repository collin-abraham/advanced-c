# 08 — Bare-Metal UART Shell

**Tier 1 — after the MCU course's USART driver-development section.**

## Goal

The MCU course builds the USART driver itself (init, baud-rate/oversampling calculation, polling and interrupt send/receive). This project is the *application* built on top of that driver: a minimal interactive command shell over UART.

## Plain English

Type a command over a serial terminal, the board does something, it prints a response. A tiny REPL for your own firmware, sitting on top of a driver you already trust because you built and tested it in the course's own lab.

## Learning Goals

- Command parsing under memory constraints — reuse project `01`'s allocator here if you want a reason to revisit it
- The actual difference between "the driver works" (proven by the course's lab) and "I can build an interactive application on top of it" (not something the course's lab asks you to do)
- Designing a small, deliberate command surface instead of an open-ended one

## Suggested Approach

The course's USART lab is likely polling-based by default; once your shell works there, revisit it using the driver's interrupt-mode APIs so you can feel the latency/responsiveness difference directly instead of just asserting it exists.

## Ideal Outcome

A shell with three or four real commands (e.g. read a register, toggle a pin, report uptime), runnable over a USB-serial terminal from this laptop, built on the course's own driver.

## Notes From This Journey

This becomes the attack surface later — your own `notes/embedded_security_resources.md` literally calls out "UART shell hardening" as a real topic, and project `15`'s sibling capstone work eventually points back at this. Build it for real use, not as a throwaway; you're coming back to it.
