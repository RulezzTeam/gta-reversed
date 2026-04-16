# Global `GlobalDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9900d0` |
| **Type** | `RwDevice *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** baim2dgl.cpp:51

**Plate Comment:** GlobalDevice

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GlobalDevice
// Address:  0x9900d0
// Type:     RwDevice *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baim2dgl.cpp:51


RwDevice * GlobalDevice;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33e9a4` | _rwOpenGLIm2DSetSubmitFuncs | — | READ | No |
| `0x33eb90` | _rwOpenGLIm2DOpen | — | WRITE | No |
| `0x33ebe4` | OpenGLIm2DRenderLine | — | READ | No |
| `0x33ec34` | OpenGLIm2DRenderTriangle | — | READ | No |
