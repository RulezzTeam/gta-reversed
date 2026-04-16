# Global `fWaterFogProcessed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217b8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.cpp:672

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fWaterFogProcessed
// Address:  0xe217b8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.cpp:672


float fWaterFogProcessed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f15fc` | CWeather::Update | CWeather | READ | No |
| `0x7f164c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1630` | CWeather::Update | CWeather | READ | No |
| `0x7f166c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1620` | CWeather::Update | CWeather | WRITE | No |
