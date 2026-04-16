# Global `HeadLightsSpectrum`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21758` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HeadLightsSpectrum
// Address:  0xe21758
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:93


float HeadLightsSpectrum;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bff8` | — | — | DATA | No |
| `0x7f195c` | CWeather::Update | CWeather | WRITE | No |
| `0x7c6328` | CCoronas::Render | CCoronas | READ | No |
| `0x7c63d8` | CCoronas::Render | CCoronas | READ | No |
| `0x7c6360` | CCoronas::Render | CCoronas | READ | No |
