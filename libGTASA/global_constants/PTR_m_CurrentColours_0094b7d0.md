# Global `PTR_m_CurrentColours_0094b7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b7d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 75 cd 00 00 00 00 00`

**Decoded Value:** `00cd75c8`

### C-like Declaration

```c
// Global Variable: PTR_m_CurrentColours_0094b7d0
// Address:  0x94b7d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 75 cd 00 00 00 00 00
// Decoded value:   00cd75c8

pointer PTR_m_CurrentColours_0094b7d0 = 00cd75c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 67 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x773bf8` | CAutomobile::ProcessBuoyancy | CAutomobile | READ | No |
| `0x7bc244` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x5abf64` | CCam::Process_AttachedCam | CCam | READ | No |
| `0x5cc780` | CEntity::PreRender | CEntity | READ | No |
| `0x7c3eec` | CClouds::RenderBottomFromHeight | CClouds | READ | No |
| `0x604024` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | READ | No |
| `0x60406c` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | READ | No |
| `0x5eb188` | CPhysical::GetLightingFromCol | CPhysical | READ | No |
| `0x5eb274` | CPhysical::GetLightingTotal | CPhysical | READ | No |
| `0x7c389c` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x602b04` | CTimeCycle::Update | CTimeCycle | READ | No |
| `0x7c31e8` | CClouds::Render | CClouds | READ | No |
| `0x603ae0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x532ef8` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x53312c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x7e2234` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7da2d4` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7ca50c` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x77b0ac` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x77ad9c` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x7e9484` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7f15d4` | CWeather::Update | CWeather | READ | No |
| `0x5d9018` | Idle | — | READ | No |
| `0x5d9040` | Idle | — | READ | No |
| `0x698268` | CPed::ProcessBuoyancy | CPed | READ | No |
| `0x5d81ec` | NewTileRendererCB | — | READ | No |
| `0x5d83b8` | NewTileRendererCB | — | READ | No |
| `0x5d8260` | NewTileRendererCB | — | READ | No |
| `0x5d82d8` | NewTileRendererCB | — | READ | No |
| `0x5a860c` | CCam::Process_1stPerson | CCam | READ | No |
| `0x7d062c` | CGlass::Render | CGlass | READ | No |
| `0x5d87c8` | RenderScene | — | READ | No |
| `0x7c837c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7e0c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x5a7db4` | CCam::Process_Fixed | CCam | READ | No |
| `0x5d7e34` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x7d7ff0` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d73b4` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5a7aa8` | CCam::Process_WheelCam | CCam | READ | No |
| `0x7c76c0` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c6c20` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7dec34` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x786428` | CBike::PreRender | CBike | READ | No |
| `0x7864b4` | CBike::PreRender | CBike | READ | No |
| `0x7de6a8` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7de900` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7ade08` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7f5ee8` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x63df78` | CObject::PreRender | CObject | READ | No |
| `0x7dde58` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7e519c` | CMotionBlurStreaks::Render | CMotionBlurStreaks | READ | No |
| `0x3352d8` | _GLOBAL__sub_I_TimeCycle.cpp | — | READ | No |
| `0x7c571c` | CClouds::MovingFogRender | CClouds | READ | No |
| `0x7c4d40` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x5f4be0` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x7f4f54` | DefinedState | — | READ | No |
| `0x604284` | CTimeCycle::GetAmbientBlue | CTimeCycle | READ | No |
| `0x604264` | CTimeCycle::GetAmbientGreen | CTimeCycle | READ | No |
| `0x69c360` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x604244` | CTimeCycle::GetAmbientRed | CTimeCycle | READ | No |
| `0x5f428c` | CRenderer::ConstructReflectionList | CRenderer | READ | No |
| `0x6042f4` | CTimeCycle::GetAmbientGreen_BeforeBrightness | CTimeCycle | READ | No |
| `0x6042d4` | CTimeCycle::GetAmbientRed_BeforeBrightness | CTimeCycle | READ | No |
| `0x6042c0` | CTimeCycle::GetAmbientBlue_Obj | CTimeCycle | READ | No |
| `0x6042b0` | CTimeCycle::GetAmbientGreen_Obj | CTimeCycle | READ | No |
| `0x6042a0` | CTimeCycle::GetAmbientRed_Obj | CTimeCycle | READ | No |
| `0x604314` | CTimeCycle::GetAmbientBlue_BeforeBrightness | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd75c8` | — | — | — | DATA | No |
