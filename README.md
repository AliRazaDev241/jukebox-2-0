# Jukebox 2.0

This is my **Jukebox 2.0** project, an improvement over my first version. This time I replaced the **color sensors** with an **RFID scanner** (RDM6300), and the RFID tags are hidden inside the disks.

That made the jukebox way more immersive because the player can’t “see” how it knows what to play. Just put a disk in place and the RFID tag tells the system which song to load.

## What it does

- Reads an RFID tag ID from the scanner
- Maps the tag ID to a song (example: `pigstep`, `creator`, `lava_chicken`, etc.)
- Opens the matching `.wav` file from the SD card
- (Display/volume control parts exist in the project code; the core focus here is the RFID-to-disk-to-song flow.)

## Tech / building blocks

- **ESP32 / Arduino** sketch (`main/main.ino`)
- **RFID** via `rdm6300` (`disk_reader.cpp` / `disk_reader.h`)
- **SD card** reading (`sd_reader.cpp` / `sd_reader.h`)
- **Songs folder** contains the `.wav` files

## Why it mattered (late upload story)

I uploaded this one a bit late, but it was still a fun step up from the first build. It taught me how to make a hardware project feel “real” by improving the input method and making the interaction more natural.

If you’re curious, check the code in `main/` where the disk tag IDs are mapped to song filenames.