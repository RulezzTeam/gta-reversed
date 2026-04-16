# Global `m_CodePause`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc595` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Timer.h:59

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CodePause
// Address:  0xcdc595
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:59


bool m_CodePause;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 57 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9509a0` | — | — | DATA | No |
| `0x57ba08` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x56bbac` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | READ | No |
| `0x583e9c` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584054` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x5847cc` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584968` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x56b07c` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b158` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x57b38c` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x7f2840` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x59a948` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x59aa3c` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x7dab7c` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x492514` | CStreaming::Update | CStreaming | READ | No |
| `0x572610` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | READ | No |
| `0x6219d8` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a2c` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a5c` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621d08` | CMenuSystem::InputGridMenu | CMenuSystem | READ | No |
| `0x571d6c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571cfc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5e03bc` | CPad::GetEscapeJustDown | CPad | READ | No |
| `0x56fe4c` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x5d7ebc` | DoFade | — | READ | No |
| `0x56ff68` | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | READ | No |
| `0x57f0dc` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | READ | No |
| `0x4872a0` | CWidgetReplay::Update | CWidgetReplay | READ | No |
| `0x57f2d4` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | READ | No |
| `0x5df2d4` | CPad::GetDisplayScreenRecord | CPad | READ | No |
| `0x487368` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | READ | No |
| `0x5df348` | CPad::GetDisplayVitalStats | CPad | READ | No |
| `0x5df7d4` | CPad::LookAroundLeftRight | CPad | READ | No |
| `0x57efbc` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x57ebcc` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x5de210` | CPad::CycleWeaponLeftJustDown | CPad | READ | No |
| `0x5de2a4` | CPad::CycleWeaponRightJustDown | CPad | READ | No |
| `0x5d6344` | CGame::Process | CGame | READ | No |
| `0x5d639c` | CGame::Process | CGame | READ | No |
| `0x5d66e4` | CGame::Process | CGame | READ | No |
| `0x47e47c` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x57dcc4` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x57ddbc` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x5cdd90` | CEntity::ModifyMatrixForBannerInWind | CEntity | READ | No |
| `0x5de048` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x5de068` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x57d1c4` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | READ | No |
| `0x57d2ac` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x5cc9ac` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
| `0x5ccb6c` | CEntity::ModifyMatrixForCrane | CEntity | READ | No |
| `0x5b4d7c` | CCamera::CamControl | CCamera | READ | No |
| `0x5dcea0` | CPad::GetLookLeft | CPad | READ | No |
| `0x5dcfac` | CPad::GetLookRight | CPad | READ | No |
| `0x6043e4` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604584` | CTimer::Update | CTimer | READ | No |
| `0x604744` | CTimer::UpdateVariables | CTimer | READ | No |
