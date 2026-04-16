# Global `AmbientLightColourForFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282dc` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AmbientLightColourForFrame
// Address:  0xe282dc
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:53


RwRGBAReal AmbientLightColourForFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94edd8` | — | — | DATA | No |
| `0x63a0f8` | BreakObject_c::SetBreakInfo | BreakObject_c | READ | No |
| `0x7f61ac` | WorldReplaceScorchedLightsWithNormal | — | PARAM | No |
| `0x7f6350` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f63f4` | SetFlashyColours | — | READ | No |
| `0x7f64e4` | SetFlashyColours_Mild | — | READ | No |
| `0x7f6640` | ReSetAmbientAndDirectionalColours | — | PARAM | No |
| `0x7f6748` | SetAmbientColours | — | PARAM | No |
| `0x7f5e38` | SetLightsWithTimeOfDayColour | — | WRITE | No |
| `0x7f5ec0` | SetLightsWithTimeOfDayColour | — | WRITE | No |
| `0x7f5ed4` | SetLightsWithTimeOfDayColour | — | PARAM | No |
