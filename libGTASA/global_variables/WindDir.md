# Global `WindDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2172c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** weather.h:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WindDir
// Address:  0xe2172c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:84


CVector WindDir;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8b8` | — | — | DATA | No |
| `0x533aec` | Fx_c::Init | Fx_c | PARAM | No |
| `0x7f2c44` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2794` | CWeather::AddSandStormParticles | CWeather | READ | No |
| `0x7f2278` | CWeather::AddRain | CWeather | READ | No |
| `0x7a977c` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aab98` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7f17b4` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1848` | CWeather::Update | CWeather | WRITE | No |
| `0x7f18f0` | CWeather::Update | CWeather | WRITE | No |
| `0x7c4df4` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x5ccae8` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
| `0x5ccc70` | CEntity::BuildWindSockMatrix | CEntity | READ | No |
