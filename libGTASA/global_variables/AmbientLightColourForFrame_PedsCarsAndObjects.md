# Global `AmbientLightColourForFrame_PedsCarsAndObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282ec` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:54

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AmbientLightColourForFrame_PedsCarsAndObjects
// Address:  0xe282ec
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:54


RwRGBAReal AmbientLightColourForFrame_PedsCarsAndObjects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bcf8` | — | — | DATA | No |
| `0x7f67a4` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x7f5e78` | SetLightsWithTimeOfDayColour | — | WRITE | No |
| `0x7f5ec8` | SetLightsWithTimeOfDayColour | — | WRITE | No |
