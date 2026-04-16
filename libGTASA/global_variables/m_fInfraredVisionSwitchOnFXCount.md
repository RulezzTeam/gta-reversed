# Global `m_fInfraredVisionSwitchOnFXCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6b0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:653

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fInfraredVisionSwitchOnFXCount
// Address:  0xdea6b0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:653


float m_fInfraredVisionSwitchOnFXCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d068` | — | — | DATA | No |
| `0x682e3c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6834c4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da8c0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da8e0` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7da8f0` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7dad94` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7dad84` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x339638` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
