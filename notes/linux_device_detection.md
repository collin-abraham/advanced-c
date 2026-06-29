# Finding Out What's Plugged Into Your Linux Machine

Walkthrough from identifying a connected STM32F407G-DISC1 board with no prior info — just by reading what Linux already knows about it. Four signals, each looking at a different layer.

## 1. `lsusb` — what's physically plugged into a USB port

```
lsusb
```
Example output:
```
Bus 001 Device 006: ID 0483:374b STMicroelectronics ST-LINK/V2.1
```

Every USB device announces a vendor ID and product ID (`0483:374b`) baked into its firmware. The kernel reads that on connection and `lsusb` just prints what it found. `0483` is STMicroelectronics's vendor ID — recognizable as an ST part before seeing any label. This only tells you *something is connected and who made it*, not what kind of board.

## 2. `/dev/ttyACM*` — did it get a kernel driver and a device file?

```
ls -la /dev/ttyACM* /dev/ttyUSB*
```

Linux represents most hardware as files under `/dev`. `ttyACM*` is the naming pattern for USB devices that show up as a virtual serial port (the CDC-ACM USB class — "pretend to be an old-school serial cable"). ST-LINK boards expose a serial port this way for UART communication with the chip. Seeing `ttyACM0` confirms the device offers a serial console, not just debug access.

## 3. `lsblk` and `mount` — is it also offering a storage volume?

```
lsblk
mount | grep -iE "stm|stlink|media|mmc"
```

`lsblk` lists block devices (anything the kernel treats as a disk). Some debug probes (mbed-based boards especially) expose a tiny FAT-formatted drive for drag-and-drop firmware flashing. A drive showing up here, separate from your real disk (e.g. `nvme0n1`), and mounted at `/run/media/<user>/<LABEL>`, is that drive — the volume label is often baked into the board's firmware and can directly identify the exact board model (e.g. `DIS_F407VG` → STM32F407VG Discovery board).

`/run/media/<username>/<label>` is where most Linux desktops (via `udisks2`) auto-mount removable drives — same mechanism as a USB stick appearing in a file manager.

## 4. Read the files on that drive

```
cat /run/media/<user>/<LABEL>/DETAILS.TXT
```

Once it's a mounted filesystem, it's just files. mbed-firmware debug probes write a `DETAILS.TXT` containing their own firmware version string — confirms exact ST-LINK firmware version/build date.

## The General Pattern

Useful any time unknown hardware gets plugged in:

| Command | Tells you |
|---------|-----------|
| `lsusb` | What raw USB devices exist, vendor/product IDs |
| `dmesg \| tail` | Kernel's live log of what just happened on connect (fastest path, but may need root) |
| `ls /dev/tty*` or `ls /dev/sd*` | Did it get a device file — serial port or disk |
| `lsblk` / `mount` | Did it get mounted as a filesystem, and where |
