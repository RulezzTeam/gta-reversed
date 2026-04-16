# Global `LightningFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2175d` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** weather.h:95

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LightningFlash
// Address:  0xe2175d
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:95


bool LightningFlash;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3e8` | — | — | DATA | No |
| `0x7f0fe0` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1af4` | CWeather::Update | CWeather | READ | No |
| `0x7f1b04` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1aac` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1b20` | CWeather::Update | CWeather | WRITE | No |
| `0x7f0ffc` | CWeather::Update | CWeather | WRITE | No |
| `0x5d900c` | Idle | — | READ | No |
| `0x7f5ea4` | SetLightsWithTimeOfDayColour | — | READ | No |
