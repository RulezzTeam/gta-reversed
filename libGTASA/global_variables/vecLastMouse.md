# Global `vecLastMouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc299c` |
| **Type** | `CVector2D` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pad.h:351

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecLastMouse
// Address:  0xcc299c
// Type:     CVector2D
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:351


CVector2D vecLastMouse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f30` | — | — | DATA | No |
| `0x5db5d4` | CPad::UpdatePads | CPad | WRITE | No |
| `0x5db5f8` | CPad::UpdatePads | CPad | READ | No |
| `0x334fc0` | _GLOBAL__sub_I_Pad.cpp | — | WRITE | No |
