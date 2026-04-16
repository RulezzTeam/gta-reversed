# Global `EmulatorLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990300` |
| **Type** | `EmuLight[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 864 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:15

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: EmulatorLights
// Address:  0x990300
// Type:     EmuLight[8]
// Size:     864 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:15


EmuLight[8] EmulatorLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ece8` | — | — | DATA | No |
| `0x331b1c` | _GLOBAL__sub_I_EmuLighting.cpp | — | WRITE | No |
| `0x34d454` | emu_glLightfv | — | DATA | No |
