# Global `PTR_gCamColVars_0094a8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a8d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 59 98 00 00 00 00 00`

**Decoded Value:** `00985994`

### C-like Declaration

```c
// Global Variable: PTR_gCamColVars_0094a8d0
// Address:  0x94a8d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 59 98 00 00 00 00 00
// Decoded value:   00985994

pointer PTR_gCamColVars_0094a8d0 = 00985994;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b2c40` | CCamera::SetColVarsPed | CCamera | READ | No |
| `0x5b2f18` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5a3bc8` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5b1730` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16f4` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b176c` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16c0` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5bf840` | CCamera::SetCamCollisionVarDataSet | CCamera | READ | No |
| `0x5a6ed8` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6fa0` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f50` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f14` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x334bb8` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985994` | — | — | — | DATA | No |
