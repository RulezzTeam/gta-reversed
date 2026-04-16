# Global `_rpTieFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bfb0` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baworobj.cpp:165

**Plate Comment:** _rpTieFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 01 00 00`

**Decoded Value:** `0x100`

### C-like Declaration

```c
// Global Variable: _rpTieFreeListBlockSize
// Address:  0x95bfb0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baworobj.cpp:165

// Raw bytes (hex): 00 01 00 00
// Decoded value:   0x100

sdword _rpTieFreeListBlockSize = 0x100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c7270` | WorldObjectOpen | — | READ | No |
| `0x3c6e9c` | RpTieSetFreeListCreateParams | — | WRITE | No |
