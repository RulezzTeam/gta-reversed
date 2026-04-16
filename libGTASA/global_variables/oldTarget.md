# Global `oldTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990110` |
| **Type** | `RQRenderTarget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** baintogl.cpp:242

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: oldTarget
// Address:  0x990110
// Type:     RQRenderTarget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baintogl.cpp:242


RQRenderTarget * oldTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b1e0` | — | — | DATA | No |
| `0x33f01c` | _rwOpenGLCameraEndUpdate | — | READ | No |
| `0x33edf8` | _rwOpenGLCameraBeginUpdate | — | WRITE | No |
