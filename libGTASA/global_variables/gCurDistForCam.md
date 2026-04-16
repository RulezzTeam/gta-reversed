# Global `gCurDistForCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985520` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16229

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: gCurDistForCam
// Address:  0x985520
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16229

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float gCurDistForCam = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db48` | — | — | DATA | No |
| `0x5b2c4c` | CCamera::SetColVarsPed | CCamera | WRITE | No |
| `0x5b2f24` | CCamera::SetColVarsVehicle | CCamera | WRITE | No |
| `0x5a3bd4` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5b1744` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b1700` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b1778` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b16c8` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b0bfc` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0c08` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b0cf4` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b0d14` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0c9c` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0cc4` | CCamera::CameraColDetAndReact | CCamera | WRITE | No |
| `0x5b0ccc` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0ef8` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b0f2c` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b0f7c` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b1270` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5bf844` | CCamera::SetCamCollisionVarDataSet | CCamera | WRITE | No |
| `0x4efe8c` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x59f724` | CCam::Process | CCam | WRITE | No |
| `0x59f6fc` | CCam::Process | CCam | WRITE | No |
| `0x5a6eec` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6fa8` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6f5c` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6f20` | CCam::Process_AimWeapon | CCam | WRITE | No |
