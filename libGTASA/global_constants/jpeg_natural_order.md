# Global `jpeg_natural_order`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85ad40` |
| **Type** | `int[80]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 320 bytes |

## Comments

**EOL Comment:** JUTILS.C:53

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 01 00 00 00 08 00 00 00 10 00 00 00 09 00 00 00 02 00 00 00 03 00 00 00 0a 00 00 00 11 00 00 00 18 00 00 00 20 00 00 00 19 00 00 00 12 00 00 00 0b 00 00 00 04 00 00 00 05 00 00 00 0c 00 00 00 13 00 00 00 1a 00 00 00 21 00 00 00 28 00 00 00 30 00 00 00 29 00 00 00 22 00 00 00 1b 00 00 00 14 00 00 00 0d 00 00 00 06 00 00 00 07 00 00 00 0e 00 00 00 15 00 00 00 1c 00 00 00 23 00 00 00 2a 00 00 00 31 00 00 00 38 00 00 00 39 00 00 00 32 00 00 00 2b 00 00 00 24 00 00 00 1d 00 00 00 16 00 00 00 0f 00 00 00 17 00 00 00 1e 00 00 00 25 00 00 00 2c 00 00 00 33 00 00 00 3a 00 00 00 3b 00 00 00 34 00 00 00 2d 00 00 00 26 00 00 00 1f 00 00 00 27 00 00 00 2e 00 00 00 35 00 00 00 3c 00 00 00 3d 00 00 00 36 00 00 00 2f 00 00 00 37 00 00 00 3e 00 00 00 3f 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: jpeg_natural_order
// Address:  0x85ad40
// Type:     int[80]
// Size:     320 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  JUTILS.C:53

// Raw bytes (hex): 00 00 00 00 01 00 00 00 08 00 00 00 10 00 00 00 09 00 00 00 02 00 00 00 03 00 00 00 0a 00 00 00 11 00 00 00 18 00 00 00 20 00 00 00 19 00 00 00 12 00 00 00 0b 00 00 00 04 00 00 00 05 00 00 00 0c 00 00 00 13 00 00 00 1a 00 00 00 21 00 00 00 28 00 00 00 30 00 00 00 29 00 00 00 22 00 00 00 1b 00 00 00 14 00 00 00 0d 00 00 00 06 00 00 00 07 00 00 00 0e 00 00 00 15 00 00 00 1c 00 00 00 23 00 00 00 2a 00 00 00 31 00 00 00 38 00 00 00 39 00 00 00 32 00 00 00 2b 00 00 00 24 00 00 00 1d 00 00 00 16 00 00 00 0f 00 00 00 17 00 00 00 1e 00 00 00 25 00 00 00 2c 00 00 00 33 00 00 00 3a 00 00 00 3b 00 00 00 34 00 00 00 2d 00 00 00 26 00 00 00 1f 00 00 00 27 00 00 00 2e 00 00 00 35 00 00 00 3c 00 00 00 3d 00 00 00 36 00 00 00 2f 00 00 00 37 00 00 00 3e 00 00 00 3f 00 00 00 ...

int[80] jpeg_natural_order = 0x0000000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca80` | — | — | DATA | No |
| `0x667e3c` | emit_dqt | — | READ | No |
| `0x66ef38` | read_markers | — | READ | No |
| `0x66d724` | decode_mcu | — | DATA | No |
