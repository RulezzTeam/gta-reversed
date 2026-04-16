# Global `MAX_DISTANCE_PED_SHADOWS`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf76e0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Shadows.cpp:1170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MAX_DISTANCE_PED_SHADOWS
// Address:  0xdf76e0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:1170


float MAX_DISTANCE_PED_SHADOWS;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e860` | — | — | DATA | No |
| `0x7e1b38` | CShadows::UpdateStaticShadows | CShadows | WRITE | No |
| `0x33983c` | _GLOBAL__sub_I_Shadows.cpp | — | WRITE | No |
| `0x7e11f8` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7e1254` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7de6a0` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7de8f8` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
