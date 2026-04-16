# Global `PTR_NewWeatherType_0094bd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f2 16 e2 00 00 00 00 00`

**Decoded Value:** `00e216f2`

### C-like Declaration

```c
// Global Variable: PTR_NewWeatherType_0094bd30
// Address:  0x94bd30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f2 16 e2 00 00 00 00 00
// Decoded value:   00e216f2

pointer PTR_NewWeatherType_0094bd30 = 00e216f2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f3a38` | CTaskComplexSunbathe::CanSunbathe | CTaskComplexSunbathe | READ | No |
| `0x6f3d94` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | READ | No |
| `0x6f330c` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | READ | No |
| `0x7c350c` | CClouds::Render | CClouds | READ | No |
| `0x602d98` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f24fc` | CWeather::ForceWeatherNow | CWeather | READ | No |
| `0x7f263c` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | READ | No |
| `0x7f0b30` | CWeather::Init | CWeather | READ | No |
| `0x7f0e6c` | CWeather::Update | CWeather | READ | No |
| `0x7f1080` | CWeather::Update | CWeather | READ | No |
| `0x7f15cc` | CWeather::Update | CWeather | READ | No |
| `0x7f0dac` | CWeather::Update | CWeather | READ | No |
| `0x55fd34` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fdd4` | GetListOfComponentsNotUsedByRules | — | READ | No |
| `0x55fcb4` | IsValidCompRule | — | READ | No |
| `0x55ef3c` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | READ | No |
| `0x55f05c` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x55f0c0` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | READ | No |
| `0x676340` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675f58` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x7956ec` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x79d390` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d2a4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe216f2` | — | — | — | DATA | No |
