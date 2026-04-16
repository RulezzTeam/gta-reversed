# Global `StreamAfterRainTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ee1c` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:115

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 03 00 00`

**Decoded Value:** `0x320`

### C-like Declaration

```c
// Global Variable: StreamAfterRainTimer
// Address:  0x98ee1c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  weather.h:115

// Raw bytes (hex): 20 03 00 00
// Decoded value:   0x320

sdword StreamAfterRainTimer = 0x320;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c448` | — | — | DATA | No |
| `0x7f1e24` | CWeather::AddRain | CWeather | WRITE | No |
| `0x7f1e48` | CWeather::AddRain | CWeather | READ | No |
| `0x7f1e54` | CWeather::AddRain | CWeather | WRITE | No |
| `0x7f1e60` | CWeather::AddRain | CWeather | WRITE | No |
| `0x7f0bd0` | CWeather::Init | CWeather | WRITE | No |
