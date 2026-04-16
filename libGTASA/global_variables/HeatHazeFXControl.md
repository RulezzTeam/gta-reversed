# Global `HeatHazeFXControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2174c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HeatHazeFXControl
// Address:  0xe2174c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:90


float HeatHazeFXControl;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b860` | — | — | DATA | No |
| `0x7f14fc` | CWeather::Update | CWeather | WRITE | No |
| `0x7f15b4` | CWeather::Update | CWeather | WRITE | No |
| `0x7f15c8` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1bb8` | CWeather::Update | CWeather | READ | No |
| `0x7d7b50` | CPostEffects::Render | CPostEffects | READ | No |
