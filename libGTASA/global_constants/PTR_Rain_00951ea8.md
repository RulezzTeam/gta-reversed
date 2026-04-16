# Global `PTR_Rain_00951ea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21720`

### C-like Declaration

```c
// Global Variable: PTR_Rain_00951ea8
// Address:  0x951ea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 17 e2 00 00 00 00 00
// Decoded value:   00e21720

pointer PTR_Rain_00951ea8 = 00e21720;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f287c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2c08` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x4c29d0` | CCheat::StormCheat | CCheat | READ | No |
| `0x6cad5c` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x7ca4fc` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x77abb0` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x69a9f4` | CPed::DoFootLanded | CPed | READ | No |
| `0x7f1e00` | CWeather::AddRain | CWeather | READ | No |
| `0x6ca030` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x5997b4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x7f0b80` | CWeather::Init | CWeather | READ | No |
| `0x7f1114` | CWeather::Update | CWeather | READ | No |
| `0x7f159c` | CWeather::Update | CWeather | READ | No |
| `0x7f1b6c` | CWeather::Update | CWeather | READ | No |
| `0x7f1bcc` | CWeather::Update | CWeather | READ | No |
| `0x538e78` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x6d03b8` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d07f8` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x7c800c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x547e20` | CEventAttractor::AffectsPed | CEventAttractor | READ | No |
| `0x7d7a74` | CPostEffects::Render | CPostEffects | READ | No |
| `0x6cf868` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x6b6cf4` | CAttractorScanner::AddEffect | CAttractorScanner | READ | No |
| `0x7d6e38` | CPostEffects::Update | CPostEffects | READ | No |
| `0x676380` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x706250` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | READ | No |
| `0x7ae3cc` | CVehicle::MakeDirty | CVehicle | READ | No |
| `0x7ae884` | CVehicle::AddWaterSplashParticles | CVehicle | READ | No |
| `0x675f98` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x6f49a0` | CTaskComplexWaitForDryWeather::CreateNextSubTask | CTaskComplexWaitForDryWeather | READ | No |
| `0x69cf38` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21720` | — | — | — | DATA | No |
