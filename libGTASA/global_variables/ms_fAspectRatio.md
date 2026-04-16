# Global `ms_fAspectRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7f00` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Draw.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fAspectRatio
// Address:  0xdc7f00
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Draw.h:29


float ms_fAspectRatio;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e9a8` | — | — | DATA | No |
| `0x5b3c20` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5a1f18` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5a207c` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5b9b70` | CCamera::Find3rdPersonCamTargetVector | CCamera | READ | No |
| `0x7c9ce0` | CDraw::CalculateAspectRatio | CDraw | WRITE | No |
| `0x7c9cf8` | CDraw::CalculateAspectRatio | CDraw | WRITE | No |
| `0x7c9c9c` | CDraw::SetFOV | CDraw | READ | No |
| `0x5d9360` | FrontendIdle | — | READ | No |
| `0x5a9c08` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5b181c` | CCamera::Find3rdPersonQuickAimPitch | CCamera | READ | No |
| `0x5d915c` | Idle | — | READ | No |
| `0x5d7cc4` | DoRWStuffStartOfFrame | — | READ | No |
| `0x5d7da4` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x5f00bc` | CPlayerCrossHair::Update | CPlayerCrossHair | READ | No |
| `0x5a7230` | FUN_005a700c | — | READ | No |
| `0x47e210` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | READ | No |
| `0x5a5cfc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5b4998` | CCam::Get_TwoPlayer_AimVector | CCam | READ | No |
| `0x47cdc8` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | READ | No |
