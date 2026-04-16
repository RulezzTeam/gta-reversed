# Global `PTR_m_bNightVision_0094ad40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6a4`

### C-like Declaration

```c
// Global Variable: PTR_m_bNightVision_0094ad40
// Address:  0x94ad40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 a6 de 00 00 00 00 00
// Decoded value:   00dea6a4

pointer PTR_m_bNightVision_0094ad40 = 00dea6a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x604010` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | READ | No |
| `0x7db0f8` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |
| `0x69b558` | CPed::PutOnGoggles | CPed | READ | No |
| `0x682dd0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683454` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x603d60` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7dadc4` | CPostEffects::NightVisionSetLights | CPostEffects | READ | No |
| `0x7da370` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x508cf0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x7d71ec` | CPostEffects::ScriptResetForEffects | CPostEffects | READ | No |
| `0x7d7260` | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | READ | No |
| `0x7d7228` | CPostEffects::ScriptNightVisionSwitch | CPostEffects | READ | No |
| `0x7d7414` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5f5784` | CRenderer::RenderOneNonRoad | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6a4` | — | — | — | DATA | No |
