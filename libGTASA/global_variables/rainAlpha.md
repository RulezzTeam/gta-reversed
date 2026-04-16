# Global `rainAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217c0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.cpp:1203

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: rainAlpha
// Address:  0xe217c0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.cpp:1203


float rainAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f1ec0` | CWeather::AddRain | CWeather | READ | No |
| `0x7f2154` | CWeather::AddRain | CWeather | READ | No |
| `0x7f2170` | CWeather::AddRain | CWeather | WRITE | No |
| `0x7f2188` | CWeather::AddRain | CWeather | WRITE | No |
| `0x7f21b4` | CWeather::AddRain | CWeather | WRITE | No |
