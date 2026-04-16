# Global `_rpClumpFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95be7c` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baclump.cpp:1693

**Plate Comment:** _rpClumpFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rpClumpFreeListPreallocBlocks
// Address:  0x95be7c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baclump.cpp:1693

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rpClumpFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b9e50` | RpClumpSetFreeListCreateParams | — | WRITE | No |
| `0x3b9ed4` | _rpClumpOpen | — | READ | No |
