# Global `gpCamColVars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba20` |
| **Type** | `SCamColVars *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Camera.cpp:16230

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCamColVars
// Address:  0xcbba20
// Type:     SCamColVars *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:16230


SCamColVars * gpCamColVars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d260` | — | — | DATA | No |
| `0x5b2c60` | CCamera::SetColVarsPed | CCamera | WRITE | No |
| `0x5b2f38` | CCamera::SetColVarsVehicle | CCamera | WRITE | No |
| `0x5a3be8` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5b178c` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b16cc` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b0a0c` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0bbc` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0c90` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0e48` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5bf87c` | CCamera::SetNearClipBasedOnPedCollision | CCamera | READ | No |
| `0x5bf858` | CCamera::SetCamCollisionVarDataSet | CCamera | WRITE | No |
| `0x5a6f70` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6fac` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x334c3c` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
