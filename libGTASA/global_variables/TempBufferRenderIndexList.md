# Global `TempBufferRenderIndexList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe1e6f8` |
| **Type** | `RwImVertexIndex[4096]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8192 bytes |

## Comments

**EOL Comment:** Sprite.cpp:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempBufferRenderIndexList
// Address:  0xe1e6f8
// Type:     RwImVertexIndex[4096]
// Size:     8192 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.cpp:35


RwImVertexIndex[4096] TempBufferRenderIndexList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 174 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e30` | — | — | DATA | No |
| `0x7bb9d0` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bb9d4` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bb9dc` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bb9e4` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bb9ec` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bb9f4` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bbc28` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | DATA | No |
| `0x7bc548` | CWaterLevel::RenderWater | CWaterLevel | PARAM | No |
| `0x7bc034` | CWaterLevel::RenderWater | CWaterLevel | PARAM | No |
| `0x7c41dc` | CClouds::RenderBottomFromHeight | CClouds | WRITE | No |
| `0x7c42e0` | CClouds::RenderBottomFromHeight | CClouds | PARAM | No |
| `0x7eb24c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | DATA | No |
| `0x7eb4f8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | PARAM | No |
| `0x7eb4c8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | PARAM | No |
| `0x7c373c` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c3740` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c3748` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c3750` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c3758` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7c3760` | CClouds::SetUpOneSkyPoly | CClouds | DATA | No |
| `0x7ebae8` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | DATA | No |
| `0x7ebd14` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | PARAM | No |
| `0x7ebce4` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | PARAM | No |
| `0x7ea990` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | DATA | No |
| `0x7f2c9c` | CWeather::RenderRainStreaks | CWeather | WRITE | No |
| `0x7eac3c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | PARAM | No |
| `0x7eac0c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | PARAM | No |
| `0x7f2ea4` | CWeather::RenderRainStreaks | CWeather | PARAM | No |
| `0x7ea318` | CSprite::RenderBufferedOneXLUSprite | CSprite | DATA | No |
| `0x7ea57c` | CSprite::RenderBufferedOneXLUSprite | CSprite | PARAM | No |
| `0x7ea54c` | CSprite::RenderBufferedOneXLUSprite | CSprite | PARAM | No |
| `0x7e2d48` | CShadows::CastShadowEntityXYZ | CShadows | DATA | No |
| `0x7e2dc0` | CShadows::CastShadowEntityXYZ | CShadows | DATA | No |
| `0x7e2dcc` | CShadows::CastShadowEntityXYZ | CShadows | DATA | No |
| `0x7c1f68` | CBirds::Render | CBirds | WRITE | No |
| `0x7c1f78` | CBirds::Render | CBirds | DATA | No |
| `0x7ea040` | CSprite::FlushSpriteBuffer | CSprite | PARAM | No |
| `0x7ea068` | CSprite::FlushSpriteBuffer | CSprite | PARAM | No |
| `0x7d9720` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9724` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d972c` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9734` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d973c` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9744` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9ca0` | CPostEffects::HeatHazeFX | CPostEffects | PARAM | No |
| `0x7d9af8` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9afc` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9b04` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9b0c` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9b14` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7d9b20` | CPostEffects::HeatHazeFX | CPostEffects | DATA | No |
| `0x7e9b88` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9c40` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7e99a8` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9a10` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7e9aa0` | CMirrors::RenderMirrorBuffer | CMirrors | WRITE | No |
| `0x7e9abc` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7d0d5c` | CGlass::RenderHiLightPolys | CGlass | PARAM | No |
| `0x7e0494` | RenderBuffer::StopStoring | RenderBuffer | DATA | No |
| `0x7e04bc` | RenderBuffer::StopStoring | RenderBuffer | DATA | No |
| `0x7e04e0` | RenderBuffer::StopStoring | RenderBuffer | DATA | No |
| `0x7e04f0` | RenderBuffer::StopStoring | RenderBuffer | DATA | No |
| `0x7e1854` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7e1864` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7e1810` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7e1838` | CShadows::CastShadowEntityXY | CShadows | DATA | No |
| `0x7d0a2c` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a30` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a38` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a40` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a48` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0a5c` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c48` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c4c` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c60` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c78` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c90` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7d0c94` | CFallingGlassPane::Render | CFallingGlassPane | DATA | No |
| `0x7bfbe0` | CWaterLevel::RenderWakeSegment | CWaterLevel | PARAM | No |
| `0x7bfec0` | CWaterLevel::RenderWakeSegment | CWaterLevel | WRITE | No |
| `0x7bfec8` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7bfed4` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7bfee0` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7bfef0` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7bff00` | CWaterLevel::RenderWakeSegment | CWaterLevel | DATA | No |
| `0x7dfc04` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | PARAM | No |
| `0x7e0170` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e0210` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e0220` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e01cc` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e01f4` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
| `0x7e7150` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | PARAM | No |
| `0x7bf238` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7bf3dc` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bf3e0` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bf3e8` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bf400` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bf414` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bf420` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x6c75c4` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | WRITE | No |
| `0x6c7630` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | PARAM | No |
| `0x7c68cc` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | PARAM | No |
| `0x7e6c88` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e6c8c` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6c94` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6ca4` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cac` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cbc` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cc4` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cd4` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cdc` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cec` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6cf4` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6d00` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6f08` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e6f64` | CBrightLights::Render | CBrightLights | PARAM | No |
| `0x7e6a9c` | CBrightLights::Render | CBrightLights | PARAM | No |
| `0x7c6d00` | CCoronas::RenderSunReflection | CCoronas | WRITE | No |
| `0x7c6f74` | CCoronas::RenderSunReflection | CCoronas | PARAM | No |
| `0x7e6ef4` | CBrightLights::Render | CBrightLights | DATA | No |
| `0x7e7008` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | PARAM | No |
| `0x7be828` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7beda8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bedb0` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bedb8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bedc0` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bedc8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bedd4` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | DATA | No |
| `0x796340` | CHeli::SearchLightCone | CHeli | WRITE | No |
| `0x796344` | CHeli::SearchLightCone | CHeli | DATA | No |
| `0x796348` | CHeli::SearchLightCone | CHeli | DATA | No |
| `0x796354` | CHeli::SearchLightCone | CHeli | DATA | No |
| `0x796368` | CHeli::SearchLightCone | CHeli | DATA | No |
| `0x79636c` | CHeli::SearchLightCone | CHeli | DATA | No |
| `0x7964e8` | CHeli::SearchLightCone | CHeli | PARAM | No |
| `0x7bdf0c` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7be0b4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7be0dc` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7ed408` | CSprite2d::RenderVertexBuffer | CSprite2d | PARAM | No |
| `0x7e5710` | CShinyTexts::Render | CShinyTexts | WRITE | No |
| `0x7e5714` | CShinyTexts::Render | CShinyTexts | DATA | No |
| `0x7e571c` | CShinyTexts::Render | CShinyTexts | DATA | No |
| `0x7e5724` | CShinyTexts::Render | CShinyTexts | DATA | No |
| `0x7e572c` | CShinyTexts::Render | CShinyTexts | DATA | No |
| `0x7e574c` | CShinyTexts::Render | CShinyTexts | DATA | No |
| `0x7e57bc` | CShinyTexts::Render | CShinyTexts | PARAM | No |
| `0x7e55d4` | CShinyTexts::Render | CShinyTexts | PARAM | No |
| `0x7e5650` | CShinyTexts::Render | CShinyTexts | PARAM | No |
| `0x7bd7a0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | PARAM | No |
| `0x7bdd68` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdd78` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdd7c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdcf4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | WRITE | No |
| `0x7bdcf8` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdd00` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdd0c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdd14` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bdd20` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | DATA | No |
| `0x7bce18` | CWaterLevel::RenderBoatWakes | CWaterLevel | PARAM | No |
| `0x7ed214` | CSprite2d::AddToBuffer | CSprite2d | DATA | No |
| `0x7ed264` | CSprite2d::AddToBuffer | CSprite2d | PARAM | No |
| `0x7ec188` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | DATA | No |
| `0x7ec3b8` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | PARAM | No |
| `0x7ec3e8` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | PARAM | No |
| `0x4ec534` | CVehicleRecording::RenderLineSegment | CVehicleRecording | WRITE | No |
| `0x4ec570` | CVehicleRecording::RenderLineSegment | CVehicleRecording | PARAM | No |
| `0x7bc6c8` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | PARAM | No |
| `0x7ec718` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | DATA | No |
| `0x7ec97c` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | PARAM | No |
| `0x7ec9ac` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | PARAM | No |
| `0x7b4a1c` | CVehicle::DoHeadLightBeam | CVehicle | WRITE | No |
| `0x7b4aa4` | CVehicle::DoHeadLightBeam | CVehicle | PARAM | No |
