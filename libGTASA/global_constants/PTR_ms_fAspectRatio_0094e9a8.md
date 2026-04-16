# Global `PTR_ms_fAspectRatio_0094e9a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 7f dc 00 00 00 00 00`

**Decoded Value:** `00dc7f00`

### C-like Declaration

```c
// Global Variable: PTR_ms_fAspectRatio_0094e9a8
// Address:  0x94e9a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 7f dc 00 00 00 00 00
// Decoded value:   00dc7f00

pointer PTR_ms_fAspectRatio_0094e9a8 = 00dc7f00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3c10` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5a1f08` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5b9b6c` | CCamera::Find3rdPersonCamTargetVector | CCamera | READ | No |
| `0x7c9cdc` | CDraw::CalculateAspectRatio | CDraw | READ | No |
| `0x7c9c8c` | CDraw::SetFOV | CDraw | READ | No |
| `0x5d9354` | FrontendIdle | — | READ | No |
| `0x5a9bf8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5b1814` | CCamera::Find3rdPersonQuickAimPitch | CCamera | READ | No |
| `0x5d9154` | Idle | — | READ | No |
| `0x5d7cb8` | DoRWStuffStartOfFrame | — | READ | No |
| `0x5d7d94` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x5f00ac` | CPlayerCrossHair::Update | CPlayerCrossHair | READ | No |
| `0x5a7228` | FUN_005a700c | — | READ | No |
| `0x47e200` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | READ | No |
| `0x5a5cf0` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5b4988` | CCam::Get_TwoPlayer_AimVector | CCam | READ | No |
| `0x47cdb8` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7f00` | — | — | — | DATA | No |
