# Embedded Security Resources & Curriculum

## What a Genuine Embedded Security Course Would Cover

### 1. Hardware Attack Surface
- Physical access assumptions
- JTAG/SWD debug interface exposure
- UART shell access
- Chip decapping and fault injection concepts
- Power analysis side-channels
- Understanding what an attacker with physical access can actually do before any software mitigation makes sense contextually

### 2. Memory Architecture and Trust Boundaries
- Flash read protection levels on STM32 specifically
- Option bytes
- How RDP (Read Protection) works and how it has been bypassed historically
- MPU (Memory Protection Unit) configuration
- Secure vs non-secure memory regions on Cortex-M33 and above with TrustZone

### 3. Secure Boot From Scratch
- Not using a library — building the chain of trust manually
- Bootloader authentication
- Image signing with asymmetric crypto
- What happens when verification fails
- Requires understanding the boot sequence at the register level to harden it

### 4. Communication Protocol Security
- CAN bus attacks (no authentication by default, trivially spoofable)
- SPI/I2C man-in-the-middle scenarios
- UART shell hardening
- Automotive angle: CAN is everywhere and largely unprotected by design

### 5. Cryptographic Implementation Pitfalls
- Why naive implementations leak timing information
- How to implement constant-time comparisons
- Why you don't roll your own crypto even when you understand it
- Key storage on devices without dedicated secure elements

### 6. Firmware Extraction and Analysis
- Reading firmware off flash via debug interfaces
- UART bootloaders and their historical vulnerabilities
- Binwalk, entropy analysis
- Identifying encryption versus compression
- Where RE becomes relevant in a contained and practical way

### 7. RTOS-Specific Attack Surface
- Task isolation failures
- Shared memory between tasks
- Stack overflow detection
- Heap security in FreeRTOS specifically

### 8. Real CVEs as Case Studies
- STM32 RDP bypass research
- Bluetooth Low Energy vulnerabilities in embedded devices
- Mirai botnet as a case study in embedded security as an afterthought at scale

---

## Actual Resources Worth Your Time

### Books
- **The Hardware Hacking Handbook** — Jasper van Woudenberg & Colin O'Flynn
  - Closest thing to the course above that exists in book form
  - O'Flynn built the ChipWhisperer platform for side-channel attacks
  - Dense and practical rather than theoretical

- **Embedded Systems Security** — David Kleidermacher
  - Older but covers the threat modeling mindset correctly

### Online / Free
- **interrupt.memfault.com**
  - Memfault's engineering blog
  - One of the best embedded resources online, period
  - Not exclusively security but debugging and systems content is exceptional quality

- **wrongbaud.github.io**
  - Practical hardware hacking writeups
  - Firmware extraction, UART discovery on real devices
  - The kind of thing you'd actually do

- **thirtythreeforty.net** (George Hilliard)
  - Embedded Linux and security-adjacent systems content
  - High signal

- **River Loop Security Blog**
  - IoT and embedded security research written by practitioners, not academics

### STM32-Specific Security Documents
- **ST Application Note AN5156** — Introduction to security for STM32 (free from ST)
- **ST Application Note AN4701** — Proprietary code read out protection (free from ST)
- **STM32 RDP Bypass Research** — Search "STM32 readout protection bypass" for actual research papers on the exact hardware you own

### CTF / Hands-On Practice
- **Microcorruption** (microcorruption.com)
  - Browser-based embedded CTF
  - Teaches exploitation of a fictional microcontroller
  - Early levels approachable, later levels genuinely hard
  - Closest thing to RE-meets-embedded in a structured learning environment

- **crackmes.one**
  - RE fundamentals when you get there

### Podcasts
- **Embedded.fm** — Not security focused but high quality systems thinking
- **Paul's Security Weekly** — Covers IoT/embedded security when relevant

---

## The Honest Meta-Point

The best embedded security education right now is still largely self-assembled from primary sources — datasheets, reference manuals, actual CVE writeups, and research papers — rather than a single packaged course. The field is moving faster than the course catalog is.

The person who can read a reference manual and a CVE writeup and connect them is more dangerous than the person who finished a checklist.

The foundation you are building is more valuable than any specific security course because of this.

---

## Suggested Learning Path (Before Touching Any of the Above)

1. Finish **Advanced C Programming Course** (Udemy — Tim Buchalka)
2. Complete **Mastering Microcontroller with Embedded Driver Development / MCU1** (Udemy — FastBit Embedded Brain Academy)
3. Then revisit this document and start working through these resources in order
