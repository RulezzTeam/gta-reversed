# Global `DirectionalLightColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28338` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:58

**Plate Comment:** DirectionalLightColour

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DirectionalLightColour
// Address:  0xe28338
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:58


RwRGBAReal DirectionalLightColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f68d8` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f6398` | SetAmbientAndDirectionalColours | — | WRITE | No |
| `0x7f63b0` | SetAmbientAndDirectionalColours | — | PARAM | No |
| `0x7f6440` | SetFlashyColours | — | WRITE | No |
| `0x7f64a0` | SetFlashyColours | — | PARAM | No |
| `0x7f6488` | SetFlashyColours | — | WRITE | No |
| `0x7f6534` | SetFlashyColours_Mild | — | WRITE | No |
| `0x7f65a0` | SetFlashyColours_Mild | — | PARAM | No |
| `0x7f6588` | SetFlashyColours_Mild | — | WRITE | No |
| `0x7f6600` | SetBrightMarkerColours | — | WRITE | No |
| `0x7f6618` | SetBrightMarkerColours | — | PARAM | No |
| `0x7f67d4` | SetLightColoursForPedsCarsAndObjects | — | WRITE | No |
| `0x7f685c` | SetLightColoursForPedsCarsAndObjects | — | PARAM | No |
