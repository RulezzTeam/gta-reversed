# Global `CloudCoverage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21704` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:74

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CloudCoverage
// Address:  0xe21704
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:74


float CloudCoverage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951450` | — | — | DATA | No |
| `0x7c2bec` | CClouds::Render | CClouds | READ | No |
| `0x7c2f40` | CClouds::Render | CClouds | READ | No |
| `0x7c31f4` | CClouds::Render | CClouds | READ | No |
| `0x7ca500` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x7f11d8` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1a6c` | CWeather::Update | CWeather | WRITE | No |
| `0x7c69b0` | CCoronas::RenderSunReflection | CCoronas | READ | No |
