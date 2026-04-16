# Global `PTR_pIgnoreEntity_0094b180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b180` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaf8`

### C-like Declaration

```c
// Global Variable: PTR_pIgnoreEntity_0094b180
// Address:  0x94b180
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 ca cd 00 00 00 00 00
// Decoded value:   00cdcaf8

pointer PTR_pIgnoreEntity_0094b180 = 00cdcaf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 62 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3a3c` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5ac020` | CCam::Process_AttachedCam | CCam | READ | No |
| `0x803784` | CWeapon::FireProjectile | CWeapon | READ | No |
| `0x803714` | CWeapon::FireProjectile | CWeapon | READ | No |
| `0x60ae64` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x802f38` | CWeapon::FireM16_1stPerson | CWeapon | READ | No |
| `0x60a148` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x4a212c` | CCollision::CheckCameraCollisionObjects | CCollision | READ | No |
| `0x5b2328` | CIdleCam::ProcessFOVZoom | CIdleCam | READ | No |
| `0x4a22b0` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x71234c` | CTaskSimpleCarJumpOut::SetPedPosition | CTaskSimpleCarJumpOut | READ | No |
| `0x4a2574` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x4a26e4` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x71280c` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | READ | No |
| `0x5a1d58` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x6e9ab8` | CTaskSimpleGangDriveBy::LineOfSightClearForAttack | CTaskSimpleGangDriveBy | READ | No |
| `0x5b1c14` | CIdleCam::IsTargetValid | CIdleCam | READ | No |
| `0x4a1ec8` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x5491bc` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | READ | No |
| `0x80182c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x80216c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x4a1550` | CCollision::CheckCameraCollisionBuildings | CCollision | READ | No |
| `0x8024cc` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x801b3c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x801974` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x802ac0` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x5b0b58` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0a4c` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5c0c28` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | READ | No |
| `0x5afdd4` | CCam::LookRight | CCam | READ | No |
| `0x5a7e78` | CCam::Process_Fixed | CCam | READ | No |
| `0x5a158c` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x8071dc` | CWeapon::FireInstantHitFromCar2 | CWeapon | READ | No |
| `0x7ffaf4` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ffdf0` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff85c` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff700` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff7b0` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x5a7be0` | CCam::Process_WheelCam | CCam | READ | No |
| `0x5af6f0` | CCam::LookBehind | CCam | READ | No |
| `0x5aedd0` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5aeec0` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x606ecc` | CWorld::Initialise | CWorld | READ | No |
| `0x606e48` | CWorld::ResetLineTestOptions | CWorld | READ | No |
| `0x6c704c` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | READ | No |
| `0x5ae428` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae684` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x776c14` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x5ae8f4` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5aeb38` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x695d58` | CPed::PositionPedOutOfCollision | CPed | READ | No |
| `0x5ade88` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5ae130` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x5adc84` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x5ad2fc` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x60cf24` | CWorld::GetIsLineOfSightSectorListClear | CWorld | READ | No |
| `0x5ac514` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x5aca00` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x7fc6c4` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fc724` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcd54` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcdb0` | CBulletInfo::Update | CBulletInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaf8` | — | — | — | DATA | No |
