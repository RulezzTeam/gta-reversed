# Global `bCamCollideWithPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebef` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Collision.h:225

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bCamCollideWithPeds
// Address:  0x95ebef
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Collision.h:225

// Raw bytes (hex): 01
// Decoded value:   True

bool bCamCollideWithPeds = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe10` | — | — | DATA | No |
| `0x5a3c5c` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
| `0x4a2744` | CCollision::CheckPeds | CCollision | READ | No |
| `0x5b13b8` | CCamera::CameraPedModeSpecialCases | CCamera | WRITE | No |
| `0x5b17b8` | CCamera::CameraPedAimModeSpecialCases | CCamera | WRITE | No |
| `0x5b098c` | CCamera::CameraVehicleModeSpecialCases | CCamera | WRITE | No |
| `0x5afe48` | CCam::LookRight | CCam | WRITE | No |
| `0x5a15ec` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5afae0` | CCam::LookBehind | CCam | WRITE | No |
| `0x5af770` | CCam::LookBehind | CCam | WRITE | No |
