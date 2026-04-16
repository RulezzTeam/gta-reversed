# Global `_rwImageFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a650` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baimage.cpp:130

**Plate Comment:** _rwImageFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rwImageFreeListBlockSize
// Address:  0x95a650
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baimage.cpp:130

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rwImageFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3704cc` | _rwImageOpen | — | READ | No |
| `0x370514` | _rwImageOpen | — | READ | No |
| `0x370490` | RwImageSetFreeListCreateParams | — | WRITE | No |
