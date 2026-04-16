# Global `PTR_currentPad_0094e588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e588` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 a8 cb 00 00 00 00 00`

**Decoded Value:** `00cba8c8`

### C-like Declaration

```c
// Global Variable: PTR_currentPad_0094e588
// Address:  0x94e588
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 a8 cb 00 00 00 00 00
// Decoded value:   00cba8c8

pointer PTR_currentPad_0094e588 = 00cba8c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3e40` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a267c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a1c64` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5b1944` | CIdleCam::Process | CIdleCam | READ | No |
| `0x5b19dc` | CIdleCam::ProcessIdleCamTicker | CIdleCam | READ | No |
| `0x5a93f4` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5b08b8` | CIdleCam::Reset | CIdleCam | READ | No |
| `0x5b06d4` | CCam::Init | CCam | READ | No |
| `0x59fcf8` | CCamera::GetCamDirectlyBehind | CCamera | READ | No |
| `0x5a0c68` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a0eb0` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a1274` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a02fc` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x59eea4` | GetCurrentCameraPad | — | READ | No |
| `0x59f638` | CCam::Process | CCam | READ | No |
| `0x59f5f4` | CCam::Process | CCam | READ | No |
| `0x59f5b8` | CCam::Process | CCam | READ | No |
| `0x59f444` | CCam::Process | CCam | READ | No |
| `0x59f228` | CCam::Process | CCam | READ | No |
| `0x5a6460` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a647c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x334a08` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x5b4d10` | CCamera::CamControl | CCamera | READ | No |
| `0x5b4458` | CCam::RotCamIfInFrontCar | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba8c8` | — | — | — | DATA | No |
