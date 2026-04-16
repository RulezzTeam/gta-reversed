# Global `_rwMatrixFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac58` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bamatrix.cpp:888

**Plate Comment:** _rwMatrixFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 01 00 00`

**Decoded Value:** `0x100`

### C-like Declaration

```c
// Global Variable: _rwMatrixFreeListBlockSize
// Address:  0x95ac58
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bamatrix.cpp:888

// Raw bytes (hex): 00 01 00 00
// Decoded value:   0x100

sdword _rwMatrixFreeListBlockSize = 0x100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37df90` | RwMatrixSetFreeListCreateParams | — | WRITE | No |
| `0x37dfb0` | _rwMatrixOpen | — | READ | No |
