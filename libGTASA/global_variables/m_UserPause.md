# Global `m_UserPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc594` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Timer.h:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_UserPause
// Address:  0xcdc594
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:58


bool m_UserPause;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 60 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd90` | — | — | DATA | No |
| `0x57ba04` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x56bb94` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | READ | No |
| `0x583e98` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x58403c` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x5847c4` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x58495c` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x56b05c` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x56b13c` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x57b388` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x59a944` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x59aa38` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x7dab78` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x492510` | CStreaming::Update | CStreaming | READ | No |
| `0x57260c` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | READ | No |
| `0x6219d4` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a28` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a58` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621d04` | CMenuSystem::InputGridMenu | CMenuSystem | READ | No |
| `0x571d68` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571cf8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5e03b8` | CPad::GetEscapeJustDown | CPad | READ | No |
| `0x61f9f0` | CHud::DrawAfterFade | CHud | READ | No |
| `0x56fe48` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x5d7eb8` | DoFade | — | READ | No |
| `0x56ff64` | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | READ | No |
| `0x57f0d8` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | READ | No |
| `0x48729c` | CWidgetReplay::Update | CWidgetReplay | READ | No |
| `0x57f2d0` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | READ | No |
| `0x5df2c8` | CPad::GetDisplayScreenRecord | CPad | READ | No |
| `0x487364` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | READ | No |
| `0x5df33c` | CPad::GetDisplayVitalStats | CPad | READ | No |
| `0x61f930` | CHud::Draw | CHud | READ | No |
| `0x5df7d0` | CPad::LookAroundLeftRight | CPad | READ | No |
| `0x57eba0` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x57ef98` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x5de204` | CPad::CycleWeaponLeftJustDown | CPad | READ | No |
| `0x5de298` | CPad::CycleWeaponRightJustDown | CPad | READ | No |
| `0x5d63a4` | CGame::Process | CGame | READ | No |
| `0x5d66e0` | CGame::Process | CGame | READ | No |
| `0x47e478` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x57dcc0` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x57ddb8` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x5cdd8c` | CEntity::ModifyMatrixForBannerInWind | CEntity | READ | No |
| `0x5de03c` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x5de064` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x57d1c0` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | READ | No |
| `0x57d2a8` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x4c5388` | CCheat::ProcessWeaponSlotCheats | CCheat | READ | No |
| `0x604950` | CTimer::EndUserPause | CTimer | WRITE | No |
| `0x604940` | CTimer::StartUserPause | CTimer | WRITE | No |
| `0x5cc9a8` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
| `0x5ccb68` | CEntity::ModifyMatrixForCrane | CEntity | READ | No |
| `0x5b4d78` | CCamera::CamControl | CCamera | READ | No |
| `0x5dce9c` | CPad::GetLookLeft | CPad | READ | No |
| `0x5dcfa8` | CPad::GetLookRight | CPad | READ | No |
| `0x6043d8` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604580` | CTimer::Update | CTimer | READ | No |
| `0x604740` | CTimer::UpdateVariables | CTimer | READ | No |
