# Global `_rwMatrixFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac5c` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bamatrix.cpp:889

**Plate Comment:** _rwMatrixFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rwMatrixFreeListPreallocBlocks
// Address:  0x95ac5c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bamatrix.cpp:889

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rwMatrixFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37df94` | RwMatrixSetFreeListCreateParams | — | WRITE | No |
| `0x37dfb4` | _rwMatrixOpen | — | READ | No |
