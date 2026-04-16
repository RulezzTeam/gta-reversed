# Global `selected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a308` |
| **Type** | `RQRenderTarget *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQRenderTarget.h:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: selected
// Address:  0x99a308
// Type:     RQRenderTarget *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQRenderTarget.h:26


RQRenderTarget * selected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ebc8` | — | — | DATA | No |
| `0x33f084` | _rwOpenGLCameraClear | — | READ | No |
| `0x33edd8` | _rwOpenGLCameraBeginUpdate | — | READ | No |
| `0x366040` | RQRenderTarget::Select | RQRenderTarget | READ | No |
| `0x366058` | RQRenderTarget::Select | RQRenderTarget | WRITE | No |
| `0x36626c` | RQRenderTarget::Delete | RQRenderTarget | READ | No |
| `0x366328` | RQRenderTarget::Delete | RQRenderTarget | WRITE | No |
