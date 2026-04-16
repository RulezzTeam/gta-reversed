# Global `png_sRGB_base`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814ba4` |
| **Type** | `png_uint_16[512]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** png.c:4419

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `80 00 f6 06 37 0d 24 12 2b 16 a4 19 bd 1c 8a 1f 1c 22 82 24 c1 26 df 28 e1 2a ca 2c 9f 2e 60 30 10 32 b1 33 42 35 c8 36 42 38 b1 39 15 3b 71 3c c4 3d 0e 3f 52 40 8d 41 c2 42 f1 43 1a 45 3d 46 5a 47 72 48 86 49 95 4a 9f 4b a5 4c a7 4d a5 4e 9f 4f 96 50 89 51 79 52 65 53 4f 54 35 55 19 56 f9 56 d7 57 b3 58 8b 59 62 5a 36 5b 07 5c d7 5c a4 5d 6f 5e 38 5f ff 5f c4 60 87 61 48 62 08 63 c6 63 82 64 3c 65 f5 65 ac 66 61 67 15 68 c7 68 78 69 28 6a d6 6a 83 6b 2f 6c d9 6c 82 6d 29 6e d0 6e 75 6f 19 70 bc 70 5d 71 fe 71 9d 72 3c 73 d9 73 75 74 11 75 ab 75 44 76 dd 76 74 77 0a 78 a0 78 34 79 c8 79 5b 7a ed 7a 7e 7b 0e 7c 9e 7c 2d 7d ba 7d 47 7e d4 7e 5f 7f ea 7f 74 80 fd 80 86 81 0e 82 95 82 1c 83 a1 83 27 84 ab 84 2f 85 b2 85 35 86 b6 86 38 87 b8 87 39 88 b8 88 37 89 ...`

### C-like Declaration

```c
// Global Variable: png_sRGB_base
// Address:  0x814ba4
// Type:     png_uint_16[512]
// Size:     1024 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  png.c:4419

// Raw bytes (hex): 80 00 f6 06 37 0d 24 12 2b 16 a4 19 bd 1c 8a 1f 1c 22 82 24 c1 26 df 28 e1 2a ca 2c 9f 2e 60 30 10 32 b1 33 42 35 c8 36 42 38 b1 39 15 3b 71 3c c4 3d 0e 3f 52 40 8d 41 c2 42 f1 43 1a 45 3d 46 5a 47 72 48 86 49 95 4a 9f 4b a5 4c a7 4d a5 4e 9f 4f 96 50 89 51 79 52 65 53 4f 54 35 55 19 56 f9 56 d7 57 b3 58 8b 59 62 5a 36 5b 07 5c d7 5c a4 5d 6f 5e 38 5f ff 5f c4 60 87 61 48 62 08 63 c6 63 82 64 3c 65 f5 65 ac 66 61 67 15 68 c7 68 78 69 28 6a d6 6a 83 6b 2f 6c d9 6c 82 6d 29 6e d0 6e 75 6f 19 70 bc 70 5d 71 fe 71 9d 72 3c 73 d9 73 75 74 11 75 ab 75 44 76 dd 76 74 77 0a 78 a0 78 34 79 c8 79 5b 7a ed 7a 7e 7b 0e 7c 9e 7c 2d 7d ba 7d 47 7e d4 7e 5f 7f ea 7f 74 80 fd 80 86 81 0e 82 95 82 1c 83 a1 83 27 84 ab 84 2f 85 b2 85 35 86 b6 86 38 87 b8 87 39 88 b8 88 37 89 ...

png_uint_16[512] png_sRGB_base = 0x8000f606370d2412;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b310` | — | — | DATA | No |
| `0x398b30` | png_image_read_background | — | DATA | No |
| `0x398bec` | png_image_read_background | — | DATA | No |
| `0x398864` | png_image_read_composite | — | DATA | No |
| `0x397e24` | png_create_colormap_entry | — | DATA | No |
| `0x397e2c` | png_create_colormap_entry | — | DATA | No |
| `0x397e38` | png_create_colormap_entry | — | DATA | No |
| `0x397bac` | png_create_colormap_entry | — | DATA | No |
| `0x397d58` | png_create_colormap_entry | — | DATA | No |
| `0x397d60` | png_create_colormap_entry | — | DATA | No |
| `0x397d6c` | png_create_colormap_entry | — | DATA | No |
| `0x3a7cbc` | png_write_image_8bit | — | DATA | No |
| `0x3a7e0c` | png_write_image_8bit | — | DATA | No |
| `0x3a754c` | png_image_write_main | — | DATA | No |
| `0x3a75f4` | png_image_write_main | — | DATA | No |
| `0x3a7664` | png_image_write_main | — | DATA | No |
| `0x3a75bc` | png_image_write_main | — | DATA | No |
| `0x3a7410` | png_image_write_main | — | DATA | No |
| `0x3a7440` | png_image_write_main | — | DATA | No |
| `0x3a746c` | png_image_write_main | — | DATA | No |
| `0x3a7504` | png_image_write_main | — | DATA | No |
| `0x396170` | png_image_read_colormap | — | DATA | No |
| `0x396fa8` | png_image_read_colormap | — | DATA | No |
| `0x396fb0` | png_image_read_colormap | — | DATA | No |
| `0x396fb4` | png_image_read_colormap | — | DATA | No |
| `0x396b14` | png_image_read_colormap | — | DATA | No |
| `0x396a94` | png_image_read_colormap | — | DATA | No |
| `0x396a10` | png_image_read_colormap | — | DATA | No |
| `0x396c38` | png_image_read_colormap | — | DATA | No |
| `0x39627c` | png_image_read_colormap | — | DATA | No |
| `0x396284` | png_image_read_colormap | — | DATA | No |
| `0x396290` | png_image_read_colormap | — | DATA | No |
| `0x3964a4` | png_image_read_colormap | — | DATA | No |
| `0x396424` | png_image_read_colormap | — | DATA | No |
| `0x3963ac` | png_image_read_colormap | — | DATA | No |
| `0x396634` | png_image_read_colormap | — | DATA | No |
