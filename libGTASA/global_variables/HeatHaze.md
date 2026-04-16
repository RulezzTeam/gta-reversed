# Global `HeatHaze`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21748` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HeatHaze
// Address:  0xe21748
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:89


float HeatHaze;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae40` | — | — | DATA | No |
| `0x7f1470` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1498` | CWeather::Update | CWeather | WRITE | No |
| `0x7f15b8` | CWeather::Update | CWeather | READ | No |
| `0x7d7adc` | CPostEffects::Render | CPostEffects | READ | No |
