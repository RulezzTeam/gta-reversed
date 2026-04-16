# Global `PTR_m_snTimeInMillisecondsPauseMode_0094d480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d480` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc560`

### C-like Declaration

```c
// Global Variable: PTR_m_snTimeInMillisecondsPauseMode_0094d480
// Address:  0x94d480
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 c5 cd 00 00 00 00 00
// Decoded value:   00cdc560

pointer PTR_m_snTimeInMillisecondsPauseMode_0094d480 = 00cdc560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57ba58` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x57bb60` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x583ebc` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x57b58c` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x61a65c` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | READ | No |
| `0x61a7dc` | CMenuManager::DisplayHelperText | CMenuManager | READ | No |
| `0x629298` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x619324` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x4697f0` | Menu_MapUpdate | — | READ | No |
| `0x618edc` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618b9c` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618c6c` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x57f100` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | READ | No |
| `0x5872d8` | CAETwinLoopSoundEntity::UpdateParameters | CAETwinLoopSoundEntity | READ | No |
| `0x58738c` | CAETwinLoopSoundEntity::SwapSounds | CAETwinLoopSoundEntity | READ | No |
| `0x5873c8` | CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame | CAETwinLoopSoundEntity | READ | No |
| `0x58757c` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | READ | No |
| `0x57ece8` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x626f1c` | CRadar::DrawLegend | CRadar | READ | No |
| `0x6262b8` | CRadar::DrawYouAreHereSprite | CRadar | READ | No |
| `0x7d5a88` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | READ | No |
| `0x57dd2c` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x625718` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625794` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x614314` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x614344` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x614438` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x604388` | CTimer::Initialise | CTimer | READ | No |
| `0x6045a4` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc560` | — | — | — | DATA | No |
