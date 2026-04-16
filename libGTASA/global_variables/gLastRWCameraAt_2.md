# Global `gLastRWCameraAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb980` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCamera::CopyCameraMatrixToRWCam(bool)::gLastRWCameraAt

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastRWCameraAt
// Address:  0xcbb980
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gLastRWCameraAt;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bcb1c` | CCamera::CopyCameraMatrixToRWCam | CCamera | READ | No |
| `0x5bcb28` | CCamera::CopyCameraMatrixToRWCam | CCamera | PARAM | No |
| `0x5bcb58` | CCamera::CopyCameraMatrixToRWCam | CCamera | PARAM | No |
