# Global `_rwTexDictionaryFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6f0` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batextur.cpp:3459

**Plate Comment:** _rwTexDictionaryFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `05 00 00 00`

**Decoded Value:** `0x5`

### C-like Declaration

```c
// Global Variable: _rwTexDictionaryFreeListBlockSize
// Address:  0x95a6f0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batextur.cpp:3459

// Raw bytes (hex): 05 00 00 00
// Decoded value:   0x5

sdword _rwTexDictionaryFreeListBlockSize = 0x5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3746bc` | RwTexDictionarySetFreeListCreateParams | — | WRITE | No |
| `0x37474c` | _rwTextureOpen | — | READ | No |
