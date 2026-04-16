# Global `Wind`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21728` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Wind
// Address:  0xe21728
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:83


float Wind;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a358` | — | — | DATA | No |
| `0x533af0` | Fx_c::Init | Fx_c | PARAM | No |
| `0x7c3f00` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7f2c1c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2c30` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x4c29e0` | CCheat::StormCheat | CCheat | WRITE | No |
| `0x7c2a98` | CClouds::Update | CClouds | READ | No |
| `0x7f1e78` | CWeather::AddRain | CWeather | READ | No |
| `0x7f16f8` | CWeather::Update | CWeather | WRITE | No |
| `0x538e58` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x48f8b0` | CPlantMgr::CalculateWindBending | CPlantMgr | READ | No |
| `0x7c69d8` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x4c73b8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x5cddd0` | CEntity::ModifyMatrixForBannerInWind | CEntity | READ | No |
| `0x5cc9e8` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
