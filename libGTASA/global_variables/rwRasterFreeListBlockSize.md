# Global `_rwRasterFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6a0` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baraster.cpp:1345

**Plate Comment:** _rwRasterFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rwRasterFreeListBlockSize
// Address:  0x95a6a0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baraster.cpp:1345

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rwRasterFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3730b8` | _rwRasterOpen | — | READ | No |
| `0x372fdc` | RwRasterSetFreeListCreateParams | — | WRITE | No |
