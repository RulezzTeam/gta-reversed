# Global `PTR_Wind_0094a358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21728`

### C-like Declaration

```c
// Global Variable: PTR_Wind_0094a358
// Address:  0x94a358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 17 e2 00 00 00 00 00
// Decoded value:   00e21728

pointer PTR_Wind_0094a358 = 00e21728;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533af0` | Fx_c::Init | Fx_c | READ | No |
| `0x7c3ef0` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7f2c14` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2c28` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x4c29d4` | CCheat::StormCheat | CCheat | READ | No |
| `0x7c2a84` | CClouds::Update | CClouds | READ | No |
| `0x7f1e6c` | CWeather::AddRain | CWeather | READ | No |
| `0x7f16c0` | CWeather::Update | CWeather | READ | No |
| `0x538e48` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x48f8a8` | CPlantMgr::CalculateWindBending | CPlantMgr | READ | No |
| `0x7c69d0` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x4c73b0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x5cddc0` | CEntity::ModifyMatrixForBannerInWind | CEntity | READ | No |
| `0x5cc9dc` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21728` | — | — | — | DATA | No |
