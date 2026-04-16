# Global `PTR_m_UserPause_0094cd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cd90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc594`

### C-like Declaration

```c
// Global Variable: PTR_m_UserPause_0094cd90
// Address:  0x94cd90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 c5 cd 00 00 00 00 00
// Decoded value:   00cdc594

pointer PTR_m_UserPause_0094cd90 = 00cdc594;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 53 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57b9f4` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x56bb88` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | READ | No |
| `0x583e90` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x58402c` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x5847bc` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x584954` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x56b058` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x57b380` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x59a93c` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x7dab70` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x492508` | CStreaming::Update | CStreaming | READ | No |
| `0x572600` | CAEFrontendAudioEntity::IsRadioTuneSoundActive | CAEFrontendAudioEntity | READ | No |
| `0x6219cc` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a20` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621a50` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621cfc` | CMenuSystem::InputGridMenu | CMenuSystem | READ | No |
| `0x571d60` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x571cf0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | READ | No |
| `0x5e03b0` | CPad::GetEscapeJustDown | CPad | READ | No |
| `0x61f9e8` | CHud::DrawAfterFade | CHud | READ | No |
| `0x56fe3c` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |
| `0x5d7eb0` | DoFade | — | READ | No |
| `0x56ff58` | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | READ | No |
| `0x57f0c8` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | READ | No |
| `0x487294` | CWidgetReplay::Update | CWidgetReplay | READ | No |
| `0x57f2c0` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | READ | No |
| `0x5df2c0` | CPad::GetDisplayScreenRecord | CPad | READ | No |
| `0x487358` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | READ | No |
| `0x5df334` | CPad::GetDisplayVitalStats | CPad | READ | No |
| `0x61f92c` | CHud::Draw | CHud | READ | No |
| `0x5df7c8` | CPad::LookAroundLeftRight | CPad | READ | No |
| `0x57eb9c` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x57ef94` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x5de1fc` | CPad::CycleWeaponLeftJustDown | CPad | READ | No |
| `0x5de290` | CPad::CycleWeaponRightJustDown | CPad | READ | No |
| `0x5d6398` | CGame::Process | CGame | READ | No |
| `0x47e470` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x57dcb0` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x5cdd80` | CEntity::ModifyMatrixForBannerInWind | CEntity | READ | No |
| `0x5de034` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x57d1b4` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | READ | No |
| `0x57d29c` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |
| `0x4c5384` | CCheat::ProcessWeaponSlotCheats | CCheat | READ | No |
| `0x60494c` | CTimer::EndUserPause | CTimer | READ | No |
| `0x604938` | CTimer::StartUserPause | CTimer | READ | No |
| `0x5cc99c` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
| `0x5ccb5c` | CEntity::ModifyMatrixForCrane | CEntity | READ | No |
| `0x5b4d70` | CCamera::CamControl | CCamera | READ | No |
| `0x5dce94` | CPad::GetLookLeft | CPad | READ | No |
| `0x5dcfa0` | CPad::GetLookRight | CPad | READ | No |
| `0x6043cc` | CTimer::Initialise | CTimer | READ | No |
| `0x604570` | CTimer::Update | CTimer | READ | No |
| `0x604734` | CTimer::UpdateVariables | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc594` | — | — | — | DATA | No |
