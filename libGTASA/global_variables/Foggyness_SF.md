# Global `Foggyness_SF`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2170c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Foggyness_SF
// Address:  0xe2170c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:76


float Foggyness_SF;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a190` | — | — | DATA | No |
| `0x57305c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x7f1258` | CWeather::Update | CWeather | WRITE | No |
| `0x7c51c8` | CClouds::MovingFog_GetFXIntensity | CClouds | READ | No |
| `0x7c538c` | CClouds::MovingFog_Update | CClouds | READ | No |
| `0x7c5564` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7c579c` | CClouds::MovingFogRender | CClouds | READ | No |
