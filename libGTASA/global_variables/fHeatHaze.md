# Global `fHeatHaze`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217b0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.cpp:613

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fHeatHaze
// Address:  0xe217b0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.cpp:613


float fHeatHaze;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f156c` | CWeather::Update | CWeather | READ | No |
| `0x7f158c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f15b0` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1b34` | CWeather::Update | CWeather | READ | No |
| `0x7f1b44` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1b90` | CWeather::Update | CWeather | WRITE | No |
