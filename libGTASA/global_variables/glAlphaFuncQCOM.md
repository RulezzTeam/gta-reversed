# Global `glAlphaFuncQCOM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1b0` |
| **Type** | `PFNGLALPHAFUNCQCOMPROC` |
| **Section** | `.bss` |
| **Base Type** | `_func_void_GLenum_GLclampf *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2State.cpp:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: glAlphaFuncQCOM
// Address:  0x99a1b0
// Type:     PFNGLALPHAFUNCQCOMPROC
// Base type: _func_void_GLenum_GLclampf *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2State.cpp:166


_func_void_GLenum_GLclampf * glAlphaFuncQCOM;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364fd0` | RQ_Command_rqSetAlphaTest | — | READ | No |
| `0x364fe4` | RQ_Command_rqSetAlphaTest | — | WRITE | No |
| `0x365044` | RQ_Command_rqSetAlphaTest | — | READ | No |
