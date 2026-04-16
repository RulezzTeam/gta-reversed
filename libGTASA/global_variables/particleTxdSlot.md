# Global `particleTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfd8` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** 2dEffect.cpp:372

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: particleTxdSlot
// Address:  0x98dfd8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  2dEffect.cpp:372

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword particleTxdSlot = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c0e50` | RpGeometry2dEffectStreamRead | — | READ | No |
| `0x7c0e68` | RpGeometry2dEffectStreamRead | — | WRITE | No |
| `0x7c0f44` | RpGeometry2dEffectStreamRead | — | READ | No |
