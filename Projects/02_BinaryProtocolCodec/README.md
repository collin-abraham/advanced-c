# 02 — Binary Protocol Codec

**Tier 0 — pure C, no hardware required.**

## Goal

Design your own small binary packet format — header, bitfield flags, length, payload, CRC — and write encode/decode functions for it.

## Plain English

A toy version of every real embedded comms protocol (a CAN frame, a UART command packet), except you're designing the format yourself instead of consuming someone else's spec. Designing the contract is the harder and more valuable half of this skill.

## Learning Goals

- Bitfields and bitmasks under real pressure, not lesson-exercise pressure
- CRC math — the direct payoff of the discrete-math priority in `notes/math_foundations_roadmap.md`
- Endianness and struct-packing pitfalls when bytes actually cross a wire (or a buffer boundary)

## Suggested Approach

Write the format spec down in a short markdown doc before writing any code — name every field, every bit, every byte-order decision explicitly. Future you, project `06` (carrying it over real SPI), and project `14` (attacking it) will all come back and use this exact document.

Optional extension once the Advanced C course's Sockets section is reached: move the encoded bytes over a real client/server socket instead of just round-tripping in memory. Same codec, real transport, real partial-read/partial-write edge cases.

## Ideal Outcome

A working encode → wire-bytes → decode round trip, plus a written one-page spec of the format treated as a real interface contract, not just inline comments.

## Notes From This Journey

Keep this one deliberately imperfect. Don't defensively bullet-proof the parser yet — you want a real target with real bugs sitting around for project `14`, not a hardened one. Resist the urge to "do it right" the first time through.
