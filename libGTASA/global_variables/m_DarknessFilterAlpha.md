# Global `m_DarknessFilterAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6dc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:627

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_DarknessFilterAlpha
// Address:  0xdea6dc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:627


sdword m_DarknessFilterAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9518b8` | — | — | DATA | No |
| `0x682cec` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683374` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da728` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x339700` | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | No |
| `0x7d72c0` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | WRITE | No |
| `0x7d7740` | CPostEffects::Render | CPostEffects | READ | No |
