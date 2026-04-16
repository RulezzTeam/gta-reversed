# Global `_rpClumpFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95be78` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baclump.cpp:1692

**Plate Comment:** _rpClumpFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rpClumpFreeListBlockSize
// Address:  0x95be78
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baclump.cpp:1692

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rpClumpFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b9e4c` | RpClumpSetFreeListCreateParams | — | WRITE | No |
| `0x3b9ed0` | _rpClumpOpen | — | READ | No |
