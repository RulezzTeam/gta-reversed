# Global `PTR_OldWeatherType_0094c040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c040` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 16 e2 00 00 00 00 00`

**Decoded Value:** `00e216f0`

### C-like Declaration

```c
// Global Variable: PTR_OldWeatherType_0094c040
// Address:  0x94c040
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 16 e2 00 00 00 00 00
// Decoded value:   00e216f0

pointer PTR_OldWeatherType_0094c040 = 00e216f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c34e0` | CClouds::Render | CClouds | READ | No |
| `0x602d48` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f24f8` | CWeather::ForceWeatherNow | CWeather | READ | No |
| `0x7f2638` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | READ | No |
| `0x7f0b38` | CWeather::Init | CWeather | READ | No |
| `0x7f0e8c` | CWeather::Update | CWeather | READ | No |
| `0x7f0f18` | CWeather::Update | CWeather | READ | No |
| `0x7f107c` | CWeather::Update | CWeather | READ | No |
| `0x7f157c` | CWeather::Update | CWeather | READ | No |
| `0x7f1b70` | CWeather::Update | CWeather | READ | No |
| `0x7f1bd0` | CWeather::Update | CWeather | READ | No |
| `0x55fd18` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fdb8` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fc94` | IsValidCompRule | — | READ | No |
| `0x55ef20` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | READ | No |
| `0x55f040` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x55f0a4` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x676330` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675f48` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x7956dc` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x79d37c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d290` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe216f0` | — | — | — | DATA | No |
