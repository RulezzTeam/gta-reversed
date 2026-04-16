# Global `hackTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991020` |
| **Type** | `RQRenderTarget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: hackTarget
// Address:  0x991020
// Type:     RQRenderTarget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:26


RQRenderTarget * hackTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951110` | — | — | DATA | No |
| `0x34fe50` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34fe5c` | emu_ShutdownAltRenderTarget | — | WRITE | No |
| `0x34f56c` | emu_BindAltRenderTarget | — | READ | No |
| `0x34eca4` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34eeb4` | emu_ResolveShadowTarget | — | READ | No |
