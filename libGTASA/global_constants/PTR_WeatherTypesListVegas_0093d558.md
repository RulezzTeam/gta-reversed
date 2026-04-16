# Global `PTR_WeatherTypesListVegas_0093d558`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d558` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e0 ee 98 00 00 00 00 00`

**Decoded Value:** `0098eee0`

### C-like Declaration

```c
// Global Variable: PTR_WeatherTypesListVegas_0093d558
// Address:  0x93d558
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e0 ee 98 00 00 00 00 00
// Decoded value:   0098eee0

pointer PTR_WeatherTypesListVegas_0093d558 = 0098eee0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f261c` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | READ | No |
| `0x7f0ed4` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98eee0` | — | — | — | DATA | No |
