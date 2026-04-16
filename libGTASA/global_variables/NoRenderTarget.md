# Global `NoRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991010` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:15

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NoRenderTarget
// Address:  0x991010
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:15


bool NoRenderTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d038` | — | — | DATA | No |
| `0x34fd94` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34e9dc` | emu_glViewport | — | READ | No |
| `0x34ea9c` | emu_IsAltRenderTarget | — | READ | No |
| `0x34eb48` | emu_IsAltDrawing | — | READ | No |
| `0x34ecb0` | emu_SetAltRenderTarget | — | READ | No |
| `0x34eefc` | emu_ResolveShadowTarget | — | READ | No |
