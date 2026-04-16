# Global `MAX_DISTANCE_PED_SHADOWS_SQR`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf76e4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Shadows.cpp:1171

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MAX_DISTANCE_PED_SHADOWS_SQR
// Address:  0xdf76e4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:1171


float MAX_DISTANCE_PED_SHADOWS_SQR;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c08` | — | — | DATA | No |
| `0x7e1b54` | CShadows::UpdateStaticShadows | CShadows | WRITE | No |
| `0x33984c` | _GLOBAL__sub_I_Shadows.cpp | — | WRITE | No |
| `0x7de644` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x69c590` | CPed::PreRenderAfterTest | CPed | READ | No |
