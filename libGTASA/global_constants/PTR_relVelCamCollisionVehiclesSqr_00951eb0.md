# Global `PTR_relVelCamCollisionVehiclesSqr_00951eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951eb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebf0`

### C-like Declaration

```c
// Global Variable: PTR_relVelCamCollisionVehiclesSqr_00951eb0
// Address:  0x951eb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 eb 95 00 00 00 00 00
// Decoded value:   0095ebf0

pointer PTR_relVelCamCollisionVehiclesSqr_00951eb0 = 0095ebf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a1f94` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x5b093c` | CCamera::CameraVehicleModeSpecialCases | CCamera | READ | No |
| `0x5afe08` | CCam::LookRight | CCam | READ | No |
| `0x5a15b4` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5af724` | CCam::LookBehind | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebf0` | — | — | — | DATA | No |
