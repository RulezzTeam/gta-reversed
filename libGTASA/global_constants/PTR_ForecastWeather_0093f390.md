# Global `PTR_ForecastWeather_0093f390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f390` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 2f 7f 00 00 00 00 00`

**Decoded Value:** `007f2f14`

### C-like Declaration

```c
// Global Variable: PTR_ForecastWeather_0093f390
// Address:  0x93f390
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 2f 7f 00 00 00 00 00
// Decoded value:   007f2f14

pointer PTR_ForecastWeather_0093f390 = 007f2f14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c5c4` | CWeather::ForecastWeather | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f2f14` | CWeather::ForecastWeather | — | — | DATA | No |
