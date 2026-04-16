# Global `m_FrameCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc590` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_FrameCounter
// Address:  0xcdc590
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:57


dword m_FrameCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 140 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f280` | — | — | DATA | No |
| `0x6cb898` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x4e3ce0` | CPhoneInfo::Update | CPhoneInfo | READ | No |
| `0x6cbafc` | CPopulation::RemovePedsIfThePoolGetsFull | CPopulation | READ | No |
| `0x743c58` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | READ | No |
| `0x7f3ba8` | CCullZones::Update | CCullZones | READ | No |
| `0x6c3fec` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x59bc1c` | CAudioZones::Update | CAudioZones | READ | No |
| `0x60bf98` | CWorld::Process | CWorld | READ | No |
| `0x4abf38` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4abfa8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4abfe0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x60c668` | CWorld::Process | CWorld | READ | No |
| `0x5832c0` | CAESound::SetPosition | CAESound | READ | No |
| `0x583378` | CAESound::SetPosition | CAESound | READ | No |
| `0x7bb3e8` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7548c4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x753fa8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x693c54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x572b48` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x573070` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x492d54` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | READ | No |
| `0x752ed0` | CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | READ | No |
| `0x6c2d28` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x692984` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x49259c` | CStreaming::Update | CStreaming | READ | No |
| `0x7e1e54` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x6e1f50` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | READ | No |
| `0x6e1ef0` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | READ | No |
| `0x77a43c` | CAutomobile::UpdateWheelMatrix | CAutomobile | READ | No |
| `0x4b10ac` | CCarCtrl::SlowCarOnRailsDownForTrafficAndLights | CCarCtrl | READ | No |
| `0x571ac0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571a18` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571970` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5718c8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571314` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571268` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5711bc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571110` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x7715c8` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | READ | No |
| `0x7c1478` | CBirds::Update | CBirds | READ | No |
| `0x7c16b4` | CBirds::Update | CBirds | READ | No |
| `0x7289f0` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x4b0948` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | READ | No |
| `0x75895c` | CTaskSimplePlayerOnFoot::Clone | CTaskSimplePlayerOnFoot | READ | No |
| `0x4c8e1c` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x7f0c0c` | CWeather::Update | CWeather | READ | No |
| `0x7f0f88` | CWeather::Update | CWeather | READ | No |
| `0x7f1a14` | CWeather::Update | CWeather | READ | No |
| `0x7f1a90` | CWeather::Update | CWeather | READ | No |
| `0x780f54` | CAutomobile::DoHeliDustEffect | CAutomobile | READ | No |
| `0x6b8f60` | CInterestingEvents::Add | CInterestingEvents | READ | No |
| `0x6916b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x4d1044` | CGangWars::Update | CGangWars | READ | No |
| `0x778540` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x8008d8` | CShotInfo::Update | CShotInfo | READ | No |
| `0x5c08d8` | CCam::Finalise_DW_CineyCams | CCam | READ | No |
| `0x69886c` | CPed::ProcessControl | CPed | READ | No |
| `0x698d6c` | CPed::ProcessControl | CPed | READ | No |
| `0x698ed8` | CPed::ProcessControl | CPed | READ | No |
| `0x7c834c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c8330` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x737ac4` | CTaskComplexWander::UpdateDir | CTaskComplexWander | READ | No |
| `0x777cd0` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
| `0x6903f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x5f7e18` | CRope::Update | CRope | READ | No |
| `0x7ef658` | CWaterCannon::Update_OncePerFrame | CWaterCannon | READ | No |
| `0x61f738` | CHud::Draw | CHud | READ | No |
| `0x6be980` | CInterestingEvents::CInterestingEvents | CInterestingEvents | READ | No |
| `0x7aeb0c` | CVehicle::AddExhaustParticles | CVehicle | READ | No |
| `0x68f140` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x6beba8` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | READ | No |
| `0x4bed48` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | READ | No |
| `0x5aed98` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x4a8ffc` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a80a4` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a8058` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x7af0a4` | CVehicle::AddSingleWheelParticles | CVehicle | READ | No |
| `0x536220` | Fx_c::AddWheelDust | Fx_c | READ | No |
| `0x536330` | Fx_c::AddWheelDust | Fx_c | READ | No |
| `0x676324` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x5ae3f0` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x47e4fc` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x7c663c` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x4feca8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | READ | No |
| `0x7568b4` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | READ | No |
| `0x4ce750` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | READ | No |
| `0x5ae8bc` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x535950` | Fx_c::AddWheelGravel | Fx_c | READ | No |
| `0x535984` | Fx_c::AddWheelGravel | Fx_c | READ | No |
| `0x5d58e8` | CCreepingFire::Update | CCreepingFire | READ | No |
| `0x68dec8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x5edb70` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5edf34` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x63d9c4` | CObject::ProcessTrainCrossingBehaviour | CObject | READ | No |
| `0x7e5b24` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x535bf4` | Fx_c::AddWheelMud | Fx_c | READ | No |
| `0x535c28` | Fx_c::AddWheelMud | Fx_c | READ | No |
| `0x7fde1c` | CExplosion::Update | CExplosion | READ | No |
| `0x7fdfe8` | CExplosion::Update | CExplosion | READ | No |
| `0x675f3c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x535e84` | Fx_c::AddWheelSand | Fx_c | READ | No |
| `0x535f8c` | Fx_c::AddWheelSand | Fx_c | READ | No |
| `0x5ade1c` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x755f44` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | READ | No |
| `0x7055cc` | FUN_00705028 | — | READ | No |
| `0x535354` | Fx_c::AddWheelSpray | Fx_c | READ | No |
| `0x535388` | Fx_c::AddWheelSpray | Fx_c | READ | No |
| `0x6b5638` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | READ | No |
| `0x5ad50c` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x4ed4fc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4edb8c` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x5356ac` | Fx_c::AddWheelGrass | Fx_c | READ | No |
| `0x5356e0` | Fx_c::AddWheelGrass | Fx_c | READ | No |
| `0x6d5718` | CCover::Update | CCover | READ | No |
| `0x7ad69c` | CVehicle::DoBoatSplashes | CVehicle | READ | No |
| `0x7ad764` | CVehicle::DoBoatSplashes | CVehicle | READ | No |
| `0x5758c4` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x79c920` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x5acda8` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x52cd50` | CSetPieces::Update | CSetPieces | READ | No |
| `0x5bce7c` | CCamera::UpdateSoundDistances | CCamera | READ | No |
| `0x5d4fbc` | CFireManager::ExtinguishPointWithWater | CFireManager | READ | No |
| `0x5ac174` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
| `0x6143d0` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x4d41b4` | CGarages::Update | CGarages | READ | No |
| `0x69ceb0` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x52c980` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x4d4f6c` | CGarage::Update | CGarage | READ | No |
| `0x604450` | CTimer::Initialise | CTimer | WRITE | No |
| `0x4e4334` | CPickups::Update | CPickups | READ | No |
| `0x4e4528` | CPickups::Update | CPickups | READ | No |
| `0x694524` | CCopPed::ProcessControl | CCopPed | READ | No |
| `0x604684` | CTimer::Update | CTimer | READ | No |
| `0x6046a0` | CTimer::Update | CTimer | WRITE | No |
| `0x4d4a74` | CGarage::Update | CGarage | READ | No |
| `0x624758` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x7759b8` | CAutomobile::ProcessControl | CAutomobile | READ | No |
| `0x5346cc` | Fx_c::AddSparks | Fx_c | READ | No |
