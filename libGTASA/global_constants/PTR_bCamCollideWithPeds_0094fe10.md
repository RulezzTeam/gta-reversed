# Global `PTR_bCamCollideWithPeds_0094fe10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ef eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebef`

### C-like Declaration

```c
// Global Variable: PTR_bCamCollideWithPeds_0094fe10
// Address:  0x94fe10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ef eb 95 00 00 00 00 00
// Decoded value:   0095ebef

pointer PTR_bCamCollideWithPeds_0094fe10 = 0095ebef;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3c44` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x4a2738` | CCollision::CheckPeds | CCollision | READ | No |
| `0x5b13a8` | CCamera::CameraPedModeSpecialCases | CCamera | READ | No |
| `0x5b17a8` | CCamera::CameraPedAimModeSpecialCases | CCamera | READ | No |
| `0x5b0970` | CCamera::CameraVehicleModeSpecialCases | CCamera | READ | No |
| `0x5afe30` | CCam::LookRight | CCam | READ | No |
| `0x5a15d0` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5afac8` | CCam::LookBehind | CCam | READ | No |
| `0x5af754` | CCam::LookBehind | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebef` | — | — | — | DATA | No |
