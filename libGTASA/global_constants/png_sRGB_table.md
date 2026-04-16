# Global `png_sRGB_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8149a4` |
| **Type** | `png_uint_16[256]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** png.c:4379

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 14 00 28 00 3c 00 50 00 63 00 77 00 8b 00 9f 00 b3 00 c7 00 db 00 f1 00 08 01 20 01 39 01 54 01 6f 01 8c 01 ab 01 ca 01 eb 01 0e 02 32 02 57 02 7d 02 a5 02 ce 02 f9 02 25 03 53 03 82 03 b3 03 e5 03 18 04 4d 04 84 04 bc 04 f6 04 32 05 6f 05 ad 05 ed 05 2f 06 73 06 b8 06 fe 06 47 07 91 07 dd 07 2a 08 7a 08 ca 08 1d 09 72 09 c8 09 20 0a 79 0a d5 0a 32 0b 91 0b f2 0b 55 0c ba 0c 20 0d 88 0d f2 0d 5e 0e cc 0e 3c 0f ae 0f 21 10 97 10 0e 11 88 11 03 12 80 12 00 13 81 13 04 14 89 14 10 15 9a 15 25 16 b2 16 41 17 d3 17 66 18 fb 18 93 19 2c 1a c8 1a 66 1b 06 1c a7 1c 4c 1d f2 1d 9a 1e 44 1f f1 1f a0 20 50 21 04 22 b9 22 70 23 2a 24 e5 24 a3 25 64 26 26 27 eb 27 b1 28 7b 29 46 2a 14 2b e3 2b b6 2c 8a 2d 61 2e 3a 2f 15 30 f2 30 d2 31 b4 32 99 33 80 34 69 35 55 36 ...`

### C-like Declaration

```c
// Global Variable: png_sRGB_table
// Address:  0x8149a4
// Type:     png_uint_16[256]
// Size:     512 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  png.c:4379

// Raw bytes (hex): 00 00 14 00 28 00 3c 00 50 00 63 00 77 00 8b 00 9f 00 b3 00 c7 00 db 00 f1 00 08 01 20 01 39 01 54 01 6f 01 8c 01 ab 01 ca 01 eb 01 0e 02 32 02 57 02 7d 02 a5 02 ce 02 f9 02 25 03 53 03 82 03 b3 03 e5 03 18 04 4d 04 84 04 bc 04 f6 04 32 05 6f 05 ad 05 ed 05 2f 06 73 06 b8 06 fe 06 47 07 91 07 dd 07 2a 08 7a 08 ca 08 1d 09 72 09 c8 09 20 0a 79 0a d5 0a 32 0b 91 0b f2 0b 55 0c ba 0c 20 0d 88 0d f2 0d 5e 0e cc 0e 3c 0f ae 0f 21 10 97 10 0e 11 88 11 03 12 80 12 00 13 81 13 04 14 89 14 10 15 9a 15 25 16 b2 16 41 17 d3 17 66 18 fb 18 93 19 2c 1a c8 1a 66 1b 06 1c a7 1c 4c 1d f2 1d 9a 1e 44 1f f1 1f a0 20 50 21 04 22 b9 22 70 23 2a 24 e5 24 a3 25 64 26 26 27 eb 27 b1 28 7b 29 46 2a 14 2b e3 2b b6 2c 8a 2d 61 2e 3a 2f 15 30 f2 30 d2 31 b4 32 99 33 80 34 69 35 55 36 ...

png_uint_16[256] png_sRGB_table = 0x0000140028003c00;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951548` | — | — | DATA | No |
| `0x398ac0` | png_image_read_background | — | DATA | No |
| `0x398b18` | png_image_read_background | — | DATA | No |
| `0x398bd0` | png_image_read_background | — | DATA | No |
| `0x398bd4` | png_image_read_background | — | DATA | No |
| `0x398278` | decode_gamma | — | DATA | No |
| `0x398854` | png_image_read_composite | — | DATA | No |
| `0x397ad8` | png_create_colormap_entry | — | DATA | No |
| `0x397adc` | png_create_colormap_entry | — | DATA | No |
| `0x397ae0` | png_create_colormap_entry | — | DATA | No |
| `0x396f64` | png_image_read_colormap | — | READ | No |
| `0x396ef0` | png_image_read_colormap | — | DATA | No |
| `0x396ef4` | png_image_read_colormap | — | DATA | No |
| `0x396ef8` | png_image_read_colormap | — | READ | No |
| `0x396bcc` | png_image_read_colormap | — | DATA | No |
