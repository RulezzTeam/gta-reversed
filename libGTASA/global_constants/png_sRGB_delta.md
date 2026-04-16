# Global `png_sRGB_delta`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814fa4` |
| **Type** | `png_byte[512]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** png.c:4487

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cf c9 9e 81 71 64 5a 52 4d 48 44 40 3d 3b 38 36 34 32 31 2f 2e 2d 2b 2a 29 28 27 27 26 25 24 24 23 22 22 21 21 20 20 1f 1f 1e 1e 1e 1d 1d 1c 1c 1c 1b 1b 1b 1b 1a 1a 1a 19 19 19 19 18 18 18 18 17 17 17 17 17 16 16 16 16 16 16 15 15 15 15 15 15 14 14 14 14 14 14 14 14 13 13 13 13 13 13 13 13 12 12 12 12 12 12 12 12 12 12 11 11 11 11 11 11 11 11 11 11 11 10 10 10 10 10 10 10 10 10 10 10 10 10 10 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b ...`

### C-like Declaration

```c
// Global Variable: png_sRGB_delta
// Address:  0x814fa4
// Type:     png_byte[512]
// Size:     512 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  png.c:4487

// Raw bytes (hex): cf c9 9e 81 71 64 5a 52 4d 48 44 40 3d 3b 38 36 34 32 31 2f 2e 2d 2b 2a 29 28 27 27 26 25 24 24 23 22 22 21 21 20 20 1f 1f 1e 1e 1e 1d 1d 1c 1c 1c 1b 1b 1b 1b 1a 1a 1a 19 19 19 19 18 18 18 18 17 17 17 17 17 16 16 16 16 16 16 15 15 15 15 15 15 14 14 14 14 14 14 14 14 13 13 13 13 13 13 13 13 12 12 12 12 12 12 12 12 12 12 11 11 11 11 11 11 11 11 11 11 11 10 10 10 10 10 10 10 10 10 10 10 10 10 10 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0e 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0d 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0c 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b 0b ...

png_byte[512] png_sRGB_delta = 0xcfc99e8171645a52;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1c8` | — | — | DATA | No |
| `0x398b2c` | png_image_read_background | — | DATA | No |
| `0x398be8` | png_image_read_background | — | DATA | No |
| `0x398860` | png_image_read_composite | — | DATA | No |
| `0x397e28` | png_create_colormap_entry | — | DATA | No |
| `0x397e30` | png_create_colormap_entry | — | DATA | No |
| `0x397e34` | png_create_colormap_entry | — | DATA | No |
| `0x397ba8` | png_create_colormap_entry | — | DATA | No |
| `0x397d5c` | png_create_colormap_entry | — | DATA | No |
| `0x397d64` | png_create_colormap_entry | — | DATA | No |
| `0x397d68` | png_create_colormap_entry | — | DATA | No |
| `0x3a7cc0` | png_write_image_8bit | — | DATA | No |
| `0x3a7e08` | png_write_image_8bit | — | DATA | No |
| `0x3a7548` | png_image_write_main | — | DATA | No |
| `0x3a75f0` | png_image_write_main | — | DATA | No |
| `0x3a7660` | png_image_write_main | — | DATA | No |
| `0x3a75b8` | png_image_write_main | — | DATA | No |
| `0x3a740c` | png_image_write_main | — | DATA | No |
| `0x3a7438` | png_image_write_main | — | DATA | No |
| `0x3a7470` | png_image_write_main | — | DATA | No |
| `0x3a74fc` | png_image_write_main | — | DATA | No |
| `0x39616c` | png_image_read_colormap | — | DATA | No |
| `0x396f80` | png_image_read_colormap | — | DATA | No |
| `0x396f98` | png_image_read_colormap | — | DATA | No |
| `0x396fa0` | png_image_read_colormap | — | DATA | No |
| `0x396b08` | png_image_read_colormap | — | DATA | No |
| `0x396a88` | png_image_read_colormap | — | DATA | No |
| `0x396a04` | png_image_read_colormap | — | DATA | No |
| `0x396c34` | png_image_read_colormap | — | DATA | No |
| `0x396280` | png_image_read_colormap | — | DATA | No |
| `0x396288` | png_image_read_colormap | — | DATA | No |
| `0x39628c` | png_image_read_colormap | — | DATA | No |
| `0x396498` | png_image_read_colormap | — | DATA | No |
| `0x396418` | png_image_read_colormap | — | DATA | No |
| `0x3963a0` | png_image_read_colormap | — | DATA | No |
| `0x396630` | png_image_read_colormap | — | DATA | No |
