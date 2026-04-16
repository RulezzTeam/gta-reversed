# Global `_rpLightFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf00` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** balight.cpp:1297

**Plate Comment:** _rpLightFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 00 00 00`

**Decoded Value:** `0x20`

### C-like Declaration

```c
// Global Variable: _rpLightFreeListBlockSize
// Address:  0x95bf00
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  balight.cpp:1297

// Raw bytes (hex): 20 00 00 00
// Decoded value:   0x20

sdword _rpLightFreeListBlockSize = 0x20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3be34c` | RpLightSetFreeListCreateParams | — | WRITE | No |
| `0x3be378` | _rpLightOpen | — | READ | No |
