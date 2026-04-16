# Global `_rtAnimAnimationFreeListPreallocBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac78` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rtanim.cpp:99

**Plate Comment:** _rtAnimAnimationFreeListPreallocBlocks

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: _rtAnimAnimationFreeListPreallocBlocks
// Address:  0x95ac78
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rtanim.cpp:99

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword _rtAnimAnimationFreeListPreallocBlocks = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x387d44` | RtAnimAnimationFreeListCreateParams | — | WRITE | No |
| `0x387d9c` | AnimOpen | — | READ | No |
