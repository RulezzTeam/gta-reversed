# Global `originalDirectionalColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28358` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:591

**Plate Comment:** originalDirectionalColour

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: originalDirectionalColour
// Address:  0xe28358
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:591


RwRGBAReal originalDirectionalColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f68f0` | StoreAndSetLightsForInfraredVisionHeatObjects | — | WRITE | No |
| `0x7f6950` | RestoreLightsForInfraredVisionHeatObjects | — | PARAM | No |
