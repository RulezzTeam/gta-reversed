# Global `PTR_Scene_0094f2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f2d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 b3 d9 00 00 00 00 00`

**Decoded Value:** `00d9b370`

### C-like Declaration

```c
// Global Variable: PTR_Scene_0094f2d0
// Address:  0x94f2d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 b3 d9 00 00 00 00 00
// Decoded value:   00d9b370

pointer PTR_Scene_0094f2d0 = 00d9b370;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 84 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3af8` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5b3b8c` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5b3c1c` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5a5360` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a53a8` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a53e0` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x7bb330` | IsOnScreen | — | READ | No |
| `0x65b73c` | CGame::InitialiseRenderWare | CGame | READ | No |
| `0x80a818` | psCameraBeginUpdate | — | READ | No |
| `0x5ab12c` | CCam::Process_1rstPersonPedOnPC | CCam | READ | No |
| `0x5badf0` | CCamera::Process | CCamera | READ | No |
| `0x7ea0d0` | CSprite::InitSpriteBuffer2D | CSprite | READ | No |
| `0x7da0e8` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x5aa484` | CCam::Process_Editor | CCam | READ | No |
| `0x5a1f0c` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5a1e88` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5a1eb0` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x641c08` | PreInstanceClump | — | READ | No |
| `0x7d9d88` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9e80` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9f60` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x5ba914` | CCamera::IsItTimeForNewcam | CCamera | READ | No |
| `0x7e926c` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x5d9350` | FrontendIdle | — | READ | No |
| `0x7d92b8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d92ec` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d94bc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9608` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9980` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7e9450` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x5d94c4` | AppEventHandler | — | READ | No |
| `0x7e9788` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x5b0bd4` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x5b0d34` | CCamera::CameraColDetAndReact | CCamera | READ | No |
| `0x620a48` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x7e8e90` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e8f80` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x7e8fc0` | CMirrors::CreateBuffer | CMirrors | READ | No |
| `0x5d8f94` | Idle | — | READ | No |
| `0x5b0ee4` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b0f74` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b105c` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b1244` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5b11a4` | CCamera::ImproveNearClip | CCamera | READ | No |
| `0x5d8074` | DoRWStuffEndOfFrame | — | READ | No |
| `0x5d8180` | NewTileRendererCB | — | READ | No |
| `0x5c025c` | GetNearestDistanceOfPedSphereToCameraNearClip | — | READ | No |
| `0x620380` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | READ | No |
| `0x5c0534` | CCam::CacheLastSettingsDWCineyCam | CCam | READ | No |
| `0x7d8614` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x5d8638` | RenderScene | — | READ | No |
| `0x5c0828` | CCam::Finalise_DW_CineyCams | CCam | READ | No |
| `0x5bf894` | CCamera::SetNearClipBasedOnPedCollision | CCamera | READ | No |
| `0x5affc0` | CCam::LookRight | CCam | READ | No |
| `0x5d7cb4` | DoRWStuffStartOfFrame | — | READ | No |
| `0x5d7d90` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x7d7320` | CPostEffects::Render | CPostEffects | READ | No |
| `0x5afb38` | CCam::LookBehind | CCam | READ | No |
| `0x5af818` | CCam::LookBehind | CCam | READ | No |
| `0x7d6930` | CPostEffects::SetupBackBufferVertex | CPostEffects | READ | No |
| `0x7d6974` | CPostEffects::SetupBackBufferVertex | CPostEffects | READ | No |
| `0x7d68c4` | CPostEffects::RasterCreatePostEffects | CPostEffects | READ | No |
| `0x7d6a64` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | READ | No |
| `0x7d605c` | CPointLights::RemoveLightsAffectingObject | CPointLights | READ | No |
| `0x6163f8` | CMenuManager::MessageScreen | CMenuManager | READ | No |
| `0x7c6550` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x5d59bc` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x5f5aac` | CObject::SetupLighting | CObject | READ | No |
| `0x5f5a8c` | CObject::SetupLighting | CObject | READ | No |
| `0x7d5a78` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | READ | No |
| `0x5f5bbc` | CPed::SetupLighting | CPed | READ | No |
| `0x5f5cb4` | CVehicle::SetupLighting | CVehicle | READ | No |
| `0x7d5d50` | CPointLights::GenerateLightsAffectingObject | CPointLights | READ | No |
| `0x5d5d24` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x7c5d08` | CCoronas::Render | CCoronas | READ | No |
| `0x7c5fec` | CCoronas::Render | CCoronas | READ | No |
| `0x5f5dac` | CCutsceneObject::SetupLighting | CCutsceneObject | READ | No |
| `0x5f55cc` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
| `0x5a5ad0` | CCam::Process_Rocket | CCam | READ | No |
| `0x5bdc60` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5bef30` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x7c4a3c` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4958` | CClouds::VolumetricCloudsGetMaxDistance | CClouds | READ | No |
| `0x7ecf14` | CSprite2d::InitPerFrame | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9b370` | — | — | — | DATA | No |
