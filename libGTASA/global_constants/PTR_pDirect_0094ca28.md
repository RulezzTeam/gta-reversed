# Global `PTR_pDirect_0094ca28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 82 e2 00 00 00 00 00`

**Decoded Value:** `00e282b8`

### C-like Declaration

```c
// Global Variable: PTR_pDirect_0094ca28
// Address:  0x94ca28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 82 e2 00 00 00 00 00
// Decoded value:   00e282b8

pointer PTR_pDirect_0094ca28 = 00e282b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65be38` | LightsCreate | — | READ | No |
| `0x7f6898` | SetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f690c` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f6994` | SetLightsForInfraredVisionDefaultObjects | — | READ | No |
| `0x7f6948` | RestoreLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f69e4` | SetLightsForNightVision | — | READ | No |
| `0x7f6094` | LightsDestroy | — | READ | No |
| `0x7f617c` | WorldReplaceNormalLightsWithScorched | — | READ | No |
| `0x7f61b8` | WorldReplaceScorchedLightsWithNormal | — | READ | No |
| `0x7f63a8` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6498` | SetFlashyColours | — | READ | No |
| `0x7f6598` | SetFlashyColours_Mild | — | READ | No |
| `0x7f6610` | SetBrightMarkerColours | — | READ | No |
| `0x7f6668` | DeActivateDirectional | — | READ | No |
| `0x7f667c` | ActivateDirectional | — | READ | No |
| `0x7f664c` | ReSetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6770` | SetDirectionalColours | — | READ | No |
| `0x7f6854` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x7f5dfc` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x48d238` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe282b8` | — | — | — | DATA | No |
