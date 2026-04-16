# Global `currentPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba8c8` |
| **Type** | `CPad *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Camera.cpp:284

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentPad
// Address:  0xcba8c8
// Type:     CPad *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:284


CPad * currentPad;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 52 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e588` | — | — | DATA | No |
| `0x5a3e48` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a3e8c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a2680` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a1c68` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5b1950` | CIdleCam::Process | CIdleCam | READ | No |
| `0x5b19a0` | CIdleCam::Process | CIdleCam | READ | No |
| `0x5b19e8` | CIdleCam::ProcessIdleCamTicker | CIdleCam | READ | No |
| `0x5b1a38` | CIdleCam::ProcessIdleCamTicker | CIdleCam | READ | No |
| `0x5a9400` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | WRITE | No |
| `0x5a9da8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | WRITE | No |
| `0x5b08c0` | CIdleCam::Reset | CIdleCam | READ | No |
| `0x5b06e4` | CCam::Init | CCam | READ | No |
| `0x59fcfc` | CCamera::GetCamDirectlyBehind | CCamera | READ | No |
| `0x5a0c6c` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a0eb4` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a1278` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a0300` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x59eea8` | GetCurrentCameraPad | — | READ | No |
| `0x59f63c` | CCam::Process | CCam | READ | No |
| `0x59f5f8` | CCam::Process | CCam | READ | No |
| `0x59f60c` | CCam::Process | CCam | READ | No |
| `0x59f5bc` | CCam::Process | CCam | READ | No |
| `0x59f448` | CCam::Process | CCam | READ | No |
| `0x59f458` | CCam::Process | CCam | READ | No |
| `0x59f470` | CCam::Process | CCam | READ | No |
| `0x59f22c` | CCam::Process | CCam | READ | No |
| `0x5a6464` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6484` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a649c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6abc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a69dc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6874` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x334a10` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
| `0x5b4d14` | CCamera::CamControl | CCamera | READ | No |
| `0x5b4d2c` | CCamera::CamControl | CCamera | READ | No |
| `0x5b53a8` | CCamera::CamControl | CCamera | READ | No |
| `0x5b5a48` | CCamera::CamControl | CCamera | READ | No |
| `0x5b63f4` | CCamera::CamControl | CCamera | READ | No |
| `0x5b7540` | CCamera::CamControl | CCamera | READ | No |
| `0x5b6868` | CCamera::CamControl | CCamera | READ | No |
| `0x5b6658` | CCamera::CamControl | CCamera | READ | No |
| `0x5b6678` | CCamera::CamControl | CCamera | READ | No |
| `0x5b6940` | CCamera::CamControl | CCamera | READ | No |
| `0x5b445c` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x5b4470` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x5b4494` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x5b44b8` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x5b4528` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x5b457c` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x5b46d4` | CCam::RotCamIfInFrontCar | CCam | READ | No |
