# Global `PTR_WeatherTypesListDefault_00950f48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ee 98 00 00 00 00 00`

**Decoded Value:** `0098ee20`

### C-like Declaration

```c
// Global Variable: PTR_WeatherTypesListDefault_00950f48
// Address:  0x950f48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ee 98 00 00 00 00 00
// Decoded value:   0098ee20

pointer PTR_WeatherTypesListDefault_00950f48 = 0098ee20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f2f38` | CWeather::ForecastWeather | CWeather | READ | No |
| `0x7f1d14` | CWeather::FindWeatherTypesList | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ee20` | — | — | — | DATA | No |
