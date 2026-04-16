# Global `TempBufferIndicesStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe206f8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.cpp:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferIndicesStored
// Address:  0xe206f8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.cpp:42


sdword TempBufferIndicesStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 131 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa78` | — | — | DATA | No |
| `0x7bb9b4` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbab4` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | WRITE | No |
| `0x7bbb6c` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbc80` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | WRITE | No |
| `0x7bbd9c` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc050` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc2b4` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc560` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc544` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc030` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7c40f4` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c4210` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c428c` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c42dc` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c42f0` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c3728` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7c37c0` | CClouds::SetUpOneSkyPoly | CClouds | WRITE | No |
| `0x7c399c` | CClouds::RenderSkyPolys | CClouds | WRITE | No |
| `0x7f2978` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f2c68` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2d14` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2d78` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f2e04` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2ea0` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2f00` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7e2b88` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7e2bbc` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7e2dd8` | CShadows::CastShadowEntityXYZ | CShadows | WRITE | No |
| `0x7c1e10` | CBirds::Render | CBirds | WRITE | No |
| `0x7c1f38` | CBirds::Render | CBirds | READ | No |
| `0x7c22c4` | CBirds::Render | CBirds | READ | No |
| `0x7c22d0` | CBirds::Render | CBirds | WRITE | No |
| `0x7c22fc` | CBirds::Render | CBirds | READ | No |
| `0x7d9dc8` | CPostEffects::UnderWaterRipple | CPostEffects | WRITE | No |
| `0x7d9518` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9704` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d979c` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9c94` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9adc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9b48` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7e9c1c` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9c3c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e99f8` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9a0c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e9a38` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9ab8` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e0398` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e03d0` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e0438` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e0500` | RenderBuffer::StopStoring | RenderBuffer | WRITE | No |
| `0x7e15e0` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1630` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1874` | CShadows::CastShadowEntityXY | CShadows | WRITE | No |
| `0x7bfb74` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bfbd8` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bfbf4` | CWaterLevel::RenderWakeSegment | CWaterLevel | WRITE | No |
| `0x7bfeac` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bff10` | CWaterLevel::RenderWakeSegment | CWaterLevel | WRITE | No |
| `0x7dfc00` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfc54` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | WRITE | No |
| `0x7dfcac` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7dffe0` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e005c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e022c` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e7118` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7e714c` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7e7164` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | WRITE | No |
| `0x7bf1dc` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf234` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf250` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bf350` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf434` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7df5dc` | RenderBuffer::ClearRenderBuffer | RenderBuffer | WRITE | No |
| `0x7c6894` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7c68c8` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7c68e0` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | WRITE | No |
| `0x7e69e0` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6c70` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f0c` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6f60` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f78` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6a94` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6aac` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7c6d44` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7e6f30` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6ee8` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7c6f70` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7e6e80` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6fcc` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7def5c` | CShadows::RenderStoredShadows | CShadows | WRITE | No |
| `0x7e6fd0` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7e7004` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7e701c` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | WRITE | No |
| `0x7be824` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be84c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bed9c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bedd8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x796098` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x796324` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x79634c` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x796370` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x7964bc` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7964e4` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7bdeb0` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdf08` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdf28` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7be054` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7be104` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7e555c` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e56f0` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e576c` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e57b8` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e57d0` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e55cc` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e55ec` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e5648` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e5664` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7bd79c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd7cc` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdd48` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdd80` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdce4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdd24` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bce14` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bce54` | CWaterLevel::RenderBoatWakes | CWaterLevel | WRITE | No |
| `0x7bc6c4` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7bc6e4` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | WRITE | No |
| `0x7b4990` | CVehicle::DoHeadLightBeam | CVehicle | WRITE | No |
| `0x7b4aa0` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |
