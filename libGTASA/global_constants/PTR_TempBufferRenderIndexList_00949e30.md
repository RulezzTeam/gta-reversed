# Global `PTR_TempBufferRenderIndexList_00949e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 e6 e1 00 00 00 00 00`

**Decoded Value:** `00e1e6f8`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferRenderIndexList_00949e30
// Address:  0x949e30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 e6 e1 00 00 00 00 00
// Decoded value:   00e1e6f8

pointer PTR_TempBufferRenderIndexList_00949e30 = 00e1e6f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 80 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb9b0` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbb28` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7bc548` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc034` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7c4068` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c42e0` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7eb218` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb4f8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb4c8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7c371c` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7ebab8` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ebd14` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ebce4` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea95c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7f2c84` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7eac3c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7eac0c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7f2ea4` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7ea2e8` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea57c` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea54c` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7e2c38` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7c1f44` | CBirds::Render | CBirds | READ | No |
| `0x7ea040` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7ea068` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7d9708` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9ca0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9ae8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7e9b78` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e9c40` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e994c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e9a10` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e9abc` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7d0d5c` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d0e10` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d0ed4` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7e03d4` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e047c` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e04d8` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e1788` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7d0a0c` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x7bfb40` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7dfc04` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfd20` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e7150` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7bf238` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bf354` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x6c75b4` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | READ | No |
| `0x6c7630` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | READ | No |
| `0x7c68cc` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7e6a10` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f64` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6ce0` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7c6f74` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7e7008` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7be828` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be958` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7960b4` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7964e8` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7bdf0c` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7be030` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7ed408` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7e557c` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e57bc` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7bd7a0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd8c8` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bce18` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7ed1e0` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ed264` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ec140` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec3b8` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec3e8` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x4ec528` | CVehicleRecording::RenderLineSegment | CVehicleRecording | READ | No |
| `0x4ec570` | CVehicleRecording::RenderLineSegment | CVehicleRecording | READ | No |
| `0x7bc6c8` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7ec6f0` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec97c` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec9ac` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7b4974` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |
| `0x7b4aa4` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe1e6f8` | — | — | — | DATA | No |
