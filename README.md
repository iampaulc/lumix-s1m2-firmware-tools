# lumix-s1m2-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix S1M2** (`S1m2_V15.bin`, v1.50 (0x0150)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **S1M2** ("MC8243" (rev 0x0150)) |
| **Firmware File** | `S1m2_V15.bin` (163.91 MB, v1.50 (0x0150)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 62 (13 plain/sparse [flg=2], 49 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/ff/zip/S1m2_V15.zip |

## Usage

```bash
node open-camera-firmware.mjs info S1m2_V15.bin
node open-camera-firmware.mjs unpack S1m2_V15.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `05_program.bin` (2 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
