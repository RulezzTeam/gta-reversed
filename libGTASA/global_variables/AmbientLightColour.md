# Global `AmbientLightColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28328` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:57

**Plate Comment:** AmbientLightColour

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AmbientLightColour
// Address:  0xe28328
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:57


RwRGBAReal AmbientLightColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f68d4` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f636c` | SetAmbientAndDirectionalColours | — | WRITE | No |
| `0x7f6358` | SetAmbientAndDirectionalColours | — | PARAM | No |
| `0x7f6410` | SetFlashyColours | — | WRITE | No |
| `0x7f6400` | SetFlashyColours | — | PARAM | No |
| `0x7f646c` | SetFlashyColours | — | WRITE | No |
| `0x7f6460` | SetFlashyColours | — | PARAM | No |
| `0x7f6504` | SetFlashyColours_Mild | — | WRITE | No |
| `0x7f6500` | SetFlashyColours_Mild | — | PARAM | No |
| `0x7f656c` | SetFlashyColours_Mild | — | WRITE | No |
| `0x7f6560` | SetFlashyColours_Mild | — | PARAM | No |
| `0x7f65f4` | SetBrightMarkerColours | — | WRITE | No |
| `0x7f65d8` | SetBrightMarkerColours | — | PARAM | No |
| `0x7f6714` | SetAmbientColoursToIndicateRoadGroup | — | WRITE | No |
| `0x7f6704` | SetAmbientColoursToIndicateRoadGroup | — | PARAM | No |
| `0x7f6808` | SetLightColoursForPedsCarsAndObjects | — | WRITE | No |
| `0x7f6828` | SetLightColoursForPedsCarsAndObjects | — | WRITE | No |
| `0x7f6844` | SetLightColoursForPedsCarsAndObjects | — | PARAM | No |
