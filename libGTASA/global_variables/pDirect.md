# Global `pDirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282b8` |
| **Type** | `RpLight *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** lights.cpp:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pDirect
// Address:  0xe282b8
// Type:     RpLight *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:47


RpLight * pDirect;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca28` | — | — | DATA | No |
| `0x65be48` | LightsCreate | — | WRITE | No |
| `0x65be50` | LightsCreate | — | READ | No |
| `0x65be6c` | LightsCreate | — | READ | No |
| `0x65be80` | LightsCreate | — | READ | No |
| `0x65bec4` | LightsCreate | — | READ | No |
| `0x7f68a4` | SetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f6918` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f699c` | SetLightsForInfraredVisionDefaultObjects | — | READ | No |
| `0x7f6954` | RestoreLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f69ec` | SetLightsForNightVision | — | READ | No |
| `0x7f6098` | LightsDestroy | — | READ | No |
| `0x7f60a8` | LightsDestroy | — | READ | No |
| `0x7f60b4` | LightsDestroy | — | READ | No |
| `0x7f60bc` | LightsDestroy | — | WRITE | No |
| `0x7f6180` | WorldReplaceNormalLightsWithScorched | — | READ | No |
| `0x7f627c` | AddAnExtraDirectionalLight | — | READ | No |
| `0x7f6288` | AddAnExtraDirectionalLight | — | READ | No |
| `0x7f62b4` | AddAnExtraDirectionalLight | — | READ | No |
| `0x7f61c0` | WorldReplaceScorchedLightsWithNormal | — | READ | No |
| `0x7f63b4` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f64a4` | SetFlashyColours | — | READ | No |
| `0x7f65a4` | SetFlashyColours_Mild | — | READ | No |
| `0x7f661c` | SetBrightMarkerColours | — | READ | No |
| `0x7f666c` | DeActivateDirectional | — | READ | No |
| `0x7f6684` | ActivateDirectional | — | READ | No |
| `0x7f6654` | ReSetAmbientAndDirectionalColours | — | READ | No |
| `0x7f677c` | SetDirectionalColours | — | READ | No |
| `0x7f6860` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x7f5e08` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5edc` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f600c` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x48d23c` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
