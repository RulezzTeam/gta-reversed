# Global `PTR_m_WeatherAudioEntity_0094ccb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ccb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 16 e2 00 00 00 00 00`

**Decoded Value:** `00e21658`

### C-like Declaration

```c
// Global Variable: PTR_m_WeatherAudioEntity_0094ccb8
// Address:  0x94ccb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 16 e2 00 00 00 00 00
// Decoded value:   00e21658

pointer PTR_m_WeatherAudioEntity_0094ccb8 = 00e21658;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d20` | _GLOBAL__sub_I_weather.cpp | — | READ | No |
| `0x7f1a38` | CWeather::Update | CWeather | READ | No |
| `0x7f102c` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21658` | — | — | — | DATA | No |
