# Global `bCamCollideWithVehicles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebec` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Collision.h:222

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bCamCollideWithVehicles
// Address:  0x95ebec
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Collision.h:222

// Raw bytes (hex): 01
// Decoded value:   True

bool bCamCollideWithVehicles = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb18` | — | — | DATA | No |
| `0x5a3c54` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x4a2584` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x5b13b0` | CCamera::CameraPedModeSpecialCases | CCamera | WRITE | No |
| `0x5b17b0` | CCamera::CameraPedAimModeSpecialCases | CCamera | WRITE | No |
| `0x5b0960` | CCamera::CameraVehicleModeSpecialCases | CCamera | WRITE | No |
| `0x5afe24` | CCam::LookRight | CCam | WRITE | No |
| `0x5a15c8` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5afad8` | CCam::LookBehind | CCam | WRITE | No |
| `0x5af74c` | CCam::LookBehind | CCam | WRITE | No |
