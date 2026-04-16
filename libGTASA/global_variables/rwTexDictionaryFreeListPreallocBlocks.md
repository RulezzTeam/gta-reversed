# Global `_rwTexDictionaryFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6f4` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batextur.cpp:3460

**Plate Comment:** _rwTexDictionaryFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rwTexDictionaryFreeListPreallocBlocks
// Address:  0x95a6f4
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batextur.cpp:3460

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rwTexDictionaryFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3746c0` | RwTexDictionarySetFreeListCreateParams | — | WRITE | No |
| `0x374754` | _rwTextureOpen | — | READ | No |
