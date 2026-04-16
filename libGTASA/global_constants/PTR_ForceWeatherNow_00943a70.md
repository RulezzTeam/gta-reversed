# Global `PTR_ForceWeatherNow_00943a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943a70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 24 7f 00 00 00 00 00`

**Decoded Value:** `007f24e8`

### C-like Declaration

```c
// Global Variable: PTR_ForceWeatherNow_00943a70
// Address:  0x943a70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 24 7f 00 00 00 00 00
// Decoded value:   007f24e8

pointer PTR_ForceWeatherNow_00943a70 = 007f24e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325384` | CWeather::ForceWeatherNow | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f24e8` | CWeather::ForceWeatherNow | — | — | DATA | No |
