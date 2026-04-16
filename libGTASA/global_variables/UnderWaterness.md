# Global `UnderWaterness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21714` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UnderWaterness
// Address:  0xe21714
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:78


float UnderWaterness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a278` | — | — | DATA | No |
| `0x58bb80` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | READ | No |
| `0x593d3c` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | READ | No |
| `0x58bdd4` | CAEVehicleAudioEntity::ProcessBoatMovingOverWater | CAEVehicleAudioEntity | READ | No |
| `0x58b34c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | READ | No |
| `0x56b70c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56b79c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x7f291c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x5bbeb4` | CCamera::Process | CCamera | WRITE | No |
| `0x60385c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6038b8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603adc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f1d64` | CWeather::AddRain | CWeather | READ | No |
| `0x7f1e90` | CWeather::AddRain | CWeather | READ | No |
| `0x588950` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | READ | No |
| `0x7f0f44` | CWeather::Update | CWeather | READ | No |
| `0x7f18b8` | CWeather::Update | CWeather | READ | No |
| `0x7c02bc` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x5d864c` | RenderScene | — | READ | No |
| `0x7d7b08` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b2c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b84` | CPostEffects::Render | CPostEffects | READ | No |
| `0x587a44` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x7c5614` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x57590c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x56c5a0` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
