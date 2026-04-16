# Global `PTR_ms_nGameClockSeconds_0094acd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94acd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc1c`

### C-like Declaration

```c
// Global Variable: PTR_ms_nGameClockSeconds_0094acd8
// Address:  0x94acd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c bc cb 00 00 00 00 00
// Decoded value:   00cbbc1c

pointer PTR_ms_nGameClockSeconds_0094acd8 = 00cbbc1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b624` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b6f0` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x4c29a0` | CCheat::DuskCheat | CCheat | READ | No |
| `0x4c2958` | CCheat::MidnightCheat | CCheat | READ | No |
| `0x7c2b90` | CClouds::Render | CClouds | READ | No |
| `0x602c40` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x5c21f8` | CClock::Update | CClock | READ | No |
| `0x5c2274` | CClock::StoreClock | CClock | READ | No |
| `0x5c2318` | CClock::RestoreClock | CClock | READ | No |
| `0x5c1d74` | CClock::Initialise | CClock | READ | No |
| `0x5c1dfc` | CClock::SetGameClock | CClock | READ | No |
| `0x5c1ee4` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x7f0d24` | CWeather::Update | CWeather | READ | No |
| `0x7c7858` | GetDayNightBalance | — | READ | No |
| `0x7c7948` | CEntity::ProcessLightsForEntity | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc1c` | — | — | — | DATA | No |
