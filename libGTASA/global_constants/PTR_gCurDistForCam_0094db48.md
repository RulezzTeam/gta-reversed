# Global `PTR_gCurDistForCam_0094db48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 55 98 00 00 00 00 00`

**Decoded Value:** `00985520`

### C-like Declaration

```c
// Global Variable: PTR_gCurDistForCam_0094db48
// Address:  0x94db48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 55 98 00 00 00 00 00
// Decoded value:   00985520

pointer PTR_gCurDistForCam_0094db48 = 00985520;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b2c34` | CCamera::SetColVarsPed | CCamera | READ | No |
| `0x5b2f0c` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5a3bbc` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5b172c` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16f0` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b1768` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16ac` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b0bf8` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0ef0` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b0f20` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b125c` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5bf830` | CCamera::SetCamCollisionVarDataSet | CCamera | READ | No |
| `0x4efe74` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x59f714` | CCam::Process | CCam | READ | No |
| `0x59f6f4` | CCam::Process | CCam | READ | No |
| `0x5a6ed4` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f8c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f4c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f10` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985520` | — | — | — | DATA | No |
