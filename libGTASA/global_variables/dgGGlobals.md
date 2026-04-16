# Global `dgGGlobals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9900f8` |
| **Type** | `RwRwDeviceGlobals` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** baintogl.cpp:69

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: dgGGlobals
// Address:  0x9900f8
// Type:     RwRwDeviceGlobals
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baintogl.cpp:69


RwRwDeviceGlobals dgGGlobals;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d328` | — | — | DATA | No |
| `0x340b14` | _rwOpenGLSetRenderState | — | READ | No |
| `0x33f078` | _rwOpenGLCameraClear | — | READ | No |
| `0x33f0ac` | _rwOpenGLCameraClear | — | WRITE | No |
| `0x33f028` | _rwOpenGLCameraEndUpdate | — | WRITE | No |
| `0x33f374` | _rwOpenGLCameraClear | — | WRITE | No |
| `0x33eca0` | SetupScreenSpaceProjection | — | READ | No |
| `0x33ede4` | _rwOpenGLCameraBeginUpdate | — | READ | No |
| `0x33ee4c` | _rwOpenGLCameraBeginUpdate | — | WRITE | No |
