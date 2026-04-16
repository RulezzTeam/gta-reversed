# Global `JPNUnicodePunct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb30` |
| **Type** | `unsigned short[9]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments

**EOL Comment:** font.cpp:130

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 30 41 01 01 30 02 30 fb 30 0d 30 3a 00 3f 00 29 00`

### C-like Declaration

```c
// Global Variable: JPNUnicodePunct
// Address:  0x98eb30
// Type:     unsigned short[9]
// Size:     18 bytes
// Section:  .data
// Initialized: Yes
// Comment:  font.cpp:130

// Raw bytes (hex): 02 30 41 01 01 30 02 30 fb 30 0d 30 3a 00 3f 00 29 00

unsigned short[9] JPNUnicodePunct = 0x0230410101300230;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f90` | — | — | DATA | No |
| `0x7cbb08` | ReadMetFile | — | READ | No |
