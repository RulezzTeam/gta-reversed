# Global `gradingShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991060` |
| **Type** | `GLvoid *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:33

**Plate Comment:** gradingShader

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gradingShader
// Address:  0x991060
// Type:     GLvoid *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:33


GLvoid * gradingShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fea8` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34feb4` | emu_ShutdownAltRenderTarget | — | WRITE | No |
| `0x34f64c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34ec40` | emu_SetAltRenderTarget | — | WRITE | No |
