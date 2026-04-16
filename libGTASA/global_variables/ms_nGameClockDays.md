# Global `ms_nGameClockDays`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc19` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nGameClockDays
// Address:  0xcbbc19
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:20


uchar ms_nGameClockDays;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 56 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee68` | — | — | DATA | No |
| `0x57bbe0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bcbc` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bd64` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bdd4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57be80` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bef0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bf80` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c010` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c0a0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c130` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c1c0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c250` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c2e0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c370` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c400` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c490` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c520` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c5b0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c640` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c6d0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c760` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c7f0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c880` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c924` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x7c2ca0` | CClouds::Render | CClouds | READ | No |
| `0x5cae30` | CEntity::CreateEffects | CEntity | READ | No |
| `0x5c2178` | CClock::Update | CClock | READ | No |
| `0x5c2190` | CClock::Update | CClock | WRITE | No |
| `0x5c21ac` | CClock::Update | CClock | READ | No |
| `0x5c21d8` | CClock::Update | CClock | WRITE | No |
| `0x5c2240` | CClock::StoreClock | CClock | READ | No |
| `0x5c22dc` | CClock::RestoreClock | CClock | WRITE | No |
| `0x5c232c` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c2350` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c236c` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c23b0` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c23e8` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x4c1a70` | CCheat::TimeTravelCheat | CCheat | READ | No |
| `0x5c1d44` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1de4` | CClock::SetGameClock | CClock | READ | No |
| `0x5c1df4` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1e50` | CClock::SetGameClock | CClock | READ | No |
| `0x5c1e98` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1ec4` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1f84` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x5c1fcc` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x5c1ff8` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x501e9c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x57eac0` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x57ecac` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x57f05c` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x676220` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e50` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x57df58` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |
