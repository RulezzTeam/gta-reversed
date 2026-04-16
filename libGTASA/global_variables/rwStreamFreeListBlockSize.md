# Global `_rwStreamFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac64` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bastream.cpp:98

**Plate Comment:** _rwStreamFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `10 00 00 00`

**Decoded Value:** `0x10`

### C-like Declaration

```c
// Global Variable: _rwStreamFreeListBlockSize
// Address:  0x95ac64
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bastream.cpp:98

// Raw bytes (hex): 10 00 00 00
// Decoded value:   0x10

sdword _rwStreamFreeListBlockSize = 0x10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3806c0` | RwStreamSetFreeListCreateParams | — | WRITE | No |
| `0x3806e0` | _rwStreamModuleOpen | — | READ | No |
