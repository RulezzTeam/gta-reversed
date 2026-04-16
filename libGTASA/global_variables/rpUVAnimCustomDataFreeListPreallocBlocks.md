# Global `_rpUVAnimCustomDataFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952304` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:98

**Plate Comment:** _rpUVAnimCustomDataFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rpUVAnimCustomDataFreeListPreallocBlocks
// Address:  0x952304
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpuvanim.cpp:98

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rpUVAnimCustomDataFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35f150` | RpUVAnimSetFreeListCreateParams | — | WRITE | No |
| `0x35e9d4` | UVAnimOpen | — | READ | No |
