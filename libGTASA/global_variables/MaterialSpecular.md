# Global `MaterialSpecular`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990750` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MaterialSpecular
// Address:  0x990750
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:23


RQVector MaterialSpecular;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cba0` | — | — | DATA | No |
| `0x331cb0` | _GLOBAL__sub_I_EmuLighting.cpp | — | WRITE | No |
| `0x34d730` | emu_glMaterialfv | — | READ | No |
| `0x34d764` | emu_glMaterialfv | — | WRITE | No |
| `0x34ce40` | GetMaterialParameter | — | DATA | No |
