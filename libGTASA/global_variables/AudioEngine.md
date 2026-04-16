# Global `AudioEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb65f8` |
| **Type** | `CAudioEngine` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12112 bytes |

## Comments

**EOL Comment:** AudioEngine.cpp:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AudioEngine
// Address:  0xcb65f8
// Type:     CAudioEngine
// Size:     12112 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AudioEngine.cpp:58


CAudioEngine AudioEngine;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 352 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f58` | — | — | DATA | No |
| `0x453864` | PlayErrorSound | — | PARAM | No |
| `0x453830` | PlayBackSound | — | PARAM | No |
| `0x613960` | CMenuManager::Initialise | CMenuManager | PARAM | No |
| `0x61ba88` | CMenuManager::CheckRedefineControlInput | CMenuManager | PARAM | No |
| `0x79402c` | CHeli::ProcessControl | CHeli | PARAM | No |
| `0x794230` | CHeli::ProcessControl | CHeli | PARAM | No |
| `0x57b9cc` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | PARAM | No |
| `0x57b9e0` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | PARAM | No |
| `0x57ba94` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | PARAM | No |
| `0x57bb48` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | PARAM | No |
| `0x7abfcc` | CVehicle::BladeColSectorList | CVehicle | PARAM | No |
| `0x45ba94` | SelectScreen::Update | SelectScreen | PARAM | No |
| `0x45bb30` | SelectScreen::Update | SelectScreen | PARAM | No |
| `0x45bbac` | SelectScreen::Update | SelectScreen | PARAM | No |
| `0x45be48` | SelectScreen::Update | SelectScreen | PARAM | No |
| `0x463b18` | AudioScreen::OnRestoreDefaults | AudioScreen | PARAM | No |
| `0x463bb0` | AudioScreen::OnBack | AudioScreen | PARAM | No |
| `0x463bc4` | AudioScreen::OnBack | AudioScreen | PARAM | No |
| `0x573fac` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | PARAM | No |
| `0x51555c` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x515410` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5153e4` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5153ac` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x515380` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5fc7c8` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x5fc8dc` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x58b08c` | CAEVehicleAudioEntity::TurnOnRadioForVehicle | CAEVehicleAudioEntity | PARAM | No |
| `0x5fc67c` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x453128` | ProcessDataDownload | — | PARAM | No |
| `0x5fc7a4` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x51461c` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x514628` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x56b048` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | PARAM | No |
| `0x4db134` | COnscreenTimer::Process | COnscreenTimer | PARAM | No |
| `0x58b0c0` | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | PARAM | No |
| `0x56b64c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56b664` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56b6ac` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56b6c0` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x6134bc` | CMenuManager::CMenuManager | CMenuManager | PARAM | No |
| `0x6134c8` | CMenuManager::CMenuManager | CMenuManager | PARAM | No |
| `0x6134d4` | CMenuManager::CMenuManager | CMenuManager | PARAM | No |
| `0x6134e0` | CMenuManager::CMenuManager | CMenuManager | PARAM | No |
| `0x56ba74` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56ba8c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56ba98` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56b35c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56b370` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x56b3d0` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | PARAM | No |
| `0x57b740` | CAERadioTrackManager::Service | CAERadioTrackManager | PARAM | No |
| `0x463338` | SelectScreen::SettingSelection::Deselected | SettingSelection | PARAM | No |
| `0x57b534` | CAERadioTrackManager::Service | CAERadioTrackManager | PARAM | No |
| `0x57b40c` | CAERadioTrackManager::Service | CAERadioTrackManager | PARAM | No |
| `0x613648` | CMenuManager::SetDefaultPreferences | CMenuManager | PARAM | No |
| `0x613654` | CMenuManager::SetDefaultPreferences | CMenuManager | PARAM | No |
| `0x613660` | CMenuManager::SetDefaultPreferences | CMenuManager | PARAM | No |
| `0x613670` | CMenuManager::SetDefaultPreferences | CMenuManager | PARAM | No |
| `0x46391c` | AudioScreen::AudioScreen | AudioScreen | PARAM | No |
| `0x463924` | AudioScreen::AudioScreen | AudioScreen | PARAM | No |
| `0x46392c` | AudioScreen::AudioScreen | AudioScreen | PARAM | No |
| `0x46393c` | AudioScreen::AudioScreen | AudioScreen | PARAM | No |
| `0x463948` | AudioScreen::AudioScreen | AudioScreen | PARAM | No |
| `0x4537fc` | PlaySelectSound | — | PARAM | No |
| `0x4537c8` | PlayNavSound | — | PARAM | No |
| `0x57a9fc` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x57aba8` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x57ab14` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x57acb8` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x57accc` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x572c38` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x61aa74` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61aae8` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61aac0` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ac48` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ac90` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x5faa8c` | CStats::PopulateFavoriteRadioStationList | CStats | PARAM | No |
| `0x482c74` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | PARAM | No |
| `0x59ac64` | CAudioEngine::InitialisePostLoading | CAudioEngine | PARAM | No |
| `0x4dad88` | COnscreenTimerEntry::Process | COnscreenTimerEntry | PARAM | No |
| `0x57b034` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x46212c` | — | — | PARAM | No |
| `0x462270` | FUN_00462008 | — | PARAM | No |
| `0x462220` | FUN_00462008 | — | PARAM | No |
| `0x4621ac` | FUN_00462008 | — | PARAM | No |
| `0x6c28dc` | CPlayerPed::ProcessControl | CPlayerPed | PARAM | No |
| `0x6c2914` | CPlayerPed::ProcessControl | CPlayerPed | PARAM | No |
| `0x80a3cc` | DoGameState | — | PARAM | No |
| `0x80a418` | DoGameState | — | PARAM | No |
| `0x7926fc` | cBuoyancy::AddSplashParticles | cBuoyancy | PARAM | No |
| `0x7d2590` | CGlass::BreakGlassPhysically | CGlass | PARAM | No |
| `0x7d26f0` | CGlass::BreakGlassPhysically | CGlass | PARAM | No |
| `0x57a510` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x7b28e4` | CVehicle::FirePlaneGuns | CVehicle | PARAM | No |
| `0x80a5a4` | DoGameRestart | — | PARAM | No |
| `0x57a6ec` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x57a700` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x57a720` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x5fa78c` | CStats::Init | CStats | PARAM | No |
| `0x572840` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x51aec4` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x7d1858` | CGlass::WindowRespondsToSoftCollision | CGlass | PARAM | No |
| `0x51ab6c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | PARAM | No |
| `0x6219ec` | CMenuSystem::InputStandardMenu | CMenuSystem | PARAM | No |
| `0x621a70` | CMenuSystem::InputStandardMenu | CMenuSystem | PARAM | No |
| `0x621b40` | CMenuSystem::InputStandardMenu | CMenuSystem | PARAM | No |
| `0x621bc8` | CMenuSystem::InputStandardMenu | CMenuSystem | PARAM | No |
| `0x579a40` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x7d1df8` | CGlass::CarWindscreenShatters | CGlass | PARAM | No |
| `0x579b50` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x589c20` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | PARAM | No |
| `0x589d3c` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | PARAM | No |
| `0x589d80` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | PARAM | No |
| `0x459b70` | FlowScreen::Update | FlowScreen | PARAM | No |
| `0x459bb8` | FlowScreen::Update | FlowScreen | PARAM | No |
| `0x459ea8` | FlowScreen::Update | FlowScreen | PARAM | No |
| `0x459dfc` | FlowScreen::Update | FlowScreen | PARAM | No |
| `0x459cc8` | FlowScreen::Update | FlowScreen | PARAM | No |
| `0x461c0c` | SelectScreen::ActionSelection::HandleInput | ActionSelection | PARAM | No |
| `0x579c4c` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x579cec` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x589e00` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x579db0` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x461f54` | SelectScreen::SettingSelection::HandleInput | SettingSelection | PARAM | No |
| `0x589e74` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | PARAM | No |
| `0x50b7d4` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | PARAM | No |
| `0x50ba80` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | PARAM | No |
| `0x50ba08` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | PARAM | No |
| `0x4c92fc` | CDarkel::RegisterKillByPlayer | CDarkel | PARAM | No |
| `0x50b9f0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | PARAM | No |
| `0x4e91ac` | CPickups::PickedUpOyster | CPickups | PARAM | No |
| `0x4e9288` | CPickups::PickedUpHorseShoe | CPickups | PARAM | No |
| `0x461298` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | PARAM | No |
| `0x5d9324` | FrontendIdle | — | PARAM | No |
| `0x599450` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | PARAM | No |
| `0x599428` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | PARAM | No |
| `0x5e1910` | CPhysical::ApplySpeed | CPhysical | PARAM | No |
| `0x5d9410` | InitialiseGame | — | PARAM | No |
| `0x4e9584` | CPickups::PictureTaken | CPickups | PARAM | No |
| `0x801eac` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x7d16f0` | CGlass::WindowRespondsToCollision | CGlass | PARAM | No |
| `0x461674` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | PARAM | No |
| `0x4c9690` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | PARAM | No |
| `0x5897b0` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | PARAM | No |
| `0x46891c` | PlaceRedMarker | — | PARAM | No |
| `0x46894c` | PlaceRedMarker | — | PARAM | No |
| `0x5989e4` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | PARAM | No |
| `0x5d8a24` | Render2dStuff | — | PARAM | No |
| `0x598bc0` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x620e50` | CLoadingScreen::Update | CLoadingScreen | PARAM | No |
| `0x7b0c04` | CVehicle::ClearVehicleUpgradeFlags | CVehicle | PARAM | No |
| `0x598d38` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | PARAM | No |
| `0x598e00` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | PARAM | No |
| `0x5d8f88` | Idle | — | PARAM | No |
| `0x619110` | CMenuManager::RedefineScreenUserInput | CMenuManager | PARAM | No |
| `0x6983bc` | CPed::ProcessBuoyancy | CPed | PARAM | No |
| `0x7b031c` | CVehicle::SetVehicleUpgradeFlags | CVehicle | PARAM | No |
| `0x7d04a8` | CFallingGlassPane::Update | CFallingGlassPane | PARAM | No |
| `0x80086c` | CShotInfo::Update | CShotInfo | PARAM | No |
| `0x808630` | CVehicle::FireFixedMachineGuns | CVehicle | PARAM | No |
| `0x5309f0` | CStuntJumpManager::Update | CStuntJumpManager | PARAM | No |
| `0x6505ec` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x6505f8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x4c87a8` | CDarkel::Update | CDarkel | PARAM | No |
| `0x618748` | CMenuManager::UserInput | CMenuManager | PARAM | No |
| `0x618ae4` | CMenuManager::UserInput | CMenuManager | PARAM | No |
| `0x598764` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x618b00` | CMenuManager::UserInput | CMenuManager | PARAM | No |
| `0x5988b8` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | PARAM | No |
| `0x56f970` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x597950` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | PARAM | No |
| `0x617a88` | CMenuManager::CheckSliderMovement | CMenuManager | PARAM | No |
| `0x617a54` | CMenuManager::CheckSliderMovement | CMenuManager | PARAM | No |
| `0x467a68` | SettingsBeforeStartingGame | — | PARAM | No |
| `0x5e7d98` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x5e8740` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x5e8bfc` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x5e8bd0` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x5e8cd8` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x5e8d98` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x597b14` | CAEWeaponAudioEntity::Initialise | CAEWeaponAudioEntity | PARAM | No |
| `0x617b58` | CMenuManager::ScrollRadioStations | CMenuManager | PARAM | No |
| `0x807f08` | FireOneInstantHitRound | — | PARAM | No |
| `0x807e5c` | FireOneInstantHitRound | — | PARAM | No |
| `0x467c90` | Menu_ApplyAudioSettings | — | PARAM | No |
| `0x467c9c` | Menu_ApplyAudioSettings | — | PARAM | No |
| `0x467ca4` | Menu_ApplyAudioSettings | — | PARAM | No |
| `0x45ff14` | KeyboardControlsScreen::Update | KeyboardControlsScreen | PARAM | No |
| `0x467cb8` | Menu_ApplyAudioSettings | — | PARAM | No |
| `0x45ffec` | KeyboardControlsScreen::Update | KeyboardControlsScreen | PARAM | No |
| `0x46006c` | KeyboardControlsScreen::Update | KeyboardControlsScreen | PARAM | No |
| `0x4efed8` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4efee4` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4efef4` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4eff00` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4eff08` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4600cc` | KeyboardControlsScreen::Update | KeyboardControlsScreen | PARAM | No |
| `0x64ffd0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64ffd8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x467e98` | Menu_LoadSettings | — | PARAM | No |
| `0x467ea4` | Menu_LoadSettings | — | PARAM | No |
| `0x467eac` | Menu_LoadSettings | — | PARAM | No |
| `0x467ebc` | Menu_LoadSettings | — | PARAM | No |
| `0x5f8344` | CRope::Update | CRope | PARAM | No |
| `0x5f826c` | CRope::Update | CRope | PARAM | No |
| `0x597f9c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x508af8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x4e7124` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | PARAM | No |
| `0x4e7168` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | PARAM | No |
| `0x4e71d0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | PARAM | No |
| `0x4e7320` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | PARAM | No |
| `0x4e725c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | PARAM | No |
| `0x4e72e0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | PARAM | No |
| `0x50999c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x509984` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x508618` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x457158` | MobileMenu::InitForPause | MobileMenu | PARAM | No |
| `0x457160` | MobileMenu::InitForPause | MobileMenu | PARAM | No |
| `0x5e7690` | CPhysical::ApplyCollisionAlt | CPhysical | PARAM | No |
| `0x477490` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | PARAM | No |
| `0x5e73c0` | CPhysical::ApplyCollisionAlt | CPhysical | PARAM | No |
| `0x7ff8a8` | CProjectileInfo::Update | CProjectileInfo | PARAM | No |
| `0x56f644` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x617910` | CMenuManager::ProcessMenuOptions | CMenuManager | PARAM | No |
| `0x6178f8` | CMenuManager::ProcessMenuOptions | CMenuManager | PARAM | No |
| `0x6176bc` | CMenuManager::ProcessMenuOptions | CMenuManager | PARAM | No |
| `0x4668a0` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | PARAM | No |
| `0x45700c` | MobileMenu::Update | MobileMenu | PARAM | No |
| `0x4570d0` | MobileMenu::Update | MobileMenu | PARAM | No |
| `0x57eb28` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | PARAM | No |
| `0x57efec` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | PARAM | No |
| `0x63edd4` | CObject::ObjectFireDamage | CObject | PARAM | No |
| `0x476f80` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | PARAM | No |
| `0x476d5c` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | PARAM | No |
| `0x4e6fd8` | CPickup::ExtractAmmoFromPickup | CPickup | PARAM | No |
| `0x4e705c` | CPickup::ExtractAmmoFromPickup | CPickup | PARAM | No |
| `0x466fb8` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | PARAM | No |
| `0x7ff07c` | CProjectileInfo::RemoveProjectile | CProjectileInfo | PARAM | No |
| `0x7af1f0` | CVehicle::AddSingleWheelParticles | CVehicle | PARAM | No |
| `0x5d62ac` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
| `0x5d62b4` | CGame::InitialiseWhenRestarting | CGame | PARAM | No |
| `0x6c6b40` | CPlayerPed::HandleTapToTarget | CPlayerPed | PARAM | No |
| `0x51f240` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | PARAM | No |
| `0x7e66a0` | CBulletTraces::AddTrace | CBulletTraces | PARAM | No |
| `0x7e66d0` | CBulletTraces::AddTrace | CBulletTraces | PARAM | No |
| `0x51e5f8` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | PARAM | No |
| `0x46655c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | PARAM | No |
| `0x51672c` | CRunningScript::LocateCharCommand | CRunningScript | PARAM | No |
| `0x7feea4` | CProjectileInfo::AddProjectile | CProjectileInfo | PARAM | No |
| `0x7766b4` | CAutomobile::TankControl | CAutomobile | PARAM | No |
| `0x507954` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x507940` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x507920` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x507910` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x507cc8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x64e7dc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x5e6a2c` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5e6a58` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5e6658` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5e6dcc` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5e6ee0` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5e7044` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5d5e8c` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x57dda8` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | PARAM | No |
| `0x57ddd0` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | PARAM | No |
| `0x57de8c` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | PARAM | No |
| `0x57dea0` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | PARAM | No |
| `0x8062e4` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x8067ac` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x4c5df4` | CConversations::AwkwardSay | CConversations | PARAM | No |
| `0x4c5e00` | CConversations::AwkwardSay | CConversations | PARAM | No |
| `0x57d210` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | PARAM | No |
| `0x57d25c` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | PARAM | No |
| `0x4cd57c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | PARAM | No |
| `0x6ed374` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | PARAM | No |
| `0x6ed394` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | PARAM | No |
| `0x57d390` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x57d404` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x57d41c` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x57d438` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x57d480` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x57d498` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x57d4b4` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | PARAM | No |
| `0x5e5720` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5e57f0` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x4c5694` | CConversations::Update | CConversations | PARAM | No |
| `0x4c56b0` | CConversations::Update | CConversations | PARAM | No |
| `0x4c56cc` | CConversations::Update | CConversations | PARAM | No |
| `0x4c5a4c` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5a54` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5968` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5970` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5ba4` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x4c5bac` | CConversationForPed::Update | CConversationForPed | PARAM | No |
| `0x50e380` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x57c9a0` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | PARAM | No |
| `0x57caa0` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | PARAM | No |
| `0x57cab4` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | PARAM | No |
| `0x57caf0` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | PARAM | No |
| `0x57cb24` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | PARAM | No |
| `0x4e541c` | CPickup::Update | CPickup | PARAM | No |
| `0x4e5bb0` | CPickup::Update | CPickup | PARAM | No |
| `0x574cdc` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | PARAM | No |
| `0x4e5ad4` | CPickup::Update | CPickup | PARAM | No |
| `0x4e59a4` | CPickup::Update | CPickup | PARAM | No |
| `0x4e5a88` | CPickup::Update | CPickup | PARAM | No |
| `0x4e58fc` | CPickup::Update | CPickup | PARAM | No |
| `0x4e5f84` | CPickup::Update | CPickup | PARAM | No |
| `0x704df0` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | PARAM | No |
| `0x63d280` | CObject::ObjectDamage | CObject | PARAM | No |
| `0x63d294` | CObject::ObjectDamage | CObject | PARAM | No |
| `0x614104` | CMenuManager::DrawFrontEnd | CMenuManager | PARAM | No |
| `0x574458` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | PARAM | No |
| `0x574508` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | PARAM | No |
| `0x5744b8` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | PARAM | No |
| `0x574218` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | PARAM | No |
| `0x65c404` | CGame::InitialiseCoreDataAfterRW | CGame | PARAM | No |
| `0x4fd018` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | PARAM | No |
| `0x4fdb58` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | PARAM | No |
| `0x4d5a00` | CGarage::Update | CGarage | PARAM | No |
| `0x4d607c` | CGarage::Update | CGarage | PARAM | No |
| `0x4d6764` | CGarage::Update | CGarage | PARAM | No |
| `0x4d512c` | CGarage::Update | CGarage | PARAM | No |
| `0x4d634c` | CGarage::Update | CGarage | PARAM | No |
| `0x4d45c0` | CGarage::Update | CGarage | PARAM | No |
| `0x4d5aec` | CGarage::Update | CGarage | PARAM | No |
| `0x4d5ad8` | CGarage::Update | CGarage | PARAM | No |
| `0x464700` | AudioScreen::RadioSelection::HandleInput | RadioSelection | PARAM | No |
| `0x7fcd2c` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x5bc7dc` | CCamera::ProcessMusicFade | CCamera | PARAM | No |
| `0x5bc804` | CCamera::ProcessMusicFade | CCamera | PARAM | No |
| `0x5bc814` | CCamera::ProcessMusicFade | CCamera | PARAM | No |
| `0x574820` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | PARAM | No |
| `0x334878` | _GLOBAL__sub_I_AudioEngine.cpp | — | PARAM | No |
| `0x63cd44` | CObject::ProcessControl | CObject | PARAM | No |
| `0x581780` | — | — | PARAM | No |
| `0x5817dc` | — | — | PARAM | No |
| `0x5817f0` | — | — | PARAM | No |
| `0x581cdc` | — | — | PARAM | No |
| `0x581cf0` | — | — | PARAM | No |
| `0x581ee0` | — | — | PARAM | No |
| `0x581ef4` | — | — | PARAM | No |
| `0x581f08` | — | — | PARAM | No |
| `0x5823e0` | — | — | PARAM | No |
| `0x5823f4` | — | — | PARAM | No |
| `0x582408` | — | — | PARAM | No |
| `0x582494` | — | — | PARAM | No |
| `0x582558` | — | — | PARAM | No |
| `0x582b9c` | — | — | PARAM | No |
| `0x5825f0` | — | — | PARAM | No |
| `0x582650` | — | — | PARAM | No |
