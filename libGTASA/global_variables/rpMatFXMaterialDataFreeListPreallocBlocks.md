# Global `_rpMatFXMaterialDataFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521e0` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpmatfx.cpp:305

**Plate Comment:** _rpMatFXMaterialDataFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rpMatFXMaterialDataFreeListPreallocBlocks
// Address:  0x9521e0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpmatfx.cpp:305

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rpMatFXMaterialDataFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x359d74` | MatFXOpen | — | READ | No |
| `0x359794` | RpMatFXMaterialDataSetFreeListCreateParams | — | WRITE | No |
