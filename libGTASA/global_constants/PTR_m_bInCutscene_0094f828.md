# Global `PTR_m_bInCutscene_0094f828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f828` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a3 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6a3`

### C-like Declaration

```c
// Global Variable: PTR_m_bInCutscene_0094f828
// Address:  0x94f828
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a3 a6 de 00 00 00 00 00
// Decoded value:   00dea6a3

pointer PTR_m_bInCutscene_0094f828 = 00dea6a3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7db074` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | READ | No |
| `0x7db05c` | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | READ | No |
| `0x7db034` | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | READ | No |
| `0x7db0dc` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |
| `0x7db0b0` | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | READ | No |
| `0x682dc0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683444` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7dadd4` | CPostEffects::NightVisionSetLights | CPostEffects | READ | No |
| `0x7daf78` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7daf50` | CPostEffects::InfraredVisionSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7da7c4` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7958` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6a3` | — | — | — | DATA | No |
