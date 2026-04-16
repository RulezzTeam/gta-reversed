# Global `PTR_bCamCollideWithObjects_0094cb48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ed eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebed`

### C-like Declaration

```c
// Global Variable: PTR_bCamCollideWithObjects_0094cb48
// Address:  0x94cb48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ed eb 95 00 00 00 00 00
// Decoded value:   0095ebed

pointer PTR_bCamCollideWithObjects_0094cb48 = 0095ebed;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3c40` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x4a2570` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x5b13a4` | CCamera::CameraPedModeSpecialCases | CCamera | READ | No |
| `0x5b17a4` | CCamera::CameraPedAimModeSpecialCases | CCamera | READ | No |
| `0x5b0974` | CCamera::CameraVehicleModeSpecialCases | CCamera | READ | No |
| `0x5afe50` | CCam::LookRight | CCam | READ | No |
| `0x5a15f4` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5afac4` | CCam::LookBehind | CCam | READ | No |
| `0x5af778` | CCam::LookBehind | CCam | READ | No |
| `0x5a7004` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebed` | — | — | — | DATA | No |
