# Global `DirectionalLightColourForFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282fc` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DirectionalLightColourForFrame
// Address:  0xe282fc
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:55


RwRGBAReal DirectionalLightColourForFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c30` | — | — | DATA | No |
| `0x7f6374` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f641c` | SetFlashyColours | — | READ | No |
| `0x7f6474` | SetFlashyColours | — | READ | No |
| `0x7f6510` | SetFlashyColours_Mild | — | READ | No |
| `0x7f6574` | SetFlashyColours_Mild | — | READ | No |
| `0x7f6658` | ReSetAmbientAndDirectionalColours | — | PARAM | No |
| `0x7f67bc` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x7f5f88` | SetLightsWithTimeOfDayColour | — | WRITE | No |
| `0x7f5f68` | SetLightsWithTimeOfDayColour | — | PARAM | No |
