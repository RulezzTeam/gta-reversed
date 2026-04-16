# Global `PTR_TempBufferIndicesStored_0094aa78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 06 e2 00 00 00 00 00`

**Decoded Value:** `00e206f8`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferIndicesStored_0094aa78
// Address:  0x94aa78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 06 e2 00 00 00 00 00
// Decoded value:   00e206f8

pointer PTR_TempBufferIndicesStored_0094aa78 = 00e206f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 56 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb9a0` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbb18` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbd8c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7c405c` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c3718` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7c3990` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x7f2974` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2aa4` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2e00` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2e94` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2efc` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7e2b84` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7c1dc4` | CBirds::Render | CBirds | READ | No |
| `0x7c22b4` | CBirds::Render | CBirds | READ | No |
| `0x7d9dc0` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9508` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d96f0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c88` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9ac4` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7e9c04` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e99a4` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e0388` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e0430` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e15d0` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1624` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1870` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7bfb34` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7dfbf4` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfc48` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfc9c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7dfe64` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e000c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e0034` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e7114` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7bf1cc` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7df5d4` | RenderBuffer::ClearRenderBuffer | RenderBuffer | READ | No |
| `0x7c6890` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7e69d4` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6d18` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7c6edc` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7def4c` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7e6fcc` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7be818` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be83c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bed88` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x796054` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7bdea0` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7e5550` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7bd790` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd7c0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdcd4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bce08` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bce2c` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bc6b8` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7bc6dc` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7b4978` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe206f8` | — | — | — | DATA | No |
