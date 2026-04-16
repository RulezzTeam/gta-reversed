# Global `DAT_00810aec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810aec` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `db 0f 49 c0`

**Decoded Value:** `-0x3fb6f025`

### C-like Declaration

```c
// Global Variable: DAT_00810aec
// Address:  0x810aec
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): db 0f 49 c0
// Decoded value:   -0x3fb6f025

undefined4 DAT_00810aec = -0x3fb6f025;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 105 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4b3cc8` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x4bc0ac` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | READ | No |
| `0x74bf0c` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | READ | No |
| `0x5a4fbc` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a4d94` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a46e4` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x4bb73c` | CCarCtrl::SteerAIHeliToKeepEntityInView | CCarCtrl | READ | No |
| `0x5aaef4` | CCam::Process_1rstPersonPedOnPC | CCam | READ | No |
| `0x5aadc0` | CCam::Process_1rstPersonPedOnPC | CCam | READ | No |
| `0x5baef8` | CCamera::Process | CCamera | READ | No |
| `0x4b3188` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | READ | No |
| `0x6daed8` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | READ | No |
| `0x74b6a0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
| `0x5ea854` | CPhysical::PositionAttachedEntity | CPhysical | READ | No |
| `0x5a29fc` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x4ba4e8` | CCarCtrl::SteerAICarTowardsPointInEscort | CCarCtrl | READ | No |
| `0x5a1b9c` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x719c30` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x71a394` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x411bfc` | ComputeAngleGains | — | READ | No |
| `0x4b9c4c` | CCarCtrl::SteerAIBoatWithPhysicsHeadingForTarget | CCarCtrl | READ | No |
| `0x4b9e74` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | READ | No |
| `0x77a0b8` | CAutomobile::UpdateWheelMatrix | CAutomobile | READ | No |
| `0x4ba0d0` | CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer | CCarCtrl | READ | No |
| `0x5b214c` | CIdleCam::ProcessSlerp | CIdleCam | READ | No |
| `0x5b2110` | CIdleCam::ProcessSlerp | CIdleCam | READ | No |
| `0x719480` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | READ | No |
| `0x719354` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | READ | No |
| `0x5e19f4` | CPhysical::ApplySpeed | CPhysical | READ | No |
| `0x5e1614` | CPhysical::ApplySpeed | CPhysical | READ | No |
| `0x5a9c9c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x6e99a8` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | READ | No |
| `0x7998b4` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x4b992c` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | READ | No |
| `0x7a9bf8` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x6e8b54` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | READ | No |
| `0x4b954c` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | READ | No |
| `0x7a1da4` | CTrain::ProcessControl | CTrain | READ | No |
| `0x4c0cb4` | CCarCtrl::WeaveForPed | CCarCtrl | READ | No |
| `0x5a8f84` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a8e74` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a8d60` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x6e8d6c` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | READ | No |
| `0x4c0fc0` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x749088` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | READ | No |
| `0x5f0298` | CPlayerInfo::EvaluateCarPosition | CPlayerInfo | READ | No |
| `0x718378` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | READ | No |
| `0x5b0514` | WellBufferMe | — | READ | No |
| `0x5b05e0` | MakeAngleLessThan180 | — | READ | No |
| `0x7f076c` | CAutomobile::FireTruckControl | CAutomobile | READ | No |
| `0x7f072c` | CAutomobile::FireTruckControl | CAutomobile | READ | No |
| `0x7f08c8` | CAutomobile::FireTruckControl | CAutomobile | READ | No |
| `0x7f0818` | CAutomobile::FireTruckControl | CAutomobile | READ | No |
| `0x76088c` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | READ | No |
| `0x4b7970` | CCarCtrl::SteerAICarWithPhysicsHeadingForTarget | CCarCtrl | READ | No |
| `0x5a051c` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x7d8160` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x4b845c` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | READ | No |
| `0x5af314` | CCam::KeepTrackOfTheSpeed | CCam | READ | No |
| `0x7b739c` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x7b7620` | WaterCreature_c::Update | WaterCreature_c | READ | No |
| `0x7b7910` | WaterCreature_c::Update | WaterCreature_c | READ | No |
| `0x6975c0` | CPed::CalculateNewVelocity | CPed | READ | No |
| `0x69e9f0` | CPed::PositionAttachedPed | CPed | READ | No |
| `0x756ba0` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | READ | No |
| `0x757080` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | READ | No |
| `0x756dd4` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | READ | No |
| `0x756ef4` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | READ | No |
| `0x756c94` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | READ | No |
| `0x756c18` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | READ | No |
| `0x79ed04` | CTrailer::ProcessAI | CTrailer | READ | No |
| `0x5d6e8c` | CGeneral::LimitRadianAngle | CGeneral | READ | No |
| `0x4a8c9c` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x6c6138` | CPlayerPed::EvaluateNeighbouringTarget | CPlayerPed | READ | No |
| `0x5274b4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x76ea08` | CAutomobile::CAutomobile | CAutomobile | READ | No |
| `0x7768f8` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x35e640` | RpUVAnimParamKeyFrameInterpolate | — | READ | No |
| `0x776850` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x35e700` | RpUVAnimParamKeyFrameBlend | — | READ | No |
| `0x4be96c` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | READ | No |
| `0x8059f4` | CWeapon::SetUpPelletCol | CWeapon | READ | No |
| `0x6fdcac` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | READ | No |
| `0x5a6674` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6d18` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a732c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6c40` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x69dd2c` | CPed::TurnBody | CPed | READ | No |
| `0x79e260` | CQuadBike::ProcessAI | CQuadBike | READ | No |
| `0x4b5d8c` | CCarCtrl::FindSpeedMultiplier | CCarCtrl | READ | No |
| `0x4be3f4` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | READ | No |
| `0x6de9d4` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | READ | No |
| `0x626004` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x4bd4f0` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | READ | No |
| `0x4bd78c` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | READ | No |
| `0x5a5814` | CCam::Process_Rocket | CCam | READ | No |
| `0x6dd658` | CTaskSimpleFightingControl::CalcMoveCommand | CTaskSimpleFightingControl | READ | No |
| `0x63d934` | CObject::ProcessSamSiteBehaviour | CObject | READ | No |
| `0x6dcbd8` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | READ | No |
| `0x6b4b2c` | CPedIK::RotateTorsoForArm | CPedIK | READ | No |
| `0x4bcfd8` | CCarCtrl::ClipTargetOrientationToLink | CCarCtrl | READ | No |
| `0x5b43f4` | CCam::RotCamIfInFrontCar | CCam | READ | No |
| `0x4bc920` | CCarCtrl::DealWithBend_Racing | CCarCtrl | READ | No |
| `0x6c4804` | CPlayerPed::FindSprayableBuilding | CPlayerPed | READ | No |
| `0x63cc64` | CObject::ProcessControl | CObject | READ | No |
