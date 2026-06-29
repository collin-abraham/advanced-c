# CLAUDE.md

## What this repo is

Coursework for Tim Buchalka's "Advanced C Programming" (Udemy), tracked in git as `advanced-c`. Numbered top-level directories (`1_StorageClasses`, `2_AdvancedDataTypes`, `3_TypeQualifiers`, `4_BitManipulation`, `5_AdvancedControlFlow`, `6_InputAndOutput`, more to come) each map to a course module. Each module folder is flat — all of its source files live directly inside it, no nested per-lesson subdirectories. Lesson files are named after their lesson (e.g. `05_VariableLengthArrays.c`, `09_const.c`), and challenge solutions are prefixed `challenge_` (e.g. `challenge_06_FlexibleArrayMembers.c`, `challenge_bitwiseoperators.c`).

`CourseFiles/` holds the instructor's own solution downloads, kept for comparison after attempting a challenge — not a source to copy from before trying.

`notes/` holds reference material, not exercises: `vim_reference.md` (editor workflow and custom commands), `linux_device_detection.md` (how to identify connected hardware), `math_foundations_roadmap.md` and `embedded_security_resources.md` (the long-term study plan, see below), two reference textbook PDFs, and a couple of generated indexes (`all-source.md`, `repo-tree.md`).

`Projects/` is a scoped backlog of larger, multi-concept projects (not single-lesson exercises) spanning the whole arc below — pure C synthesis projects, bare-metal STM32F407 work, RTOS, and security capstones. Each subfolder has a README with goal/learning-goals/ideal-outcome before any code exists. See `Projects/README.md` for the tiering and the depth-over-breadth philosophy behind it. The tiering is calibrated against the actual syllabi of both enrolled courses, not a guess — with one confirmed gap: neither course teaches an RTOS, which Tier 2/3 projects (`13`, `17`) depend on closing with an outside resource.

## The long-term arc

This course is step one of a longer plan: finish Advanced C → embedded systems programming (next up: FastBit Embedded Brain Academy's "Mastering Microcontroller / MCU1" on Udemy) → specialize in the security side of embedded systems. The full reasoning, curated resources, and math prerequisites already live in `notes/embedded_security_resources.md` and `notes/math_foundations_roadmap.md` — read those rather than re-deriving the plan from scratch. A working toolchain for the actual hardware (STM32F407G-DISC1 Discovery board, ST-LINK/V2.1) is already installed (`arm-none-eabi-gcc-cs`, `openocd`, `stlink`) — see `notes/linux_device_detection.md` for how it was identified.

## How to work in this repo

This is deliberate practice, not production code. Default to **not** writing or fixing exercise/challenge C code — explain concepts, review code that's already been written, answer "why does this work" questions, and help with tooling (nvim config, build setup, git, etc.) instead. Only write or fix exercise code when explicitly asked, or when told the user is stuck and wants a hint or an answer.

## Conventions

- New C files follow a fixed header (Author / Date / Description). Use `:Nf <name>` inside Neovim, or `cn <name.c>` / `newcfile <name.c>` from the shell — see `notes/vim_reference.md` for how these work.
- `.gitignore` excludes compiled binaries, build directories, and editor swap/backup files.
