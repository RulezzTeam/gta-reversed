# Global `gLastRWCameraRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb9a0` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:13239

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastRWCameraRight
// Address:  0xcbb9a0
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:13239


CVector gLastRWCameraRight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bcc04` | CCamera::CopyCameraMatrixToRWCam | CCamera | WRITE | No |
| `0x5bcd0c` | CCamera::CopyCameraMatrixToRWCam | CCamera | READ | No |
| `0x5bcd38` | CCamera::CopyCameraMatrixToRWCam | CCamera | READ | No |
| `0x5bcd80` | CCamera::CopyCameraMatrixToRWCam | CCamera | WRITE | No |
