# Global `shadowTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991028` |
| **Type** | `RQRenderTarget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:27

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: shadowTarget
// Address:  0x991028
// Type:     RQRenderTarget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:27


RQRenderTarget * shadowTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d38` | — | — | DATA | No |
| `0x34fd9c` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34fdbc` | emu_BindShadowRenderTarget | — | WRITE | No |
| `0x34fdf0` | emu_BindShadowRenderTarget | — | WRITE | No |
| `0x34fe80` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34fe8c` | emu_ShutdownAltRenderTarget | — | WRITE | No |
| `0x34ebd0` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ebe4` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ed04` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ee64` | emu_SetShadowTargetTexture | — | READ | No |
| `0x34f234` | emu_ResolveShadowTarget | — | READ | No |
