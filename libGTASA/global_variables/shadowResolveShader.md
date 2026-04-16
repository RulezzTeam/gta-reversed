# Global `shadowResolveShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991070` |
| **Type** | `GLvoid *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:41

**Plate Comment:** shadowResolveShader

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: shadowResolveShader
// Address:  0x991070
// Type:     GLvoid *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:41


GLvoid * shadowResolveShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34febc` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34fec8` | emu_ShutdownAltRenderTarget | — | WRITE | No |
| `0x34ec74` | emu_SetAltRenderTarget | — | WRITE | No |
| `0x34ef1c` | emu_ResolveShadowTarget | — | READ | No |
| `0x34ef34` | emu_ResolveShadowTarget | — | READ | No |
