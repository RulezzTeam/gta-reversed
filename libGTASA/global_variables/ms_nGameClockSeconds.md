# Global `ms_nGameClockSeconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc1c` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Clock.h:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nGameClockSeconds
// Address:  0xcbbc1c
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:23


word ms_nGameClockSeconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94acd8` | — | — | DATA | No |
| `0x48b630` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b6fc` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x4c29b0` | CCheat::DuskCheat | CCheat | WRITE | No |
| `0x4c2964` | CCheat::MidnightCheat | CCheat | WRITE | No |
| `0x7c2ba0` | CClouds::Render | CClouds | READ | No |
| `0x602c50` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6030d4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x5c2210` | CClock::Update | CClock | WRITE | No |
| `0x5c227c` | CClock::StoreClock | CClock | READ | No |
| `0x5c231c` | CClock::RestoreClock | CClock | WRITE | No |
| `0x5c1d84` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1e08` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1eec` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x5c1f24` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x7f0d34` | CWeather::Update | CWeather | READ | No |
| `0x7c7864` | GetDayNightBalance | — | READ | No |
| `0x7c7958` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
