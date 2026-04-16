# Global `TempBufferVerticesStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe206fc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.cpp:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferVerticesStored
// Address:  0xe206fc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.cpp:43


sdword TempBufferVerticesStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 159 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a20` | — | — | DATA | No |
| `0x7bb9ac` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bb9b8` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bba80` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | WRITE | No |
| `0x7bbb68` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbc7c` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | WRITE | No |
| `0x7bbdac` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc004` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc04c` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc2bc` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc518` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc55c` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc528` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc014` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7c40f8` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c4204` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c42a8` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c42f4` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c3714` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7c379c` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7c37f4` | CClouds::SetUpOneSkyPoly | CClouds | WRITE | No |
| `0x7c39a0` | CClouds::RenderSkyPolys | CClouds | WRITE | No |
| `0x7f2984` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f2c80` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2cd0` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2d10` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f2e80` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2f0c` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7e2ba0` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7e2bb0` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7e2ddc` | CShadows::CastShadowEntityXYZ | CShadows | WRITE | No |
| `0x7c1e14` | CBirds::Render | CBirds | WRITE | No |
| `0x7c1f40` | CBirds::Render | CBirds | READ | No |
| `0x7c21f4` | CBirds::Render | CBirds | READ | No |
| `0x7c2268` | CBirds::Render | CBirds | READ | No |
| `0x7c22dc` | CBirds::Render | CBirds | WRITE | No |
| `0x7d9dc4` | CPostEffects::UnderWaterRipple | CPostEffects | WRITE | No |
| `0x7d9e00` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9e7c` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9ee4` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9f3c` | CPostEffects::UnderWaterRipple | CPostEffects | WRITE | No |
| `0x7d9fcc` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7da020` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7da070` | CPostEffects::UnderWaterRipple | CPostEffects | WRITE | No |
| `0x7d9514` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9538` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d95e8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9604` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9650` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9690` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d96e8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9764` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9c7c` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9cbc` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d98e4` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9974` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d99dc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9a44` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9ac0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9b2c` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7e9c2c` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e99fc` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9aa8` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e03b8` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e03f0` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e0450` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e050c` | RenderBuffer::StopStoring | RenderBuffer | WRITE | No |
| `0x7d8634` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d86e0` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d8720` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d87ec` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d8808` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d8888` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d88b0` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d89d0` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d8a64` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d8a84` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d88fc` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d89a8` | CPostEffects::Radiosity | CPostEffects | WRITE | No |
| `0x7d8af0` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7e1600` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e161c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1884` | CShadows::CastShadowEntityXY | CShadows | WRITE | No |
| `0x7bfb68` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bfbc0` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bfbf0` | CWaterLevel::RenderWakeSegment | CWaterLevel | WRITE | No |
| `0x7bfca4` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bfea8` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7bff04` | CWaterLevel::RenderWakeSegment | CWaterLevel | WRITE | No |
| `0x7dfbd0` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfc50` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | WRITE | No |
| `0x7dfcb0` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e0010` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e0038` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e0230` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e7138` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7e7160` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | WRITE | No |
| `0x7bf1f0` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf218` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf24c` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bf338` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf424` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7df5e0` | RenderBuffer::ClearRenderBuffer | RenderBuffer | WRITE | No |
| `0x7c68b4` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7c68dc` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | WRITE | No |
| `0x7e69e8` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6bd0` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f10` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6f44` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f74` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6a54` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6a7c` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6aa8` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7c6dc8` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7e6da8` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6ed8` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7e6e20` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6f54` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7c6fd0` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7def60` | CShadows::RenderStoredShadows | CShadows | WRITE | No |
| `0x7e6ff0` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7e7018` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | WRITE | No |
| `0x7be7d4` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be7fc` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be834` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bec50` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bedf4` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x79609c` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x796294` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7962e4` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x79638c` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x7bdec4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdeec` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdf24` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7be050` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7be0f4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7e5564` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e5688` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e56e8` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e5778` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e579c` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e57cc` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e55b4` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e55e8` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e562c` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e5668` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7bd750` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd774` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd7b0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdc64` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdd38` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bcddc` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bcdec` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bce24` | CWaterLevel::RenderBoatWakes | CWaterLevel | WRITE | No |
| `0x7bc68c` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7bc69c` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7bc6d4` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | WRITE | No |
| `0x7b4a90` | CVehicle::DoHeadLightBeam | CVehicle | WRITE | No |
