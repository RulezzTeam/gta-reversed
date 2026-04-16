# Global `LIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb42` |
| **Type** | `RwImVertexIndex[21]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 42 bytes |

## Comments

**EOL Comment:** Lines.cpp:54

**Plate Comment:** LIndices

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 02 00 03 00 04 00 05 00 06 00 07 00 08 00 09 00 0a 00 0b 00 0c 00 0d 00 0e 00 0f 00 10 00 11 00 12 00 13 00 14 00`

### C-like Declaration

```c
// Global Variable: LIndices
// Address:  0x98eb42
// Type:     RwImVertexIndex[21]
// Size:     42 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Lines.cpp:54

// Raw bytes (hex): 00 00 01 00 02 00 03 00 04 00 05 00 06 00 07 00 08 00 09 00 0a 00 0b 00 0c 00 0d 00 0e 00 0f 00 10 00 11 00 12 00 13 00 14 00

RwImVertexIndex[21] LIndices = 0x0000010002000300;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d2c20` | CLines::RenderLineWithClipping | CLines | PARAM | No |
