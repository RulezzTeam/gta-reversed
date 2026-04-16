# Global `static_dtree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x819ecc` |
| **Type** | `ct_data[30]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** trees.h:64

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 05 00 10 00 05 00 08 00 05 00 18 00 05 00 04 00 05 00 14 00 05 00 0c 00 05 00 1c 00 05 00 02 00 05 00 12 00 05 00 0a 00 05 00 1a 00 05 00 06 00 05 00 16 00 05 00 0e 00 05 00 1e 00 05 00 01 00 05 00 11 00 05 00 09 00 05 00 19 00 05 00 05 00 05 00 15 00 05 00 0d 00 05 00 1d 00 05 00 03 00 05 00 13 00 05 00 0b 00 05 00 1b 00 05 00 07 00 05 00 17 00 05 00`

### C-like Declaration

```c
// Global Variable: static_dtree
// Address:  0x819ecc
// Type:     ct_data[30]
// Size:     120 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  trees.h:64

// Raw bytes (hex): 00 00 05 00 10 00 05 00 08 00 05 00 18 00 05 00 04 00 05 00 14 00 05 00 0c 00 05 00 1c 00 05 00 02 00 05 00 12 00 05 00 0a 00 05 00 1a 00 05 00 06 00 05 00 16 00 05 00 0e 00 05 00 1e 00 05 00 01 00 05 00 11 00 05 00 09 00 05 00 19 00 05 00 05 00 05 00 15 00 05 00 0d 00 05 00 1d 00 05 00 03 00 05 00 13 00 05 00 0b 00 05 00 1b 00 05 00 07 00 05 00 17 00 05 00

ct_data[30] static_dtree = 0x0000050010000500;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95bde0` | — | — | DATA | No |
| `0x3b5544` | _tr_flush_block | — | PARAM | No |
