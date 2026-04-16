# Global `PTR_WeatherTypesListSF_0093d550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d550` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a0 ee 98 00 00 00 00 00`

**Decoded Value:** `0098eea0`

### C-like Declaration

```c
// Global Variable: PTR_WeatherTypesListSF_0093d550
// Address:  0x93d550
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a0 ee 98 00 00 00 00 00
// Decoded value:   0098eea0

pointer PTR_WeatherTypesListSF_0093d550 = 0098eea0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f261c` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98eea0` | — | — | — | DATA | No |
