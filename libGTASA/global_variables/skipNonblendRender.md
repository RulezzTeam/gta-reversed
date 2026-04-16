# Global `skipNonblendRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b351` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** openglpipe.cpp:291

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skipNonblendRender
// Address:  0x99b351
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  openglpipe.cpp:291


bool skipNonblendRender;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950370` | — | — | DATA | No |
| `0x3cd65c` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | READ | No |
| `0x3cd6c4` | _rpSkipNonblendRender | — | WRITE | No |
| `0x3cd8c0` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
