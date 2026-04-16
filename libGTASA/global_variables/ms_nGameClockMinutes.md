# Global `ms_nGameClockMinutes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc1b` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nGameClockMinutes
// Address:  0xcbbc1b
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:22


uchar ms_nGameClockMinutes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 36 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a540` | — | — | DATA | No |
| `0x48b628` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b6f4` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x4c29ac` | CCheat::DuskCheat | CCheat | WRITE | No |
| `0x4c2960` | CCheat::MidnightCheat | CCheat | WRITE | No |
| `0x7c2b98` | CClouds::Render | CClouds | READ | No |
| `0x7c2ec4` | CClouds::Render | CClouds | READ | No |
| `0x602c58` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6030cc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x5c2030` | CClock::GetGameClockMinutesUntil | CClock | READ | No |
| `0x5c2120` | CClock::Update | CClock | READ | No |
| `0x5c2134` | CClock::Update | CClock | WRITE | No |
| `0x5c2144` | CClock::Update | CClock | WRITE | No |
| `0x5c2270` | CClock::StoreClock | CClock | READ | No |
| `0x5c2310` | CClock::RestoreClock | CClock | WRITE | No |
| `0x4c1a6c` | CCheat::TimeTravelCheat | CCheat | READ | No |
| `0x5c1d78` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1dd0` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1e38` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1ef8` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x5c1f28` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x5c1f6c` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x7f0d30` | CWeather::Update | CWeather | READ | No |
| `0x7f14c4` | CWeather::Update | CWeather | READ | No |
| `0x7f1900` | CWeather::Update | CWeather | READ | No |
| `0x7f1924` | CWeather::Update | CWeather | READ | No |
| `0x7c785c` | GetDayNightBalance | — | READ | No |
| `0x7c7950` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x676240` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e70` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x4cd14c` | CGameLogic::PassTime | CGameLogic | READ | No |
| `0x47d358` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x4f5b58` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x7b4268` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
| `0x7b4294` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
