# 07 — I2C Slave Device Emulation

**Tier 1 — after the MCU course's I2C driver-development section (it explicitly covers slave-mode programming).**

## Goal

Configure the F407 as an I2C *slave* and emulate a simple real device personality — e.g. a tiny EEPROM (respond to address+read/write like one) or a fake sensor (respond to a register-read with believable data).

## Plain English

Almost every I2C tutorial on the internet only ever does master mode, because that's the "useful" direction 95% of the time. Slave mode is the less-traveled, more revealing half — and it's the half that matters if you ever need to think about how a device *responds* to a bus, including a hostile one.

## Learning Goals

- I2C slave-mode hardware/software flow: address matching, ACK/NACK at the protocol level, clock stretching from the responding side instead of the requesting side
- The actual mechanics of "being addressed" on a shared bus, which clarifies master-mode behavior in a way doing only master mode never quite does
- Thinking about a peripheral from the perspective of something that has to defend its own protocol state, not just consume someone else's

## Suggested Approach

Use the F407 itself as both master and slave if you don't have a second I2C device handy — two GPIO header pins wired to each other, one role on each side conceptually (or, if you have a second cheap board, genuinely two devices). Keep the emulated device's behavior simple and well-documented before trying to make it realistic.

## Ideal Outcome

A real I2C master (the course's own driver, or any other I2C master) can talk to your F407 and get believable, correct responses for a device it's never actually connected to.

## Notes From This Journey

This one quietly sets up later security thinking better than it looks like it would: understanding how a device decides what to respond to and how is most of what you need to reason about spoofing or impersonating a device on a shared bus later (the CAN-bus material in your `embedded_security_resources.md` rhymes with this directly, just on a different bus).
