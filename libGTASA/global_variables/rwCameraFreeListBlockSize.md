# Global `_rwCameraFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952500` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bacamera.cpp:876

**Plate Comment:** _rwCameraFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `04 00 00 00`

**Decoded Value:** `0x4`

### C-like Declaration

```c
// Global Variable: _rwCameraFreeListBlockSize
// Address:  0x952500
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bacamera.cpp:876

// Raw bytes (hex): 04 00 00 00
// Decoded value:   0x4

sdword _rwCameraFreeListBlockSize = 0x4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36ceac` | RwCameraSetFreeListCreateParams | — | WRITE | No |
| `0x36cedc` | _rwCameraOpen | — | READ | No |
