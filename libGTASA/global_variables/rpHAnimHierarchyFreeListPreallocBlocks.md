# Global `_rpHAnimHierarchyFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521d8` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rphanim.cpp:318

**Plate Comment:** _rpHAnimHierarchyFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rpHAnimHierarchyFreeListPreallocBlocks
// Address:  0x9521d8
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rphanim.cpp:318

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rpHAnimHierarchyFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x354b24` | RpHAnimHierarchySetFreeListCreateParams | — | WRITE | No |
| `0x354be8` | HAnimOpen | — | READ | No |
