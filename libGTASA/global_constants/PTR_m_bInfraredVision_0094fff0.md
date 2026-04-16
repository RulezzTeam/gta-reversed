# Global `PTR_m_bInfraredVision_0094fff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fff0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6b4`

### C-like Declaration

```c
// Global Variable: PTR_m_bInfraredVision_0094fff0
// Address:  0x94fff0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 a6 de 00 00 00 00 00
// Decoded value:   00dea6b4

pointer PTR_m_bInfraredVision_0094fff0 = 00dea6b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x604058` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | READ | No |
| `0x7db04c` | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | READ | No |
| `0x7db024` | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | READ | No |
| `0x7db0fc` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |
| `0x69b50c` | CPed::PutOnGoggles | CPed | READ | No |
| `0x682e48` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6834cc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x603da0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7daf68` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7daf40` | CPostEffects::InfraredVisionSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7da398` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d71f0` | CPostEffects::ScriptResetForEffects | CPostEffects | READ | No |
| `0x7d724c` | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | READ | No |
| `0x7d723c` | CPostEffects::ScriptNightVisionSwitch | CPostEffects | READ | No |
| `0x7d743c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5f5798` | CRenderer::RenderOneNonRoad | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6b4` | — | — | — | DATA | No |
