# Global `_rpSkinFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521e8` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpskin.cpp:526

**Plate Comment:** _rpSkinFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `14 00 00 00`

**Decoded Value:** `0x14`

### C-like Declaration

```c
// Global Variable: _rpSkinFreeListBlockSize
// Address:  0x9521e8
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpskin.cpp:526

// Raw bytes (hex): 14 00 00 00
// Decoded value:   0x14

sdword _rpSkinFreeListBlockSize = 0x14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35d3e0` | RpSkinSetFreeListCreateParams | — | WRITE | No |
| `0x35d548` | SkinOpen | — | READ | No |
