# Global `m_snTimeInMillisecondsPauseMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc560` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snTimeInMillisecondsPauseMode
// Address:  0xcdc560
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:49


dword m_snTimeInMillisecondsPauseMode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d480` | — | — | DATA | No |
| `0x57ba5c` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x57bb68` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | READ | No |
| `0x583ec8` | CAESoundManager::Service | CAESoundManager | READ | No |
| `0x57b598` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x61a660` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | READ | No |
| `0x61a7e8` | CMenuManager::DisplayHelperText | CMenuManager | READ | No |
| `0x629378` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x619334` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x4697fc` | Menu_MapUpdate | — | READ | No |
| `0x618ee8` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618f04` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618f38` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618ff4` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618ba8` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618c78` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x57f104` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | READ | No |
| `0x5872dc` | CAETwinLoopSoundEntity::UpdateParameters | CAETwinLoopSoundEntity | READ | No |
| `0x5873a8` | CAETwinLoopSoundEntity::SwapSounds | CAETwinLoopSoundEntity | READ | No |
| `0x5873d0` | CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame | CAETwinLoopSoundEntity | READ | No |
| `0x587588` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | READ | No |
| `0x57ecf4` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x626f2c` | CRadar::DrawLegend | CRadar | READ | No |
| `0x6262c8` | CRadar::DrawYouAreHereSprite | CRadar | READ | No |
| `0x7d5ac0` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | READ | No |
| `0x57dd3c` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x625724` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6257a4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x614324` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x614350` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x614444` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x614478` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x60438c` | CTimer::Initialise | CTimer | WRITE | No |
| `0x6045b4` | CTimer::Update | CTimer | READ | No |
| `0x6045f0` | CTimer::Update | CTimer | WRITE | No |
