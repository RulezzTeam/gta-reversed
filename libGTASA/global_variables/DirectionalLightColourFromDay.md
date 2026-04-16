# Global `DirectionalLightColourFromDay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2830c` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DirectionalLightColourFromDay
// Address:  0xe2830c
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:56


RwRGBAReal DirectionalLightColourFromDay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d298` | — | — | DATA | No |
| `0x353cac` | EmuShader::Select | EmuShader | PARAM | No |
| `0x7f5f90` | SetLightsWithTimeOfDayColour | — | WRITE | No |
