# Global `curStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952148` |
| **Type** | `EmulatedMatrixStack *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuMatrices.cpp:79

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `7c 07 99 00 00 00 00 00`

**Decoded Value:** `0099077c`

### C-like Declaration

```c
// Global Variable: curStack
// Address:  0x952148
// Type:     EmulatedMatrixStack *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuMatrices.cpp:79

// Raw bytes (hex): 7c 07 99 00 00 00 00 00
// Decoded value:   0099077c

EmulatedMatrixStack * curStack = 0099077c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfa8` | — | — | DATA | No |
| `0x34e0fc` | emu_glOrtho | — | READ | No |
| `0x34d900` | emu_glMatrixMode | — | WRITE | No |
| `0x34d918` | emu_glPushMatrix | — | READ | No |
| `0x34d970` | emu_glPushAndLoadMatrix | — | READ | No |
| `0x34da40` | emu_glLoadIdentity | — | READ | No |
| `0x34da0c` | emu_glPopMatrix | — | READ | No |
| `0x34dac8` | emu_glMultMatrixd | — | READ | No |
| `0x34db38` | emu_glMultMatrixf | — | READ | No |
| `0x34dbf0` | emu_glRotated | — | READ | No |
| `0x34dd20` | emu_glRotatef | — | READ | No |
| `0x34dde4` | emu_glScaled | — | READ | No |
| `0x34de80` | emu_glScalef | — | READ | No |
| `0x34df20` | emu_glTranslated | — | READ | No |
| `0x34dfb4` | emu_glTranslatef | — | READ | No |
| `0x34e038` | emu_glFrustum | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99077c` | — | — | — | DATA | No |
