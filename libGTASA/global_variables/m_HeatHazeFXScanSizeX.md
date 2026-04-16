# Global `m_HeatHazeFXScanSizeX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6c8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:621

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_HeatHazeFXScanSizeX
// Address:  0xdea6c8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:621


sdword m_HeatHazeFXScanSizeX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2a0` | — | — | DATA | No |
| `0x682c9c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683324` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97d4` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x3396ac` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
| `0x7d6d0c` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
| `0x7d6d7c` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
