# Global `MaterialAmbient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990730` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MaterialAmbient
// Address:  0x990730
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:21


RQVector MaterialAmbient;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ddf0` | — | — | DATA | No |
| `0x331c98` | _GLOBAL__sub_I_EmuLighting.cpp | — | WRITE | No |
| `0x34d730` | emu_glMaterialfv | — | READ | No |
| `0x34d764` | emu_glMaterialfv | — | WRITE | No |
| `0x34d674` | emu_glMaterialfv | — | READ | No |
| `0x34d6a4` | emu_glMaterialfv | — | WRITE | No |
| `0x34ce34` | GetMaterialParameter | — | DATA | No |
