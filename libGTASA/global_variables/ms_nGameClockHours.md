# Global `ms_nGameClockHours`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc1a` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nGameClockHours
// Address:  0xcbbc1a
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:21


uchar ms_nGameClockHours;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 86 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9516a0` | — | — | DATA | No |
| `0x6f3a24` | CTaskComplexSunbathe::CanSunbathe | CTaskComplexSunbathe | READ | No |
| `0x57bc40` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bcd0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bd68` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bde8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x6f3d80` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | READ | No |
| `0x57be84` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bf04` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bf94` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c024` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c0b4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c144` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c1d4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c264` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c2f4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c384` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c414` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c4a4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c534` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c5c4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c654` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c6e4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c774` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c804` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c894` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c938` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x6cc898` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6f32f8` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | READ | No |
| `0x48b62c` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b6f8` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x4c29a8` | CCheat::DuskCheat | CCheat | WRITE | No |
| `0x4c295c` | CCheat::MidnightCheat | CCheat | WRITE | No |
| `0x7c2ba4` | CClouds::Render | CClouds | READ | No |
| `0x7c2ea0` | CClouds::Render | CClouds | READ | No |
| `0x5cae40` | CEntity::CreateEffects | CEntity | READ | No |
| `0x7c34d0` | CClouds::Render | CClouds | READ | No |
| `0x602c54` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6030dc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x5c2064` | CClock::GetIsTimeInRange | CClock | READ | No |
| `0x5c202c` | CClock::GetGameClockMinutesUntil | CClock | READ | No |
| `0x5c2148` | CClock::Update | CClock | READ | No |
| `0x5c2158` | CClock::Update | CClock | WRITE | No |
| `0x5c2170` | CClock::Update | CClock | WRITE | No |
| `0x7ca220` | CPlaneTrails::Update | CPlaneTrails | READ | No |
| `0x7ca308` | CPlaneTrails::Update | CPlaneTrails | READ | No |
| `0x7ca3ec` | CPlaneTrails::Update | CPlaneTrails | READ | No |
| `0x5c2258` | CClock::StoreClock | CClock | READ | No |
| `0x5c22f4` | CClock::RestoreClock | CClock | WRITE | No |
| `0x4c1a68` | CCheat::TimeTravelCheat | CCheat | READ | No |
| `0x6c9c90` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9cc4` | CPopCycle::Update | CPopCycle | READ | No |
| `0x6c9c78` | CPopCycle::Update | CPopCycle | READ | No |
| `0x5c1d58` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1dcc` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1e3c` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1e9c` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1f3c` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x5c1f70` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x5c1fd0` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x7c1460` | CBirds::Update | CBirds | READ | No |
| `0x7f131c` | CWeather::Update | CWeather | READ | No |
| `0x7f14d4` | CWeather::Update | CWeather | READ | No |
| `0x7f18c4` | CWeather::Update | CWeather | READ | No |
| `0x6d0d38` | CPopulation::IsCorrectTimeOfDayForEffect | CPopulation | READ | No |
| `0x7c7860` | GetDayNightBalance | — | READ | No |
| `0x7c7954` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x57ff0c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | READ | No |
| `0x78f59c` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |
| `0x5ef60c` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x5ef6a8` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x5ef774` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x4e76e0` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x57eb10` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x57ecc8` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x57f06c` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | READ | No |
| `0x4c73d0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x676230` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e60` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x57dfa8` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |
| `0x6cd15c` | CPopulation::GeneratePedsAtAttractors | CPopulation | READ | No |
| `0x4cd158` | CGameLogic::PassTime | CGameLogic | READ | No |
| `0x47d354` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x4f5b54` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x7b424c` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
