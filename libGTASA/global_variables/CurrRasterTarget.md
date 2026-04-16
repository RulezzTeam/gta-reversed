# Global `CurrRasterTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9901b8` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** basprigl.cpp:53

**Plate Comment:** CurrRasterTarget

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrRasterTarget
// Address:  0x9901b8
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  basprigl.cpp:53


RwRaster * CurrRasterTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x342a6c` | _rwOpenGLRasterClear | — | READ | No |
| `0x342abc` | OpenGLLockAndCopyRasters | — | READ | No |
| `0x342a98` | _rwOpenGLSetRasterContext | — | WRITE | No |
| `0x342408` | _rwOpenGLRasterClearRect | — | READ | No |
| `0x341e40` | OpenGLRasterRenderFunc | — | READ | No |
| `0x341f1c` | OpenGLRasterRenderFunc | — | READ | No |
