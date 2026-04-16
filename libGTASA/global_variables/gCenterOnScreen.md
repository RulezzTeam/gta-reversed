# Global `gCenterOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9b50` |
| **Type** | `COccVector` |
| **Section** | `.bss` |
| **Base Type** | `CVector` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** occlusion.cpp:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCenterOnScreen
// Address:  0xde9b50
// Type:     COccVector
// Base type: CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.cpp:43


CVector gCenterOnScreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7d0` | — | — | DATA | No |
| `0x7d389c` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d38e0` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d48dc` | COccluder::ProcessLineSegment | COccluder | READ | No |
