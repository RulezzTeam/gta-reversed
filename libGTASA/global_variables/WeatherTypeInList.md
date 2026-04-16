# Global `WeatherTypeInList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe216f8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:71

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WeatherTypeInList
// Address:  0xe216f8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:71


sdword WeatherTypeInList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d710` | — | — | DATA | No |
| `0x7f2f30` | CWeather::ForecastWeather | CWeather | READ | No |
| `0x7f0b6c` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0ecc` | CWeather::Update | CWeather | READ | No |
| `0x7f0ef0` | CWeather::Update | CWeather | WRITE | No |
| `0x676374` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675f8c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
