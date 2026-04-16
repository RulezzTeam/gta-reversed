# Global `m_fNightVisionSwitchOnFXCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6ac` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:652

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fNightVisionSwitchOnFXCount
// Address:  0xdea6ac
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:652


float m_fNightVisionSwitchOnFXCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c508` | — | — | DATA | No |
| `0x682e2c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6834b4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da7ec` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da80c` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7da81c` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7dad4c` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7dad3c` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x339634` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
| `0x7d8ee8` | CPostEffects::NightVision | CPostEffects | READ | No |
| `0x7d8f18` | CPostEffects::NightVision | CPostEffects | WRITE | No |
| `0x7d8f3c` | CPostEffects::NightVision | CPostEffects | READ | No |
| `0x7d79a0` | CPostEffects::Render | CPostEffects | WRITE | No |
