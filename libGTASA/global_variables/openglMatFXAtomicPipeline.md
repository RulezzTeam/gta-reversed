# Global `openglMatFXAtomicPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994518` |
| **Type** | `RxPipeline *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** effectPipesMBR.cpp:82

**Plate Comment:** openglMatFXAtomicPipeline

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglMatFXAtomicPipeline
// Address:  0x994518
// Type:     RxPipeline *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  effectPipesMBR.cpp:82


RxPipeline * openglMatFXAtomicPipeline;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x357854` | _rpMatFXPipelinesDestroy | — | READ | No |
| `0x357860` | _rpMatFXPipelinesDestroy | — | WRITE | No |
| `0x357878` | _rpMatFXPipelineAtomicSetup | — | READ | No |
| `0x3578b4` | RpMatFXGetOpenGLPipeline | — | READ | No |
| `0x3570c8` | _rpMatFXPipelinesCreate | — | WRITE | No |
