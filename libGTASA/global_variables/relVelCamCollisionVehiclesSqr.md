# Global `relVelCamCollisionVehiclesSqr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebf0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.h:226

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0b d7 23 3c`

**Decoded Value:** `0.01000000`

### C-like Declaration

```c
// Global Variable: relVelCamCollisionVehiclesSqr
// Address:  0x95ebf0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Collision.h:226

// Raw bytes (hex): 0b d7 23 3c
// Decoded value:   0.01000000

float relVelCamCollisionVehiclesSqr = 0.01000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951eb0` | — | — | DATA | No |
| `0x4a1fa0` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x5b0984` | CCamera::CameraVehicleModeSpecialCases | CCamera | WRITE | No |
| `0x5afe40` | CCam::LookRight | CCam | WRITE | No |
| `0x5a15e4` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5af768` | CCam::LookBehind | CCam | WRITE | No |
