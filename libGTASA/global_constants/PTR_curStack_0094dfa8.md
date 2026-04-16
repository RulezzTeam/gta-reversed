# Global `PTR_curStack_0094dfa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dfa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 21 95 00 00 00 00 00`

**Decoded Value:** `00952148`

### C-like Declaration

```c
// Global Variable: PTR_curStack_0094dfa8
// Address:  0x94dfa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 21 95 00 00 00 00 00
// Decoded value:   00952148

pointer PTR_curStack_0094dfa8 = 00952148;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34e0cc` | emu_glOrtho | — | READ | No |
| `0x34d8fc` | emu_glMatrixMode | — | READ | No |
| `0x34d90c` | emu_glPushMatrix | — | READ | No |
| `0x34d964` | emu_glPushAndLoadMatrix | — | READ | No |
| `0x34da34` | emu_glLoadIdentity | — | READ | No |
| `0x34da04` | emu_glPopMatrix | — | READ | No |
| `0x34daa0` | emu_glMultMatrixd | — | READ | No |
| `0x34db28` | emu_glMultMatrixf | — | READ | No |
| `0x34dbdc` | emu_glRotated | — | READ | No |
| `0x34dd0c` | emu_glRotatef | — | READ | No |
| `0x34ddd4` | emu_glScaled | — | READ | No |
| `0x34de78` | emu_glScalef | — | READ | No |
| `0x34df10` | emu_glTranslated | — | READ | No |
| `0x34dfac` | emu_glTranslatef | — | READ | No |
| `0x34dffc` | emu_glFrustum | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x952148` | — | — | — | DATA | No |
