# Global `SunGlare`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21744` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SunGlare
// Address:  0xe21744
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:88


float SunGlare;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1c0` | — | — | DATA | No |
| `0x7f137c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f13a0` | CWeather::Update | CWeather | WRITE | No |
| `0x7f13fc` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1418` | CWeather::Update | CWeather | READ | No |
| `0x7f1430` | CWeather::Update | CWeather | WRITE | No |
| `0x7c7b10` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7e04` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7adc28` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7ade04` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7ae02c` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7bd204` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |
