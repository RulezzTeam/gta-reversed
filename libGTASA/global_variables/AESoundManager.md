# Global `AESoundManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcac900` |
| **Type** | `CAESoundManager` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 39648 bytes |

## Comments

**EOL Comment:** AESoundManager.cpp:52

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AESoundManager
// Address:  0xcac900
// Type:     CAESoundManager
// Size:     39648 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AESoundManager.cpp:52


CAESoundManager AESoundManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 259 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9e8` | — | — | DATA | No |
| `0x59bb08` | CAudioEngine::StartLoadingTune | CAudioEngine | PARAM | No |
| `0x58bcfc` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | PARAM | No |
| `0x573d24` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | PARAM | No |
| `0x573ea8` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | PARAM | No |
| `0x574084` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | PARAM | No |
| `0x59b0e0` | CAudioEngine::ResetSoundEffects | CAudioEngine | PARAM | No |
| `0x59b138` | CAudioEngine::ResetSoundEffects | CAudioEngine | PARAM | No |
| `0x59b140` | CAudioEngine::ResetSoundEffects | CAudioEngine | PARAM | No |
| `0x59b148` | CAudioEngine::ResetSoundEffects | CAudioEngine | PARAM | No |
| `0x59b174` | CAudioEngine::Restart | CAudioEngine | PARAM | No |
| `0x59b2b0` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x59b2b8` | CAudioEngine::Shutdown | CAudioEngine | PARAM | No |
| `0x573548` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | PARAM | No |
| `0x5735fc` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | PARAM | No |
| `0x573608` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | PARAM | No |
| `0x5736ac` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | PARAM | No |
| `0x5738bc` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573968` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573988` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573a70` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573a90` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573a28` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573a48` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573af0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573b10` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573b70` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573b90` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573bf0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x573c10` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | PARAM | No |
| `0x59aabc` | CAudioEngine::Service | CAudioEngine | PARAM | No |
| `0x572d68` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x573158` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x572f68` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x572fc0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x573028` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x59ab5c` | CAudioEngine::ServiceLoadingTune | CAudioEngine | PARAM | No |
| `0x59ae38` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59af6c` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59af74` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x59af80` | CAudioEngine::Reset | CAudioEngine | PARAM | No |
| `0x58a600` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a614` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a5a8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a5bc` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a2e4` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a2fc` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a43c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a450` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a39c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x58a3b0` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | PARAM | No |
| `0x59a79c` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | PARAM | No |
| `0x59a7f4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | PARAM | No |
| `0x57a84c` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | PARAM | No |
| `0x59a858` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | PARAM | No |
| `0x59a8ac` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | PARAM | No |
| `0x572790` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x57281c` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | PARAM | No |
| `0x591a20` | CAEVehicleAudioEntity::StartVehicleEngineSound | CAEVehicleAudioEntity | PARAM | No |
| `0x591b40` | CAEVehicleAudioEntity::PlayReverseSound | CAEVehicleAudioEntity | PARAM | No |
| `0x591d6c` | CAEVehicleAudioEntity::PlayRoadNoiseSound | CAEVehicleAudioEntity | PARAM | No |
| `0x591e94` | CAEVehicleAudioEntity::PlayFlatTyreSound | CAEVehicleAudioEntity | PARAM | No |
| `0x571070` | CAEFrontendAudioEntity::IsLoadingTuneActive | CAEFrontendAudioEntity | PARAM | No |
| `0x571030` | CAEFrontendAudioEntity::Terminate | CAEFrontendAudioEntity | PARAM | No |
| `0x5990b4` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | PARAM | No |
| `0x59913c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | PARAM | No |
| `0x5991d0` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | PARAM | No |
| `0x571048` | CAEFrontendAudioEntity::Reset | CAEFrontendAudioEntity | PARAM | No |
| `0x599254` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | PARAM | No |
| `0x599154` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | PARAM | No |
| `0x59916c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | PARAM | No |
| `0x57232c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571edc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5722f8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x572214` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x572294` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x572040` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x57215c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x572130` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x572100` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571fec` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571f60` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571bc0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571c58` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571ca4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571b9c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571ae0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5913a8` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | PARAM | No |
| `0x572484` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571830` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x57187c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571388` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5712d8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x57144c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x57122c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571180` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5811fc` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | PARAM | No |
| `0x571714` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571684` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5715f4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x571564` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5714d8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | PARAM | No |
| `0x5812ec` | CAEScriptAudioEntity::IsMissionAudioSampleFinished | CAEScriptAudioEntity | PARAM | No |
| `0x599370` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | PARAM | No |
| `0x5993fc` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | PARAM | No |
| `0x58159c` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | PARAM | No |
| `0x599534` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x5995d4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x599624` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x59964c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x5996d8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x599700` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x59978c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x5999cc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x599b4c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | PARAM | No |
| `0x579800` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | PARAM | No |
| `0x570974` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | PARAM | No |
| `0x5709bc` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | PARAM | No |
| `0x570a04` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | PARAM | No |
| `0x570aac` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | PARAM | No |
| `0x570af8` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | PARAM | No |
| `0x5808ac` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | PARAM | No |
| `0x5808c8` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | PARAM | No |
| `0x5808e4` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | PARAM | No |
| `0x580904` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | PARAM | No |
| `0x580968` | CAEScriptAudioEntity::ClearMissionAudio | CAEScriptAudioEntity | PARAM | No |
| `0x5989c4` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | PARAM | No |
| `0x5809d8` | CAEScriptAudioEntity::Service | CAEScriptAudioEntity | PARAM | No |
| `0x598b80` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x580be4` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | PARAM | No |
| `0x570b90` | CAEFireAudioEntity::Terminate | CAEFireAudioEntity | PARAM | No |
| `0x570ca8` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | PARAM | No |
| `0x570cfc` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | PARAM | No |
| `0x598cc4` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | PARAM | No |
| `0x598d10` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | PARAM | No |
| `0x5890a0` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | PARAM | No |
| `0x570df4` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | PARAM | No |
| `0x570e88` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | PARAM | No |
| `0x598f20` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | PARAM | No |
| `0x578ec8` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | PARAM | No |
| `0x580fc0` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | PARAM | No |
| `0x581198` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | PARAM | No |
| `0x598fd0` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | PARAM | No |
| `0x5702f4` | CAEDoorAudioEntity::Reset | CAEDoorAudioEntity | PARAM | No |
| `0x570484` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x5704a0` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x5704bc` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x570420` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x5703c4` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x5703e0` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x5703fc` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x57035c` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x570378` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x570644` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | PARAM | No |
| `0x598694` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x59873c` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x5706a4` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | PARAM | No |
| `0x6587d4` | CAudioEngine::Initialise | CAudioEngine | PARAM | No |
| `0x588804` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x570750` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | PARAM | No |
| `0x57077c` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | PARAM | No |
| `0x570798` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | PARAM | No |
| `0x5707c4` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | PARAM | No |
| `0x5707f0` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | PARAM | No |
| `0x57080c` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | PARAM | No |
| `0x598890` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | PARAM | No |
| `0x56f8e4` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x56f938` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x5979ec` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | PARAM | No |
| `0x597ad4` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | PARAM | No |
| `0x597b58` | CAEWeaponAudioEntity::Terminate | CAEWeaponAudioEntity | PARAM | No |
| `0x597b74` | CAEWeaponAudioEntity::Reset | CAEWeaponAudioEntity | PARAM | No |
| `0x59807c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x598118` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x5981c8` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x598244` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x5982dc` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x598374` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x598468` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x5984b0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | PARAM | No |
| `0x56f198` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | PARAM | No |
| `0x56f230` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | PARAM | No |
| `0x56f2b0` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | PARAM | No |
| `0x56f4c4` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | PARAM | No |
| `0x5874f0` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | PARAM | No |
| `0x587568` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | PARAM | No |
| `0x56f784` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x56f7f0` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x56f5e0` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x56f600` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x56f620` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | PARAM | No |
| `0x588628` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x5886ac` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x5884f4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x58840c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x5882b4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x588108` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x58801c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x588030` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587f2c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587f40` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587e80` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587dd0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587d40` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587bdc` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x587ad0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | PARAM | No |
| `0x56eca4` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | PARAM | No |
| `0x596d94` | CAEVehicleAudioEntity::UpdateGenericVehicleSound | CAEVehicleAudioEntity | PARAM | No |
| `0x56efac` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | PARAM | No |
| `0x596f34` | CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound | CAEWaterCannonAudioEntity | PARAM | No |
| `0x597304` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | PARAM | No |
| `0x597248` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | PARAM | No |
| `0x59719c` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | PARAM | No |
| `0x597128` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | PARAM | No |
| `0x56e670` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | PARAM | No |
| `0x595bd4` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | PARAM | No |
| `0x595dfc` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | PARAM | No |
| `0x595360` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | PARAM | No |
| `0x575450` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | PARAM | No |
| `0x5754b0` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | PARAM | No |
| `0x57551c` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | PARAM | No |
| `0x5957ec` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | PARAM | No |
| `0x595880` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | PARAM | No |
| `0x59593c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | PARAM | No |
| `0x594d94` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | PARAM | No |
| `0x574b98` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | PARAM | No |
| `0x574be4` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | PARAM | No |
| `0x574cac` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | PARAM | No |
| `0x595024` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | PARAM | No |
| `0x574f40` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | PARAM | No |
| `0x5745e8` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | PARAM | No |
| `0x57469c` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | PARAM | No |
| `0x3346c4` | _GLOBAL__sub_I_AESoundManager.cpp | — | PARAM | No |
| `0x5749d4` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | PARAM | No |
| `0x574a6c` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | PARAM | No |
| `0x57492c` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | PARAM | No |
| `0x581824` | — | — | PARAM | No |
| `0x5818e8` | — | — | PARAM | No |
| `0x58190c` | — | — | PARAM | No |
| `0x581950` | — | — | PARAM | No |
| `0x5819f8` | — | — | PARAM | No |
| `0x581a10` | — | — | PARAM | No |
| `0x581a50` | — | — | PARAM | No |
| `0x582bf8` | — | — | PARAM | No |
| `0x581a98` | — | — | PARAM | No |
| `0x581abc` | — | — | PARAM | No |
| `0x582a60` | — | — | PARAM | No |
| `0x581be0` | — | — | PARAM | No |
| `0x581eb4` | — | — | PARAM | No |
| `0x582a70` | — | — | PARAM | No |
| `0x581f78` | — | — | PARAM | No |
| `0x5820f8` | — | — | PARAM | No |
| `0x58228c` | — | — | PARAM | No |
| `0x582b40` | — | — | PARAM | No |
| `0x582310` | — | — | PARAM | No |
| `0x5825a0` | — | — | PARAM | No |
| `0x5826c8` | — | — | PARAM | No |
| `0x582bc4` | — | — | PARAM | No |
