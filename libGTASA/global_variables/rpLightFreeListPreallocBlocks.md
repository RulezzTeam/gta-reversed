# Global `_rpLightFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf04` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** balight.cpp:1298

**Plate Comment:** _rpLightFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rpLightFreeListPreallocBlocks
// Address:  0x95bf04
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  balight.cpp:1298

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rpLightFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3be350` | RpLightSetFreeListCreateParams | — | WRITE | No |
| `0x3be37c` | _rpLightOpen | — | READ | No |
