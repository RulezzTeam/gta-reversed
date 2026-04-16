# Global `_rxHeapInitialSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a818` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** p2core.cpp:142

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 10 00 00`

**Decoded Value:** `0x1000`

### C-like Declaration

```c
// Global Variable: _rxHeapInitialSize
// Address:  0x95a818
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  p2core.cpp:142

// Raw bytes (hex): 00 10 00 00
// Decoded value:   0x1000

sdword _rxHeapInitialSize = 0x1000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b940` | — | — | DATA | No |
| `0x37748c` | _rxPipelineOpen | — | READ | No |
