# Global `_rwTextureFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6e8` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batextur.cpp:3429

**Plate Comment:** _rwTextureFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rwTextureFreeListBlockSize
// Address:  0x95a6e8
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batextur.cpp:3429

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rwTextureFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3746a8` | RwTextureSetFreeListCreateParams | — | WRITE | No |
| `0x3746f0` | _rwTextureOpen | — | READ | No |
