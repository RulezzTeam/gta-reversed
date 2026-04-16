# Global `skipBlendRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b350` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** openglpipe.cpp:290

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skipBlendRender
// Address:  0x99b350
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  openglpipe.cpp:290


bool skipBlendRender;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9509f8` | — | — | DATA | No |
| `0x3cd63c` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | READ | No |
| `0x3cd6b4` | _rpSkipBlendRender | — | WRITE | No |
| `0x3cd8a4` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
