# Global `PTR_pAmbient_00950148`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950148` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 82 e2 00 00 00 00 00`

**Decoded Value:** `00e282b0`

### C-like Declaration

```c
// Global Variable: PTR_pAmbient_00950148
// Address:  0x950148
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 82 e2 00 00 00 00 00
// Decoded value:   00e282b0

pointer PTR_pAmbient_00950148 = 00e282b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65bdf8` | LightsCreate | — | READ | No |
| `0x7f687c` | SetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f68d0` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f697c` | SetLightsForInfraredVisionDefaultObjects | — | READ | No |
| `0x7f6930` | RestoreLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f69cc` | SetLightsForNightVision | — | READ | No |
| `0x7f6070` | LightsDestroy | — | READ | No |
| `0x7f6160` | WorldReplaceNormalLightsWithScorched | — | READ | No |
| `0x7f61a0` | WorldReplaceScorchedLightsWithNormal | — | READ | No |
| `0x7f637c` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6424` | SetFlashyColours | — | READ | No |
| `0x7f6458` | SetFlashyColours | — | READ | No |
| `0x7f6518` | SetFlashyColours_Mild | — | READ | No |
| `0x7f654c` | SetFlashyColours_Mild | — | READ | No |
| `0x7f65c0` | SetBrightMarkerColours | — | READ | No |
| `0x7f6634` | ReSetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6700` | SetAmbientColoursToIndicateRoadGroup | — | READ | No |
| `0x7f6754` | SetAmbientColours | — | READ | No |
| `0x7f6724` | SetFullAmbient | — | READ | No |
| `0x7f673c` | SetAmbientColours | — | READ | No |
| `0x7f683c` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x7f5e10` | SetLightsWithTimeOfDayColour | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe282b0` | — | — | — | DATA | No |
