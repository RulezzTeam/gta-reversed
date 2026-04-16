# Global `m_bInfraredVision`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6b4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:655

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bInfraredVision
// Address:  0xdea6b4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:655


bool m_bInfraredVision;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fff0` | — | — | DATA | No |
| `0x60405c` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | READ | No |
| `0x7db050` | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | READ | No |
| `0x7db028` | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | READ | No |
| `0x7db104` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |
| `0x69b560` | CPed::PutOnGoggles | CPed | DATA | No |
| `0x69b564` | CPed::PutOnGoggles | CPed | WRITE | No |
| `0x682e4c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6834d4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x603da4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7daf6c` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7daf44` | CPostEffects::InfraredVisionSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7da39c` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da6e0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d720c` | CPostEffects::ScriptResetForEffects | CPostEffects | WRITE | No |
| `0x7d7258` | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | WRITE | No |
| `0x7d7264` | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | WRITE | No |
| `0x7d7240` | CPostEffects::ScriptNightVisionSwitch | CPostEffects | WRITE | No |
| `0x7d7440` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7728` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7980` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d79a4` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5f579c` | CRenderer::RenderOneNonRoad | CRenderer | READ | No |
