# Global `TempVertexBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe6f8` |
| **Type** | `VertexBuffer` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 131072 bytes |

## Comments

**EOL Comment:** Sprite.cpp:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempVertexBuffer
// Address:  0xdfe6f8
// Type:     VertexBuffer
// Size:     131072 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.cpp:34


VertexBuffer TempVertexBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 114 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9515c0` | — | — | DATA | No |
| `0x7bba64` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bba88` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bba98` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bbaa8` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bbc64` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bc52c` | CWaterLevel::RenderWater | CWaterLevel | PARAM | No |
| `0x7bc018` | CWaterLevel::RenderWater | CWaterLevel | PARAM | No |
| `0x7c4298` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c42c4` | CClouds::RenderBottomFromHeight | CClouds | PARAM | No |
| `0x7c41fc` | CClouds::RenderBottomFromHeight | CClouds | PARAM | No |
| `0x7c3790` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c37c8` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c37d8` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c37e8` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7f2d64` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7f2d6c` | CWeather::RenderRainStreaks | CWeather | DATA | No |
| `0x7f2e84` | CWeather::RenderRainStreaks | CWeather | PARAM | No |
| `0x7d2bd8` | CLines::RenderLineWithClipping | CLines | WRITE | No |
| `0x7d2c00` | CLines::RenderLineWithClipping | CLines | PARAM | No |
| `0x7c36a0` | CClouds::Render | CClouds | WRITE | No |
| `0x7c3638` | CClouds::Render | CClouds | PARAM | No |
| `0x7e328c` | CSkidmarks::Render | CSkidmarks | PARAM | No |
| `0x7e3260` | CSkidmarks::Render | CSkidmarks | WRITE | No |
| `0x7ca698` | CPlaneTrail::Render | CPlaneTrail | WRITE | No |
| `0x7ca6ec` | CPlaneTrail::Render | CPlaneTrail | PARAM | No |
| `0x7e2c04` | CShadows::CastShadowEntityXYZ | CShadows | DATA | No |
| `0x7c223c` | CBirds::Render | CBirds | WRITE | No |
| `0x7c229c` | CBirds::Render | CBirds | DATA | No |
| `0x5f944c` | CRope::Render | CRope | WRITE | No |
| `0x5f94b8` | CRope::Render | CRope | PARAM | No |
| `0x5f9524` | CRope::Render | CRope | WRITE | No |
| `0x5f9510` | CRope::Render | CRope | PARAM | No |
| `0x7e9ba0` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9b70` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7e9958` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e99d0` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7e9a40` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9a68` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7d0d34` | CGlass::RenderHiLightPolys | CGlass | PARAM | No |
| `0x7c0574` | CWaterLevel::RenderWaterFog | CWaterLevel | DATA | No |
| `0x7c05a0` | CWaterLevel::RenderWaterFog | CWaterLevel | PARAM | No |
| `0x7c05f8` | CWaterLevel::RenderWaterFog | CWaterLevel | PARAM | No |
| `0x5384c4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | DATA | No |
| `0x538a68` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | DATA | No |
| `0x538c74` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | PARAM | No |
| `0x538ca4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | DATA | No |
| `0x5389dc` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | PARAM | No |
| `0x538a1c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | DATA | No |
| `0x7e1760` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7d0a1c` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a78` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a80` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c84` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0ca0` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0ca8` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7bfbc8` | CWaterLevel::RenderWakeSegment | CWaterLevel | PARAM | No |
| `0x7bfdec` | CWaterLevel::RenderWakeSegment | CWaterLevel | WRITE | No |
| `0x7bfe28` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7bfe68` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7bff08` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7dfbdc` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | PARAM | No |
| `0x7dfc10` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | PARAM | No |
| `0x7e0120` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e713c` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | PARAM | No |
| `0x7bf21c` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7bf384` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x6c75dc` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | WRITE | No |
| `0x6c75c8` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | PARAM | No |
| `0x5376f8` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x5380f8` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x538340` | FxEmitterBP_c::Render | FxEmitterBP_c | PARAM | No |
| `0x538370` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x53806c` | FxEmitterBP_c::Render | FxEmitterBP_c | PARAM | No |
| `0x5380ac` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x7c68b8` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | PARAM | No |
| `0x7e6c5c` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6f48` | CBrightLights::Render | CBrightLights | PARAM | No |
| `0x7e6a80` | CBrightLights::Render | CBrightLights | PARAM | No |
| `0x7c6d7c` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7e6e6c` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7c6f58` | CCoronas::RenderSunReflection | CCoronas | PARAM | No |
| `0x536cac` | RenderBegin | — | DATA | No |
| `0x536dec` | RenderAddTri | — | PARAM | No |
| `0x536e0c` | RenderAddTri | — | DATA | No |
| `0x536e60` | RenderEnd | — | PARAM | No |
| `0x536e90` | RenderEnd | — | DATA | No |
| `0x7e6ff4` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | PARAM | No |
| `0x7be800` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7beca8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7962b4` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x7964cc` | CHeli::SearchLightCone | CHeli | PARAM | No |
| `0x7bdef0` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7be058` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7e56a8` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e5768` | CShinyTexts::Render | CShinyTexts | DATA | No |
| `0x7e57a0` | CShinyTexts::Render | CShinyTexts | PARAM | No |
| `0x7e55b8` | CShinyTexts::Render | CShinyTexts | PARAM | No |
| `0x7e5630` | CShinyTexts::Render | CShinyTexts | PARAM | No |
| `0x7c58dc` | CClouds::MovingFogRender | CClouds | DATA | No |
| `0x7c58fc` | CClouds::MovingFogRender | CClouds | PARAM | No |
| `0x7c5944` | CClouds::MovingFogRender | CClouds | PARAM | No |
| `0x7bd778` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7bdcc4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdaa8` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7c5168` | CClouds::VolumetricCloudsRender | CClouds | PARAM | No |
| `0x7c50e0` | CClouds::VolumetricCloudsRender | CClouds | DATA | No |
| `0x7c50fc` | CClouds::VolumetricCloudsRender | CClouds | PARAM | No |
| `0x7bcdf0` | CWaterLevel::RenderBoatWakes | CWaterLevel | PARAM | No |
| `0x4ec554` | CVehicleRecording::RenderLineSegment | CVehicleRecording | PARAM | No |
| `0x7bc6a0` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | PARAM | No |
| `0x7b4a68` | CVehicle::DoHeadLightBeam | CVehicle | WRITE | No |
| `0x7b4998` | CVehicle::DoHeadLightBeam | CVehicle | PARAM | No |
