# Global `DAT_0083abb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83abb0` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 48 42`

**Decoded Value:** `0x42480000`

### C-like Declaration

```c
// Global Variable: DAT_0083abb0
// Address:  0x83abb0
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 00 00 48 42
// Decoded value:   0x42480000

undefined4 DAT_0083abb0 = 0x42480000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 311 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x743a4c` | CTaskSimpleGetUp::MakeAbortable | CTaskSimpleGetUp | READ | No |
| `0x793b7c` | CHeli::ProcessControl | CHeli | READ | No |
| `0x4bb948` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | READ | No |
| `0x793dc4` | CHeli::ProcessControl | CHeli | READ | No |
| `0x4b3ae8` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x4f3d88` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5cbbb0` | CEntity::UpdateAnim | CEntity | READ | No |
| `0x5cbc6c` | CEntity::UpdateAnim | CEntity | READ | No |
| `0x7a3b18` | CTrain::SetTrainSpeed | CTrain | READ | No |
| `0x6dbc18` | CTaskSimpleFight::GetStrikeDamage | CTaskSimpleFight | READ | No |
| `0x6c3db8` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x6c3f08` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x60bc80` | CWorld::CastShadow | CWorld | READ | No |
| `0x7a4450` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4534` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4514` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x6dbe18` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | READ | No |
| `0x5cbd94` | MaterialUpdateUVAnimCB | — | READ | No |
| `0x5cc740` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc8f8` | CEntity::PreRender | CEntity | READ | No |
| `0x60c578` | CWorld::Process | CWorld | READ | No |
| `0x5dc034` | CPad::ProcessWheelie | CPad | READ | No |
| `0x7f308c` | CWindModifiers::FindWindModifier | CWindModifiers | READ | No |
| `0x51588c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x58b170` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | READ | No |
| `0x4db0b8` | COnscreenTimer::Process | COnscreenTimer | READ | No |
| `0x53b218` | FxInfoFriction_c::GetValue | FxInfoFriction_c | READ | No |
| `0x7ab7a8` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x7fb5d0` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | READ | No |
| `0x5d3900` | CFireManager::Update | CFireManager | READ | No |
| `0x5db998` | CPad::Update | CPad | READ | No |
| `0x5dbbfc` | CPad::Update | CPad | READ | No |
| `0x4928d4` | CStreaming::AddModelsToRequestList | CStreaming | READ | No |
| `0x5b29b0` | CHandShaker::Process | CHandShaker | READ | No |
| `0x4829b0` | CWidgetRegionResponse::Update | CWidgetRegionResponse | READ | No |
| `0x4baa6c` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | READ | No |
| `0x632f94` | Interior_c::FurnishLounge | Interior_c | READ | No |
| `0x60aa48` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | READ | No |
| `0x4bac18` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | READ | No |
| `0x7c33bc` | CClouds::Render | CClouds | READ | No |
| `0x7c363c` | CClouds::Render | CClouds | READ | No |
| `0x78acec` | CBmx::ProcessAI | CBmx | READ | No |
| `0x5bad44` | CCamera::Process | CCamera | READ | No |
| `0x532df8` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x4dad0c` | COnscreenTimerEntry::Process | COnscreenTimerEntry | READ | No |
| `0x784e38` | CBike::ProcessControl | CBike | READ | No |
| `0x4bae6c` | CCarCtrl::SteerAIHeliAsPoliceHeli | CCarCtrl | READ | No |
| `0x762fd8` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x4b2e9c` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | READ | No |
| `0x5e2f30` | CPhysical::CheckCollision | CPhysical | READ | No |
| `0x73b048` | CTaskComplexWanderProstitute::ScanForStuff | CTaskComplexWanderProstitute | READ | No |
| `0x60af9c` | CWorld::TriggerExplosion | CWorld | READ | No |
| `0x4ab314` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x5e4334` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e43f8` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x503380` | FUN_0050200c | — | READ | No |
| `0x6326e0` | Interior_c::Kitchen_FurnishEdges | Interior_c | READ | No |
| `0x4d2564` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6c2aa4` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x6e2310` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | READ | No |
| `0x7dada0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x4b2408` | CCarCtrl::ScanForPedDanger | CCarCtrl | READ | No |
| `0x7dad58` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x4a24a0` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x5a3e68` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a3758` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5aa4e4` | CCam::Process_Editor | CCam | READ | No |
| `0x5a3428` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x492704` | CStreaming::Update | CStreaming | READ | No |
| `0x4926c8` | CStreaming::Update | CStreaming | READ | No |
| `0x4e2640` | CPedPath::CalcPedRoute | CPedPath | READ | No |
| `0x732888` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | READ | No |
| `0x7a270c` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x6ca8a8` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x52a758` | — | — | READ | No |
| `0x4ba768` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | READ | No |
| `0x60a78c` | CWorld::ProcessVerticalLine | CWorld | READ | No |
| `0x7d1830` | CGlass::WindowRespondsToSoftCollision | CGlass | READ | No |
| `0x771cac` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x5b1974` | CIdleCam::Process | CIdleCam | READ | No |
| `0x5b1a0c` | CIdleCam::ProcessIdleCamTicker | CIdleCam | READ | No |
| `0x619f24` | CMenuManager::DrawControllerSetupScreen | CMenuManager | READ | No |
| `0x479ea0` | CWidgetList::Update | CWidgetList | READ | No |
| `0x4b1c90` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | READ | No |
| `0x7e9edc` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x5ba668` | CCamera::IsItTimeForNewcam | CCamera | READ | No |
| `0x5ba5c0` | CCamera::IsItTimeForNewcam | CCamera | READ | No |
| `0x7d1f28` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | READ | No |
| `0x50206c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x799f98` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x513630` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x6d9f6c` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | READ | No |
| `0x7a205c` | CTrain::FindMaximumSpeedToStopAtStations | CTrain | READ | No |
| `0x6e117c` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | READ | No |
| `0x7a90e4` | CVehicle::ProcessCarAlarm | CVehicle | READ | No |
| `0x77152c` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | READ | No |
| `0x771460` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | READ | No |
| `0x771320` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | READ | No |
| `0x749364` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | READ | No |
| `0x7792e4` | CAutomobile::RcbanditCheckHitWheels | CAutomobile | READ | No |
| `0x7c1734` | CBirds::Update | CBirds | READ | No |
| `0x7994f8` | CPlane::ProcessControl | CPlane | READ | No |
| `0x611728` | CWorld::CallOffChaseForArea | CWorld | READ | No |
| `0x7e9b0c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x4b185c` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | READ | No |
| `0x5e0914` | CPhysical::RemoveAndAdd | CPhysical | READ | No |
| `0x7aa8d0` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x738bfc` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
| `0x5114d0` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x4f0b70` | CUpsideDownCarCheck::UpdateTimers | CUpsideDownCarCheck | READ | No |
| `0x7a11dc` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a1028` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a11a0` | CTrain::ProcessControl | CTrain | READ | No |
| `0x5d8b9c` | TemporaryFPSVisualization | — | READ | No |
| `0x608d08` | CWorld::ProcessLineOfSight | CWorld | READ | No |
| `0x760f74` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | READ | No |
| `0x4d146c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1b14` | CGangWars::Update | CGangWars | READ | No |
| `0x4d19f4` | CGangWars::Update | CGangWars | READ | No |
| `0x7c0040` | CWaterLevel::GetGroundLevel_WS | CWaterLevel | READ | No |
| `0x4d18c4` | CGangWars::Update | CGangWars | READ | No |
| `0x7c0118` | CWaterLevel::IsLocationOutOfWorldBounds_WS | CWaterLevel | READ | No |
| `0x7783e0` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x6e8a34` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | READ | No |
| `0x6e8790` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | READ | No |
| `0x790264` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | READ | No |
| `0x778718` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x7304b4` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | READ | No |
| `0x6e07c8` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | READ | No |
| `0x5305bc` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x49855c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x530938` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x530764` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x650644` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x4885c8` | CWidgetSlider::SetSliderRange | CWidgetSlider | READ | No |
| `0x788bdc` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x788c0c` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x5e0648` | CPhysical::Add | CPhysical | READ | No |
| `0x788ba4` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x698a5c` | CPed::ProcessControl | CPed | READ | No |
| `0x698aa8` | CPed::ProcessControl | CPed | READ | No |
| `0x459414` | FlowScreen::Render | FlowScreen | READ | No |
| `0x5ef8f8` | CPlayerInfo::FindObjectToSteal | CPlayerInfo | READ | No |
| `0x48fa74` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x7efc24` | CWaterCannon::Render | CWaterCannon | READ | No |
| `0x7afbcc` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
| `0x61fd48` | CHud::DrawFadeState | CHud | READ | No |
| `0x61fcf0` | CHud::DrawFadeState | CHud | READ | No |
| `0x61fdcc` | CHud::DrawFadeState | CHud | READ | No |
| `0x497dc8` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x60fc54` | CWorld::TestSphereAgainstWorld | CWorld | READ | No |
| `0x5a0edc` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a11d4` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5015bc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500074` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x74838c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | READ | No |
| `0x5f71c4` | CRenderer::RequestObjectsInFrustum | CRenderer | READ | No |
| `0x7c7318` | CCoronas::RegisterCorona | CCoronas | READ | No |
| `0x5ff328` | CStats::UpdateStatsWhenDriving | CStats | READ | No |
| `0x7ff2d4` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x5ff49c` | CStats::UpdateStatsWhenFlying | CStats | READ | No |
| `0x6f74cc` | CTaskSimpleIKChain::ProcessPed | CTaskSimpleIKChain | READ | No |
| `0x5d7464` | CLoadMonitor::EndFrame | CLoadMonitor | READ | No |
| `0x61f564` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x61f5d8` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x5ff5f8` | CStats::UpdateStatsWhenOnMotorBike | CStats | READ | No |
| `0x6b76c4` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | READ | No |
| `0x53776c` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x607618` | CWorld::GetIsLineOfSightClear | CWorld | READ | No |
| `0x4e7718` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x5f77e0` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |
| `0x520020` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x520c54` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6df978` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | READ | No |
| `0x49778c` | CStreaming::DeleteRwObjectsAfterDeath | CStreaming | READ | No |
| `0x520c10` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6df94c` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | READ | No |
| `0x520afc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51fd00` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5df844` | CPad::LookAroundLeftRight | CPad | READ | No |
| `0x5df890` | CPad::LookAroundLeftRight | CPad | READ | No |
| `0x77e968` | CPed::MakeTyresMuddySectorList | CPed | READ | No |
| `0x556b58` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | READ | No |
| `0x556b14` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | READ | No |
| `0x7269e8` | CTaskComplexSmartFleeEntity::CreateSubTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x61ec14` | CHud::DrawBustedWastedMessage | CHud | READ | No |
| `0x5feb90` | CStats::UpdateStatsWhenSprinting | CStats | READ | No |
| `0x60eb9c` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | READ | No |
| `0x6bec80` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | READ | No |
| `0x4a6bf0` | CCarAI::FindSwitchDistanceFar | CCarAI | READ | No |
| `0x5fecc4` | CStats::UpdateStatsWhenRunning | CStats | READ | No |
| `0x5fef6c` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5fee1c` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x62f304` | Interior_c::FurnishBedroom | Interior_c | READ | No |
| `0x61f1a0` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f274` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x60eebc` | CWorld::FindNearestObjectOfType | CWorld | READ | No |
| `0x80703c` | CWeapon::LaserScopeDot | CWeapon | READ | No |
| `0x4a8580` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a8568` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a8550` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a82d4` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a8644` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a80d4` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a7f4c` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a8528` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a84bc` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x7df094` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x4a7fdc` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x4a7f94` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x5ff1cc` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5ff0c4` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x7d6174` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x6ce15c` | CPopulation::TestSafeForRealObject | CPopulation | READ | No |
| `0x64e1f0` | CCam::Process_FlyBy | CCam | READ | No |
| `0x7ae34c` | CVehicle::AddDamagedVehicleParticles | CVehicle | READ | No |
| `0x52799c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x756524` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | READ | No |
| `0x5d6688` | CGame::Process | CGame | READ | No |
| `0x60e408` | CWorld::FindObjectsIntersectingCube | CWorld | READ | No |
| `0x7ee890` | CSprite2d::DrawBarChart | CSprite2d | READ | No |
| `0x61e86c` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e980` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x60e788` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | READ | No |
| `0x4be7bc` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | READ | No |
| `0x5fea5c` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe8dc` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x77e7ec` | CPed::DeadPedMakesTyresBloody | CPed | READ | No |
| `0x6b68f0` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |
| `0x5cd8f4` | CEntity::Remove | CEntity | READ | No |
| `0x6a58e0` | CPedDebugVisualiser::VisualiseNearbyAttractors | CPedDebugVisualiser | READ | No |
| `0x5ed970` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee234` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5edcc8` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x4dd958` | CPathFind::TestCoorsCloseness | CPathFind | READ | No |
| `0x795c28` | CHeli::GenerateHeli | CHeli | READ | No |
| `0x7dd9f0` | CShadows::GeneratePolysForStaticShadow | CShadows | READ | No |
| `0x5ee1b4` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee4a8` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eecdc` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x61dd8c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x5ee910` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x61de20` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dd28` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dcc8` | CHud::DrawVehicleName | CHud | READ | No |
| `0x5cdc38` | CEntity::LivesInThisNonOverlapSector | CEntity | READ | No |
| `0x5a6a10` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x465cb4` | BriefScreen::Render | BriefScreen | READ | No |
| `0x78e340` | CBoat::ProcessControl | CBoat | READ | No |
| `0x7fdcd4` | CExplosion::Update | CExplosion | READ | No |
| `0x60dd8c` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x806640` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x5ade80` | CCam::Process_DW_PlaneSpotterCam | CCam | READ | No |
| `0x6b5eb4` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | READ | No |
| `0x4562ac` | MobileMenu::Render | MobileMenu | READ | No |
| `0x4bdf70` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | READ | No |
| `0x63df38` | CObject::PreRender | CObject | READ | No |
| `0x7de148` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x60d060` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x48d2ec` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x4bd1d0` | FindHeightForVerticalAngle | — | READ | No |
| `0x6dd440` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | READ | No |
| `0x735400` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | READ | No |
| `0x555418` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x5554f8` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x75d7a0` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | READ | No |
| `0x75d53c` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | READ | No |
| `0x5ad5cc` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x6b55bc` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | READ | No |
| `0x61d818` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d8e4` | CHud::DrawAreaName | CHud | READ | No |
| `0x61db10` | CHud::DrawAreaName | CHud | READ | No |
| `0x7455e4` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
| `0x61dac8` | CHud::DrawAreaName | CHud | READ | No |
| `0x7458a8` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
| `0x5cd628` | CEntity::Add | CEntity | READ | No |
| `0x6dd694` | CTaskSimpleFightingControl::CalcMoveCommand | CTaskSimpleFightingControl | READ | No |
| `0x60d5d8` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x7ad7f8` | CVehicle::DoBoatSplashes | CVehicle | READ | No |
| `0x6d5a58` | CCover::Update | CCover | READ | No |
| `0x5bee6c` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x7857d8` | CBike::ProcessAI | CBike | READ | No |
| `0x5bed5c` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5ed7a0` | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | READ | No |
| `0x474bec` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | READ | No |
| `0x5f4b38` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5e4bd0` | CPhysical::ProcessShift | CPhysical | READ | No |
| `0x7bcb28` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x5ace64` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x494ce0` | CStreaming::InstanceLoadedModels | CStreaming | READ | No |
| `0x75511c` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | READ | No |
| `0x704f0c` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | READ | No |
| `0x464f18` | StatsScreen::Render | StatsScreen | READ | No |
| `0x5d4efc` | CFireManager::ExtinguishPointWithWater | CFireManager | READ | No |
| `0x6ecf1c` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | READ | No |
| `0x6940a0` | CCopPed::CCopPed | CCopPed | READ | No |
| `0x5dc188` | CPad::ProcessStoppie | CPad | READ | No |
| `0x69d258` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x6dc3a4` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | READ | No |
| `0x794324` | CHeli::SendDownSwat | CHeli | READ | No |
| `0x7442e8` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | READ | No |
| `0x6f43d8` | CTaskComplexUseAttractor::CreateNextSubTask | CTaskComplexUseAttractor | READ | No |
| `0x5f46d0` | CRenderer::ScanWorld | CRenderer | READ | No |
| `0x5bc67c` | CCamera::ProcessFade | CCamera | READ | No |
| `0x62c5c8` | Interior_c::Exit | Interior_c | READ | No |
| `0x474690` | CWidgetButtonBasketballShoot::Update | CWidgetButtonBasketballShoot | READ | No |
| `0x7752e8` | CAutomobile::ProcessControl | CAutomobile | READ | No |
| `0x6dc700` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | READ | No |
| `0x7fc6d4` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x775e40` | CAutomobile::ProcessControl | CAutomobile | READ | No |
| `0x5bc72c` | CCamera::ProcessMusicFade | CCamera | READ | No |
