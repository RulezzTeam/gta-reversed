# Global `RopeIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986370` |
| **Type** | `RwImVertexIndex[64]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** Ropes.cpp:1032

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 01 00 02 00 02 00 03 00 03 00 04 00 04 00 05 00 05 00 06 00 06 00 07 00 07 00 08 00 08 00 09 00 09 00 0a 00 0a 00 0b 00 0b 00 0c 00 0c 00 0d 00 0d 00 0e 00 0e 00 0f 00 0f 00 10 00 10 00 11 00 11 00 12 00 12 00 13 00 13 00 14 00 14 00 15 00 15 00 16 00 16 00 17 00 17 00 18 00 18 00 19 00 19 00 1a 00 1a 00 1b 00 1b 00 1c 00 1c 00 1d 00 1d 00 1e 00 1e 00 1f 00 1f 00 20 00`

### C-like Declaration

```c
// Global Variable: RopeIndices
// Address:  0x986370
// Type:     RwImVertexIndex[64]
// Size:     128 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Ropes.cpp:1032

// Raw bytes (hex): 00 00 01 00 01 00 02 00 02 00 03 00 03 00 04 00 04 00 05 00 05 00 06 00 06 00 07 00 07 00 08 00 08 00 09 00 09 00 0a 00 0a 00 0b 00 0b 00 0c 00 0c 00 0d 00 0d 00 0e 00 0e 00 0f 00 0f 00 10 00 10 00 11 00 11 00 12 00 12 00 13 00 13 00 14 00 14 00 15 00 15 00 16 00 16 00 17 00 17 00 18 00 18 00 19 00 19 00 1a 00 1a 00 1b 00 1b 00 1c 00 1c 00 1d 00 1d 00 1e 00 1e 00 1f 00 1f 00 20 00

RwImVertexIndex[64] RopeIndices = 0x0000010001000200;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e180` | — | — | DATA | No |
| `0x5f94c8` | CRope::Render | CRope | PARAM | No |
| `0x5f953c` | CRope::Render | CRope | PARAM | No |
