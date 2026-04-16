# Global `openglMatFXWorldSectorPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994520` |
| **Type** | `RxPipeline *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** effectPipesMBR.cpp:84

**Plate Comment:** openglMatFXWorldSectorPipeline

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglMatFXWorldSectorPipeline
// Address:  0x994520
// Type:     RxPipeline *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  effectPipesMBR.cpp:84


RxPipeline * openglMatFXWorldSectorPipeline;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x357840` | _rpMatFXPipelinesDestroy | — | READ | No |
| `0x35784c` | _rpMatFXPipelinesDestroy | — | WRITE | No |
| `0x3578c0` | RpMatFXGetOpenGLPipeline | — | READ | No |
| `0x357888` | _rpMatFXPipelineWorldSectorSetup | — | READ | No |
| `0x35719c` | _rpMatFXPipelinesCreate | — | WRITE | No |
