# Global `PTR_currArea_0094f8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc2418`

### C-like Declaration

```c
// Global Variable: PTR_currArea_0094f8a0
// Address:  0x94f8a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 24 cc 00 00 00 00 00
// Decoded value:   00cc2418

pointer PTR_currArea_0094f8a0 = 00cc2418;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 136 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb984` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x4abb7c` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abe30` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x7fbd10` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x633d1c` | InteriorManager_c::GetVisibleEffects | InteriorManager_c | READ | No |
| `0x4cbdf8` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x6240cc` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6cc140` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x5eb22c` | CPhysical::GetLightingTotal | CPhysical | READ | No |
| `0x56b804` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x7d32b8` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x56b3a4` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x6237ac` | CRadar::DrawMap | CRadar | READ | No |
| `0x6cb7d4` | CPopulation::Update | CPopulation | READ | No |
| `0x4928a8` | CStreaming::AddModelsToRequestList | CStreaming | READ | No |
| `0x7f292c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x4d2184` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6c2eb8` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x612280` | CTheZones::Update | CTheZones | READ | No |
| `0x6123ac` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x4ca370` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x5a2344` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x492724` | CStreaming::Update | CStreaming | READ | No |
| `0x4926e8` | CStreaming::Update | CStreaming | READ | No |
| `0x4ca730` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x59a660` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x4ca960` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x77abcc` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x4ca94c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x6ca9dc` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x69aa1c` | CPed::DoFootLanded | CPed | READ | No |
| `0x771af4` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x599e6c` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599e00` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x7f1d74` | CWeather::AddRain | CWeather | READ | No |
| `0x7c1428` | CBirds::Update | CBirds | READ | No |
| `0x59951c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x7f0f58` | CWeather::Update | CWeather | READ | No |
| `0x7f14cc` | CWeather::Update | CWeather | READ | No |
| `0x7f19f8` | CWeather::Update | CWeather | READ | No |
| `0x4d14c0` | CGangWars::Update | CGangWars | READ | No |
| `0x6d0308` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x49841c` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x7903d4` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | READ | No |
| `0x6988b8` | CPed::ProcessControl | CPed | READ | No |
| `0x6d07b4` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x63fcb8` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x48f9fc` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fb4c` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x7dfa50` | CShadows::CastShadowSectorList | CShadows | READ | No |
| `0x497e4c` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497edc` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x4efeac` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x57fef0` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | READ | No |
| `0x7b71e8` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x5f72f8` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7400` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f746c` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f74d8` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f738c` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x62732c` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x4cf358` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |
| `0x497388` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x5f7604` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x7c7758` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7df678` | CShadows::CastRealTimeShadowSectorList | CShadows | READ | No |
| `0x597584` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | READ | No |
| `0x6cf6e8` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x6cf790` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x7df858` | CShadows::CastPlayerShadowSectorList | CShadows | READ | No |
| `0x5f6984` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5d6cc4` | CGame::CanSeeWaterFromCurrArea | CGame | READ | No |
| `0x746cf8` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | READ | No |
| `0x5d6cac` | CGame::CanSeeOutSideFromCurrArea | CGame | READ | No |
| `0x5f6e54` | CRenderer::ShouldModelBeStreamed | CRenderer | READ | No |
| `0x4970e4` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x7df060` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x4a612c` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a6120` | CColStore::RequestCollision | CColStore | READ | No |
| `0x7f61f4` | AddAnExtraDirectionalLight | — | READ | No |
| `0x6763b0` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x4a6298` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a628c` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x65e3d0` | CGame::Init1 | CGame | READ | No |
| `0x5f6660` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f6888` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x7de6d8` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7f67f4` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x755c60` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | READ | No |
| `0x5ee844` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x4a5a90` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4a5a84` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4adadc` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4a5b90` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5c0c` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5bc8` | CColStore::LoadCollision | CColStore | READ | No |
| `0x5d5d9c` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x6cddcc` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x7c6338` | CCoronas::Render | CCoronas | READ | No |
| `0x675fc4` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x6cdf24` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |
| `0x4a5ef8` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a5f1c` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a5f60` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x6e5f0c` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6cd0d8` | CPopulation::GeneratePedsAtAttractors | CPopulation | READ | No |
| `0x5f51f0` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x4cd4b0` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | READ | No |
| `0x745acc` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
| `0x7c5574` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7956c0` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x6cd794` | CPopulation::ManageDummy | CPopulation | READ | No |
| `0x494870` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |
| `0x79c9ec` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x7c49a8` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x43c994` | CIplStore::SetIplsRequired | CIplStore | READ | No |
| `0x43c968` | CIplStore::SetIplsRequired | CIplStore | READ | No |
| `0x604aec` | CPlaceName::Process | CPlaceName | READ | No |
| `0x43cad8` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x624c6c` | CRadar::DrawRadarSprite | CRadar | READ | No |
| `0x494cc4` | CStreaming::InstanceLoadedModels | CStreaming | READ | No |
| `0x43cd58` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |
| `0x51d790` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x624da0` | CRadar::DisplayThisBlip | CRadar | READ | No |
| `0x7bce90` | CWaterLevel::BlockHit | CWaterLevel | READ | No |
| `0x51cff4` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x494eec` | CStreaming::InstanceLoadedModelsInSectorList | CStreaming | READ | No |
| `0x60500c` | CWanted::Update | CWanted | READ | No |
| `0x69cf74` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x61c3b4` | CHud::SetZoneName | CHud | READ | No |
| `0x4cc3e4` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x4cc480` | CEntryExit::RequestAmbientPeds | CEntryExit | READ | No |
| `0x4fc714` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x56c63c` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
| `0x4cc5a0` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |
| `0x49471c` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2418` | — | — | — | DATA | No |
