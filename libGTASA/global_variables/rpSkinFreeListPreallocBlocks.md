# Global `_rpSkinFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521ec` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpskin.cpp:527

**Plate Comment:** _rpSkinFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rpSkinFreeListPreallocBlocks
// Address:  0x9521ec
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpskin.cpp:527

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rpSkinFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35d3e4` | RpSkinSetFreeListCreateParams | — | WRITE | No |
| `0x35d54c` | SkinOpen | — | READ | No |
