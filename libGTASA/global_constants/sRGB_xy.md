# Global `sRGB_xy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814978` |
| **Type** | `png_xy` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** png.c:1668

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 fa 00 00 e8 80 00 00 30 75 00 00 60 ea 00 00 98 3a 00 00 70 17 00 00 26 7a 00 00 84 80 00 00`

### C-like Declaration

```c
// Global Variable: sRGB_xy
// Address:  0x814978
// Type:     png_xy
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  png.c:1668

// Raw bytes (hex): 00 fa 00 00 e8 80 00 00 30 75 00 00 60 ea 00 00 98 3a 00 00 70 17 00 00 26 7a 00 00 84 80 00 00

png_xy sRGB_xy = 0x00fa0000e8800000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d51c` | png_colorspace_set_sRGB | — | PARAM | No |
| `0x38d5d4` | png_colorspace_set_sRGB | — | READ | No |
| `0x38d130` | png_colorspace_set_endpoints | — | PARAM | No |
| `0x38c840` | png_colorspace_set_chromaticities | — | PARAM | No |
