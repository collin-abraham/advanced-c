# Bitfields & Data Packing — plain-English explainer

Companion notes to `bitfielddatapacking.c`. Written after working through the
concept conversationally, because the lecture didn't spell out the *why* clearly.

## The one-sentence version

A bitfield struct takes **one integer's worth of space** and lets you treat
slices of its bits as **separately-named small numbers** — each holding `0` to
`2^width − 1`. The compiler does the masking/shifting; you just use member names.

## The struct from the lesson

```c
struct packed_struct {
    unsigned int      : 3;   // padding — unnamed, can't be read/written
    unsigned int f1   : 1;   // flag (0 or 1)
    unsigned int f2   : 1;   // flag
    unsigned int f3   : 1;   // flag
    unsigned int type : 8;   // 0–255
    unsigned int index: 18;  // 0–262143
};
```

`3 + 1 + 1 + 1 + 8 + 18 = 32 bits` = exactly one `unsigned int`. Deliberate.

## ASCII map of the 32 bits

```
 bit:  31                  14 13        6 5 4 3 2 1 0
       +---------------------+-----------+-+-+-+-----+
       |       index         |   type    |3|2|1|pad  |
       |      (18 bits)      |  (8 bits) |f|f|f|(3b) |
       +---------------------+-----------+-+-+-+-----+
        \__________________ one unsigned int (32 bits) __/
```

Every named region is **independently** a number, all at once — there's no
"leftover" value. `type` is 0–255, `index` is 0–262143, each `f` is 0 or 1, and
they coexist. You reach into any slot by name and the compiler hands it back as
an `unsigned int`.

> Caveat: the *exact* left-to-right order and which end padding lands on is
> **implementation-defined**. Use the member names; don't rely on physical layout.

## The number sense to keep loaded

`N bits → 2^N values → range 0 to 2^N − 1`

- 1 bit  → 2 values   → 0–1
- 4 bits → 16 values  → 0–15
- 8 bits → 256 values → 0–255   (count is the clean power of 2; range is one less because 0 eats a slot)
- 12-bit ADC → 4096 values → 0–4095
- 18 bits → 262144 values → 0–262143

"256" and "0–255" are the same fact two ways: **count** vs **range**.

## Why this matters — TWO reasons, not just "low memory"

**1. Density.** Six values in 4 bytes instead of six ints (24 bytes). A million
records → 20 MB saved. Matters on an MCU with ~192 KB RAM, or over a network
where every byte is bandwidth.

**2. Matching a fixed external layout (often the bigger reason).** Hardware
registers, packet headers, and file formats define meaning *per bit* — "bit 0 =
enable, bits 1–3 = mode, bits 4–11 = address." That layout isn't yours to
choose. Bitfields let you name those regions instead of memorizing shifts:

```c
gpio->mode = 2;                    // readable
reg = (reg & ~0x6) | (2 << 1);     // the manual equivalent — what's 0x6? 1?
```

## Relevance to the embedded/security arc

This is everywhere downstream. Every `volatile uint32_t` register map in an
STM32 header is exactly this idea: a 32-bit word where each bit/group has a
fixed meaning. Bitfields (or explicit mask/shift) are how you address them.

Tradeoff to remember: bitfield *layout* isn't portable across compilers, so for
real register access many people prefer explicit masks/shifts. For *learning the
concept*, the struct is the clean illustration; for *portable register code*,
masks win.
