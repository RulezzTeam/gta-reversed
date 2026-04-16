# Global `PTR_ms_nGameClockMinutes_0094a540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a540` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1b bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc1b`

### C-like Declaration

```c
// Global Variable: PTR_ms_nGameClockMinutes_0094a540
// Address:  0x94a540
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1b bc cb 00 00 00 00 00
// Decoded value:   00cbbc1b

pointer PTR_ms_nGameClockMinutes_0094a540 = 00cbbc1b;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b61c` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b6e8` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x4c299c` | CCheat::DuskCheat | CCheat | READ | No |
| `0x4c2954` | CCheat::MidnightCheat | CCheat | READ | No |
| `0x7c2b88` | CClouds::Render | CClouds | READ | No |
| `0x602c3c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6030bc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x5c2020` | CClock::GetGameClockMinutesUntil | CClock | READ | No |
| `0x5c2110` | CClock::Update | CClock | READ | No |
| `0x5c2264` | CClock::StoreClock | CClock | READ | No |
| `0x5c230c` | CClock::RestoreClock | CClock | READ | No |
| `0x4c1a60` | CCheat::TimeTravelCheat | CCheat | READ | No |
| `0x5c1d6c` | CClock::Initialise | CClock | READ | No |
| `0x5c1dc0` | CClock::SetGameClock | CClock | READ | No |
| `0x5c1ef0` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x7f0d20` | CWeather::Update | CWeather | READ | No |
| `0x7f1574` | CWeather::Update | CWeather | READ | No |
| `0x7f1b64` | CWeather::Update | CWeather | READ | No |
| `0x7f1bc0` | CWeather::Update | CWeather | READ | No |
| `0x7c7850` | GetDayNightBalance | — | READ | No |
| `0x7c7940` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x67623c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e6c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x4cd140` | CGameLogic::PassTime | CGameLogic | READ | No |
| `0x47d348` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x4f5b48` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x7b4260` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
| `0x7b428c` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc1b` | — | — | — | DATA | No |
