# Global `gLastRWCameraUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb998` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCamera::CopyCameraMatrixToRWCam(bool)::gLastRWCameraUp

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastRWCameraUp
// Address:  0xcbb998
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gLastRWCameraUp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bcb70` | CCamera::CopyCameraMatrixToRWCam | CCamera | READ | No |
| `0x5bcb7c` | CCamera::CopyCameraMatrixToRWCam | CCamera | PARAM | No |
| `0x5bcbac` | CCamera::CopyCameraMatrixToRWCam | CCamera | PARAM | No |
