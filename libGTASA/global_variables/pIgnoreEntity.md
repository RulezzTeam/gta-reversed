# Global `pIgnoreEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaf8` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** World.h:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pIgnoreEntity
// Address:  0xcdcaf8
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:79


CEntity * pIgnoreEntity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 101 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b180` | — | — | DATA | No |
| `0x5b3a4c` | CCamera::AvoidTheGeometry | CCamera | WRITE | No |
| `0x5b3b68` | CCamera::AvoidTheGeometry | CCamera | WRITE | No |
| `0x5ac060` | CCam::Process_AttachedCam | CCam | WRITE | No |
| `0x8037a8` | CWeapon::FireProjectile | CWeapon | WRITE | No |
| `0x803910` | CWeapon::FireProjectile | CWeapon | WRITE | No |
| `0x803750` | CWeapon::FireProjectile | CWeapon | WRITE | No |
| `0x803764` | CWeapon::FireProjectile | CWeapon | WRITE | No |
| `0x60ae90` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x802f68` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x802fd8` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x60a170` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x4a2164` | CCollision::CheckCameraCollisionObjects | CCollision | READ | No |
| `0x5b232c` | CIdleCam::ProcessFOVZoom | CIdleCam | READ | No |
| `0x5b2330` | CIdleCam::ProcessFOVZoom | CIdleCam | WRITE | No |
| `0x5b23c4` | CIdleCam::ProcessFOVZoom | CIdleCam | WRITE | No |
| `0x4a22ec` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x712350` | CTaskSimpleCarJumpOut::SetPedPosition | CTaskSimpleCarJumpOut | WRITE | No |
| `0x712358` | CTaskSimpleCarJumpOut::SetPedPosition | CTaskSimpleCarJumpOut | WRITE | No |
| `0x4a2588` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x4a25d8` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x4a2710` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x71281c` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | WRITE | No |
| `0x7129b4` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | WRITE | No |
| `0x5a1d68` | CCam::Process_FollowPedWithMouse | CCam | WRITE | No |
| `0x5a1ed4` | CCam::Process_FollowPedWithMouse | CCam | WRITE | No |
| `0x6e9af4` | CTaskSimpleGangDriveBy::LineOfSightClearForAttack | CTaskSimpleGangDriveBy | WRITE | No |
| `0x6e9b10` | CTaskSimpleGangDriveBy::LineOfSightClearForAttack | CTaskSimpleGangDriveBy | WRITE | No |
| `0x5b1c24` | CIdleCam::IsTargetValid | CIdleCam | READ | No |
| `0x5b1c44` | CIdleCam::IsTargetValid | CIdleCam | WRITE | No |
| `0x5b1c4c` | CIdleCam::IsTargetValid | CIdleCam | WRITE | No |
| `0x4a1eec` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x5491cc` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | WRITE | No |
| `0x549464` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | WRITE | No |
| `0x801830` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x80217c` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x4a1584` | CCollision::CheckCameraCollisionBuildings | CCollision | READ | No |
| `0x8024e8` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x801b5c` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x801988` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x802ac4` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x5b0b60` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0a50` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5c0c4c` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | WRITE | No |
| `0x5c0c64` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | WRITE | No |
| `0x5afde8` | CCam::LookRight | CCam | WRITE | No |
| `0x5afe78` | CCam::LookRight | CCam | WRITE | No |
| `0x5a7e80` | CCam::Process_Fixed | CCam | READ | No |
| `0x5a7ea4` | CCam::Process_Fixed | CCam | WRITE | No |
| `0x5a7ec0` | CCam::Process_Fixed | CCam | WRITE | No |
| `0x5a159c` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a16b0` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x8071ec` | CWeapon::FireInstantHitFromCar2 | CWeapon | WRITE | No |
| `0x7ffb00` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x7ffb38` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x7ffdf8` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x7ffe38` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x7ff868` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x7ff704` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x7ff7b4` | CProjectileInfo::Update | CProjectileInfo | WRITE | No |
| `0x5a7bf0` | CCam::Process_WheelCam | CCam | WRITE | No |
| `0x5a7c2c` | CCam::Process_WheelCam | CCam | WRITE | No |
| `0x5af710` | CCam::LookBehind | CCam | WRITE | No |
| `0x5af804` | CCam::LookBehind | CCam | WRITE | No |
| `0x5aee10` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5aee2c` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5aeee0` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5aeefc` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x606ed0` | CWorld::Initialise | CWorld | WRITE | No |
| `0x606e5c` | CWorld::ResetLineTestOptions | CWorld | WRITE | No |
| `0x6c7078` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | WRITE | No |
| `0x5ae468` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae484` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae6a8` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae6c4` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x776c38` | CAutomobile::TankControl | CAutomobile | WRITE | No |
| `0x776c54` | CAutomobile::TankControl | CAutomobile | WRITE | No |
| `0x5ae934` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5ae950` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5aeb5c` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5aeb78` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x695d60` | CPed::PositionPedOutOfCollision | CPed | WRITE | No |
| `0x696370` | CPed::PositionPedOutOfCollision | CPed | WRITE | No |
| `0x69646c` | CPed::PositionPedOutOfCollision | CPed | WRITE | No |
| `0x696588` | CPed::PositionPedOutOfCollision | CPed | WRITE | No |
| `0x5adf04` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5adf1c` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5ae154` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5ae170` | CCam::Process_DW_PlaneSpotterCam | CCam | WRITE | No |
| `0x5adca8` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5adcc8` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x5ad324` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ad344` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x60cf60` | CWorld::GetIsLineOfSightSectorListClear | CWorld | READ | No |
| `0x5ac53c` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5ac554` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5aca28` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x5aca48` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
| `0x7fc7e0` | CBulletInfo::Update | CBulletInfo | WRITE | No |
| `0x7fcd70` | CBulletInfo::Update | CBulletInfo | WRITE | No |
