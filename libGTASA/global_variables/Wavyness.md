# Global `Wavyness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2173c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:86

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Wavyness
// Address:  0xe2173c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:86


float Wavyness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b518` | — | — | DATA | No |
| `0x7bc17c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7ba6f0` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7b9adc` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba0cc` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7b9df4` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba3e8` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7f18ec` | CWeather::Update | CWeather | WRITE | No |
| `0x7bcfa4` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |
