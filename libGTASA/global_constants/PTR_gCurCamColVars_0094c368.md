# Global `PTR_gCurCamColVars_0094c368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 58 98 00 00 00 00 00`

**Decoded Value:** `009858bc`

### C-like Declaration

```c
// Global Variable: PTR_gCurCamColVars_0094c368
// Address:  0x94c368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 58 98 00 00 00 00 00
// Decoded value:   009858bc

pointer PTR_gCurCamColVars_0094c368 = 009858bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b2c04` | CCamera::SetColVarsPed | CCamera | READ | No |
| `0x5b2c18` | CCamera::SetColVarsPed | CCamera | READ | No |
| `0x5b2edc` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5b2ec8` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5b2ef0` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5b2eb4` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5b2ea0` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5b2e8c` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x60a1a8` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x5a3ba0` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x60a6b0` | CWorld::CameraToIgnoreThisObject | CWorld | READ | No |
| `0x5b1714` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16d8` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b1750` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b169c` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x610924` | CWorld::TestSphereAgainstSectorList | CWorld | READ | No |
| `0x5b0a04` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5a91cc` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5bf81c` | CCamera::SetCamCollisionVarDataSet | CCamera | READ | No |
| `0x5a6ebc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f7c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f34` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6ef8` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x334ba4` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x60cf28` | CWorld::GetIsLineOfSightSectorListClear | CWorld | READ | No |
| `0x5b4244` | CCam::Process_Cam_TwoPlayer_TestLOSs | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9858bc` | — | — | — | DATA | No |
