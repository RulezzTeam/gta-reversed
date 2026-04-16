# Global `_rwTextureFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6ec` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batextur.cpp:3430

**Plate Comment:** _rwTextureFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rwTextureFreeListPreallocBlocks
// Address:  0x95a6ec
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batextur.cpp:3430

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rwTextureFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3746ac` | RwTextureSetFreeListCreateParams | — | WRITE | No |
| `0x3746f4` | _rwTextureOpen | — | READ | No |
