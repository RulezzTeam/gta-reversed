# Global `m_bNightVision`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6a4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:646

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bNightVision
// Address:  0xdea6a4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:646


bool m_bNightVision;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad40` | — | — | DATA | No |
| `0x604014` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | READ | No |
| `0x7db100` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |
| `0x69b560` | CPed::PutOnGoggles | CPed | DATA | No |
| `0x69b564` | CPed::PutOnGoggles | CPed | WRITE | No |
| `0x682dd4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68345c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x603d64` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7dadc8` | CPostEffects::NightVisionSetLights | CPostEffects | READ | No |
| `0x7da374` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da6dc` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x508cf4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x7d7208` | CPostEffects::ScriptResetForEffects | CPostEffects | WRITE | No |
| `0x7d7264` | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | WRITE | No |
| `0x7d7234` | CPostEffects::ScriptNightVisionSwitch | CPostEffects | WRITE | No |
| `0x7d7240` | CPostEffects::ScriptNightVisionSwitch | CPostEffects | WRITE | No |
| `0x7d7418` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7724` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7944` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5f5788` | CRenderer::RenderOneNonRoad | CRenderer | READ | No |
