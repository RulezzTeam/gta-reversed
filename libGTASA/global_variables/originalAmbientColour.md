# Global `originalAmbientColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28348` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:590

**Plate Comment:** originalAmbientColour

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: originalAmbientColour
// Address:  0xe28348
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:590


RwRGBAReal originalAmbientColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f68ec` | StoreAndSetLightsForInfraredVisionHeatObjects | — | WRITE | No |
| `0x7f6938` | RestoreLightsForInfraredVisionHeatObjects | — | PARAM | No |
