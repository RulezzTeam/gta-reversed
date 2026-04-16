# Global `currArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2418` |
| **Type** | `eVisibleArea` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.h:68

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currArea
// Address:  0xcc2418
// Type:     eVisibleArea
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.h:68


eVisibleArea currArea;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 151 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8a0` | — | — | DATA | No |
| `0x6cb9cc` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x4abb80` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abe34` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x7fbd14` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | READ | No |
| `0x633d54` | InteriorManager_c::GetVisibleEffects | InteriorManager_c | READ | No |
| `0x4cbe08` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x6242a8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6cc150` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x624140` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624208` | CRadar::DrawBlips | CRadar | READ | No |
| `0x5eb230` | CPhysical::GetLightingTotal | CPhysical | READ | No |
| `0x56b808` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x7d32c0` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x56b3a8` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x6237b4` | CRadar::DrawMap | CRadar | READ | No |
| `0x6cb7e4` | CPopulation::Update | CPopulation | READ | No |
| `0x4928b8` | CStreaming::AddModelsToRequestList | CStreaming | READ | No |
| `0x7f2930` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x4d2190` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6c2ebc` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x612288` | CTheZones::Update | CTheZones | READ | No |
| `0x6123b0` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x4ca3a0` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca3b0` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x5a2354` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x492728` | CStreaming::Update | CStreaming | READ | No |
| `0x4926ec` | CStreaming::Update | CStreaming | READ | No |
| `0x4ca738` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x59a664` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x4ca7c0` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca968` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cab20` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x77abd0` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x4ca954` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x6ca9f0` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x69aa20` | CPed::DoFootLanded | CPed | READ | No |
| `0x771afc` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x599e70` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599e10` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x7f1d78` | CWeather::AddRain | CWeather | READ | No |
| `0x7c143c` | CBirds::Update | CBirds | READ | No |
| `0x599528` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5997dc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x7f0f5c` | CWeather::Update | CWeather | READ | No |
| `0x7f14e4` | CWeather::Update | CWeather | READ | No |
| `0x7f19fc` | CWeather::Update | CWeather | READ | No |
| `0x4d14c4` | CGangWars::Update | CGangWars | READ | No |
| `0x6d0318` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d0390` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x498420` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x7903dc` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | READ | No |
| `0x6988bc` | CPed::ProcessControl | CPed | READ | No |
| `0x6d07b8` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x6d0848` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x63fcc0` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x48fa30` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fbd4` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x7dfa8c` | CShadows::CastShadowSectorList | CShadows | READ | No |
| `0x497e50` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497ee0` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x4efeb4` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x57fef4` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | READ | No |
| `0x7b71f0` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x5f7324` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f742c` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7498` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7504` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f73b8` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x627740` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x4cf360` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |
| `0x497390` | CStreaming::StreamCopModels | CStreaming | READ | No |
| `0x5f7660` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x7c775c` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7df6b4` | CShadows::CastRealTimeShadowSectorList | CShadows | READ | No |
| `0x597588` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | READ | No |
| `0x6cf6f8` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x6cf794` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x7df888` | CShadows::CastPlayerShadowSectorList | CShadows | READ | No |
| `0x5f6988` | CRenderer::SetupBigBuildingVisibility | CRenderer | READ | No |
| `0x5d6cc8` | CGame::CanSeeWaterFromCurrArea | CGame | READ | No |
| `0x746cfc` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | READ | No |
| `0x5d6cb0` | CGame::CanSeeOutSideFromCurrArea | CGame | READ | No |
| `0x5f6e58` | CRenderer::ShouldModelBeStreamed | CRenderer | READ | No |
| `0x4970e8` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x7df068` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x4a6134` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a6124` | CColStore::RequestCollision | CColStore | READ | No |
| `0x7f6204` | AddAnExtraDirectionalLight | — | READ | No |
| `0x6763b4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x4a62a0` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a6290` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x65e3f0` | CGame::Init1 | CGame | WRITE | No |
| `0x5f6664` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f688c` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x7de6dc` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7f6804` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
| `0x755c64` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | READ | No |
| `0x5ee848` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x4a5a98` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4a5a88` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4adae0` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4a5b98` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5c10` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e64` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e9c` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5bd0` | CColStore::LoadCollision | CColStore | READ | No |
| `0x5d5da8` | CGame::ReInitGameObjectVariables | CGame | WRITE | No |
| `0x6cde1c` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x7c633c` | CCoronas::Render | CCoronas | READ | No |
| `0x675fcc` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x6cdf34` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |
| `0x4a5efc` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a5f24` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a5f68` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x6e5f10` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6cd114` | CPopulation::GeneratePedsAtAttractors | CPopulation | READ | No |
| `0x5f51f4` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x4cd4c0` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | WRITE | No |
| `0x745ad0` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
| `0x7c5578` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7956cc` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x6cd798` | CPopulation::ManageDummy | CPopulation | READ | No |
| `0x4948c4` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |
| `0x79c9f0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x7c49ac` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x43c99c` | CIplStore::SetIplsRequired | CIplStore | READ | No |
| `0x43c96c` | CIplStore::SetIplsRequired | CIplStore | READ | No |
| `0x604af4` | CPlaceName::Process | CPlaceName | READ | No |
| `0x43cae4` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x624c70` | CRadar::DrawRadarSprite | CRadar | READ | No |
| `0x494cd4` | CStreaming::InstanceLoadedModels | CStreaming | READ | No |
| `0x494dd0` | CStreaming::InstanceLoadedModels | CStreaming | READ | No |
| `0x494e1c` | CStreaming::InstanceLoadedModels | CStreaming | READ | No |
| `0x494e64` | CStreaming::InstanceLoadedModels | CStreaming | READ | No |
| `0x43cd5c` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |
| `0x51d79c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x624da8` | CRadar::DisplayThisBlip | CRadar | READ | No |
| `0x7bce9c` | CWaterLevel::BlockHit | CWaterLevel | READ | No |
| `0x51cff8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | WRITE | No |
| `0x494f00` | CStreaming::InstanceLoadedModelsInSectorList | CStreaming | READ | No |
| `0x605010` | CWanted::Update | CWanted | READ | No |
| `0x69cf78` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x61c3bc` | CHud::SetZoneName | CHud | READ | No |
| `0x4cc3ec` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x4cc488` | CEntryExit::RequestAmbientPeds | CEntryExit | READ | No |
| `0x4fc71c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x56c640` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
| `0x4cc5ac` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |
| `0x49476c` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |
