# Global `_rwOpenGLTexCoordArrayEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b348` |
| **Type** | `RwBool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** openglpipe.cpp:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLTexCoordArrayEnabled
// Address:  0x99b348
// Type:     RwBool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  openglpipe.cpp:106


RwBool * _rwOpenGLTexCoordArrayEnabled;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `rxOpenGLAllInOnePipelineTerm_0x3cda24` | **Qualified:** `_rxOpenGLAllInOnePipelineTerm`

## Writing Functions (decompiler STORE)

_P-code analysis — functions that write this symbol:_

- **Folder:** `rxOpenGLAllInOnePipelineInit_0x3cd92c` | **Qualified:** `_rxOpenGLAllInOnePipelineInit`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950458` | — | — | DATA | No |
| `0x3cd9dc` | _rxOpenGLAllInOnePipelineInit | — | WRITE | No |
| `0x3cd9f0` | _rxOpenGLAllInOnePipelineInit | — | READ | No |
| `0x3cda88` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x3cdaac` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x3cdac0` | _rxOpenGLAllInOnePipelineTerm | — | WRITE | No |
