# Global `_rpUVAnimCustomDataFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952300` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:97

**Plate Comment:** _rpUVAnimCustomDataFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rpUVAnimCustomDataFreeListBlockSize
// Address:  0x952300
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpuvanim.cpp:97

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rpUVAnimCustomDataFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35f14c` | RpUVAnimSetFreeListCreateParams | — | WRITE | No |
| `0x35e9d0` | UVAnimOpen | — | READ | No |
