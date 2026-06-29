# 00 — Generic Data Structure Library

**Tier 0 — pure C, no hardware required.**

## Goal

Build a small reusable library: dynamic array, singly linked list, and hash table, using `void*` for genericity, without leaning on a single "container of everything" struct.

**The Advanced C course has its own Abstract Data Types section (linked lists, stacks, queues, binary trees) — do that lab first, as assigned, for a fixed/concrete type.** This project starts where that lab stops: take the same structures and generalize them with `void*` and function-pointer comparators/destructors so one implementation works for any element type. Don't just resubmit the lesson.

## Plain English

The same data structures you'd rebuild in any language for the rest of your career, but in C, with no garbage collector and no generics holding your hand. You own every `malloc` and every `free`.

## Learning Goals

- `void*` generics combined with function pointers (comparators, destructors) to make one structure work for many element types
- Manual memory ownership rules — deciding, in writing, who frees what
- `const`-correct API design (this course's Type Qualifiers module, used deliberately rather than as a syntax demo)
- Designated initializers and storage-class choices applied with intent

## Suggested Approach

Write each structure as its own header/.c pair with a narrow, deliberate API — resist the urge to unify them under one generic container type. Build a tiny test harness as you go (even just asserts in `main`); this becomes the seed of project `11`'s host-testable harness later.

## Ideal Outcome

A small library you could plausibly drop into a later embedded project — e.g. managing a list of active timers or pending commands — without modification.

## Notes From This Journey

This is the least exciting project on the list and the easiest to rush or skip. Don't. Every memory bug you'll fight on bare metal later — use-after-free, double free, a dangling pointer from a freed list node — is far cheaper to learn here, with a debugger and an OS catching segfaults for you, than on a board where a stray write can silently corrupt a peripheral register and SWD just stops responding with no useful error at all.
