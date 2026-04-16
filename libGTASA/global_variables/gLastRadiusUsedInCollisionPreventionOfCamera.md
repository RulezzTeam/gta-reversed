# Global `gLastRadiusUsedInCollisionPreventionOfCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba2c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16276

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gLastRadiusUsedInCollisionPreventionOfCamera
// Address:  0xcbba2c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:16276


float gLastRadiusUsedInCollisionPreventionOfCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ebb0` | — | — | DATA | No |
| `0x4a29a8` | CCollision::CameraConeCastVsWorldCollision | CCollision | WRITE | No |
| `0x5b0bb0` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b1088` | CCamera::ImproveNearClip | CCamera | READ | No |
