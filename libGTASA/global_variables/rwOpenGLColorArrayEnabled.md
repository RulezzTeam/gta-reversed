# Global `_rwOpenGLColorArrayEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b344` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** openglpipe.cpp:105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLColorArrayEnabled
// Address:  0x99b344
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  openglpipe.cpp:105


sdword _rwOpenGLColorArrayEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e98` | — | — | DATA | No |
| `0x3cd9c8` | _rxOpenGLAllInOnePipelineInit | — | WRITE | No |
