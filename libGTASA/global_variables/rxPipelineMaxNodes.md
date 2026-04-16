# Global `_rxPipelineMaxNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a81c` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** p2core.cpp:144

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 00 00 00`

**Decoded Value:** `0x40`

### C-like Declaration

```c
// Global Variable: _rxPipelineMaxNodes
// Address:  0x95a81c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  p2core.cpp:144

// Raw bytes (hex): 40 00 00 00
// Decoded value:   0x40

sdword _rxPipelineMaxNodes = 0x40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951258` | — | — | DATA | No |
| `0x377500` | _rxPipelineOpen | — | READ | No |
