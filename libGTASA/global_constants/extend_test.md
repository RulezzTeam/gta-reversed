# Global `extend_test`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85a830` |
| **Type** | `int[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** JDHUFF.C:449

**Plate Comment:** extend_test

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 01 00 00 00 02 00 00 00 04 00 00 00 08 00 00 00 10 00 00 00 20 00 00 00 40 00 00 00 80 00 00 00 00 01 00 00 00 02 00 00 00 04 00 00 00 08 00 00 00 10 00 00 00 20 00 00 00 40 00 00`

### C-like Declaration

```c
// Global Variable: extend_test
// Address:  0x85a830
// Type:     int[16]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  JDHUFF.C:449

// Raw bytes (hex): 00 00 00 00 01 00 00 00 02 00 00 00 04 00 00 00 08 00 00 00 10 00 00 00 20 00 00 00 40 00 00 00 80 00 00 00 00 01 00 00 00 02 00 00 00 04 00 00 00 08 00 00 00 10 00 00 00 20 00 00 00 40 00 00

int[16] extend_test = 0x0000000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x66d5d8` | decode_mcu | — | DATA | No |
| `0x66d6e4` | decode_mcu | — | DATA | No |
