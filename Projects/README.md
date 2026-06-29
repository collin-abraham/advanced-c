# Projects

This directory is the project backlog for the long-term arc described in `notes/embedded_security_resources.md` and `notes/math_foundations_roadmap.md`: finish Advanced C → embedded systems → embedded security, with an eye toward eventually doing RTOS/embedded-security contract work or a full-time role in the space.

Each subfolder is one project, scoped (not yet built), with its own README covering the goal, learning goals, suggested approach, ideal outcome, and some subjective notes about why it's on the list.

This backlog is calibrated against the actual syllabi of both enrolled courses (Tim Buchalka's "Advanced C Programming" and FastBit Embedded Brain Academy's "Mastering Microcontroller / MCU1," both on Udemy) — not a guess at what they probably cover. Where a course already builds something close to a project, that project is reframed to start where the course's own lab stops, rather than duplicating it.

## Tiering

- **Tier 0 — `00`–`04`**: Pure C / pure POSIX, no board required. Can be done in parallel with the Advanced C course right now. Covers generic data structures, allocators, a hand-rolled binary protocol, signal-based fault handling, and a pthread race condition.
- **Tier 1 — `05`–`11`**: First hardware contact and adjacent skills. Sequenced against the MCU course, which does cover register-level GPIO, SPI, I2C, and UART driver development directly — these projects extend or apply that material rather than re-teaching it. `09` (two-stage bootloader) and `11` (host-testable harness) are the two projects in this tier that neither course actually covers.
- **Tier 2 — `12`–`13`**: Scheduling and RTOS. **Open gap: neither enrolled course teaches an RTOS at all.** `12` (cooperative scheduler) is buildable with just the MCU course's interrupt/timer material. `13` depends on picking an outside RTOS resource (FreeRTOS's own docs and STM32 ports are the obvious default) — see `13`'s notes.
- **Tier 3 — `14`–`17`**: Security capstones. This is the tier that actually faces outward — toward a portfolio, a blog, or a hiring conversation.

## Depth over breadth

This backlog is intentionally larger than you should try to fully execute end-to-end before doing anything else. A hiring senior engineer would rather see two or three of these done deeply — built, broken, fixed, honestly written up — than all eighteen done shallowly. Treat `00`–`13` as the practice and infrastructure tier, and put the real effort into `14`–`17`.

## A note on the security capstones specifically

`15` and `16` both invite overclaiming if you're not careful — "I broke secure boot" and "I bypassed readout protection" sound impressive but are easy to get wrong in a way an experienced security reviewer notices in two sentences. Precise, honest writing about what was and wasn't proven matters more than the headline. `14` is the one project on this list that demonstrates attacker thinking applied to something you designed yourself rather than replayed research — weight it accordingly.

## The RTOS gap

This was the biggest surprise from actually reading both syllabi: the MCU course goes deep on register-level peripherals but stops short of an RTOS, and the Advanced C course is POSIX/Linux-side (threads, signals, sockets), not RTOS-side. Project `13` and the capstone (`17`) both depend on this gap being closed with an outside resource before they're attemptable. Worth deciding deliberately which RTOS and which learning material, rather than drifting into whatever tutorial shows up first.
