# Global `_rpLightTieFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bfb8` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baworobj.cpp:195

**Plate Comment:** _rpLightTieFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 00 00 00`

**Decoded Value:** `0x20`

### C-like Declaration

```c
// Global Variable: _rpLightTieFreeListBlockSize
// Address:  0x95bfb8
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baworobj.cpp:195

// Raw bytes (hex): 20 00 00 00
// Decoded value:   0x20

sdword _rpLightTieFreeListBlockSize = 0x20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c72c4` | WorldObjectOpen | — | READ | No |
| `0x3c6eb0` | RpLightTieSetFreeListCreateParams | — | WRITE | No |
