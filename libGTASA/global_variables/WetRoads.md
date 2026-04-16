# Global `WetRoads`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21700` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WetRoads
// Address:  0xe21700
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:73


float WetRoads;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c410` | — | — | DATA | No |
| `0x601aec` | SurfaceInfos_c::GetWetMultiplier | SurfaceInfos_c | READ | No |
| `0x779698` | CAutomobile::DoSoftGroundResistance | CAutomobile | READ | No |
| `0x7f10d4` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1944` | CWeather::Update | CWeather | READ | No |
| `0x7802dc` | CAutomobile::DoBurstAndSoftGroundRatios | CAutomobile | READ | No |
| `0x778698` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x7c7bb4` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c64b0` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x7c6750` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x7ae640` | CVehicle::AddWheelDirtAndWater | CVehicle | READ | No |
| `0x7ae6c0` | CVehicle::AddWheelDirtAndWater | CVehicle | READ | No |
| `0x7ae74c` | CVehicle::AddWheelDirtAndWater | CVehicle | READ | No |
| `0x7b42d8` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
