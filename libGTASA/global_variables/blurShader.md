# Global `blurShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991068` |
| **Type** | `GLvoid *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:34

**Plate Comment:** blurShader

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: blurShader
// Address:  0x991068
// Type:     GLvoid *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:34


GLvoid * blurShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34f64c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34ec60` | emu_SetAltRenderTarget | — | WRITE | No |
