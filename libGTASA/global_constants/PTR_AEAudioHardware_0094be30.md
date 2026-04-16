# Global `PTR_AEAudioHardware_0094be30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 96 ca 00 00 00 00 00`

**Decoded Value:** `00ca9640`

### C-like Declaration

```c
// Global Variable: PTR_AEAudioHardware_0094be30
// Address:  0x94be30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 96 ca 00 00 00 00 00
// Decoded value:   00ca9640

pointer PTR_AEAudioHardware_0094be30 = 00ca9640;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 316 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58b964` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | READ | No |
| `0x59b9e0` | CAudioEngine::IsBeatInfoPresent | CAudioEngine | READ | No |
| `0x59b9b0` | CAudioEngine::GetBeatInfo | CAudioEngine | READ | No |
| `0x593a58` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | READ | No |
| `0x593a74` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | READ | No |
| `0x56bbcc` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | READ | No |
| `0x56bb28` | CAEAmbienceTrackManager::StartTrackPlayback | CAEAmbienceTrackManager | READ | No |
| `0x59bb18` | CAudioEngine::PauseAllSounds | CAudioEngine | READ | No |
| `0x59bb24` | CAudioEngine::ResumeAllSounds | CAudioEngine | READ | No |
| `0x58bc34` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | READ | No |
| `0x573c88` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | READ | No |
| `0x573d58` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | READ | No |
| `0x573dcc` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | READ | No |
| `0x573ec4` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | READ | No |
| `0x573e1c` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | READ | No |
| `0x573ed8` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | READ | No |
| `0x58be5c` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | READ | No |
| `0x583f14` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x583fb8` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584490` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584560` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584778` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584948` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x573f20` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | READ | No |
| `0x5740a4` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | READ | No |
| `0x593f80` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | READ | No |
| `0x593fa0` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | READ | No |
| `0x58c034` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | READ | No |
| `0x56b254` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b240` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b1f0` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b178` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b0f4` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b2cc` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x59b078` | CAudioEngine::StopAmbienceTrack | CAudioEngine | READ | No |
| `0x59b2c4` | CAudioEngine::Shutdown | CAudioEngine | READ | No |
| `0x59b300` | CAudioEngine::SetMusicMasterVolume | CAudioEngine | READ | No |
| `0x59b344` | CAudioEngine::DisableEffectsLoading | CAudioEngine | READ | No |
| `0x57b35c` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x59b350` | CAudioEngine::EnableEffectsLoading | CAudioEngine | READ | No |
| `0x57b5f0` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x57b490` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x57b4b4` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x59b320` | CAudioEngine::SetEffectsMasterVolume | CAudioEngine | READ | No |
| `0x57b550` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x59b338` | CAudioEngine::SetStreamFaderScalingFactor | CAudioEngine | READ | No |
| `0x57b514` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x57b628` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x57b604` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x573534` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | READ | No |
| `0x59b5cc` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | READ | No |
| `0x59b668` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | READ | No |
| `0x5935ac` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | READ | No |
| `0x5935cc` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | READ | No |
| `0x573748` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x5738d8` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x59b714` | CAudioEngine::StopCutsceneTrack | CAudioEngine | READ | No |
| `0x5737b4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x5737ec` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x57382c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573930` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x57399c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x5739cc` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573aa4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573a0c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573a5c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573ad4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573b24` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573b54` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573ba4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573bd4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x573c24` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x583808` | CAESound::NewVPSLentry | CAESound | READ | No |
| `0x59b86c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | READ | No |
| `0x59b908` | CAudioEngine::PreloadBeatTrack | CAudioEngine | READ | No |
| `0x59a970` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x59aa50` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x59aa90` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x59aaa0` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x572ce0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5730dc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572ec4` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x59aaf4` | CAudioEngine::SetMusicFaderScalingFactor | CAudioEngine | READ | No |
| `0x59ab00` | CAudioEngine::SetEffectsFaderScalingFactor | CAudioEngine | READ | No |
| `0x592b10` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | READ | No |
| `0x592b28` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | READ | No |
| `0x59ab0c` | CAudioEngine::SetNonStreamFaderScalingFactor | CAudioEngine | READ | No |
| `0x59ab24` | CAudioEngine::ServiceLoadingTune | CAudioEngine | READ | No |
| `0x59ab4c` | CAudioEngine::ServiceLoadingTune | CAudioEngine | READ | No |
| `0x58ae98` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x59acd4` | CAudioEngine::InitialisePostLoading | CAudioEngine | READ | No |
| `0x57ad44` | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | READ | No |
| `0x59ae84` | CAudioEngine::Reset | CAudioEngine | READ | No |
| `0x59afe4` | CAudioEngine::Reset | CAudioEngine | READ | No |
| `0x592f00` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | READ | No |
| `0x592f24` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | READ | No |
| `0x80b094` | OS_ApplicationEvent | — | READ | No |
| `0x80b05c` | OS_ApplicationEvent | — | READ | No |
| `0x462284` | FUN_00462008 | — | READ | No |
| `0x58a970` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a98c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a2cc` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a314` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58aa70` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58aa8c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x59234c` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x59236c` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x59a680` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x59a8c0` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x5726fc` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5727a0` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x57286c` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572880` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x5899f8` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | READ | No |
| `0x592004` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
| `0x599038` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | READ | No |
| `0x599180` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | READ | No |
| `0x659130` | CAEFrontendAudioEntity::Initialise | CAEFrontendAudioEntity | READ | No |
| `0x572310` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5721cc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5721f0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x572140` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5720e4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x572070` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571f78` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571eec` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571e74` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571e48` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571de0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571d94` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571cd0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571bdc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571b34` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571aa0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5911b8` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | READ | No |
| `0x571b18` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5719f8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571950` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5718a8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5911d8` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | READ | No |
| `0x5717a0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5712f0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571244` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5713d8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571198` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5710ec` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x57173c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5716a0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x581268` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | READ | No |
| `0x58127c` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | READ | No |
| `0x571610` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571580` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5714f0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571464` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x659238` | CAEPedAudioEntity::StaticInitialise | CAEPedAudioEntity | READ | No |
| `0x5992bc` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |
| `0x59937c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |
| `0x59947c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |
| `0x59943c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |
| `0x5813cc` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | READ | No |
| `0x581354` | CAEScriptAudioEntity::GetMissionAudioLoadingStatus | CAEScriptAudioEntity | READ | No |
| `0x58136c` | CAEScriptAudioEntity::GetMissionAudioLoadingStatus | CAEScriptAudioEntity | READ | No |
| `0x659478` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | READ | No |
| `0x6594f8` | CAEExplosionAudioEntity::StaticInitialise | CAEExplosionAudioEntity | READ | No |
| `0x599550` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599668` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x59971c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599b64` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599be8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5999e4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5997a0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5996ec` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599638` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x659534` | CAEFireAudioEntity::StaticInitialise | CAEFireAudioEntity | READ | No |
| `0x659520` | CAEDoorAudioEntity::StaticInitialise | CAEDoorAudioEntity | READ | No |
| `0x65950c` | CAEWeatherAudioEntity::StaticInitialise | CAEWeatherAudioEntity | READ | No |
| `0x589678` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | READ | No |
| `0x5708b8` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | READ | No |
| `0x570b08` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | READ | No |
| `0x598924` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | READ | No |
| `0x598a0c` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | READ | No |
| `0x590a8c` | CAEVehicleAudioEntity::IsAccInhibited | CAEVehicleAudioEntity | READ | No |
| `0x598ae8` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | READ | No |
| `0x580a58` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | READ | No |
| `0x598bd4` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | READ | No |
| `0x598c2c` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | READ | No |
| `0x598d68` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | READ | No |
| `0x5890c0` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | READ | No |
| `0x570e08` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | READ | No |
| `0x570e9c` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | READ | No |
| `0x598db8` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | READ | No |
| `0x598e24` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | READ | No |
| `0x658f88` | CAESoundManager::Initialise | CAESoundManager | READ | No |
| `0x580fec` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | READ | No |
| `0x570528` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | READ | No |
| `0x5705e0` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | READ | No |
| `0x5985d0` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | READ | No |
| `0x5986a4` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | READ | No |
| `0x598790` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | READ | No |
| `0x5987a4` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | READ | No |
| `0x658714` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x658864` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x658938` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x5886d0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5886f4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5987e8` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | READ | No |
| `0x5988e4` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | READ | No |
| `0x56f83c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x56f9a0` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x5978dc` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | READ | No |
| `0x597964` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | READ | No |
| `0x597a30` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | READ | No |
| `0x58fa4c` | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | READ | No |
| `0x597b30` | CAEWeaponAudioEntity::Initialise | CAEWeaponAudioEntity | READ | No |
| `0x56fd48` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56fee4` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56fe9c` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56fd88` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56fe78` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56fde4` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56fda8` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x56ff04` | CAECutsceneTrackManager::StartTrackPlayback | CAECutsceneTrackManager | READ | No |
| `0x597ed0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | READ | No |
| `0x56ff94` | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | READ | No |
| `0x597fb0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | READ | No |
| `0x56ffd0` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | READ | No |
| `0x56fff8` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | READ | No |
| `0x57f17c` | CAERadioTrackManager::SetBassSetting | CAERadioTrackManager | READ | No |
| `0x57f148` | CAERadioTrackManager::SetBassEnhanceOnOff | CAERadioTrackManager | READ | No |
| `0x5771bc` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | READ | No |
| `0x58f2d4` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | READ | No |
| `0x56f564` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x56f658` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x58775c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587780` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x58779c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x58857c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588448` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588364` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588288` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x58811c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x58804c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587f5c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587ba4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x58e848` | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x587b10` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x576a34` | CAEPedSpeechAudioEntity::LoadAndPlaySpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x596a8c` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | READ | No |
| `0x596d10` | CAEVehicleAudioEntity::UpdateGenericVehicleSound | CAEVehicleAudioEntity | READ | No |
| `0x58ed48` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | READ | No |
| `0x56edd4` | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | READ | No |
| `0x58f050` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | READ | No |
| `0x596fd8` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | READ | No |
| `0x596ff4` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | READ | No |
| `0x5961e0` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | READ | No |
| `0x56e478` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e4d8` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x5963f8` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | READ | No |
| `0x59675c` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | READ | No |
| `0x595a5c` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | READ | No |
| `0x595b4c` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | READ | No |
| `0x595ad0` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | READ | No |
| `0x595c84` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | READ | No |
| `0x595d64` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | READ | No |
| `0x595e80` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | READ | No |
| `0x56df08` | CAECollisionAudioEntity::InitialisePostLoading | CAECollisionAudioEntity | READ | No |
| `0x56df60` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | READ | No |
| `0x595194` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | READ | No |
| `0x5951b8` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | READ | No |
| `0x5951a0` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | READ | No |
| `0x57d230` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | READ | No |
| `0x57d3dc` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x57d304` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x57d31c` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x57d340` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x595544` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x59555c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x595690` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x5956c4` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x5958a4` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x59573c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x595758` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x57d544` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | READ | No |
| `0x57d708` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | READ | No |
| `0x594978` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | READ | No |
| `0x584ac4` | CAESoundManager::RequestNewSound | CAESoundManager | READ | No |
| `0x584b04` | CAESoundManager::RequestNewSound | CAESoundManager | READ | No |
| `0x574ad4` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | READ | No |
| `0x574bb0` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | READ | No |
| `0x574c00` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | READ | No |
| `0x574cf0` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | READ | No |
| `0x58cd24` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x57cc98` | CAERadioTrackManager::StartTrackPlayback | CAERadioTrackManager | READ | No |
| `0x58d7b0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x58d71c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x58d618` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x58d52c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x58d344` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | READ | No |
| `0x574150` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | READ | No |
| `0x5746cc` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | READ | No |
| `0x57422c` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | READ | No |
| `0x58c418` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | READ | No |
| `0x594390` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | READ | No |
| `0x5943b0` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | READ | No |
| `0x33453c` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | READ | No |
| `0x5747a0` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | READ | No |
| `0x5749e4` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | READ | No |
| `0x574a98` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | READ | No |
| `0x59487c` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | READ | No |
| `0x574850` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | READ | No |
| `0x5819dc` | — | — | READ | No |
| `0x581a24` | — | — | READ | No |
| `0x581b4c` | — | — | READ | No |
| `0x582a34` | — | — | READ | No |
| `0x582090` | — | — | READ | No |
| `0x582b0c` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca9640` | — | — | — | DATA | No |
