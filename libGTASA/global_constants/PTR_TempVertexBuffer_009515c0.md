# Global `PTR_TempVertexBuffer_009515c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe6f8`

### C-like Declaration

```c
// Global Variable: PTR_TempVertexBuffer_009515c0
// Address:  0x9515c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 e6 df 00 00 00 00 00
// Decoded value:   00dfe6f8

pointer PTR_TempVertexBuffer_009515c0 = 00dfe6f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 94 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb9fc` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbb1c` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7bc52c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc018` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7c406c` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c42c4` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7eb264` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7c3768` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7eb928` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea9a8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7f2ce8` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2e84` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7d2ae4` | CLines::RenderLineWithClipping | CLines | READ | No |
| `0x7d2c00` | CLines::RenderLineWithClipping | CLines | READ | No |
| `0x7c3638` | CClouds::Render | CClouds | READ | No |
| `0x7e3050` | CSkidmarks::Render | CSkidmarks | READ | No |
| `0x7ea258` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ca624` | CPlaneTrail::Render | CPlaneTrail | READ | No |
| `0x7ca6ec` | CPlaneTrail::Render | CPlaneTrail | READ | No |
| `0x7e2bc0` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7c2208` | CBirds::Render | CBirds | READ | No |
| `0x7d9e1c` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9f90` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7ea03c` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7ea060` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7d95ec` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c9c` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d97d0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x5f9428` | CRope::Render | CRope | READ | No |
| `0x5f94a8` | CRope::Render | CRope | READ | No |
| `0x7e9b70` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e9944` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7d0d34` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d0de8` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d0e9c` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7c04bc` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c05f8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7e03f4` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x5384a4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x538970` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x538c70` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x7d8610` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7e16e4` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7d0884` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7bfb3c` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7dfbdc` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfc10` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7e00b8` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e713c` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7bf21c` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf31c` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x6c75c8` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | READ | No |
| `0x5376d0` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x537e70` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x53833c` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x7c68b8` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7e6be4` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f48` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6a80` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6cf0` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7e6e24` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6f58` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x536ca4` | RenderBegin | — | READ | No |
| `0x536de8` | RenderAddTri | — | READ | No |
| `0x536e5c` | RenderEnd | — | READ | No |
| `0x7e6ff4` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7be800` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bec68` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bed10` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x79629c` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x796460` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7964cc` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7963c8` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7bdef0` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdff8` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7ed404` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7e5690` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e57a0` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e55b8` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e5630` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7c5754` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7c5944` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7bd778` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd8f4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdc08` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7c4da8` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c5168` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7bcdf0` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7ecf84` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ec130` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x4ec554` | CVehicleRecording::RenderLineSegment | CVehicleRecording | READ | No |
| `0x7bc6a0` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7ec6e0` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7b4998` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe6f8` | — | — | — | DATA | No |
