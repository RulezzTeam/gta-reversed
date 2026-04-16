# Global `_rwOpenGLVertexArrayEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b33c` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** openglpipe.cpp:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLVertexArrayEnabled
// Address:  0x99b33c
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  openglpipe.cpp:103


sdword _rwOpenGLVertexArrayEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b3c8` | — | — | DATA | No |
| `0x3cd984` | _rxOpenGLAllInOnePipelineInit | — | WRITE | No |
