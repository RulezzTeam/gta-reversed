# Global `m_WeatherAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21658` |
| **Type** | `CAEWeatherAudioEntity` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 152 bytes |

## Comments

**EOL Comment:** weather.h:157

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WeatherAudioEntity
// Address:  0xe21658
// Type:     CAEWeatherAudioEntity
// Size:     152 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:157


CAEWeatherAudioEntity m_WeatherAudioEntity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ccb8` | — | — | DATA | No |
| `0x339d40` | _GLOBAL__sub_I_weather.cpp | — | WRITE | No |
| `0x339d20` | _GLOBAL__sub_I_weather.cpp | — | PARAM | No |
| `0x7f1a38` | CWeather::Update | CWeather | PARAM | No |
| `0x7f102c` | CWeather::Update | CWeather | PARAM | No |
