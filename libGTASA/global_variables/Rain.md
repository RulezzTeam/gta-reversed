# Global `Rain`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21720` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:81

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Rain
// Address:  0xe21720
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:81


float Rain;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ea8` | — | — | DATA | No |
| `0x7f288c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2c0c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x4c29dc` | CCheat::StormCheat | CCheat | WRITE | No |
| `0x6cad6c` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | READ | No |
| `0x7ca524` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x77abbc` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x69aa00` | CPed::DoFootLanded | CPed | READ | No |
| `0x7f1e04` | CWeather::AddRain | CWeather | READ | No |
| `0x7f1ea8` | CWeather::AddRain | CWeather | READ | No |
| `0x7f1ee4` | CWeather::AddRain | CWeather | READ | No |
| `0x7f2144` | CWeather::AddRain | CWeather | READ | No |
| `0x6ca038` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x5997c0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x599804` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | READ | No |
| `0x7f0b90` | CWeather::Init | CWeather | WRITE | No |
| `0x7f1124` | CWeather::Update | CWeather | READ | No |
| `0x7f118c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f18bc` | CWeather::Update | CWeather | READ | No |
| `0x7f18f4` | CWeather::Update | CWeather | WRITE | No |
| `0x538e80` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x6d03bc` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x6d086c` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
| `0x7c8010` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x547e2c` | CEventAttractor::AffectsPed | CEventAttractor | READ | No |
| `0x7d7a84` | CPostEffects::Render | CPostEffects | READ | No |
| `0x6cf86c` | CPopulation::ChooseCivilianOccupation | CPopulation | READ | No |
| `0x6b6d04` | CAttractorScanner::AddEffect | CAttractorScanner | READ | No |
| `0x7d6e40` | CPostEffects::Update | CPostEffects | READ | No |
| `0x676384` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x706258` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | READ | No |
| `0x7ae3d8` | CVehicle::MakeDirty | CVehicle | READ | No |
| `0x7ae93c` | CVehicle::AddWaterSplashParticles | CVehicle | READ | No |
| `0x675f9c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x6f49ac` | CTaskComplexWaitForDryWeather::CreateNextSubTask | CTaskComplexWaitForDryWeather | READ | No |
| `0x69cf44` | CPed::PreRenderAfterTest | CPed | READ | No |
