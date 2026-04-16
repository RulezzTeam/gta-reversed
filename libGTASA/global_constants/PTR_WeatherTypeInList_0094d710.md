# Global `PTR_WeatherTypeInList_0094d710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 16 e2 00 00 00 00 00`

**Decoded Value:** `00e216f8`

### C-like Declaration

```c
// Global Variable: PTR_WeatherTypeInList_0094d710
// Address:  0x94d710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 16 e2 00 00 00 00 00
// Decoded value:   00e216f8

pointer PTR_WeatherTypeInList_0094d710 = 00e216f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f2f20` | CWeather::ForecastWeather | CWeather | READ | No |
| `0x7f0b5c` | CWeather::Init | CWeather | READ | No |
| `0x7f0ebc` | CWeather::Update | CWeather | READ | No |
| `0x676370` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675f88` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe216f8` | — | — | — | DATA | No |
