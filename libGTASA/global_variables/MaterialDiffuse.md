# Global `MaterialDiffuse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990740` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MaterialDiffuse
// Address:  0x990740
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuLighting.cpp:22


RQVector MaterialDiffuse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa50` | — | — | DATA | No |
| `0x331ca4` | _GLOBAL__sub_I_EmuLighting.cpp | — | WRITE | No |
| `0x34d730` | emu_glMaterialfv | — | READ | No |
| `0x34d764` | emu_glMaterialfv | — | WRITE | No |
| `0x34d6cc` | emu_glMaterialfv | — | READ | No |
| `0x34d6fc` | emu_glMaterialfv | — | WRITE | No |
| `0x34ce28` | GetMaterialParameter | — | DATA | No |
