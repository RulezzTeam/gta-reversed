# Global `PTR_UnderWaterness_0094a278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21714`

### C-like Declaration

```c
// Global Variable: PTR_UnderWaterness_0094a278
// Address:  0x94a278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 17 e2 00 00 00 00 00
// Decoded value:   00e21714

pointer PTR_UnderWaterness_0094a278 = 00e21714;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58bb74` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | READ | No |
| `0x593d38` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | READ | No |
| `0x58bdb8` | CAEVehicleAudioEntity::ProcessBoatMovingOverWater | CAEVehicleAudioEntity | READ | No |
| `0x58b33c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | READ | No |
| `0x56b700` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x7f2918` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x5bbe88` | CCamera::Process | CCamera | READ | No |
| `0x603858` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f1d60` | CWeather::AddRain | CWeather | READ | No |
| `0x588948` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | READ | No |
| `0x7f0f40` | CWeather::Update | CWeather | READ | No |
| `0x7f18a0` | CWeather::Update | CWeather | READ | No |
| `0x7c02b4` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x5d8644` | RenderScene | — | READ | No |
| `0x7d7b00` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b24` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7b7c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x587a3c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | READ | No |
| `0x7c560c` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x575904` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x56c598` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21714` | — | — | — | DATA | No |
