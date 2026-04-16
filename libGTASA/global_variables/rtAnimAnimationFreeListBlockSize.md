# Global `_rtAnimAnimationFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac74` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rtanim.cpp:98

**Plate Comment:** _rtAnimAnimationFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: _rtAnimAnimationFreeListBlockSize
// Address:  0x95ac74
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rtanim.cpp:98

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword _rtAnimAnimationFreeListBlockSize = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x387d40` | RtAnimAnimationFreeListCreateParams | — | WRITE | No |
| `0x387d98` | AnimOpen | — | READ | No |
