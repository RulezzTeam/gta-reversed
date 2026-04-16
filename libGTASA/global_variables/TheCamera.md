# Global `TheCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba8d0` |
| **Type** | `CCamera` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3504 bytes |

## Comments

**EOL Comment:** Camera.cpp:294

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TheCamera
// Address:  0xcba8d0
// Type:     CCamera
// Size:     3504 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:294


CCamera TheCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 304 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951738` | — | — | DATA | No |
| `0x4e3958` | CPhoneInfo::Update | CPhoneInfo | PARAM | No |
| `0x4e3be4` | CPhoneInfo::Update | CPhoneInfo | PARAM | No |
| `0x4a3968` | CCollision::SphereVsEntity | CCollision | PARAM | No |
| `0x6b3b1c` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | PARAM | No |
| `0x7abf60` | CVehicle::BladeColSectorList | CVehicle | PARAM | No |
| `0x7abf94` | CVehicle::BladeColSectorList | CVehicle | PARAM | No |
| `0x65ba58` | CCamera::Init | CCamera | PARAM | No |
| `0x803c88` | CWeapon::FireAreaEffect | CWeapon | PARAM | No |
| `0x5cbc44` | CEntity::UpdateAnim | CEntity | PARAM | No |
| `0x7f3bc4` | CCullZones::Update | CCullZones | PARAM | No |
| `0x6c3fa0` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | PARAM | No |
| `0x5cbd14` | CEntity::GetIsOnScreen | CEntity | PARAM | No |
| `0x5151f0` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x6cc79c` | CPopulation::AddToPopulation | CPopulation | PARAM | No |
| `0x4cb2d8` | CEntryExit::TransitionStarted | CEntryExit | PARAM | No |
| `0x4cb2ec` | CEntryExit::TransitionStarted | CEntryExit | PARAM | No |
| `0x5ab7e8` | CCam::ProcessArrestCamOne | CCam | PARAM | No |
| `0x5abc7c` | CCam::ProcessArrestCamOne | CCam | PARAM | No |
| `0x5abb74` | CCam::ProcessArrestCamOne | CCam | PARAM | No |
| `0x6c3620` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | PARAM | No |
| `0x6c3254` | CPlayerPed::ClearWeaponTarget | CPlayerPed | PARAM | No |
| `0x6b340c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | PARAM | No |
| `0x7533b4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753a60` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753a70` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x7e3470` | CSkidmarks::RegisterOne | CSkidmarks | PARAM | No |
| `0x754064` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x754074` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x754938` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x75495c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x7549e8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x754010` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x75341c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x75342c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x7542c0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x7542b0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x7542a4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x754278` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x7536ac` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x65b750` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x65b75c` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x74b8b4` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | PARAM | No |
| `0x74b904` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | PARAM | No |
| `0x5dbd6c` | CPad::Update | CPad | PARAM | No |
| `0x623830` | CRadar::CalculateCachedSinCos | CRadar | PARAM | No |
| `0x6238fc` | CRadar::CalculateCachedSinCos | CRadar | PARAM | No |
| `0x51c140` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | PARAM | No |
| `0x5bac80` | CCamera::Process | CCamera | PARAM | No |
| `0x802d08` | CWeapon::FireSniper | CWeapon | PARAM | No |
| `0x6b2e90` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | PARAM | No |
| `0x74b060` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | PARAM | No |
| `0x753070` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x753114` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x4ab71c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab82c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x6c2864` | CPlayerPed::ProcessControl | CPlayerPed | PARAM | No |
| `0x6c28a4` | CPlayerPed::ProcessControl | CPlayerPed | PARAM | No |
| `0x6c2dcc` | CPlayerPed::ProcessControl | CPlayerPed | PARAM | No |
| `0x4d2704` | CGangWars::CreateAttackWave | CGangWars | PARAM | No |
| `0x4ca3c8` | CEntryExitManager::Update | CEntryExitManager | PARAM | No |
| `0x5a3c68` | CCam::Process_FollowPed_SA | CCam | PARAM | No |
| `0x49254c` | CStreaming::Update | CStreaming | PARAM | No |
| `0x4caa7c` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4cad80` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x77b2ac` | CAutomobile::PreRender | CAutomobile | PARAM | No |
| `0x4cad14` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4cad20` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4cacc4` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4ca84c` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4ca858` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x4ca91c` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x51ae84` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x651c4c` | CColAccel::addIPLEntity | CColAccel | DATA | No |
| `0x7f1dd4` | CWeather::AddRain | CWeather | PARAM | No |
| `0x513028` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x6e9340` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | PARAM | No |
| `0x5122ac` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x513a94` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x7e929c` | CMirrors::BeforeMainRender | CMirrors | PARAM | No |
| `0x7e9364` | CMirrors::BeforeMainRender | CMirrors | PARAM | No |
| `0x5a9a98` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | PARAM | No |
| `0x7e943c` | CMirrors::RenderReflections | CMirrors | PARAM | No |
| `0x4e9488` | CPickups::PictureTaken | CPickups | PARAM | No |
| `0x7e95c4` | CMirrors::RenderReflections | CMirrors | PARAM | No |
| `0x5f93d8` | CRope::Render | CRope | PARAM | No |
| `0x4e94dc` | CPickups::PictureTaken | CPickups | PARAM | No |
| `0x7e9544` | CMirrors::RenderReflections | CMirrors | PARAM | No |
| `0x80223c` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x4816f8` | CWidgetRegionLook::Update | CWidgetRegionLook | PARAM | No |
| `0x6e9800` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | PARAM | No |
| `0x4a169c` | CCollision::SphereCastVsEntity | CCollision | PARAM | No |
| `0x4f0910` | CMissionCleanup::DoFadeScrewUpCheck | CMissionCleanup | PARAM | No |
| `0x5d8a18` | Render2dStuff | — | PARAM | No |
| `0x6509e8` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | PARAM | No |
| `0x650a08` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | PARAM | No |
| `0x650a80` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | PARAM | No |
| `0x650aa0` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | PARAM | No |
| `0x6e8c1c` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | PARAM | No |
| `0x650b10` | CCutsceneMgr::HasCutsceneFinished | CCutsceneMgr | PARAM | No |
| `0x51153c` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x7a144c` | CTrain::ProcessControl | CTrain | PARAM | No |
| `0x510e18` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x7e8c3c` | CMirrors::BeforeConstructRenderList | CMirrors | PARAM | No |
| `0x7e8cb8` | CMirrors::BeforeConstructRenderList | CMirrors | PARAM | No |
| `0x7e8dfc` | CMirrors::BeforeConstructRenderList | CMirrors | PARAM | No |
| `0x7e8e40` | CMirrors::BeforeConstructRenderList | CMirrors | PARAM | No |
| `0x5d8f14` | Idle | — | PARAM | No |
| `0x5d90f0` | Idle | — | PARAM | No |
| `0x5d9100` | Idle | — | PARAM | No |
| `0x4f0f0c` | CStuckCarCheck::AttemptToWarpVehicle | CStuckCarCheck | PARAM | No |
| `0x4f11a0` | CStuckCarCheck::Process | CStuckCarCheck | PARAM | No |
| `0x4f0358` | FUN_004f0008 | — | PARAM | No |
| `0x7b817c` | WaterCreatureManager_c::Update | WaterCreatureManager_c | PARAM | No |
| `0x79032c` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | PARAM | No |
| `0x6502e4` | CCutsceneMgr::StartCutscene | CCutsceneMgr | PARAM | No |
| `0x6502f0` | CCutsceneMgr::StartCutscene | CCutsceneMgr | PARAM | No |
| `0x6502f8` | CCutsceneMgr::StartCutscene | CCutsceneMgr | PARAM | No |
| `0x5106b0` | CRunningScript::ProcessCommands600To699 | CRunningScript | PARAM | No |
| `0x510984` | CRunningScript::ProcessCommands600To699 | CRunningScript | PARAM | No |
| `0x4b08b8` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | PARAM | No |
| `0x5306f4` | CStuntJumpManager::Update | CStuntJumpManager | PARAM | No |
| `0x530714` | CStuntJumpManager::Update | CStuntJumpManager | PARAM | No |
| `0x5307b0` | CStuntJumpManager::Update | CStuntJumpManager | PARAM | No |
| `0x65088c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x6508b8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x6508fc` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x650914` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x5a8adc` | CCam::ProcessPedsDeadBaby | CCam | PARAM | No |
| `0x6f8868` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | PARAM | No |
| `0x52971c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x467ac4` | SettingsBeforeStartingGame | — | PARAM | No |
| `0x467ad0` | SettingsBeforeStartingGame | — | PARAM | No |
| `0x467adc` | SettingsBeforeStartingGame | — | PARAM | No |
| `0x467aec` | SettingsBeforeStartingGame | — | PARAM | No |
| `0x6c7a68` | CPlayerPed::DoStuffToGoOnFire | CPlayerPed | PARAM | No |
| `0x497da0` | CStreaming::RemoveLeastUsedModel | CStreaming | PARAM | No |
| `0x4efccc` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4efe24` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4efe3c` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4efe50` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x64ff24` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64ff2c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64ff34` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x650008` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x59fe10` | CCam::Process_FollowCar_SA | CCam | PARAM | No |
| `0x5a1698` | CCam::Process_FollowCar_SA | CCam | PARAM | No |
| `0x5a7f78` | CCam::Process_SpecialFixedForSyphon | CCam | PARAM | No |
| `0x64da44` | CCredits::RenderCredits | CCredits | PARAM | No |
| `0x5d7f4c` | DoFade | — | PARAM | No |
| `0x5d7f54` | DoFade | — | PARAM | No |
| `0x5d7f5c` | DoFade | — | PARAM | No |
| `0x5d7f7c` | DoFade | — | PARAM | No |
| `0x5d7f88` | DoFade | — | PARAM | No |
| `0x5d7f94` | DoFade | — | PARAM | No |
| `0x5f0034` | CPlayerCrossHair::Update | CPlayerCrossHair | PARAM | No |
| `0x5f004c` | CPlayerCrossHair::Update | CPlayerCrossHair | PARAM | No |
| `0x5f0088` | CPlayerCrossHair::Update | CPlayerCrossHair | PARAM | No |
| `0x5df094` | CPad::SwimJumpJustDown | CPad | PARAM | No |
| `0x508ce0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x5a7050` | FUN_005a700c | — | PARAM | No |
| `0x6cf0e4` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | PARAM | No |
| `0x5df16c` | CPad::GetSprint | CPad | PARAM | No |
| `0x5df268` | CPad::SprintJustDown | CPad | PARAM | No |
| `0x4cf1e8` | CGameLogic::ClearSkip | CGameLogic | PARAM | No |
| `0x4cf1f8` | CGameLogic::ClearSkip | CGameLogic | PARAM | No |
| `0x4cf288` | CGameLogic::SetUpSkip | CGameLogic | PARAM | No |
| `0x4cf298` | CGameLogic::SetUpSkip | CGameLogic | PARAM | No |
| `0x64f5c8` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x5afb24` | CCam::LookBehind | CCam | PARAM | No |
| `0x5af7f0` | CCam::LookBehind | CCam | PARAM | No |
| `0x7877a8` | CBike::BlowUpCar | CBike | PARAM | No |
| `0x4ced04` | CGameLogic::UpdateSkip | CGameLogic | PARAM | No |
| `0x4ced14` | CGameLogic::UpdateSkip | CGameLogic | PARAM | No |
| `0x756b50` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | PARAM | No |
| `0x796bfc` | CHeli::BlowUpCar | CHeli | PARAM | No |
| `0x756d50` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | PARAM | No |
| `0x6df0d4` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | PARAM | No |
| `0x4cef7c` | CGameLogic::ForceDeathRestart | CGameLogic | PARAM | No |
| `0x4cef8c` | CGameLogic::ForceDeathRestart | CGameLogic | PARAM | No |
| `0x5def34` | CPad::GetJump | CPad | PARAM | No |
| `0x6c6f8c` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | PARAM | No |
| `0x5defcc` | CPad::JumpJustDown | CPad | PARAM | No |
| `0x4cf050` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | PARAM | No |
| `0x4af194` | CCarCtrl::CreatePoliceChase | CCarCtrl | PARAM | No |
| `0x7be1b4` | CWaterLevel::RenderHighDetailWaterRectangle | CWaterLevel | PARAM | No |
| `0x5d623c` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
| `0x61e3d8` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61e3e4` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x6c6ba0` | CPlayerPed::HandleTapToTarget | CPlayerPed | PARAM | No |
| `0x5d661c` | CGame::Process | CGame | PARAM | No |
| `0x5d670c` | CGame::Process | CGame | PARAM | No |
| `0x5ae4d0` | CCam::Process_DW_PlaneCam1 | CCam | PARAM | No |
| `0x5280bc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x52717c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x5de540` | CPad::WillBulletHitSomething | CPad | PARAM | No |
| `0x6ce5bc` | CPopulation::PlaceCouple | CPopulation | PARAM | No |
| `0x7de670` | CShadows::StoreShadowForPedObject | CShadows | PARAM | No |
| `0x69e75c` | CPed::AttachPedToEntity | CPed | PARAM | No |
| `0x69e78c` | CPed::AttachPedToEntity | CPed | PARAM | No |
| `0x69e7b8` | CPed::AttachPedToEntity | CPed | PARAM | No |
| `0x507c84` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x78e774` | CBoat::BlowUpCar | CBoat | PARAM | No |
| `0x5071ac` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506eb0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506e44` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506e08` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x64e978` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x7de8cc` | CShadows::StoreRealTimeShadow | CShadows | PARAM | No |
| `0x77d9e8` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | PARAM | No |
| `0x5edc34` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5ddaec` | CPad::GetWeapon | CPad | PARAM | No |
| `0x5ede40` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5ede4c` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5ede78` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5ede80` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5ede9c` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5edea4` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5d5ae0` | CGame::Initialise | CGame | PARAM | No |
| `0x7c5c0c` | CCoronas::Update | CCoronas | PARAM | No |
| `0x715e18` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x715e5c` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x5d5d04` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5d18` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5d28` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5eb4` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x8064ac` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x8061c4` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x806130` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x5ddef8` | CPad::WeaponJustDown | CPad | PARAM | No |
| `0x6de8dc` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | PARAM | No |
| `0x4a6074` | CColStore::EnsureCollisionIsInMemory | CColStore | PARAM | No |
| `0x6cd1d0` | CPopulation::GeneratePedsAtAttractors | CPopulation | PARAM | No |
| `0x5f5524` | CRenderer::RenderEverythingBarRoads | CRenderer | PARAM | No |
| `0x5f5534` | CRenderer::RenderEverythingBarRoads | CRenderer | PARAM | No |
| `0x7bd2c4` | CWaterLevel::RenderHighDetailWaterTriangle | CWaterLevel | PARAM | No |
| `0x4cd26c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | PARAM | No |
| `0x4cd27c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | PARAM | No |
| `0x4cd4d4` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | PARAM | No |
| `0x4cd4dc` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | PARAM | No |
| `0x755450` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | PARAM | No |
| `0x5cd344` | CEntity::IsVisible | CEntity | PARAM | No |
| `0x77d5f0` | CAutomobile::BlowUpCar | CAutomobile | PARAM | No |
| `0x61d798` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x61d7ac` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x61d7e8` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x61d704` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x61d718` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x61d760` | CHud::DrawAreaName | CHud | PARAM | No |
| `0x79d8cc` | CPlane::BlowUpCar | CPlane | PARAM | No |
| `0x7ad670` | CVehicle::DoBoatSplashes | CVehicle | PARAM | No |
| `0x4cdb28` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cdb34` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4ce210` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4ce564` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4ce580` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cdc8c` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cdc98` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4ce4e0` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cdbd8` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cdbe4` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x5ed7fc` | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | PARAM | No |
| `0x4cdf70` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x50dd2c` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50dcf0` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50dcbc` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50db84` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50db30` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50da8c` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50da78` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50e7a0` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x50da0c` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x4eca80` | CRemote::GivePlayerRemoteControlledCar | CRemote | PARAM | No |
| `0x4eca90` | CRemote::GivePlayerRemoteControlledCar | CRemote | PARAM | No |
| `0x334a18` | _GLOBAL__sub_I_Camera.cpp | — | PARAM | No |
| `0x334a28` | _GLOBAL__sub_I_Camera.cpp | — | PARAM | No |
| `0x5f4af8` | CRenderer::ConstructRenderList | CRenderer | PARAM | No |
| `0x5f4b04` | CRenderer::ConstructRenderList | CRenderer | PARAM | No |
| `0x4eccbc` | CRemote::TakeRemoteControlOfCar | CRemote | PARAM | No |
| `0x4ecce4` | CRemote::TakeRemoteControlOfCar | CRemote | PARAM | No |
| `0x5dcd64` | CPad::GetPedWalkLeftRight | CPad | PARAM | No |
| `0x43ce54` | CIplStore::EnsureIplsAreInMemory | CIplStore | PARAM | No |
| `0x5dcdf8` | CPad::GetPedWalkUpDown | CPad | PARAM | No |
| `0x4f5bfc` | CRunningScript::ProcessCommands100To199 | CRunningScript | PARAM | No |
| `0x4dd460` | CPathFind::GeneratePedCreationCoors | CPathFind | PARAM | No |
| `0x4cd0a0` | CGameLogic::ResetStuffUponResurrection | CGameLogic | PARAM | No |
| `0x7fdb44` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fdba8` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x6d41b8` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | PARAM | No |
| `0x56c224` | CAEAudioEnvironment::GetDopplerRelativeFrequency | CAEAudioEnvironment | PARAM | No |
| `0x6c43e8` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | PARAM | No |
| `0x6c43d8` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | PARAM | No |
| `0x6c43c8` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | PARAM | No |
| `0x6c43b8` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | PARAM | No |
| `0x6c43ac` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | PARAM | No |
| `0x6c439c` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | PARAM | No |
| `0x6c4434` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | PARAM | No |
| `0x6c44c4` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | PARAM | No |
| `0x6c4514` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | PARAM | No |
| `0x694540` | CCopPed::ProcessControl | CCopPed | PARAM | No |
| `0x4f4a80` | CRunningScript::ProcessCommands0To99 | CRunningScript | PARAM | No |
| `0x7fc928` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x7fcaac` | CBulletInfo::Update | CBulletInfo | PARAM | No |
