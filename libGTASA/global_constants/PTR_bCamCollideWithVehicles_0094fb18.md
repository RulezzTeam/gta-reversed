# Global `PTR_bCamCollideWithVehicles_0094fb18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebec`

### C-like Declaration

```c
// Global Variable: PTR_bCamCollideWithVehicles_0094fb18
// Address:  0x94fb18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec eb 95 00 00 00 00 00
// Decoded value:   0095ebec

pointer PTR_bCamCollideWithVehicles_0094fb18 = 0095ebec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3c3c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x4a256c` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x5b13a0` | CCamera::CameraPedModeSpecialCases | CCamera | READ | No |
| `0x5b17a0` | CCamera::CameraPedAimModeSpecialCases | CCamera | READ | No |
| `0x5b0940` | CCamera::CameraVehicleModeSpecialCases | CCamera | READ | No |
| `0x5afe0c` | CCam::LookRight | CCam | READ | No |
| `0x5a15b8` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5afac0` | CCam::LookBehind | CCam | READ | No |
| `0x5af734` | CCam::LookBehind | CCam | READ | No |
| `0x5a7000` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebec` | — | — | — | DATA | No |
