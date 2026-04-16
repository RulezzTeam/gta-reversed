# Global `_rxPipesFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a820` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** p2core.cpp:195

**Plate Comment:** _rxPipesFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 00 00 00`

**Decoded Value:** `0x40`

### C-like Declaration

```c
// Global Variable: _rxPipesFreeListBlockSize
// Address:  0x95a820
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  p2core.cpp:195

// Raw bytes (hex): 40 00 00 00
// Decoded value:   0x40

sdword _rxPipesFreeListBlockSize = 0x40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x377444` | RxPipelineSetFreeListCreateParams | — | WRITE | No |
| `0x3774ac` | _rxPipelineOpen | — | READ | No |
