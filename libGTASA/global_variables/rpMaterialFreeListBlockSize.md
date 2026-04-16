# Global `_rpMaterialFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf14` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bamateri.cpp:107

**Plate Comment:** _rpMaterialFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 01 00 00`

**Decoded Value:** `0x100`

### C-like Declaration

```c
// Global Variable: _rpMaterialFreeListBlockSize
// Address:  0x95bf14
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bamateri.cpp:107

// Raw bytes (hex): 00 01 00 00
// Decoded value:   0x100

sdword _rpMaterialFreeListBlockSize = 0x100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3be428` | RpMaterialSetFreeListCreateParams | — | WRITE | No |
| `0x3be454` | _rpMaterialOpen | — | READ | No |
