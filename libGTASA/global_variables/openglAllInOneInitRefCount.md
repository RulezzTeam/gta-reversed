# Global `openglAllInOneInitRefCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b354` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** openglpipe.cpp:91

**Plate Comment:** openglAllInOneInitRefCount

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglAllInOneInitRefCount
// Address:  0x99b354
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  openglpipe.cpp:91


dword openglAllInOneInitRefCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cd93c` | _rxOpenGLAllInOnePipelineInit | — | READ | No |
| `0x3cda08` | _rxOpenGLAllInOnePipelineInit | — | READ | No |
| `0x3cda18` | _rxOpenGLAllInOnePipelineInit | — | WRITE | No |
| `0x3cda28` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x3cda30` | _rxOpenGLAllInOnePipelineTerm | — | WRITE | No |
