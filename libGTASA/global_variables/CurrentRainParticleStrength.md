# Global `CurrentRainParticleStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21778` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentRainParticleStrength
// Address:  0xe21778
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:106


sdword CurrentRainParticleStrength;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7a8` | — | — | DATA | No |
| `0x7f28c0` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f28e0` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f28f0` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f28fc` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f298c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2bd4` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f0ba8` | CWeather::Init | CWeather | WRITE | No |
