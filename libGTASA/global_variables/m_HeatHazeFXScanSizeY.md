# Global `m_HeatHazeFXScanSizeY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6cc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:622

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXScanSizeY
// Address:  0xdea6cc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:622


sdword m_HeatHazeFXScanSizeY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950048` | — | — | DATA | No |
| `0x682cac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683334` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97d8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x3396d4` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
| `0x7d6d18` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
| `0x7d6dac` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
