# Global `TrailIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98e7e8` |
| **Type** | `RwImVertexIndex[32]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** fluff.cpp:2383

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 01 00 02 00 02 00 03 00 03 00 04 00 04 00 05 00 05 00 06 00 06 00 07 00 07 00 08 00 08 00 09 00 09 00 0a 00 0a 00 0b 00 0b 00 0c 00 0c 00 0d 00 0d 00 0e 00 0e 00 0f 00 0f 00 10 00`

### C-like Declaration

```c
// Global Variable: TrailIndices
// Address:  0x98e7e8
// Type:     RwImVertexIndex[32]
// Size:     64 bytes
// Section:  .data
// Initialized: Yes
// Comment:  fluff.cpp:2383

// Raw bytes (hex): 00 00 01 00 01 00 02 00 02 00 03 00 03 00 04 00 04 00 05 00 05 00 06 00 06 00 07 00 07 00 08 00 08 00 09 00 09 00 0a 00 0a 00 0b 00 0b 00 0c 00 0c 00 0d 00 0d 00 0e 00 0e 00 0f 00 0f 00 10 00

RwImVertexIndex[32] TrailIndices = 0x0000010001000200;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cde0` | — | — | DATA | No |
| `0x7ca708` | CPlaneTrail::Render | CPlaneTrail | PARAM | No |
