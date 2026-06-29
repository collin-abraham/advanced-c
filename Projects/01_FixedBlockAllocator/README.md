# 01 — Fixed-Block Allocator

**Tier 0 — pure C, no hardware required.**

## Goal

Implement a `malloc`/`free`-like API (`my_alloc`, `my_free`) backed by a single static byte array — no calls to the real heap, anywhere.

## Plain English

This is the "no OS, no heap" mental model that embedded firmware actually lives in. You're building the floor before you stand on it.

## Learning Goals

- Pointer arithmetic and alignment requirements, felt directly rather than read about
- Fragmentation tradeoffs: bump allocator vs. fixed-block vs. free-list
- Where `sizeof` and alignment actually bite in practice, not just in theory

## Suggested Approach

Start brutally simple: a bump allocator with no `free` at all. Add a free-list once you genuinely feel the limitation of never reclaiming memory. Resist pulling in real `malloc` anywhere, even just for bookkeeping structures — that defeats the point.

## Ideal Outcome

An allocator you understand completely, including every way it can fail — and those failure modes written down, not just "it works on the happy path."

## Notes From This Journey

This will feel like reinventing the wheel, because it is — that's the point. The wheel from `<stdlib.h>` disappears entirely the day you touch bare metal. You want the muscle memory of what's underneath `malloc` built before that day, not figured out frantically on it.
