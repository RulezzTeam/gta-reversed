# Global `gCurCamColVars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858bc` |
| **Type** | `uint8` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:16228

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `05`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: gCurCamColVars
// Address:  0x9858bc
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16228

// Raw bytes (hex): 05
// Decoded value:   

uchar gCurCamColVars = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c368` | — | — | DATA | No |
| `0x5b2c24` | CCamera::SetColVarsPed | CCamera | READ | No |
| `0x5b2c38` | CCamera::SetColVarsPed | CCamera | WRITE | No |
| `0x5b2efc` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5b2f10` | CCamera::SetColVarsVehicle | CCamera | WRITE | No |
| `0x60a1b0` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x5a3ba8` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a3bc0` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x5a3ddc` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x60a6b8` | CWorld::CameraToIgnoreThisObject | CWorld | READ | No |
| `0x5b1718` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b173c` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b16dc` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b1704` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b1754` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b177c` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x5b16a0` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16b0` | CCamera::SetColVarsAimWeapon | CCamera | WRITE | No |
| `0x610974` | CWorld::TestSphereAgainstSectorList | CWorld | READ | No |
| `0x5b0a24` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0e68` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5a91dc` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x5bf820` | CCamera::SetCamCollisionVarDataSet | CCamera | READ | No |
| `0x5bf838` | CCamera::SetCamCollisionVarDataSet | CCamera | WRITE | No |
| `0x5a6ec0` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6ee4` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6f80` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f90` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6f38` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f60` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6efc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f24` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x334bc8` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x60cf88` | CWorld::GetIsLineOfSightSectorListClear | CWorld | READ | No |
| `0x5b4254` | CCam::Process_Cam_TwoPlayer_TestLOSs | CCam | WRITE | No |
