# Global `m_pAudioEventVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55b70` |
| **Type** | `char *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEAudioEntity.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pAudioEventVolumes
// Address:  0xd55b70
// Type:     char *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEAudioEntity.h:80


char * m_pAudioEventVolumes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 91 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a128` | — | — | DATA | No |
| `0x573c74` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | READ | No |
| `0x573dac` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | READ | No |
| `0x573f50` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | READ | No |
| `0x59b2d4` | CAudioEngine::Shutdown | CAudioEngine | READ | No |
| `0x59b2e0` | CAudioEngine::Shutdown | CAudioEngine | WRITE | No |
| `0x57352c` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | READ | No |
| `0x573710` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x58aee8` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58ad90` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a5f0` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a598` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a534` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a42c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a38c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x59a6b0` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x57a7d8` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x5726cc` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x599c90` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599f3c` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599088` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | READ | No |
| `0x579398` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x5710cc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5992e8` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |
| `0x589440` | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | READ | No |
| `0x581414` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | READ | No |
| `0x599808` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x570908` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | READ | No |
| `0x5888d4` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | READ | No |
| `0x598960` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | READ | No |
| `0x598b1c` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | READ | No |
| `0x580aa0` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | READ | No |
| `0x570c30` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | READ | No |
| `0x598c20` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | READ | No |
| `0x580d64` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | READ | No |
| `0x580df4` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | READ | No |
| `0x570d9c` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | READ | No |
| `0x598ec0` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | READ | No |
| `0x581014` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | READ | No |
| `0x598f70` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | READ | No |
| `0x570568` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | READ | No |
| `0x59860c` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | READ | No |
| `0x658800` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
| `0x658818` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x58872c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x598830` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | READ | No |
| `0x56f87c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x597900` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | READ | No |
| `0x597a6c` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | READ | No |
| `0x597f3c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | READ | No |
| `0x56f148` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | READ | No |
| `0x56f1d0` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | READ | No |
| `0x56f254` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | READ | No |
| `0x56f45c` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | READ | No |
| `0x56f588` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x5977cc` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | READ | No |
| `0x588254` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588224` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5881f4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5881c4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588100` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588014` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587f24` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587e78` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587dc8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587da8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587d34` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587d14` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587c94` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587bd0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587b08` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587a58` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587990` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587948` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5878fc` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587884` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587850` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x56ebc8` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x576d28` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x56ee9c` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e5cc` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e904` | CAECollisionAudioEntity::UpdateLoopingCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x5954f8` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x575c88` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x574b04` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | READ | No |
| `0x574c30` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | READ | No |
| `0x574e38` | CAEPedAudioEntity::UpdateParameters | CAEPedAudioEntity | READ | No |
| `0x57417c` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | READ | No |
| `0x5747c4` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | READ | No |
| `0x581878` | — | — | READ | No |
