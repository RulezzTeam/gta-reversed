# Global `m_HeatHazeFXRenderSizeX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6d0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:623

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXRenderSizeX
// Address:  0xdea6d0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:623


sdword m_HeatHazeFXRenderSizeX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f060` | — | — | DATA | No |
| `0x682cbc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683344` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97dc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x3396c4` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
| `0x7d6d1c` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
