# Global `NewWeatherType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe216f2` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** weather.h:68

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NewWeatherType
// Address:  0xe216f2
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:68


sword NewWeatherType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd30` | — | — | DATA | No |
| `0x6f3a3c` | CTaskComplexSunbathe::CanSunbathe | CTaskComplexSunbathe | READ | No |
| `0x6f3d98` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | READ | No |
| `0x6f3310` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | READ | No |
| `0x7c3510` | CClouds::Render | CClouds | READ | No |
| `0x602da4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602dac` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602eb8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f2508` | CWeather::ForceWeatherNow | CWeather | WRITE | No |
| `0x7f2644` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | WRITE | No |
| `0x7f0b3c` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0e78` | CWeather::Update | CWeather | READ | No |
| `0x7f0e9c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1090` | CWeather::Update | CWeather | READ | No |
| `0x7f1460` | CWeather::Update | CWeather | READ | No |
| `0x7f167c` | CWeather::Update | CWeather | READ | No |
| `0x7f19c0` | CWeather::Update | CWeather | READ | No |
| `0x7f0ef8` | CWeather::Update | CWeather | WRITE | No |
| `0x7f0db0` | CWeather::Update | CWeather | READ | No |
| `0x55fd38` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fdd8` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fcbc` | IsValidCompRule | — | READ | No |
| `0x55ef40` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | READ | No |
| `0x55f060` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x55f0c4` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x676344` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675f5c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x7956f8` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x79d394` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d2a8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
