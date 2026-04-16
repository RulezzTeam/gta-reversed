# Global `pAmbient`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282b0` |
| **Type** | `RpLight *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** lights.cpp:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pAmbient
// Address:  0xe282b0
// Type:     RpLight *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:46


RpLight * pAmbient;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950148` | — | — | DATA | No |
| `0x65be08` | LightsCreate | — | WRITE | No |
| `0x65be10` | LightsCreate | — | READ | No |
| `0x65beb8` | LightsCreate | — | READ | No |
| `0x7f6884` | SetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f68f8` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f6988` | SetLightsForInfraredVisionDefaultObjects | — | READ | No |
| `0x7f693c` | RestoreLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f69d8` | SetLightsForNightVision | — | READ | No |
| `0x7f6074` | LightsDestroy | — | READ | No |
| `0x7f6084` | LightsDestroy | — | READ | No |
| `0x7f608c` | LightsDestroy | — | WRITE | No |
| `0x7f6170` | WorldReplaceNormalLightsWithScorched | — | READ | No |
| `0x7f61a8` | WorldReplaceScorchedLightsWithNormal | — | READ | No |
| `0x7f638c` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6434` | SetFlashyColours | — | READ | No |
| `0x7f647c` | SetFlashyColours | — | READ | No |
| `0x7f6528` | SetFlashyColours_Mild | — | READ | No |
| `0x7f657c` | SetFlashyColours_Mild | — | READ | No |
| `0x7f65d0` | SetBrightMarkerColours | — | READ | No |
| `0x7f663c` | ReSetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6710` | SetAmbientColoursToIndicateRoadGroup | — | READ | No |
| `0x7f6760` | SetAmbientColours | — | READ | No |
| `0x7f672c` | SetFullAmbient | — | READ | No |
| `0x7f6744` | SetAmbientColours | — | READ | No |
| `0x7f6848` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x7f5e14` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5ed0` | SetLightsWithTimeOfDayColour | — | READ | No |
