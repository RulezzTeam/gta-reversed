# Global `PrimLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9900d8` |
| **Type** | `GLenum[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** baim2dgl.cpp:45

**Plate Comment:** PrimLookup

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PrimLookup
// Address:  0x9900d8
// Type:     GLenum[7]
// Size:     28 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baim2dgl.cpp:45


GLenum[7] PrimLookup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33ea4c` | OpenGLIm2DRenderPrimitive | — | DATA | No |
| `0x33eb34` | OpenGLIm2DRenderIndexedPrimitive | — | DATA | No |
| `0x33ebb0` | _rwOpenGLIm2DOpen | — | WRITE | No |
