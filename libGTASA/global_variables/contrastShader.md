# Global `contrastShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991058` |
| **Type** | `GLvoid *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:29

**Plate Comment:** contrastShader

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: contrastShader
// Address:  0x991058
// Type:     GLvoid *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:29


GLvoid * contrastShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fe94` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34fea0` | emu_ShutdownAltRenderTarget | — | WRITE | No |
| `0x34f6a4` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f6b0` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f6c8` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34ebf0` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ec20` | emu_SetAltRenderTarget | — | WRITE | No |
