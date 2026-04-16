# Global `_rwFrameFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a648` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baframe.cpp:92

**Plate Comment:** _rwFrameFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `32 00 00 00`

**Decoded Value:** `0x32`

### C-like Declaration

```c
// Global Variable: _rwFrameFreeListBlockSize
// Address:  0x95a648
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baframe.cpp:92

// Raw bytes (hex): 32 00 00 00
// Decoded value:   0x32

sdword _rwFrameFreeListBlockSize = 0x32;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36f4f0` | RwFrameSetFreeListCreateParams | — | WRITE | No |
| `0x36f520` | _rwFrameOpen | — | READ | No |
