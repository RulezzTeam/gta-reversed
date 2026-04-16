# Global `vecMouseDelta`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2994` |
| **Type** | `CVector2D` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pad.h:350

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecMouseDelta
// Address:  0xcc2994
// Type:     CVector2D
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:350


CVector2D vecMouseDelta;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e6a8` | — | — | DATA | No |
| `0x5db514` | CPad::UpdatePads | CPad | WRITE | No |
| `0x5db620` | CPad::UpdatePads | CPad | WRITE | No |
| `0x5dad88` | CPad::UpdateMouse | CPad | READ | No |
| `0x334fbc` | _GLOBAL__sub_I_Pad.cpp | — | WRITE | No |
