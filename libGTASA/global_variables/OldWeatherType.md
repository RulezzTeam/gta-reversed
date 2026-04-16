# Global `OldWeatherType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe216f0` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** weather.h:67

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OldWeatherType
// Address:  0xe216f0
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:67


sword OldWeatherType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c040` | — | — | DATA | No |
| `0x7c34e4` | CClouds::Render | CClouds | READ | No |
| `0x602d58` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602d84` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602e08` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f2504` | CWeather::ForceWeatherNow | CWeather | WRITE | No |
| `0x7f2640` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | WRITE | No |
| `0x7f0b48` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0e90` | CWeather::Update | CWeather | WRITE | No |
| `0x7f0f1c` | CWeather::Update | CWeather | READ | No |
| `0x7f10b4` | CWeather::Update | CWeather | READ | No |
| `0x7f1420` | CWeather::Update | CWeather | READ | No |
| `0x7f1678` | CWeather::Update | CWeather | READ | No |
| `0x55fd1c` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fdbc` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fc9c` | IsValidCompRule | — | READ | No |
| `0x55ef24` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | READ | No |
| `0x55f044` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x55f0a8` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x676334` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675f4c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x7956f0` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x79d380` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d294` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
