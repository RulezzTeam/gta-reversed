# Global `InterpolationValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe216fc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InterpolationValue
// Address:  0xe216fc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:72


float InterpolationValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e780` | — | — | DATA | No |
| `0x602ccc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f0b60` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0d48` | CWeather::Update | CWeather | READ | No |
| `0x7f0f04` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1084` | CWeather::Update | CWeather | READ | No |
| `0x7f1458` | CWeather::Update | CWeather | READ | No |
| `0x7f1490` | CWeather::Update | CWeather | READ | No |
| `0x7f1680` | CWeather::Update | CWeather | READ | No |
| `0x676364` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675f7c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
