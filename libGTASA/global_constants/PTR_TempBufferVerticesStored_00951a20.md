# Global `PTR_TempBufferVerticesStored_00951a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 06 e2 00 00 00 00 00`

**Decoded Value:** `00e206fc`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferVerticesStored_00951a20
// Address:  0x951a20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 06 e2 00 00 00 00 00
// Decoded value:   00e206fc

pointer PTR_TempBufferVerticesStored_00951a20 = 00e206fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 55 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb99c` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbb14` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbda8` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7c4060` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x7c3704` | CClouds::SetUpOneSkyPoly | CClouds | READ | No |
| `0x7c3994` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x7f2980` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2c6c` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2e70` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f2f08` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7e2b9c` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7c1dc8` | CBirds::Render | CBirds | READ | No |
| `0x7c1f30` | CBirds::Render | CBirds | READ | No |
| `0x7c21e0` | CBirds::Render | CBirds | READ | No |
| `0x7c22d8` | CBirds::Render | CBirds | READ | No |
| `0x7d9dbc` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9504` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d95dc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c78` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9cb0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d98d4` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7e9c14` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e99b0` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e03b4` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e0444` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7d8608` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7e15fc` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1618` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e187c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7bfb38` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
| `0x7dfbcc` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | READ | No |
| `0x7dfca0` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7dfe68` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e0008` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e002c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e7128` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | READ | No |
| `0x7bf1e0` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7df5d8` | RenderBuffer::ClearRenderBuffer | RenderBuffer | READ | No |
| `0x7c68a4` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | READ | No |
| `0x7e69e4` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7c6d28` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7c6ec8` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7def50` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7e6fe0` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | READ | No |
| `0x7be7c4` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be974` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bec40` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bed00` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x796058` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7bdeb4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7e5560` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7bd740` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bcdd8` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bc688` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | READ | No |
| `0x7b49e4` | CVehicle::DoHeadLightBeam | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe206fc` | — | — | — | DATA | No |
