# Global `AmbientLightColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990720` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AmbientLightColor
// Address:  0x990720
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:17


RQVector AmbientLightColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b490` | — | — | DATA | No |
| `0x331c8c` | _GLOBAL__sub_I_EmuLighting.cpp | — | WRITE | No |
| `0x34ceec` | GetAmbientLightColor | — | DATA | No |
| `0x34cf18` | emu_glLightModelf | — | READ | No |
| `0x34cf68` | emu_glLightModelf | — | WRITE | No |
| `0x34cf9c` | emu_glLightModelfv | — | READ | No |
| `0x34cfd8` | emu_glLightModelfv | — | WRITE | No |
| `0x34d01c` | emu_glLightModeliv | — | READ | No |
| `0x34d080` | emu_glLightModeliv | — | WRITE | No |
