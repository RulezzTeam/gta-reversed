# Global `ForcedWeatherType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe216f4` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** weather.h:69

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ForcedWeatherType
// Address:  0xe216f4
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:69


sword ForcedWeatherType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1e8` | — | — | DATA | No |
| `0x7f2500` | CWeather::ForceWeatherNow | CWeather | WRITE | No |
| `0x7f24e0` | CWeather::ForceWeather | CWeather | WRITE | No |
| `0x7f2628` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | WRITE | No |
| `0x7f265c` | CWeather::ReleaseWeather | CWeather | WRITE | No |
| `0x7f0b28` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0e7c` | CWeather::Update | CWeather | READ | No |
| `0x676354` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675f6c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
