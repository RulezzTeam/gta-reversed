# Global `_rpMatFXMaterialDataFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521dc` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpmatfx.cpp:304

**Plate Comment:** _rpMatFXMaterialDataFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rpMatFXMaterialDataFreeListBlockSize
// Address:  0x9521dc
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpmatfx.cpp:304

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rpMatFXMaterialDataFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x359d70` | MatFXOpen | — | READ | No |
| `0x359790` | RpMatFXMaterialDataSetFreeListCreateParams | — | WRITE | No |
