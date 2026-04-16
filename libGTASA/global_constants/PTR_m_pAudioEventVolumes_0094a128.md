# Global `PTR_m_pAudioEventVolumes_0094a128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 5b d5 00 00 00 00 00`

**Decoded Value:** `00d55b70`

### C-like Declaration

```c
// Global Variable: PTR_m_pAudioEventVolumes_0094a128
// Address:  0x94a128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 5b d5 00 00 00 00 00
// Decoded value:   00d55b70

pointer PTR_m_pAudioEventVolumes_0094a128 = 00d55b70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 85 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x573c68` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | READ | No |
| `0x573da0` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | READ | No |
| `0x573f40` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | READ | No |
| `0x59b2d0` | CAudioEngine::Shutdown | CAudioEngine | READ | No |
| `0x57351c` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | READ | No |
| `0x573708` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | READ | No |
| `0x58aee0` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58ad80` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a5e4` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a58c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a530` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a420` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x58a380` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | READ | No |
| `0x59a6a0` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | READ | No |
| `0x57a7c8` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x5726bc` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x599c80` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599f30` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599080` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | READ | No |
| `0x579388` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x5710bc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5992d8` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | READ | No |
| `0x58943c` | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | READ | No |
| `0x581410` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | READ | No |
| `0x5997f8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x5708f8` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | READ | No |
| `0x5888c4` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | READ | No |
| `0x598950` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | READ | No |
| `0x598b0c` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | READ | No |
| `0x580a98` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | READ | No |
| `0x570c20` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | READ | No |
| `0x598c10` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | READ | No |
| `0x580c90` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | READ | No |
| `0x570d8c` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | READ | No |
| `0x598eb0` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | READ | No |
| `0x58100c` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | READ | No |
| `0x598f60` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | READ | No |
| `0x570558` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | READ | No |
| `0x598604` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | READ | No |
| `0x6587f4` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x58871c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x598820` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | READ | No |
| `0x56f86c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x5978f8` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | READ | No |
| `0x597a5c` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | READ | No |
| `0x597f34` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | READ | No |
| `0x56f138` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | READ | No |
| `0x56f1c0` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | READ | No |
| `0x56f44c` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | READ | No |
| `0x56f580` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | READ | No |
| `0x5977c0` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | READ | No |
| `0x588250` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588220` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5881f0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5881c0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5880f0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x588004` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587f14` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587e68` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587db8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587d98` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587d24` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587d04` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587c84` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587bc0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587afc` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587a54` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587980` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587938` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x5878ec` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x58787c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x587848` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x56ebb0` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x576d24` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x56ee94` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e5bc` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e8e8` | CAECollisionAudioEntity::UpdateLoopingCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x5954e8` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | READ | No |
| `0x575c84` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x574af4` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | READ | No |
| `0x574c20` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | READ | No |
| `0x574e30` | CAEPedAudioEntity::UpdateParameters | CAEPedAudioEntity | READ | No |
| `0x574178` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | READ | No |
| `0x5747c0` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | READ | No |
| `0x581874` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd55b70` | — | — | — | DATA | No |
