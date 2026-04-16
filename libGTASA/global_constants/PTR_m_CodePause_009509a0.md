# Global `PTR_m_CodePause_009509a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9509a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `95 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc595`

### C-like Declaration

```c
// Global Variable: PTR_m_CodePause_009509a0
// Address:  0x9509a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 95 c5 cd 00 00 00 00 00
// Decoded value:   00cdc595

pointer PTR_m_CodePause_009509a0 = 00cdc595;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 50 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57b9f8` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x56bba4` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | READ | No |
| `0x583e94` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584044` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x5847c8` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584964` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x56b074` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b150` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x57b384` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x7f283c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x59a940` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x7dab74` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x49250c` | CStreaming::Update | CStreaming | READ | No |
| `0x572604` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | READ | No |
| `0x6219d0` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a24` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a54` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621d00` | CMenuSystem::InputGridMenu | CMenuSystem | READ | No |
| `0x571d64` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571cf4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5e03b4` | CPad::GetEscapeJustDown | CPad | READ | No |
| `0x56fe40` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x5d7eb4` | DoFade | — | READ | No |
| `0x56ff5c` | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | READ | No |
| `0x57f0cc` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | READ | No |
| `0x487298` | CWidgetReplay::Update | CWidgetReplay | READ | No |
| `0x57f2c4` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | READ | No |
| `0x5df2cc` | CPad::GetDisplayScreenRecord | CPad | READ | No |
| `0x48735c` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | READ | No |
| `0x5df340` | CPad::GetDisplayVitalStats | CPad | READ | No |
| `0x5df7cc` | CPad::LookAroundLeftRight | CPad | READ | No |
| `0x57efb8` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x57ebc8` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x5de208` | CPad::CycleWeaponLeftJustDown | CPad | READ | No |
| `0x5de29c` | CPad::CycleWeaponRightJustDown | CPad | READ | No |
| `0x5d633c` | CGame::Process | CGame | READ | No |
| `0x47e474` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x57dcb4` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x5cdd84` | CEntity::ModifyMatrixForBannerInWind | CEntity | READ | No |
| `0x5de040` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x57d1b8` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | READ | No |
| `0x57d2a0` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x5cc9a0` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
| `0x5ccb60` | CEntity::ModifyMatrixForCrane | CEntity | READ | No |
| `0x5b4d74` | CCamera::CamControl | CCamera | READ | No |
| `0x5dce98` | CPad::GetLookLeft | CPad | READ | No |
| `0x5dcfa4` | CPad::GetLookRight | CPad | READ | No |
| `0x6043d4` | CTimer::Initialise | CTimer | READ | No |
| `0x604574` | CTimer::Update | CTimer | READ | No |
| `0x604738` | CTimer::UpdateVariables | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc595` | — | — | — | DATA | No |
