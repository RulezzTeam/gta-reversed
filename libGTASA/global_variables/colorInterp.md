# Global `colorInterp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9901d0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuCustomShader.cpp:67

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: colorInterp
// Address:  0x9901d0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuCustomShader.cpp:67


float colorInterp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0e8` | — | — | DATA | No |
| `0x3537c4` | EmuShader::Select | EmuShader | PARAM | No |
| `0x348144` | emu_SetSecondVertexColor | — | WRITE | No |
