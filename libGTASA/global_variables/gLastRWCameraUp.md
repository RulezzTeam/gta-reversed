# Global `gLastRWCameraUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb988` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:13238

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastRWCameraUp
// Address:  0xcbb988
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:13238


CVector gLastRWCameraUp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bcbb0` | CCamera::CopyCameraMatrixToRWCam | CCamera | WRITE | No |
| `0x5bccc4` | CCamera::CopyCameraMatrixToRWCam | CCamera | READ | No |
| `0x5bccf0` | CCamera::CopyCameraMatrixToRWCam | CCamera | READ | No |
| `0x5bcd70` | CCamera::CopyCameraMatrixToRWCam | CCamera | WRITE | No |
