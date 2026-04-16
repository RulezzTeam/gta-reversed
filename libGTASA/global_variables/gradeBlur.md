# Global `gradeBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991044` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gradeBlur
// Address:  0x991044
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:39


float gradeBlur;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c18` | — | — | DATA | No |
| `0x34fcf4` | emu_SetAltBlurAmt | — | WRITE | No |
| `0x34f638` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f928` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f940` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f95c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f978` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34edc0` | SetTargetCoords | — | READ | No |
| `0x34edd8` | SetTargetCoords | — | READ | No |
| `0x34edf4` | SetTargetCoords | — | READ | No |
| `0x34ee10` | SetTargetCoords | — | READ | No |
| `0x34f26c` | emu_ResolveShadowTarget | — | READ | No |
| `0x34f284` | emu_ResolveShadowTarget | — | READ | No |
| `0x34f2a0` | emu_ResolveShadowTarget | — | READ | No |
| `0x34f2bc` | emu_ResolveShadowTarget | — | READ | No |
