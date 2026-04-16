# Global `bCamCollideWithObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebed` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Collision.h:223

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bCamCollideWithObjects
// Address:  0x95ebed
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Collision.h:223

// Raw bytes (hex): 01
// Decoded value:   True

bool bCamCollideWithObjects = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb48` | — | — | DATA | No |
| `0x5a3c58` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x4a258c` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x5b13b4` | CCamera::CameraPedModeSpecialCases | CCamera | WRITE | No |
| `0x5b17b4` | CCamera::CameraPedAimModeSpecialCases | CCamera | WRITE | No |
| `0x5b0990` | CCamera::CameraVehicleModeSpecialCases | CCamera | WRITE | No |
| `0x5afe58` | CCam::LookRight | CCam | WRITE | No |
| `0x5a15f8` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5afadc` | CCam::LookBehind | CCam | WRITE | No |
| `0x5af77c` | CCam::LookBehind | CCam | WRITE | No |
