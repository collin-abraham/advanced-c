# 06 — SPI Driver Application

**Tier 1 — after the MCU course's SPI driver-development section.**

## Goal

The MCU course has you build a full SPI peripheral driver (clock control, init, polling and interrupt-driven send/receive, an Arduino communication lab). This project's job is to *use* that driver for something of your own design, not just complete the lab as assigned.

## Plain English

The course teaches you to build the SPI driver. This is what you do with it once it works.

## Learning Goals

- Applying your own protocol design (project `02`) over a real physical link instead of just round-tripping bytes in memory or over a socket
- The practical difference between "the driver compiles and the lab passes" and "I trust this driver enough to build something on top of it"
- Debugging real signal-integrity problems (clock polarity/phase mismatches, timing) that only show up once you're not following the lab's exact wiring and config

## Suggested Approach

Don't invent a new protocol from nothing — port project `02`'s binary packet format onto SPI as the transport. That isolates "is my protocol logic right" (already proven on the host) from "is my SPI wiring/config right" (the new variable here).

## Ideal Outcome

Your own packet format, correctly encoded and decoded, moving over real SPI wires between two real devices — not just the course's own command/response lab repeated verbatim.

## Notes From This Journey

It's tempting to consider the course's own SPI exercises "done" and move on. The driver lab proves you can follow instructions; this project proves you can trust your own driver enough to build something un-scripted on top of it. That's a meaningfully different and more valuable claim to be able to make.
