# Global `backTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991018` |
| **Type** | `RQRenderTarget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: backTarget
// Address:  0x991018
// Type:     RQRenderTarget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:25


RQRenderTarget * backTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d998` | — | — | DATA | No |
| `0x34fde8` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34fe68` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34fe74` | emu_ShutdownAltRenderTarget | — | WRITE | No |
| `0x34f5a4` | emu_BindAltRenderTarget | — | READ | No |
| `0x34f5ec` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f8e8` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34e9f0` | emu_glViewport | — | READ | No |
| `0x34eaa8` | emu_IsAltRenderTarget | — | READ | No |
| `0x34eb4c` | emu_IsAltDrawing | — | READ | No |
| `0x34ebbc` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ecd8` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ed08` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ed58` | emu_ClearAltRenderTarget | — | READ | No |
| `0x34ee44` | emu_SetAltTargetTexture | — | READ | No |
| `0x34eeec` | emu_ResolveShadowTarget | — | READ | No |
