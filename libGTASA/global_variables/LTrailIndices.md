# Global `LTrailIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfe8` |
| **Type** | `RwImVertexIndex[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.cpp:800

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00`

### C-like Declaration

```c
// Global Variable: LTrailIndices
// Address:  0x98dfe8
// Type:     RwImVertexIndex[2]
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  clouds.cpp:800

// Raw bytes (hex): 00 00 01 00

RwImVertexIndex[2] LTrailIndices = 0x00000100;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c36bc` | CClouds::Render | CClouds | PARAM | No |
