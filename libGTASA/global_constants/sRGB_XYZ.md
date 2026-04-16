# Global `sRGB_XYZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814954` |
| **Type** | `png_XYZ` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** png.c:1893

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `17 a1 00 00 10 53 00 00 8d 07 00 00 ae 8b 00 00 5d 17 01 00 8f 2e 00 00 80 46 00 00 33 1c 00 00 4d 73 01 00`

### C-like Declaration

```c
// Global Variable: sRGB_XYZ
// Address:  0x814954
// Type:     png_XYZ
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  png.c:1893

// Raw bytes (hex): 17 a1 00 00 10 53 00 00 8d 07 00 00 ae 8b 00 00 5d 17 01 00 8f 2e 00 00 80 46 00 00 33 1c 00 00 4d 73 01 00

png_XYZ sRGB_XYZ = 0x17a1000010530000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d5e0` | png_colorspace_set_sRGB | — | READ | No |
