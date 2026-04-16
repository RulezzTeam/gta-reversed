# Global `ModelViewStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99077c` |
| **Type** | `EmulatedMatrixStack` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 548 bytes |

## Comments

**EOL Comment:** EmuMatrices.cpp:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ModelViewStack
// Address:  0x99077c
// Type:     EmulatedMatrixStack
// Size:     548 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuMatrices.cpp:58


EmulatedMatrixStack ModelViewStack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e140` | — | — | DATA | No |
| `0x952148` | — | — | DATA | No |
| `0x331cd0` | _GLOBAL__sub_I_EmuMatrices.cpp | — | WRITE | No |
| `0x34d948` | emu_glPushMatrix | — | DATA | No |
| `0x34d9a4` | emu_glPushAndLoadMatrix | — | DATA | No |
| `0x34da78` | emu_glLoadIdentity | — | DATA | No |
| `0x34ddf8` | emu_glScaled | — | DATA | No |
| `0x34de4c` | emu_glScaled | — | DATA | No |
| `0x34de90` | emu_glScalef | — | DATA | No |
| `0x34dee4` | emu_glScalef | — | DATA | No |
| `0x34df54` | emu_glTranslated | — | DATA | No |
| `0x34dfc4` | emu_glTranslatef | — | DATA | No |
| `0x9220d0` | — | — | DATA | No |
