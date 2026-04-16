# Global `m_bInCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6a3` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:644

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bInCutscene
// Address:  0xdea6a3
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:644


bool m_bInCutscene;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f828` | — | — | DATA | No |
| `0x7db078` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | READ | No |
| `0x7db060` | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | READ | No |
| `0x7db038` | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | READ | No |
| `0x7db0e0` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |
| `0x7db0b4` | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | READ | No |
| `0x682dc4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68344c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7dadd8` | CPostEffects::NightVisionSetLights | CPostEffects | READ | No |
| `0x7daf7c` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7daf54` | CPostEffects::InfraredVisionSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7da7d0` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7da7dc` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7d7968` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d797c` | CPostEffects::Render | CPostEffects | READ | No |
