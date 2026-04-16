# Global `m_HeatHazeFXRenderSizeY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6d4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:624

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXRenderSizeY
// Address:  0xdea6d4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:624


sdword m_HeatHazeFXRenderSizeY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd10` | — | — | DATA | No |
| `0x682ccc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683354` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97e0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x3396f0` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
| `0x7d6d20` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
