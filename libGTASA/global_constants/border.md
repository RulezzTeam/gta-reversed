# Global `border`

| Property | Value |
| -------- | ----- |
| **Address** | `0x819274` |
| **Type** | `uInt[19]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 76 bytes |

## Comments

**EOL Comment:** infblock.c:19

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `10 00 00 00 11 00 00 00 12 00 00 00 00 00 00 00 08 00 00 00 07 00 00 00 09 00 00 00 06 00 00 00 0a 00 00 00 05 00 00 00 0b 00 00 00 04 00 00 00 0c 00 00 00 03 00 00 00 0d 00 00 00 02 00 00 00 0e 00 00 00 01 00 00 00 0f 00 00 00`

### C-like Declaration

```c
// Global Variable: border
// Address:  0x819274
// Type:     uInt[19]
// Size:     76 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  infblock.c:19

// Raw bytes (hex): 10 00 00 00 11 00 00 00 12 00 00 00 00 00 00 00 08 00 00 00 07 00 00 00 09 00 00 00 06 00 00 00 0a 00 00 00 05 00 00 00 0b 00 00 00 04 00 00 00 0c 00 00 00 03 00 00 00 0d 00 00 00 02 00 00 00 0e 00 00 00 01 00 00 00 0f 00 00 00

uInt[19] border = 0x1000000011000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b1eb0` | inflate_blocks | — | DATA | No |
| `0x3b1e74` | inflate_blocks | — | READ | No |
