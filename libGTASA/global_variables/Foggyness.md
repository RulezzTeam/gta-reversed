# Global `Foggyness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21708` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Foggyness
// Address:  0xe21708
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:75


float Foggyness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f28` | — | — | DATA | No |
| `0x7c3898` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x7c2bf0` | CClouds::Render | CClouds | READ | No |
| `0x7c2f44` | CClouds::Render | CClouds | READ | No |
| `0x7c31ec` | CClouds::Render | CClouds | READ | No |
| `0x7ca504` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x7f121c` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1230` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1940` | CWeather::Update | CWeather | READ | No |
| `0x7e007c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7c69c8` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7d61ac` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7c5fdc` | CCoronas::Render | CCoronas | READ | No |
| `0x7b42c0` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
