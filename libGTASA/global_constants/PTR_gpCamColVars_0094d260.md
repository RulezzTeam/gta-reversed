# Global `PTR_gpCamColVars_0094d260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ba cb 00 00 00 00 00`

**Decoded Value:** `00cbba20`

### C-like Declaration

```c
// Global Variable: PTR_gpCamColVars_0094d260
// Address:  0x94d260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ba cb 00 00 00 00 00
// Decoded value:   00cbba20

pointer PTR_gpCamColVars_0094d260 = 00cbba20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b2c5c` | CCamera::SetColVarsPed | CCamera | READ | No |
| `0x5b2f34` | CCamera::SetColVarsVehicle | CCamera | READ | No |
| `0x5a3be4` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5b1788` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b16bc` | CCamera::SetColVarsAimWeapon | CCamera | READ | No |
| `0x5b09fc` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5bf86c` | CCamera::SetNearClipBasedOnPedCollision | CCamera | READ | No |
| `0x5bf84c` | CCamera::SetCamCollisionVarDataSet | CCamera | READ | No |
| `0x5a6f6c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6f9c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x334bbc` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbba20` | — | — | — | DATA | No |
