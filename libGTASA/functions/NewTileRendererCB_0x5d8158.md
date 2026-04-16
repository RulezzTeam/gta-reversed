# Function: `NewTileRendererCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8158` |
| **Signature** | `RwCamera * NewTileRendererCB(RwCamera * camera, RwInt32 x, RwInt32 y, void * data)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 273 |
| **Body Range** | `0x5d8158` .. `0x5d859b` |

## Function Metadata

**Comment:**

Main.cpp:1845
DWARF DIE: 9ec1f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8158
 * Signature: RwCamera * NewTileRendererCB(RwCamera * camera, RwInt32 x, RwInt32 y, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateAspectRatio @ 0x31deb0 | CDraw
 * CALLEE: RpWorldAddCamera @ 0x326f60 | (global)
 * CALLEE: SetRenderWareCamera @ 0x321c90 | CVisibilityPlugins
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: CalcHorizonCoors @ 0x328620 | CSprite
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: Render_BeforeClouds @ 0x328260 | CMovingThings
 * CALLEE: Render @ 0x3281e0 | CClouds
 * CALLEE: RenderRoads @ 0x32b7e0 | CRenderer
 * CALLEE: RenderReflections @ 0x329f20 | CCoronas
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RenderEverythingBarRoads @ 0x329b20 | CRenderer
 * CALLEE: RenderWater @ 0x322db0 | CWaterLevel
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: UpdateStaticShadows @ 0x327670 | CShadows
 * CALLEE: RenderStaticShadows @ 0x32b2a0 | CShadows
 * CALLEE: RenderStoredShadows @ 0x3227c0 | CShadows
 * CALLEE: Render @ 0x3232e0 | CBirds
 * CALLEE: Render @ 0x31e450 | CGlass
 * CALLEE: Render @ 0x322c80 | CWaterCannons
 * CALLEE: Render @ 0x31cdf0 | CSpecialFX
 * CALLEE: Render @ 0x325e30 | CRopes
 * CALLEE: Render @ 0x322f10 | CVehicleRecording
 * CALLEE: Pre_SearchLightCone @ 0x324260 | CHeli
 * CALLEE: RenderAllHeliSearchLights @ 0x331900 | CHeli
 * CALLEE: RenderAllSearchLights @ 0x32c030 | CTheScripts
 * CALLEE: Post_SearchLightCone @ 0x3266c0 | CHeli
 * CALLEE: Render @ 0x31bf80 | CSkidmarks
 * TYPE: float | float
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwCamera * | RwCamera
 * TYPE: void * | void
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CCoronas * | CCoronas
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:1845
   DWARF DIE: 9ec1f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * NewTileRendererCB(RwCamera *camera,RwInt32 x,RwInt32 y,void *data)

{
  RwCamera *pRVar1;
  CCoronas *this;
  float fVar2;
  float farClip;
  float nearClip;
  float fVar3;
  CRect local_70;
  
  pRVar1 = Scene.camera;
                    /* Unresolved local var: float gDegreeShadowZBufferFix@[???]
                       Unresolved local var: float smallestZUnit@[???]
                       Unresolved local var: UInt8 alpha@[???]
                       Unresolved local var: RwCamera * SaveCamera@[???]
                       Unresolved local var: RpWorld * CamTileWorld@[???] */
  Scene.camera = camera;
  CDraw::CalculateAspectRatio();
  RpWorldAddCamera(Scene.world,Scene.camera);
  CVisibilityPlugins::SetRenderWareCamera(Scene.camera);
  RwCameraClear(Scene.camera,&gColourTop.super_RwRGBA,2);
  RsCameraBeginUpdate(Scene.camera);
  gHorZ = CSprite::CalcHorizonCoors();
  if (0.0 <= gHorZ) {
    if (gHorZ <= (float)RsGlobal.screenHeight) {
                    /* Begin: inline uint16 GetSkyTopRed(void) */
                    /* Begin: inline uint16 GetSkyTopBlue(void) */
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyTopRed;
                    /* Begin: inline uint16 GetSkyBottomRed(void) */
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen;
                    /* Begin: inline uint16 GetSkyBottomGreen(void) */
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue;
                    /* Begin: inline uint16 GetSkyBottomBlue(void) */
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
      if (y == 1) {
        local_70.bottom = (float)-RsGlobal.screenHeight;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      }
      else {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        local_70.bottom = 0.0;
      }
      local_70.left = 0.0;
      local_70.right = (float)RsGlobal.screenWidth;
      local_70.top = (float)NEON_fminnm(gHorZ + 4.0,local_70.right);
      CSprite2d::DrawRect(&local_70,&gColourBottom,&gColourBottom,&gColourTop,&gColourTop);
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
      gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
      gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
           (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
      goto LAB_005d83ac;
    }
                    /* Begin: inline uint16 GetSkyTopRed(void) */
    gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyTopRed;
    gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
         (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue;
    local_70.top = gHorZ;
  }
  else {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
    gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
    gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
         (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
    local_70.top = (float)RsGlobal.screenHeight;
  }
  gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
  gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
  gColourBottom.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       (RwUInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
  gColourTop.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  local_70.right = (float)RsGlobal.screenWidth;
  local_70.bottom = 0.0;
  local_70.left = 0.0;
  CSprite2d::DrawRect(&local_70,&gColourBottom,&gColourBottom,&gColourTop,&gColourTop);
LAB_005d83ac:
  DefinedState();
                    /* Begin: inline float GetFarClip(void) */
  RwCameraSetFarClipPlane(Scene.camera,CTimeCycle::m_CurrentColours.m_fFarClip);
  (Scene.camera)->fogPlane = CTimeCycle::m_CurrentColours.m_fFogStart;
                    /* Begin: lexical_block_24
                       Unresolved local var: float shadowZ@[???]
                       Unresolved local var: float clipNearOld@[???]
                       Unresolved local var: float clipFarOld@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float n@[???] */
  CMovingThings::Render_BeforeClouds();
  CClouds::Render();
  CRenderer::RenderRoads();
  CCoronas::RenderReflections(this);
  DefinedState();
  RwCameraSetFarClipPlane(Scene.camera,CTimeCycle::m_CurrentColours.m_fFarClip);
  (Scene.camera)->fogPlane = CTimeCycle::m_CurrentColours.m_fFogStart;
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGTYPE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGCOLOR,
                   (void *)((ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomRed << 0x10 |
                            (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen << 8 |
                            (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue | 0xff000000));
  CRenderer::RenderEverythingBarRoads();
  DefinedState();
  CWaterLevel::RenderWater();
  nearClip = (Scene.camera)->nearPlane;
  farClip = (Scene.camera)->farPlane;
  fVar2 = TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.z;
  fVar3 = 1.1920929e-07;
  if (fVar2 <= 0.0) {
    fVar3 = fVar2 * 8.940697e-08 + 1.1920929e-07;
  }
  fVar3 = (farClip - nearClip) * fVar3;
  RwCameraSetNearClipPlane(Scene.camera,nearClip + fVar3);
  RwCameraSetFarClipPlane(Scene.camera,farClip + fVar3);
  CShadows::UpdateStaticShadows();
  if (CMirrors::bRenderingReflection == false) {
    CShadows::RenderStaticShadows(true);
    CShadows::RenderStaticShadows(false);
    if (CMirrors::bRenderingReflection == false) {
      CShadows::RenderStoredShadows(false);
      CShadows::RenderStoredShadows(true);
    }
  }
  RwCameraSetNearClipPlane(Scene.camera,nearClip);
  RwCameraSetFarClipPlane(Scene.camera,farClip);
  CBirds::Render();
  CGlass::Render();
  CWaterCannons::Render();
  CSpecialFX::Render();
  CRopes::Render();
  CVehicleRecording::Render();
                    /* Begin: inline UInt32 GetNumberOfHeliSearchLights(void) */
                    /* Begin: inline UInt16 GetNumberOfSearchLights(void) */
  if ((CHeli::NumberOfSearchLights != 0) || (CTheScripts::NumberOfScriptSearchLights != 0)) {
    CHeli::Pre_SearchLightCone();
    CHeli::RenderAllHeliSearchLights();
    CTheScripts::RenderAllSearchLights();
    CHeli::Post_SearchLightCone();
  }
  CSkidmarks::Render();
  CWeaponEffects::Render();
  CPointLights::RenderFogEffect();
  CMovingThings::Render();
  Fx_c::Render(&g_fx,TheCamera.m_pRwCamera,'\0');
  RwCameraEndUpdate(Scene.camera);
  RpWorldRemoveCamera(Scene.world,Scene.camera);
  Scene.camera = pRVar1;
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8158` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d8158` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d8158` | **COPY** | `(unique, 0x100002bc, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3 | `0x5d8194` | **CALL** | `` | `(ram, 0x31deb0, 8)` | Direct function call |
| 4 | `0x5d8194` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d8194` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d8194` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d8194` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d8194` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d8194` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d8194` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d8194` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d8194` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x100002d4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d8194` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d8194` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d8194` | **COPY** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x5d819c` | **CALL** | `` | `(ram, 0x326f60, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 32 | `0x5d819c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d819c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d819c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d819c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d819c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d819c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d819c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d819c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d819c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d819c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d819c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d81a4` | **CALL** | `` | `(ram, 0x321c90, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 59 | `0x5d81a4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d81a4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d81a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d81a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d81a4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d81a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d81a4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d81a4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d81bc` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100002dc, 8), (con...` | Direct function call |
| 86 | `0x5d81bc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d81bc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d81bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d81bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d81bc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d81bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d81bc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d81bc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d81bc` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5d81bc` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x5d81c4` | **CALL** | `` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 115 | `0x5d81c4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d81c4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d81c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d81c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d81c4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d81c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d81c4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d81c4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d81c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328620, 8)` | Direct function call |
| 142 | `0x5d81c8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d81c8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d81c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d81c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d81c8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d81c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d81c8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d81c8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d81d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 169 | `0x5d81dc` | **CBRANCH** | `` | `(ram, 0x5d8244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5d81dc` | **SUBPIECE** | `(ram, 0xcd75f2, 1)` | `(ram, 0xcd75f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x5d81dc` | **SUBPIECE** | `(ram, 0xcd75f4, 1)` | `(ram, 0xcd75f4, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x5d81dc` | **SUBPIECE** | `(ram, 0xcd75f6, 1)` | `(ram, 0xcd75f6, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x5d8214` | **INT2FLOAT** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 174 | `0x5d8218` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 175 | `0x5d8224` | **COPY** | `(ram, 0xcc2780, 1)` | `(ram, 0xcd75f2, 1)` | Direct copy/assignment of a value |
| 176 | `0x5d8228` | **COPY** | `(ram, 0xcc2781, 1)` | `(ram, 0xcd75f4, 1)` | Direct copy/assignment of a value |
| 177 | `0x5d822c` | **COPY** | `(ram, 0xcc2782, 1)` | `(ram, 0xcd75f6, 1)` | Direct copy/assignment of a value |
| 178 | `0x5d8240` | **BRANCH** | `` | `(ram, 0x5d82bc, 1)` | Unconditional jump to target address |
| 179 | `0x5d8240` | **COPY** | `(unique, 0x100002cc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 180 | `0x5d8250` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 181 | `0x5d8258` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 182 | `0x5d8258` | **CBRANCH** | `` | `(ram, 0x5d82d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5d8288` | **COPY** | `(ram, 0xcc2780, 1)` | `(ram, 0xcd75ec, 1)` | Direct copy/assignment of a value |
| 184 | `0x5d8290` | **COPY** | `(ram, 0xcc2781, 1)` | `(ram, 0xcd75ee, 1)` | Direct copy/assignment of a value |
| 185 | `0x5d82a8` | **COPY** | `(ram, 0xcc2782, 1)` | `(ram, 0xcd75f0, 1)` | Direct copy/assignment of a value |
| 186 | `0x5d82b8` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 187 | `0x5d82bc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x5d82bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d82bc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x5d82bc` | **MULTIEQUAL** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (ram, 0xcc2780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5d82bc` | **MULTIEQUAL** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (ram, 0xcc2781, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5d82bc` | **MULTIEQUAL** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (ram, 0xcc2782, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5d82bc` | **COPY** | `(ram, 0xcc2783, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 194 | `0x5d82bc` | **COPY** | `(ram, 0xcc2784, 1)` | `(ram, 0xcd75f2, 1)` | Direct copy/assignment of a value |
| 195 | `0x5d82bc` | **COPY** | `(ram, 0xcc2785, 1)` | `(ram, 0xcd75f4, 1)` | Direct copy/assignment of a value |
| 196 | `0x5d82bc` | **COPY** | `(ram, 0xcc2786, 1)` | `(ram, 0xcd75f6, 1)` | Direct copy/assignment of a value |
| 197 | `0x5d82bc` | **COPY** | `(ram, 0xcc2787, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 198 | `0x5d82cc` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x8, 8), (unique, 0x1000021c, 8), (uni...` | Direct function call |
| 199 | `0x5d82cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d82cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d82cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5d82cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d82cc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(register, 0x5000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d82cc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d82cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d82cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d82cc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d82cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d82cc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d82cc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d82cc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5d82cc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5d82cc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcc2784, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5d82cc` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xcc2784, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5d82d0` | **BRANCH** | `` | `(ram, 0x5d83ac, 1)` | Unconditional jump to target address |
| 234 | `0x5d82e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 235 | `0x5d82f4` | **COPY** | `(ram, 0xcc2780, 1)` | `(ram, 0xcd75ec, 1)` | Direct copy/assignment of a value |
| 236 | `0x5d82fc` | **COPY** | `(ram, 0xcc2781, 1)` | `(ram, 0xcd75ee, 1)` | Direct copy/assignment of a value |
| 237 | `0x5d8304` | **COPY** | `(ram, 0xcc2782, 1)` | `(ram, 0xcd75f0, 1)` | Direct copy/assignment of a value |
| 238 | `0x5d830c` | **COPY** | `(ram, 0xcc2784, 1)` | `(ram, 0xcd75f2, 1)` | Direct copy/assignment of a value |
| 239 | `0x5d8314` | **COPY** | `(ram, 0xcc2783, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 240 | `0x5d8318` | **COPY** | `(ram, 0xcc2785, 1)` | `(ram, 0xcd75f4, 1)` | Direct copy/assignment of a value |
| 241 | `0x5d831c` | **COPY** | `(ram, 0xcc2786, 1)` | `(ram, 0xcd75f6, 1)` | Direct copy/assignment of a value |
| 242 | `0x5d8320` | **COPY** | `(ram, 0xcc2787, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 243 | `0x5d8324` | **CBRANCH** | `` | `(ram, 0x5d8348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5d832c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xd9b32c, 4)` | Two's complement negation (unary minus) |
| 245 | `0x5d8334` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x56900, 4)` | P-code operation |
| 246 | `0x5d833c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 247 | `0x5d8344` | **BRANCH** | `` | `(ram, 0x5d835c, 1)` | Unconditional jump to target address |
| 248 | `0x5d8358` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x5d835c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 250 | `0x5d835c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x5d835c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5d8360` | **CALLOTHER** | `(unique, 0x100002e4, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x5d8360` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| 254 | `0x5d8384` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x8, 8), (unique, 0x10000224, 8), (uni...` | Direct function call |
| 255 | `0x5d8384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d8384` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5d8384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d8384` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d8384` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d8384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d8384` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(register, 0x5000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d8384` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d8384` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d8384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d8384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d8384` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d8384` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5d8384` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d8384` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d8384` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5d8384` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5d8384` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(const, 0x0, 8), (const, 0xcc2784, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5d8384` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xcc2784, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5d8388` | **SUBPIECE** | `(ram, 0xcd75f2, 1)` | `(ram, 0xcd75f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x5d838c` | **SUBPIECE** | `(ram, 0xcd75f4, 1)` | `(ram, 0xcd75f4, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x5d8390` | **SUBPIECE** | `(ram, 0xcd75f6, 1)` | `(ram, 0xcd75f6, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x5d8394` | **COPY** | `(ram, 0xcc2780, 1)` | `(ram, 0xcd75f2, 1)` | Direct copy/assignment of a value |
| 293 | `0x5d8398` | **COPY** | `(ram, 0xcc2781, 1)` | `(ram, 0xcd75f4, 1)` | Direct copy/assignment of a value |
| 294 | `0x5d839c` | **COPY** | `(ram, 0xcc2782, 1)` | `(ram, 0xcd75f6, 1)` | Direct copy/assignment of a value |
| 295 | `0x5d83a0` | **COPY** | `(ram, 0xcc2784, 1)` | `(ram, 0xcd75f2, 1)` | Direct copy/assignment of a value |
| 296 | `0x5d83a4` | **COPY** | `(ram, 0xcc2785, 1)` | `(ram, 0xcd75f4, 1)` | Direct copy/assignment of a value |
| 297 | `0x5d83a8` | **COPY** | `(ram, 0xcc2786, 1)` | `(ram, 0xcd75f6, 1)` | Direct copy/assignment of a value |
| 298 | `0x5d83ac` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 299 | `0x5d83ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5d83ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5d83ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5d83ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5d83ac` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (ram, 0xcc277c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (ram, 0xcc2780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (ram, 0xcc2781, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (ram, 0xcc2782, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (ram, 0xcc2783, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (ram, 0xcc2784, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (ram, 0xcc2785, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (ram, 0xcc2786, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (ram, 0xcc2787, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5d83ac` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5d83ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5d83ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5d83ac` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5d83ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5d83ac` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5d83ac` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5d83ac` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5d83c0` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (ram, 0xcd7618, 4)` | Direct function call |
| 360 | `0x5d83c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d83c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d83c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d83c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d83c0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5d83c0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5d83c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d83c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d83c0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d83c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d83c0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d83c0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d83cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcd761c, 4)` | Store value to memory address |
| 391 | `0x5d83cc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d83cc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5d83cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5d83cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5d83cc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5d83cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5d83cc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d83cc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5d83cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5d83d0` | **CALL** | `` | `(ram, 0x328260, 8)` | Direct function call |
| 419 | `0x5d83d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d83d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d83d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d83d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5d83d0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d83d0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5d83d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5d83d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d83d0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d83d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d83d0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d83d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d83d4` | **CALL** | `` | `(ram, 0x3281e0, 8)` | Direct function call |
| 450 | `0x5d83d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d83d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d83d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d83d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d83d4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d83d4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d83d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5d83d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d83d4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d83d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5d83d4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5d83d4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5d83d8` | **CALL** | `` | `(ram, 0x32b7e0, 8)` | Direct function call |
| 481 | `0x5d83d8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5d83d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5d83d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d83d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d83d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d83d8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d83d8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d83d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5d83d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5d83d8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5d83d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d83d8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5d83d8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5d83dc` | **CALL** | `` | `(ram, 0x329f20, 8), (register, 0x4000, 8)` | Direct function call |
| 513 | `0x5d83dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5d83dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5d83dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5d83dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5d83dc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5d83dc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5d83dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5d83dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5d83dc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d83dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d83dc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5d83dc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5d83e0` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 544 | `0x5d83e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5d83e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5d83e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d83e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5d83e0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5d83e0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5d83e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5d83e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5d83e0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5d83e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5d83e0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5d83e0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5d83ec` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (ram, 0xcd7618, 4)` | Direct function call |
| 575 | `0x5d83ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5d83ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5d83ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5d83ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5d83ec` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5d83ec` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5d83ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5d83ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5d83ec` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5d83ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5d83ec` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5d83ec` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5d8400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcd761c, 4)` | Store value to memory address |
| 606 | `0x5d8400` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5d8400` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5d8400` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5d8400` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5d8400` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5d8400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5d8400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5d8400` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5d8400` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5d8400` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5d8400` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5d8400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5d8404` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 634 | `0x5d8404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5d8404` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5d8404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5d8404` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5d8404` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5d8404` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5d8404` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5d8404` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5d8404` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5d8404` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5d8404` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5d8404` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5d8404` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5d8404` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5d8404` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5d8410` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x10, 4), (const, 0x1, 8)` | Direct function call |
| 665 | `0x5d8410` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5d8410` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5d8410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5d8410` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5d8410` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5d8410` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5d8410` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5d8410` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5d8410` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5d8410` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5d8410` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5d8410` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5d8410` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5d8410` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5d8410` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5d8414` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 696 | `0x5d8418` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 697 | `0x5d841c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 698 | `0x5d8424` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Left bit shift |
| 699 | `0x5d8428` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Left bit shift |
| 700 | `0x5d8428` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 701 | `0x5d842c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Bitwise OR |
| 702 | `0x5d8430` | **INT_OR** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0xff000000, 8)` | Bitwise OR |
| 703 | `0x5d8430` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 704 | `0x5d8434` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8)` | Direct function call |
| 705 | `0x5d8434` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5d8434` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5d8434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5d8434` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5d8434` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5d8434` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5d8434` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5d8434` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5d8434` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5d8434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5d8434` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5d8434` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5d8434` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5d8434` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5d8434` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5d8438` | **CALL** | `` | `(ram, 0x329b20, 8)` | Direct function call |
| 736 | `0x5d8438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5d8438` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5d8438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5d8438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5d8438` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5d8438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5d8438` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5d8438` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5d8438` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5d8438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5d8438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5d8438` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5d8438` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5d8438` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5d8438` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5d843c` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 767 | `0x5d843c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5d843c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5d843c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5d843c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5d843c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5d843c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5d843c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5d843c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5d843c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5d843c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5d843c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5d843c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5d843c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5d843c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5d843c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5d8440` | **CALL** | `` | `(ram, 0x322db0, 8)` | Direct function call |
| 798 | `0x5d8440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5d8440` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5d8440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5d8440` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5d8440` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5d8440` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5d8440` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5d8440` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5d8440` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5d8440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5d8440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5d8440` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5d8440` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5d8440` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5d8440` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5d8454` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x34000000, 4)` | Direct copy/assignment of a value |
| 829 | `0x5d845c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 830 | `0x5d8468` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 831 | `0x5d8468` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 832 | `0x5d8468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x5d8468` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5d8474` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 835 | `0x5d8474` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x5d8474` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001e4, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x5d8474` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000027c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x5d8474` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5d8474` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x5d8474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5d8478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x33c00000, 4)` | Floating-point multiplication |
| 842 | `0x5d8478` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x34000000, 4)` | Floating-point addition |
| 843 | `0x5d8480` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 844 | `0x5d8480` | **CBRANCH** | `` | `(ram, 0x5d8484, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 845 | `0x5d8480` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 846 | `0x5d8480` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 847 | `0x5d8484` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 848 | `0x5d8484` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5d8488` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 850 | `0x5d848c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point addition |
| 851 | `0x5d8490` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 852 | `0x5d8490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5d8490` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5d8490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5d8490` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5d8490` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5d8490` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5d8490` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5d8490` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5d8490` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5d8490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5d8490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5d8490` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5d8490` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5d8490` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5d8490` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5d8498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point addition |
| 883 | `0x5d849c` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 884 | `0x5d849c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5d849c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5d849c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5d849c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5d849c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5d849c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5d849c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5d849c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5d849c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5d849c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5d849c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5d849c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5d849c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5d849c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5d849c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5d84a0` | **CALL** | `` | `(ram, 0x327670, 8)` | Direct function call |
| 915 | `0x5d84a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5d84a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5d84a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5d84a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5d84a0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5d84a0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5d84a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5d84a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5d84a0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5d84a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5d84a0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5d84a0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5d84b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe678, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 946 | `0x5d84b0` | **CBRANCH** | `` | `(ram, 0x5d84dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 947 | `0x5d84b8` | **CALL** | `` | `(ram, 0x32b2a0, 8), (const, 0x1, 1)` | Direct function call |
| 948 | `0x5d84b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5d84b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5d84b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5d84b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5d84b8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5d84b8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5d84b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5d84b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5d84b8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5d84b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5d84b8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5d84b8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5d84c0` | **CALL** | `` | `(ram, 0x32b2a0, 8), (const, 0x0, 1)` | Direct function call |
| 979 | `0x5d84c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5d84c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5d84c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5d84c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5d84c0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5d84c0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5d84c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5d84c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5d84c0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5d84c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5d84c0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5d84c0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5d84c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe678, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1010 | `0x5d84c8` | **CBRANCH** | `` | `(ram, 0x5d84dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x5d84d0` | **CALL** | `` | `(ram, 0x3227c0, 8), (const, 0x0, 1)` | Direct function call |
| 1012 | `0x5d84d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5d84d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5d84d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5d84d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5d84d0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5d84d0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5d84d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5d84d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5d84d0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5d84d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5d84d0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5d84d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5d84d8` | **CALL** | `` | `(ram, 0x3227c0, 8), (const, 0x1, 1)` | Direct function call |
| 1043 | `0x5d84d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5d84d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5d84d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5d84d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5d84d8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5d84d8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5d84d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5d84d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5d84d8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5d84d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5d84d8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5d84d8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5d84dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5d84dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5d84dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5d84dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (ram, 0xcc277c, 4), (ram, 0xcc277c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (ram, 0xcc2780, 1), (ram, 0xcc2780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (ram, 0xcc2781, 1), (ram, 0xcc2781, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (ram, 0xcc2782, 1), (ram, 0xcc2782, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (ram, 0xcc2783, 1), (ram, 0xcc2783, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (ram, 0xcc2784, 1), (ram, 0xcc2784, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (ram, 0xcc2785, 1), (ram, 0xcc2785, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (ram, 0xcc2786, 1), (ram, 0xcc2786, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (ram, 0xcc2787, 1), (ram, 0xcc2787, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5d84dc` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5d84e4` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5120, 4)` | Direct function call |
| 1104 | `0x5d84e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5d84e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5d84e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5d84e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5d84e4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5d84e4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5d84e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5d84e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5d84e4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5d84e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5d84e4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5d84e4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5d84f0` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (register, 0x5100, 4)` | Direct function call |
| 1135 | `0x5d84f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5d84f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5d84f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5d84f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5d84f0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5d84f0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5d84f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5d84f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5d84f0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5d84f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5d84f0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5d84f0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5d84f4` | **CALL** | `` | `(ram, 0x3232e0, 8)` | Direct function call |
| 1166 | `0x5d84f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5d84f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5d84f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5d84f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5d84f4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5d84f4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5d84f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5d84f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5d84f4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5d84f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5d84f4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5d84f4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5d84f8` | **CALL** | `` | `(ram, 0x31e450, 8)` | Direct function call |
| 1197 | `0x5d84f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5d84f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5d84f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5d84f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5d84f8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5d84f8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5d84f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5d84f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5d84f8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5d84f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5d84f8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5d84f8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5d84fc` | **CALL** | `` | `(ram, 0x322c80, 8)` | Direct function call |
| 1228 | `0x5d84fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5d84fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5d84fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5d84fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5d84fc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5d84fc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5d84fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5d84fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5d84fc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5d84fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5d84fc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5d84fc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5d8500` | **CALL** | `` | `(ram, 0x31cdf0, 8)` | Direct function call |
| 1259 | `0x5d8500` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5d8500` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5d8500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5d8500` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5d8500` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5d8500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5d8500` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5d8500` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5d8500` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5d8500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5d8500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5d8500` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5d8500` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5d8500` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5d8500` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5d8504` | **CALL** | `` | `(ram, 0x325e30, 8)` | Direct function call |
| 1290 | `0x5d8504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5d8504` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5d8504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5d8504` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5d8504` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5d8504` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5d8504` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5d8504` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5d8504` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5d8504` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5d8504` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5d8504` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5d8504` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5d8504` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5d8504` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5d8508` | **CALL** | `` | `(ram, 0x322f10, 8)` | Direct function call |
| 1321 | `0x5d8508` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5d8508` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5d8508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5d8508` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5d8508` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5d8508` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5d8508` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5d8508` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5d8508` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5d8508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5d8508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5d8508` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5d8508` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5d8508` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5d8508` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5d8518` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1352 | `0x5d8518` | **CBRANCH** | `` | `(ram, 0x5d852c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x5d8528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaffcf8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1354 | `0x5d8528` | **CBRANCH** | `` | `(ram, 0x5d853c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x5d852c` | **CALL** | `` | `(ram, 0x324260, 8)` | Direct function call |
| 1356 | `0x5d852c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5d852c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5d852c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5d852c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5d852c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5d852c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5d852c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5d852c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5d852c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5d852c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5d852c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5d852c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5d852c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5d852c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5d852c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5d8530` | **CALL** | `` | `(ram, 0x331900, 8)` | Direct function call |
| 1387 | `0x5d8530` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5d8530` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5d8530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5d8530` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5d8530` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5d8530` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5d8530` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5d8530` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5d8530` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5d8530` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5d8530` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5d8530` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5d8530` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5d8530` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5d8530` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5d8534` | **CALL** | `` | `(ram, 0x32c030, 8)` | Direct function call |
| 1418 | `0x5d8534` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5d8534` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5d8534` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5d8534` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5d8534` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5d8534` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5d8534` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5d8534` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5d8534` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5d8534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5d8534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5d8534` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5d8534` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5d8534` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5d8534` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5d8538` | **CALL** | `` | `(ram, 0x3266c0, 8)` | Direct function call |
| 1449 | `0x5d8538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5d8538` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5d8538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5d8538` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5d8538` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5d8538` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5d8538` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5d8538` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5d8538` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5d8538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5d8538` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5d8538` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5d8538` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5d8538` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5d8538` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5d853c` | **CALL** | `` | `(ram, 0x31bf80, 8)` | Direct function call |
| 1480 | `0x5d853c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5d853c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5d853c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5d853c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5d853c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5d853c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5d853c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5d853c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5d853c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5d853c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5d853c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (ram, 0xcc277c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (ram, 0xcc2780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (ram, 0xcc2781, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (ram, 0xcc2782, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (ram, 0xcc2783, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (ram, 0xcc2784, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (ram, 0xcc2785, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (ram, 0xcc2786, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5d853c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (ram, 0xcc2787, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5d853c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5d853c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5d853c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5d853c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5d853c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5d853c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5d853c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5d853c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5d8540` | **CALL** | `` | `(ram, 0x32fd80, 8)` | Direct function call |
| 1541 | `0x5d8540` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5d8540` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5d8540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5d8540` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5d8540` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5d8540` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5d8540` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5d8540` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5d8540` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5d8540` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5d8540` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5d8540` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5d8540` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5d8540` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5d8540` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5d8544` | **CALL** | `` | `(ram, 0x321150, 8)` | Direct function call |
| 1572 | `0x5d8544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5d8544` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5d8544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5d8544` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5d8544` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5d8544` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5d8544` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5d8544` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5d8544` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5d8544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5d8544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5d8544` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5d8544` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5d8544` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5d8544` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5d8548` | **CALL** | `` | `(ram, 0x328400, 8)` | Direct function call |
| 1603 | `0x5d8548` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5d8548` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5d8548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5d8548` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5d8548` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5d8548` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5d8548` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5d8548` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5d8548` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5d8548` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5d8548` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5d8548` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5d8548` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5d8548` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5d8548` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5d855c` | **CALL** | `` | `(ram, 0x323ca0, 8), (unique, 0x100001dc, 8), (ram, 0xcbb200, 8), (con...` | Direct function call |
| 1634 | `0x5d855c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5d855c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5d855c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5d855c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5d855c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5d855c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5d855c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5d855c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5d855c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5d855c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5d855c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5d855c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5d855c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5d855c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5d855c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5d855c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x5d8564` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1666 | `0x5d8564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5d8564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5d8564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5d8564` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5d8564` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5d8564` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5d8564` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5d8564` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5d8564` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5d8564` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5d8564` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5d8564` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5d8564` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5d8564` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5d8564` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5d856c` | **CALL** | `` | `(ram, 0x32dcf0, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1697 | `0x5d856c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5d856c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5d856c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5d856c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5d856c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5d856c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5d856c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5d856c` | **INDIRECT** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5d856c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5d856c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5d856c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5d856c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5d856c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5d856c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5d856c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5d8570` | **COPY** | `(ram, 0xd9b378, 8)` | `(unique, 0x100002bc, 8)` | Direct copy/assignment of a value |
| 1728 | `0x5d8574` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1729 | `0x5d8598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1730 | `0x5d8598` | **COPY** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2)` | Direct copy/assignment of a value |
| 1731 | `0x5d8598` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1732 | `0x5d8598` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 1733 | `0x5d8598` | **COPY** | `(ram, 0xcc277c, 4)` | `(ram, 0xcc277c, 4)` | Direct copy/assignment of a value |
| 1734 | `0x5d8598` | **COPY** | `(ram, 0xcc2780, 1)` | `(ram, 0xcc2780, 1)` | Direct copy/assignment of a value |
| 1735 | `0x5d8598` | **COPY** | `(ram, 0xcc2781, 1)` | `(ram, 0xcc2781, 1)` | Direct copy/assignment of a value |
| 1736 | `0x5d8598` | **COPY** | `(ram, 0xcc2782, 1)` | `(ram, 0xcc2782, 1)` | Direct copy/assignment of a value |
| 1737 | `0x5d8598` | **COPY** | `(ram, 0xcc2783, 1)` | `(ram, 0xcc2783, 1)` | Direct copy/assignment of a value |
| 1738 | `0x5d8598` | **COPY** | `(ram, 0xcc2784, 1)` | `(ram, 0xcc2784, 1)` | Direct copy/assignment of a value |
| 1739 | `0x5d8598` | **COPY** | `(ram, 0xcc2785, 1)` | `(ram, 0xcc2785, 1)` | Direct copy/assignment of a value |
| 1740 | `0x5d8598` | **COPY** | `(ram, 0xcc2786, 1)` | `(ram, 0xcc2786, 1)` | Direct copy/assignment of a value |
| 1741 | `0x5d8598` | **COPY** | `(ram, 0xcc2787, 1)` | `(ram, 0xcc2787, 1)` | Direct copy/assignment of a value |
| 1742 | `0x5d8598` | **COPY** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1)` | Direct copy/assignment of a value |
| 1743 | `0x5d8598` | **COPY** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1)` | Direct copy/assignment of a value |
| 1744 | `0x5d8598` | **COPY** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1)` | Direct copy/assignment of a value |
| 1745 | `0x5d8598` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 1746 | `0x5d8598` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 1747 | `0x5d8598` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 1748 | `0x5d8598` | **COPY** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4)` | Direct copy/assignment of a value |
| 1749 | `0x5d8598` | **COPY** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4)` | Direct copy/assignment of a value |
| 1750 | `0x5d8598` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1751 | `0x5d8598` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1752 | `0x5d8598` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 1753 | `0x5d8598` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1754 | `0x5d8598` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |
| 1755 | `0x5d8598` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| farClip | (register, 0x5100, 4) | ? | — | 297 | 408 | 111 |
| x | (register, 0x4008, 4) | ? | — | — | — | — |
| camera | (register, 0x4000, 8) | ? | — | 476 | 6024 | 5548 |
| nearClip | (register, 0x5120, 4) | ? | — | 291 | 401 | 110 |
| data | (register, 0x4018, 8) | ? | — | — | — | — |
| fVar3 | (unique, 0x100002c4, 4) | ? | — | 3707 | 6020 | 2313 |
| fVar3 | (unique, 0x100002c8, 4) | ? | — | 3707 | 6021 | 2314 |
| fVar3 | (register, 0x5000, 4) | ? | — | 345 | 3707 | 3362 |
| fVar3 | (register, 0x5140, 4) | ? | — | 345 | 359 | 14 |
| local_70 | (unique, 0x100002cc, 4) | ? | — | 3831 | 6022 | 2191 |
| local_70 | (unique, 0x100002d0, 4) | ? | — | 3831 | 6023 | 2192 |
| local_70 | (register, 0x5000, 4) | ? | — | 3786 | 6026 | 2240 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3787 | 3831 | 44 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3787 | 3830 | 43 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3786 | 3830 | 44 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3788 | 3789 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3788 | 3830 | 42 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3789 | 3790 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3790 | 3791 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3791 | 3792 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3792 | 3793 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3793 | 3794 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3794 | 3795 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3795 | 3796 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3796 | 3797 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3797 | 3798 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3798 | 3799 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3799 | 3800 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3800 | 3801 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3801 | 3802 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3802 | 3803 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3803 | 3804 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3804 | 3829 | 25 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3805 | 3806 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3806 | 3829 | 23 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3807 | 3808 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3808 | 3829 | 21 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3809 | 3829 | 20 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3809 | 3810 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3810 | 3811 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3811 | 3812 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3812 | 3813 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3813 | 3814 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3814 | 3815 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3815 | 3816 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3816 | 3828 | 12 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3817 | 3818 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3818 | 3819 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3819 | 3820 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3820 | 3828 | 8 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3821 | 3822 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3821 | 3828 | 7 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3822 | 3823 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3823 | 3824 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3824 | 3825 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3825 | 3826 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3826 | 3827 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 3827 | 3827 | 0 |
| y | (register, 0x4010, 4) | ? | — | 636 | 636 | 0 |
| pRVar1 | (unique, 0x100002bc, 8) | ? | — | 475 | 6019 | 5544 |
| this | (register, 0x4000, 8) | ? | — | 212 | 1484 | 1272 |
| fVar2 | (register, 0x5040, 4) | ? | — | 305 | 327 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef RwInt32 sdword | 1 |
| camera | RwCamera * | 1 |
| data | void * | 1 |
| y | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| this | CCoronas * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x5d8484 | FLOAT_MULT@0x5d8488 |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x5d82bc | INDIRECT@0x5d82cc |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x5d83ac | INDIRECT@0x5d83ac |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x5d84dc | INDIRECT@0x5d84e4 |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x5d853c | INDIRECT@0x5d853c |

### SSA Def-Use Graph

Nodes: 62 | Edges: 127

## Decompiler AST

Nodes: 3531 | Edges: 3530

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8158 | — |
| block_1 | BlockNode | B1 | 0x5d8244 | — |
| block_2 | BlockNode | B2 | 0x5d82d4 | — |
| block_3 | BlockNode | B3 | 0x5d8348 | — |
| block_4 | BlockNode | B4 | 0x5d8328 | — |
| block_5 | BlockNode | B5 | 0x5d835c | — |
| block_6 | BlockNode | B6 | 0x5d825c | — |
| block_7 | BlockNode | B7 | 0x5d81e0 | — |
| block_8 | BlockNode | B8 | 0x5d82bc | — |
| block_9 | BlockNode | B9 | 0x5d83ac | — |
| block_10 | BlockNode | B10 | 0x5d8480 | — |
| block_11 | BlockNode | B11 | 0x5d8484 | — |
| block_12 | BlockNode | B12 | 0x5d84b4 | — |
| block_13 | BlockNode | B13 | 0x5d84cc | — |
| block_14 | BlockNode | B14 | 0x5d84dc | — |
| block_15 | BlockNode | B15 | 0x5d851c | — |
| block_16 | BlockNode | B16 | 0x5d852c | — |
| block_17 | BlockNode | B17 | 0x5d853c | — |
| stmt_0 | StmtNode | assignment | 0x5d8158 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d8158 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d8158 | 2 |
| expr_5 | ExprNode | (unique, 0x100002bc, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5d8194 | 3 |
| expr_7 | ExprNode | None (ram, 0x31deb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d8194 | 4 |
| expr_9 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d8194 | 5 |
| expr_11 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d8194 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d8194 | 7 |
| expr_15 | ExprNode | (ram, 0xcc277c, 4) (ram, 0xcc277c, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d8194 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d8194 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d8194 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d8194 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d8194 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d8194 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d8194 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d8194 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d8194 | 16 |
| expr_33 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d8194 | 17 |
| expr_35 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d8194 | 18 |
| expr_37 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d8194 | 19 |
| expr_39 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d8194 | 20 |
| expr_41 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d8194 | 21 |
| expr_43 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d8194 | 22 |
| expr_45 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d8194 | 23 |
| expr_47 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d8194 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d8194 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d8194 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d8194 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b378, 8) (unique, 0x100002d4, 8), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d8194 | 28 |
| expr_57 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d8194 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d8194 | 30 |
| expr_61 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5d819c | 31 |
| expr_63 | ExprNode | None (ram, 0x326f60, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d819c | 32 |
| expr_65 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d819c | 33 |
| expr_67 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d819c | 34 |
| expr_69 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d819c | 35 |
| expr_71 | ExprNode | (ram, 0xcc277c, 4) (ram, 0xcc277c, 4), (const, 0x3a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d819c | 36 |
| expr_73 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d819c | 37 |
| expr_75 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d819c | 38 |
| expr_77 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d819c | 39 |
| expr_79 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d819c | 40 |
| expr_81 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d819c | 41 |
| expr_83 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d819c | 42 |
| expr_85 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d819c | 43 |
| expr_87 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d819c | 44 |
| expr_89 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d819c | 45 |
| expr_91 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x3a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d819c | 46 |
| expr_93 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x3a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d819c | 47 |
| expr_95 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d819c | 48 |
| expr_97 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d819c | 49 |
| expr_99 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d819c | 50 |
| expr_101 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x3a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d819c | 51 |
| expr_103 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x3a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d819c | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d819c | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d819c | 54 |
| expr_109 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x3a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d819c | 55 |
| expr_111 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d819c | 56 |
| expr_113 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x3a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d819c | 57 |
| expr_115 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x3a, 4) | — | — |
| stmt_116 | StmtNode | call | 0x5d81a4 | 58 |
| expr_117 | ExprNode | None (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d81a4 | 59 |
| expr_119 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x3e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d81a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d81a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d81a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc277c, 4) (ram, 0xcc277c, 4), (const, 0x3e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d81a4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0x3e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d81a4 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0x3e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d81a4 | 65 |
| expr_131 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0x3e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d81a4 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0x3e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d81a4 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0x3e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d81a4 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0x3e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d81a4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0x3e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d81a4 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0x3e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d81a4 | 71 |
| expr_143 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x3e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d81a4 | 72 |
| expr_145 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x3e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d81a4 | 73 |
| expr_147 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x3e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d81a4 | 74 |
| expr_149 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d81a4 | 75 |
| expr_151 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d81a4 | 76 |
| expr_153 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d81a4 | 77 |
| expr_155 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x3e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d81a4 | 78 |
| expr_157 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x3e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d81a4 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d81a4 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d81a4 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x3e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d81a4 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d81a4 | 83 |
| expr_167 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x3e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d81a4 | 84 |
| expr_169 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x3e, 4) | — | — |
| stmt_170 | StmtNode | call | 0x5d81bc | 85 |
| expr_171 | ExprNode | None (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100002dc, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x5d81bc | 86 |
| expr_173 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x47, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d81bc | 87 |
| expr_175 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x47, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d81bc | 88 |
| expr_177 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x47, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d81bc | 89 |
| expr_179 | ExprNode | (ram, 0xcc277c, 4) (ram, 0xcc277c, 4), (const, 0x47, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d81bc | 90 |
| expr_181 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0x47, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d81bc | 91 |
| expr_183 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d81bc | 92 |
| expr_185 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0x47, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d81bc | 93 |
| expr_187 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0x47, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d81bc | 94 |
| expr_189 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0x47, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d81bc | 95 |
| expr_191 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0x47, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d81bc | 96 |
| expr_193 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0x47, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d81bc | 97 |
| expr_195 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0x47, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d81bc | 98 |
| expr_197 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x47, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d81bc | 99 |
| expr_199 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x47, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d81bc | 100 |
| expr_201 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x47, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d81bc | 101 |
| expr_203 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x47, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d81bc | 102 |
| expr_205 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x47, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d81bc | 103 |
| expr_207 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x47, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d81bc | 104 |
| expr_209 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x47, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d81bc | 105 |
| expr_211 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x47, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d81bc | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x47, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d81bc | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x47, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d81bc | 108 |
| expr_217 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x47, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d81bc | 109 |
| expr_219 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x47, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d81bc | 110 |
| expr_221 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x47, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d81bc | 111 |
| expr_223 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x47, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d81bc | 112 |
| expr_225 | ExprNode | (unique, 0x100001f4, 8) (const, 0x0, 8), (const, 0xcc2780, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d81bc | 113 |
| expr_227 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001f4, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x5d81c4 | 114 |
| expr_229 | ExprNode | None (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d81c4 | 115 |
| expr_231 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d81c4 | 116 |
| expr_233 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d81c4 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x4b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d81c4 | 118 |
| expr_237 | ExprNode | (ram, 0xcc277c, 4) (ram, 0xcc277c, 4), (const, 0x4b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d81c4 | 119 |
| expr_239 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0x4b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d81c4 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0x4b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d81c4 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0x4b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d81c4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0x4b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d81c4 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0x4b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d81c4 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0x4b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d81c4 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0x4b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d81c4 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0x4b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d81c4 | 127 |
| expr_255 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x4b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d81c4 | 128 |
| expr_257 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x4b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d81c4 | 129 |
| expr_259 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x4b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d81c4 | 130 |
| expr_261 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x4b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d81c4 | 131 |
| expr_263 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x4b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d81c4 | 132 |
| expr_265 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x4b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d81c4 | 133 |
| expr_267 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x4b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d81c4 | 134 |
| expr_269 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x4b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d81c4 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d81c4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d81c4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x4b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d81c4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d81c4 | 139 |
| expr_279 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x4b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d81c4 | 140 |
| expr_281 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x4b, 4) | — | — |
| stmt_282 | StmtNode | call | 0x5d81c8 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (ram, 0x328620, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d81c8 | 142 |
| expr_285 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d81c8 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d81c8 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x4d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d81c8 | 145 |
| expr_291 | ExprNode | (ram, 0xcc277c, 4) (ram, 0xcc277c, 4), (const, 0x4d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d81c8 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0x4d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d81c8 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0x4d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d81c8 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0x4d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d81c8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0x4d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d81c8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0x4d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d81c8 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0x4d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d81c8 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0x4d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d81c8 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0x4d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d81c8 | 154 |
| expr_309 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x4d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d81c8 | 155 |
| expr_311 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x4d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d81c8 | 156 |
| expr_313 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x4d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d81c8 | 157 |
| expr_315 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x4d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d81c8 | 158 |
| expr_317 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x4d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d81c8 | 159 |
| expr_319 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x4d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d81c8 | 160 |
| expr_321 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x4d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d81c8 | 161 |
| expr_323 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x4d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d81c8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d81c8 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d81c8 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x4d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d81c8 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d81c8 | 166 |
| expr_333 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x4d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d81c8 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x4d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d81d4 | 168 |
| expr_337 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5d81dc | 169 |
| expr_339 | ExprNode | None (ram, 0x5d8244, 1), (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d81dc | 170 |
| expr_341 | ExprNode | (ram, 0xcd75f2, 1) (ram, 0xcd75f2, 2), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d81dc | 171 |
| expr_343 | ExprNode | (ram, 0xcd75f4, 1) (ram, 0xcd75f4, 2), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d81dc | 172 |
| expr_345 | ExprNode | (ram, 0xcd75f6, 1) (ram, 0xcd75f6, 2), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d8214 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d8218 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d8224 | 175 |
| expr_351 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcd75f2, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d8228 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcd75f4, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d822c | 177 |
| expr_355 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcd75f6, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x5d8240 | 178 |
| expr_357 | ExprNode | None (ram, 0x5d82bc, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d8240 | 179 |
| expr_359 | ExprNode | (unique, 0x100002cc, 4) (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d8250 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d8258 | 181 |
| expr_363 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x5d8258 | 182 |
| expr_365 | ExprNode | None (ram, 0x5d82d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d8288 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcd75ec, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d8290 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcd75ee, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d82a8 | 185 |
| expr_371 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcd75f0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d82b8 | 186 |
| expr_373 | ExprNode | (unique, 0x100002d0, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d82bc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d82bc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100002cc, 4), (unique, 0x100002d0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d82bc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d82bc | 190 |
| expr_381 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (ram, 0xcc2780, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d82bc | 191 |
| expr_383 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (ram, 0xcc2781, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d82bc | 192 |
| expr_385 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (ram, 0xcc2782, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d82bc | 193 |
| expr_387 | ExprNode | (ram, 0xcc2783, 1) (const, 0xff, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d82bc | 194 |
| expr_389 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcd75f2, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d82bc | 195 |
| expr_391 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcd75f4, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d82bc | 196 |
| expr_393 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcd75f6, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d82bc | 197 |
| expr_395 | ExprNode | (ram, 0xcc2787, 1) (const, 0xff, 1) | — | — |
| stmt_396 | StmtNode | call | 0x5d82cc | 198 |
| expr_397 | ExprNode | None (ram, 0x330620, 8), (register, 0x8, 8), (unique, 0x1000021c, 8), (unique... | — | — |
| stmt_398 | StmtNode | assignment | 0x5d82cc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d82cc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d82cc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d82cc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d82cc | 203 |
| expr_407 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xb5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d82cc | 204 |
| expr_409 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d82cc | 205 |
| expr_411 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xb5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d82cc | 206 |
| expr_413 | ExprNode | (ram, 0xcc277c, 4) (register, 0x5000, 4), (const, 0xb5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d82cc | 207 |
| expr_415 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcc2780, 1), (const, 0xb5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d82cc | 208 |
| expr_417 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcc2781, 1), (const, 0xb5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d82cc | 209 |
| expr_419 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcc2782, 1), (const, 0xb5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d82cc | 210 |
| expr_421 | ExprNode | (ram, 0xcc2783, 1) (ram, 0xcc2783, 1), (const, 0xb5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d82cc | 211 |
| expr_423 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcc2784, 1), (const, 0xb5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d82cc | 212 |
| expr_425 | ExprNode | (ram, 0xcc2785, 1) (ram, 0xcc2785, 1), (const, 0xb5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d82cc | 213 |
| expr_427 | ExprNode | (ram, 0xcc2786, 1) (ram, 0xcc2786, 1), (const, 0xb5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d82cc | 214 |
| expr_429 | ExprNode | (ram, 0xcc2787, 1) (ram, 0xcc2787, 1), (const, 0xb5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d82cc | 215 |
| expr_431 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0xb5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d82cc | 216 |
| expr_433 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0xb5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d82cc | 217 |
| expr_435 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0xb5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d82cc | 218 |
| expr_437 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0xb5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d82cc | 219 |
| expr_439 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0xb5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d82cc | 220 |
| expr_441 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0xb5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d82cc | 221 |
| expr_443 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0xb5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d82cc | 222 |
| expr_445 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0xb5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d82cc | 223 |
| expr_447 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d82cc | 224 |
| expr_449 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d82cc | 225 |
| expr_451 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xb5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d82cc | 226 |
| expr_453 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d82cc | 227 |
| expr_455 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0xb5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d82cc | 228 |
| expr_457 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xb5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d82cc | 229 |
| expr_459 | ExprNode | (unique, 0x100001fc, 8) (const, 0x0, 8), (const, 0xcc2780, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d82cc | 230 |
| expr_461 | ExprNode | (unique, 0x1000020c, 8) (const, 0x0, 8), (const, 0xcc2780, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d82cc | 231 |
| expr_463 | ExprNode | (unique, 0x1000021c, 8) (const, 0x0, 8), (const, 0xcc2784, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d82cc | 232 |
| expr_465 | ExprNode | (unique, 0x1000022c, 8) (const, 0x0, 8), (const, 0xcc2784, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x5d82d0 | 233 |
| expr_467 | ExprNode | None (ram, 0x5d83ac, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d82e4 | 234 |
| expr_469 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d82f4 | 235 |
| expr_471 | ExprNode | (ram, 0xcc2780, 1) (ram, 0xcd75ec, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x5d82fc | 236 |
| expr_473 | ExprNode | (ram, 0xcc2781, 1) (ram, 0xcd75ee, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x5d8304 | 237 |
| expr_475 | ExprNode | (ram, 0xcc2782, 1) (ram, 0xcd75f0, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x5d830c | 238 |
| expr_477 | ExprNode | (ram, 0xcc2784, 1) (ram, 0xcd75f2, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x5d8314 | 239 |
| expr_479 | ExprNode | (ram, 0xcc2783, 1) (const, 0xff, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x5d8318 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8158 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5d8158 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x5d8158 | (unique, 0x100002bc, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x100002bc, 8) | (ram, 0xd9b378, 8) | inferred |
| 3 | 0x5d8194 | (ram, 0x31deb0, 8)() |  | (ram, 0x31deb0, 8) | inferred |
| 4 | 0x5d8194 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x32, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x32, 4) | inferred |
| 5 | 0x5d8194 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x32, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x32, 4) | inferred |
| 6 | 0x5d8194 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x32, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x32, 4) | inferred |
| 7 | 0x5d8194 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0x32, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0x32, 4) | inferred |
| 8 | 0x5d8194 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x32, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x32, 4) | inferred |
| 9 | 0x5d8194 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x32, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x32, 4) | inferred |
| 10 | 0x5d8194 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x32, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x32, 4) | inferred |
| 11 | 0x5d8194 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x32, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x32, 4) | inferred |
| 12 | 0x5d8194 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x32, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x32, 4) | inferred |
| 13 | 0x5d8194 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x32, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x32, 4) | inferred |
| 14 | 0x5d8194 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x32, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x32, 4) | inferred |
| 15 | 0x5d8194 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x32, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x32, 4) | inferred |
| 16 | 0x5d8194 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x32, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x32, 4) | inferred |
| 17 | 0x5d8194 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x32, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x32, 4) | inferred |
| 18 | 0x5d8194 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x32, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x32, 4) | inferred |
| 19 | 0x5d8194 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x32, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x32, 4) | inferred |
| 20 | 0x5d8194 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x32, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x32, 4) | inferred |
| 21 | 0x5d8194 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x32, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x32, 4) | inferred |
| 22 | 0x5d8194 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x32, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x32, 4) | inferred |
| 23 | 0x5d8194 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x32, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x32, 4) | inferred |
| 24 | 0x5d8194 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 25 | 0x5d8194 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 26 | 0x5d8194 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x32, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x32, 4) | inferred |
| 27 | 0x5d8194 | (ram, 0xd9b378, 8) = indirect((unique, 0x100002d4, 8), (const, 0x32, 4)) | (ram, 0xd9b378, 8) | (unique, 0x100002d4, 8), (const, 0x32, 4) | inferred |
| 28 | 0x5d8194 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x32, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x32, 4) | inferred |
| 29 | 0x5d8194 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x32, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x32, 4) | inferred |
| 30 | 0x5d8194 | (unique, 0x100002d4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x5d819c | (ram, 0x326f60, 8)((ram, 0xd9b370, 8), (ram, 0xd9b378, 8)) |  | (ram, 0x326f60, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8) | inferred |
| 32 | 0x5d819c | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x3a, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x3a, 4) | inferred |
| 33 | 0x5d819c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3a, 4) | inferred |
| 34 | 0x5d819c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3a, 4) | inferred |
| 35 | 0x5d819c | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0x3a, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0x3a, 4) | inferred |
| 36 | 0x5d819c | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x3a, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x3a, 4) | inferred |
| 37 | 0x5d819c | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x3a, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x3a, 4) | inferred |
| 38 | 0x5d819c | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x3a, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x3a, 4) | inferred |
| 39 | 0x5d819c | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x3a, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x3a, 4) | inferred |
| 40 | 0x5d819c | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x3a, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x3a, 4) | inferred |
| 41 | 0x5d819c | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x3a, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x3a, 4) | inferred |
| 42 | 0x5d819c | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x3a, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x3a, 4) | inferred |
| 43 | 0x5d819c | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x3a, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x3a, 4) | inferred |
| 44 | 0x5d819c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x3a, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x3a, 4) | inferred |
| 45 | 0x5d819c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x3a, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x3a, 4) | inferred |
| 46 | 0x5d819c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x3a, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x3a, 4) | inferred |
| 47 | 0x5d819c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3a, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3a, 4) | inferred |
| 48 | 0x5d819c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3a, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3a, 4) | inferred |
| 49 | 0x5d819c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3a, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3a, 4) | inferred |
| 50 | 0x5d819c | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x3a, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x3a, 4) | inferred |
| 51 | 0x5d819c | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x3a, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x3a, 4) | inferred |
| 52 | 0x5d819c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a, 4) | inferred |
| 53 | 0x5d819c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a, 4) | inferred |
| 54 | 0x5d819c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x3a, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x3a, 4) | inferred |
| 55 | 0x5d819c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3a, 4) | inferred |
| 56 | 0x5d819c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x3a, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x3a, 4) | inferred |
| 57 | 0x5d819c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x3a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x3a, 4) | inferred |
| 58 | 0x5d81a4 | (ram, 0x321c90, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | inferred |
| 59 | 0x5d81a4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x3e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x3e, 4) | inferred |
| 60 | 0x5d81a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3e, 4) | inferred |
| 61 | 0x5d81a4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3e, 4) | inferred |
| 62 | 0x5d81a4 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0x3e, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0x3e, 4) | inferred |
| 63 | 0x5d81a4 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x3e, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x3e, 4) | inferred |
| 64 | 0x5d81a4 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x3e, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x3e, 4) | inferred |
| 65 | 0x5d81a4 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x3e, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x3e, 4) | inferred |
| 66 | 0x5d81a4 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x3e, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x3e, 4) | inferred |
| 67 | 0x5d81a4 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x3e, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x3e, 4) | inferred |
| 68 | 0x5d81a4 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x3e, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x3e, 4) | inferred |
| 69 | 0x5d81a4 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x3e, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x3e, 4) | inferred |
| 70 | 0x5d81a4 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x3e, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x3e, 4) | inferred |
| 71 | 0x5d81a4 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x3e, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x3e, 4) | inferred |
| 72 | 0x5d81a4 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x3e, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x3e, 4) | inferred |
| 73 | 0x5d81a4 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x3e, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x3e, 4) | inferred |
| 74 | 0x5d81a4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3e, 4) | inferred |
| 75 | 0x5d81a4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3e, 4) | inferred |
| 76 | 0x5d81a4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3e, 4) | inferred |
| 77 | 0x5d81a4 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x3e, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x3e, 4) | inferred |
| 78 | 0x5d81a4 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x3e, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x3e, 4) | inferred |
| 79 | 0x5d81a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e, 4) | inferred |
| 80 | 0x5d81a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3e, 4) | inferred |
| 81 | 0x5d81a4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x3e, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x3e, 4) | inferred |
| 82 | 0x5d81a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3e, 4) | inferred |
| 83 | 0x5d81a4 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x3e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x3e, 4) | inferred |
| 84 | 0x5d81a4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x3e, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x3e, 4) | inferred |
| 85 | 0x5d81bc | (ram, 0x320220, 8)((ram, 0xd9b378, 8), (unique, 0x100002dc, 8), (const, 0x2, 4)) |  | (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100002dc, 8), (c... | inferred |
| 86 | 0x5d81bc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x47, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x47, 4) | inferred |
| 87 | 0x5d81bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x47, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x47, 4) | inferred |
| 88 | 0x5d81bc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x47, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x47, 4) | inferred |
| 89 | 0x5d81bc | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0x47, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0x47, 4) | inferred |
| 90 | 0x5d81bc | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x47, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x47, 4) | inferred |
| 91 | 0x5d81bc | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x47, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x47, 4) | inferred |
| 92 | 0x5d81bc | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x47, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x47, 4) | inferred |
| 93 | 0x5d81bc | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x47, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x47, 4) | inferred |
| 94 | 0x5d81bc | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x47, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x47, 4) | inferred |
| 95 | 0x5d81bc | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x47, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x47, 4) | inferred |
| 96 | 0x5d81bc | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x47, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x47, 4) | inferred |
| 97 | 0x5d81bc | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x47, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x47, 4) | inferred |
| 98 | 0x5d81bc | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x47, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x47, 4) | inferred |
| 99 | 0x5d81bc | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x47, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x47, 4) | inferred |
| 100 | 0x5d81bc | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x47, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x47, 4) | inferred |
| 101 | 0x5d81bc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x47, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x47, 4) | inferred |
| 102 | 0x5d81bc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x47, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x47, 4) | inferred |
| 103 | 0x5d81bc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x47, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x47, 4) | inferred |
| 104 | 0x5d81bc | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x47, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x47, 4) | inferred |
| 105 | 0x5d81bc | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x47, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x47, 4) | inferred |
| 106 | 0x5d81bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47, 4) | inferred |
| 107 | 0x5d81bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x47, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x47, 4) | inferred |
| 108 | 0x5d81bc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x47, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x47, 4) | inferred |
| 109 | 0x5d81bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x47, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x47, 4) | inferred |
| 110 | 0x5d81bc | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x47, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x47, 4) | inferred |
| 111 | 0x5d81bc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x47, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x47, 4) | inferred |
| 112 | 0x5d81bc | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2780, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xcc2780, 8) | inferred |
| 113 | 0x5d81bc | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 4)) | (unique, 0x100002dc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 4) | inferred |
| 114 | 0x5d81c4 | (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 115 | 0x5d81c4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4b, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4b, 4) | inferred |
| 116 | 0x5d81c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4b, 4) | inferred |
| 117 | 0x5d81c4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x4b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x4b, 4) | inferred |
| 118 | 0x5d81c4 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0x4b, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0x4b, 4) | inferred |
| 119 | 0x5d81c4 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x4b, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x4b, 4) | inferred |
| 120 | 0x5d81c4 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x4b, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x4b, 4) | inferred |
| 121 | 0x5d81c4 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x4b, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x4b, 4) | inferred |
| 122 | 0x5d81c4 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x4b, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x4b, 4) | inferred |
| 123 | 0x5d81c4 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x4b, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x4b, 4) | inferred |
| 124 | 0x5d81c4 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x4b, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x4b, 4) | inferred |
| 125 | 0x5d81c4 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x4b, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x4b, 4) | inferred |
| 126 | 0x5d81c4 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x4b, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x4b, 4) | inferred |
| 127 | 0x5d81c4 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x4b, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x4b, 4) | inferred |
| 128 | 0x5d81c4 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x4b, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x4b, 4) | inferred |
| 129 | 0x5d81c4 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x4b, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x4b, 4) | inferred |
| 130 | 0x5d81c4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x4b, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x4b, 4) | inferred |
| 131 | 0x5d81c4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x4b, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x4b, 4) | inferred |
| 132 | 0x5d81c4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x4b, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x4b, 4) | inferred |
| 133 | 0x5d81c4 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x4b, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x4b, 4) | inferred |
| 134 | 0x5d81c4 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x4b, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x4b, 4) | inferred |
| 135 | 0x5d81c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4b, 4) | inferred |
| 136 | 0x5d81c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4b, 4) | inferred |
| 137 | 0x5d81c4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x4b, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x4b, 4) | inferred |
| 138 | 0x5d81c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4b, 4) | inferred |
| 139 | 0x5d81c4 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x4b, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x4b, 4) | inferred |
| 140 | 0x5d81c4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x4b, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x4b, 4) | inferred |
| 141 | 0x5d81c8 | (register, 0x5000, 4) = (ram, 0x328620, 8)() | (register, 0x5000, 4) | (ram, 0x328620, 8) | inferred |
| 142 | 0x5d81c8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4d, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4d, 4) | inferred |
| 143 | 0x5d81c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4d, 4) | inferred |
| 144 | 0x5d81c8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x4d, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x4d, 4) | inferred |
| 145 | 0x5d81c8 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0x4d, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0x4d, 4) | inferred |
| 146 | 0x5d81c8 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x4d, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x4d, 4) | inferred |
| 147 | 0x5d81c8 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x4d, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x4d, 4) | inferred |
| 148 | 0x5d81c8 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x4d, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x4d, 4) | inferred |
| 149 | 0x5d81c8 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x4d, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x4d, 4) | inferred |
| 150 | 0x5d81c8 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x4d, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x4d, 4) | inferred |
| 151 | 0x5d81c8 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x4d, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x4d, 4) | inferred |
| 152 | 0x5d81c8 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x4d, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x4d, 4) | inferred |
| 153 | 0x5d81c8 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x4d, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x4d, 4) | inferred |
| 154 | 0x5d81c8 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x4d, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x4d, 4) | inferred |
| 155 | 0x5d81c8 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x4d, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x4d, 4) | inferred |
| 156 | 0x5d81c8 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x4d, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x4d, 4) | inferred |
| 157 | 0x5d81c8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x4d, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x4d, 4) | inferred |
| 158 | 0x5d81c8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x4d, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x4d, 4) | inferred |
| 159 | 0x5d81c8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x4d, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x4d, 4) | inferred |
| 160 | 0x5d81c8 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x4d, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x4d, 4) | inferred |
| 161 | 0x5d81c8 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x4d, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x4d, 4) | inferred |
| 162 | 0x5d81c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d, 4) | inferred |
| 163 | 0x5d81c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4d, 4) | inferred |
| 164 | 0x5d81c8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x4d, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x4d, 4) | inferred |
| 165 | 0x5d81c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4d, 4) | inferred |
| 166 | 0x5d81c8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x4d, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x4d, 4) | inferred |
| 167 | 0x5d81c8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x4d, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x4d, 4) | inferred |
| 168 | 0x5d81d4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x5d81dc | if ((register, 0x100, 1)) goto (ram, 0x5d8244, 1) |  | (ram, 0x5d8244, 1), (register, 0x100, 1) | inferred |
| 170 | 0x5d81dc | (ram, 0xcd75f2, 1) = subpiece((ram, 0xcd75f2, 2), (const, 0x0, 8)) | (ram, 0xcd75f2, 1) | (ram, 0xcd75f2, 2), (const, 0x0, 8) | inferred |
| 171 | 0x5d81dc | (ram, 0xcd75f4, 1) = subpiece((ram, 0xcd75f4, 2), (const, 0x0, 8)) | (ram, 0xcd75f4, 1) | (ram, 0xcd75f4, 2), (const, 0x0, 8) | inferred |
| 172 | 0x5d81dc | (ram, 0xcd75f6, 1) = subpiece((ram, 0xcd75f6, 2), (const, 0x0, 8)) | (ram, 0xcd75f6, 1) | (ram, 0xcd75f6, 2), (const, 0x0, 8) | inferred |
| 173 | 0x5d8214 | (stack, 0xffffffffffffff98, 4) = int2float((ram, 0xd9b328, 4)) | (stack, 0xffffffffffffff98, 4) | (ram, 0xd9b328, 4) | inferred |
| 174 | 0x5d8218 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 175 | 0x5d8224 | (ram, 0xcc2780, 1) = copy((ram, 0xcd75f2, 1)) | (ram, 0xcc2780, 1) | (ram, 0xcd75f2, 1) | inferred |
| 176 | 0x5d8228 | (ram, 0xcc2781, 1) = copy((ram, 0xcd75f4, 1)) | (ram, 0xcc2781, 1) | (ram, 0xcd75f4, 1) | inferred |
| 177 | 0x5d822c | (ram, 0xcc2782, 1) = copy((ram, 0xcd75f6, 1)) | (ram, 0xcc2782, 1) | (ram, 0xcd75f6, 1) | inferred |
| 178 | 0x5d8240 | branch((ram, 0x5d82bc, 1)) |  | (ram, 0x5d82bc, 1) | inferred |
| 179 | 0x5d8240 | (unique, 0x100002cc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002cc, 4) | (register, 0x5020, 4) | inferred |
| 180 | 0x5d8250 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 181 | 0x5d8258 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x5d8258 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d82d4, 1) |  | (ram, 0x5d82d4, 1), (unique, 0x2b00, 1) | inferred |
| 183 | 0x5d8288 | (ram, 0xcc2780, 1) = copy((ram, 0xcd75ec, 1)) | (ram, 0xcc2780, 1) | (ram, 0xcd75ec, 1) | inferred |
| 184 | 0x5d8290 | (ram, 0xcc2781, 1) = copy((ram, 0xcd75ee, 1)) | (ram, 0xcc2781, 1) | (ram, 0xcd75ee, 1) | inferred |
| 185 | 0x5d82a8 | (ram, 0xcc2782, 1) = copy((ram, 0xcd75f0, 1)) | (ram, 0xcc2782, 1) | (ram, 0xcd75f0, 1) | inferred |
| 186 | 0x5d82b8 | (unique, 0x100002d0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d0, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x5d82bc | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x5d82bc | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x100002cc, 4), (unique, 0x100002d0, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100002cc, 4), (unique, 0x100002d0, 4) | inferred |
| 189 | 0x5d82bc | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 190 | 0x5d82bc | (ram, 0xcc2780, 1) = phi((ram, 0xcc2780, 1), (ram, 0xcc2780, 1)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (ram, 0xcc2780, 1) | inferred |
| 191 | 0x5d82bc | (ram, 0xcc2781, 1) = phi((ram, 0xcc2781, 1), (ram, 0xcc2781, 1)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (ram, 0xcc2781, 1) | inferred |
| 192 | 0x5d82bc | (ram, 0xcc2782, 1) = phi((ram, 0xcc2782, 1), (ram, 0xcc2782, 1)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (ram, 0xcc2782, 1) | inferred |
| 193 | 0x5d82bc | (ram, 0xcc2783, 1) = copy((const, 0xff, 1)) | (ram, 0xcc2783, 1) | (const, 0xff, 1) | inferred |
| 194 | 0x5d82bc | (ram, 0xcc2784, 1) = copy((ram, 0xcd75f2, 1)) | (ram, 0xcc2784, 1) | (ram, 0xcd75f2, 1) | inferred |
| 195 | 0x5d82bc | (ram, 0xcc2785, 1) = copy((ram, 0xcd75f4, 1)) | (ram, 0xcc2785, 1) | (ram, 0xcd75f4, 1) | inferred |
| 196 | 0x5d82bc | (ram, 0xcc2786, 1) = copy((ram, 0xcd75f6, 1)) | (ram, 0xcc2786, 1) | (ram, 0xcd75f6, 1) | inferred |
| 197 | 0x5d82bc | (ram, 0xcc2787, 1) = copy((const, 0xff, 1)) | (ram, 0xcc2787, 1) | (const, 0xff, 1) | inferred |
| 198 | 0x5d82cc | (ram, 0x330620, 8)((register, 0x8, 8), (unique, 0x1000021c, 8), (unique, 0x1000022c, 8), (unique, 0x100001fc, 8), (unique, 0x1000020c, 8)) |  | (ram, 0x330620, 8), (register, 0x8, 8), (unique, 0x1000021c, 8), (u... | inferred |
| 199 | 0x5d82cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb5, 4) | inferred |
| 200 | 0x5d82cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | inferred |
| 201 | 0x5d82cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb5, 4) | inferred |
| 202 | 0x5d82cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4) | inferred |
| 203 | 0x5d82cc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xb5, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xb5, 4) | inferred |
| 204 | 0x5d82cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb5, 4) | inferred |
| 205 | 0x5d82cc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb5, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb5, 4) | inferred |
| 206 | 0x5d82cc | (ram, 0xcc277c, 4) = indirect((register, 0x5000, 4), (const, 0xb5, 4)) | (ram, 0xcc277c, 4) | (register, 0x5000, 4), (const, 0xb5, 4) | inferred |
| 207 | 0x5d82cc | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xb5, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xb5, 4) | inferred |
| 208 | 0x5d82cc | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xb5, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xb5, 4) | inferred |
| 209 | 0x5d82cc | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xb5, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xb5, 4) | inferred |
| 210 | 0x5d82cc | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xb5, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xb5, 4) | inferred |
| 211 | 0x5d82cc | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xb5, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xb5, 4) | inferred |
| 212 | 0x5d82cc | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xb5, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xb5, 4) | inferred |
| 213 | 0x5d82cc | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xb5, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xb5, 4) | inferred |
| 214 | 0x5d82cc | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xb5, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xb5, 4) | inferred |
| 215 | 0x5d82cc | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xb5, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xb5, 4) | inferred |
| 216 | 0x5d82cc | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xb5, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xb5, 4) | inferred |
| 217 | 0x5d82cc | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xb5, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xb5, 4) | inferred |
| 218 | 0x5d82cc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xb5, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xb5, 4) | inferred |
| 219 | 0x5d82cc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xb5, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xb5, 4) | inferred |
| 220 | 0x5d82cc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xb5, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xb5, 4) | inferred |
| 221 | 0x5d82cc | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xb5, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xb5, 4) | inferred |
| 222 | 0x5d82cc | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xb5, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xb5, 4) | inferred |
| 223 | 0x5d82cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb5, 4) | inferred |
| 224 | 0x5d82cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb5, 4) | inferred |
| 225 | 0x5d82cc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xb5, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xb5, 4) | inferred |
| 226 | 0x5d82cc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb5, 4) | inferred |
| 227 | 0x5d82cc | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xb5, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xb5, 4) | inferred |
| 228 | 0x5d82cc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb5, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb5, 4) | inferred |
| 229 | 0x5d82cc | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2780, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xcc2780, 8) | inferred |
| 230 | 0x5d82cc | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2780, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xcc2780, 8) | inferred |
| 231 | 0x5d82cc | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2784, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xcc2784, 8) | inferred |
| 232 | 0x5d82cc | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2784, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xcc2784, 8) | inferred |
| 233 | 0x5d82d0 | branch((ram, 0x5d83ac, 1)) |  | (ram, 0x5d83ac, 1) | inferred |
| 234 | 0x5d82e4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 235 | 0x5d82f4 | (ram, 0xcc2780, 1) = copy((ram, 0xcd75ec, 1)) | (ram, 0xcc2780, 1) | (ram, 0xcd75ec, 1) | inferred |
| 236 | 0x5d82fc | (ram, 0xcc2781, 1) = copy((ram, 0xcd75ee, 1)) | (ram, 0xcc2781, 1) | (ram, 0xcd75ee, 1) | inferred |
| 237 | 0x5d8304 | (ram, 0xcc2782, 1) = copy((ram, 0xcd75f0, 1)) | (ram, 0xcc2782, 1) | (ram, 0xcd75f0, 1) | inferred |
| 238 | 0x5d830c | (ram, 0xcc2784, 1) = copy((ram, 0xcd75f2, 1)) | (ram, 0xcc2784, 1) | (ram, 0xcd75f2, 1) | inferred |
| 239 | 0x5d8314 | (ram, 0xcc2783, 1) = copy((const, 0xff, 1)) | (ram, 0xcc2783, 1) | (const, 0xff, 1) | inferred |
| 240 | 0x5d8318 | (ram, 0xcc2785, 1) = copy((ram, 0xcd75f4, 1)) | (ram, 0xcc2785, 1) | (ram, 0xcd75f4, 1) | inferred |
| 241 | 0x5d831c | (ram, 0xcc2786, 1) = copy((ram, 0xcd75f6, 1)) | (ram, 0xcc2786, 1) | (ram, 0xcd75f6, 1) | inferred |
| 242 | 0x5d8320 | (ram, 0xcc2787, 1) = copy((const, 0xff, 1)) | (ram, 0xcc2787, 1) | (const, 0xff, 1) | inferred |
| 243 | 0x5d8324 | if ((register, 0x108, 1)) goto (ram, 0x5d8348, 1) |  | (ram, 0x5d8348, 1), (register, 0x108, 1) | inferred |
| 244 | 0x5d832c | (unique, 0x56900, 4) = int_2comp((ram, 0xd9b32c, 4)) | (unique, 0x56900, 4) | (ram, 0xd9b32c, 4) | inferred |
| 245 | 0x5d8334 | (register, 0x5060, 4) = int2float((unique, 0x56900, 4)) | (register, 0x5060, 4) | (unique, 0x56900, 4) | inferred |
| 246 | 0x5d833c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 247 | 0x5d8344 | branch((ram, 0x5d835c, 1)) |  | (ram, 0x5d835c, 1) | inferred |
| 248 | 0x5d8358 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 249 | 0x5d835c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 250 | 0x5d835c | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 251 | 0x5d835c | (stack, 0xffffffffffffff9c, 4) = phi((register, 0x5060, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 252 | 0x5d8360 | (unique, 0x100002e4, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100002e4, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x5d8360 | (register, 0x5000, 4) = cast((unique, 0x100002e4, 4)) | (register, 0x5000, 4) | (unique, 0x100002e4, 4) | inferred |
| 254 | 0x5d8384 | (ram, 0x330620, 8)((register, 0x8, 8), (unique, 0x10000224, 8), (unique, 0x10000234, 8), (unique, 0x10000204, 8), (unique, 0x10000214, 8)) |  | (ram, 0x330620, 8), (register, 0x8, 8), (unique, 0x10000224, 8), (u... | inferred |
| 255 | 0x5d8384 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2e1, 4) | inferred |
| 256 | 0x5d8384 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x2e1, 4) | inferred |
| 257 | 0x5d8384 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x2e1, 4) | inferred |
| 258 | 0x5d8384 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4) | inferred |
| 259 | 0x5d8384 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x2e1, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x2e1, 4) | inferred |
| 260 | 0x5d8384 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2e1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2e1, 4) | inferred |
| 261 | 0x5d8384 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x2e1, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x2e1, 4) | inferred |
| 262 | 0x5d8384 | (ram, 0xcc277c, 4) = indirect((register, 0x5000, 4), (const, 0x2e1, 4)) | (ram, 0xcc277c, 4) | (register, 0x5000, 4), (const, 0x2e1, 4) | inferred |
| 263 | 0x5d8384 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0x2e1, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0x2e1, 4) | inferred |
| 264 | 0x5d8384 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0x2e1, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0x2e1, 4) | inferred |
| 265 | 0x5d8384 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0x2e1, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0x2e1, 4) | inferred |
| 266 | 0x5d8384 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0x2e1, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0x2e1, 4) | inferred |
| 267 | 0x5d8384 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0x2e1, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0x2e1, 4) | inferred |
| 268 | 0x5d8384 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0x2e1, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0x2e1, 4) | inferred |
| 269 | 0x5d8384 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0x2e1, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0x2e1, 4) | inferred |
| 270 | 0x5d8384 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0x2e1, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0x2e1, 4) | inferred |
| 271 | 0x5d8384 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x2e1, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x2e1, 4) | inferred |
| 272 | 0x5d8384 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x2e1, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x2e1, 4) | inferred |
| 273 | 0x5d8384 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x2e1, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x2e1, 4) | inferred |
| 274 | 0x5d8384 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2e1, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2e1, 4) | inferred |
| 275 | 0x5d8384 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2e1, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2e1, 4) | inferred |
| 276 | 0x5d8384 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2e1, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2e1, 4) | inferred |
| 277 | 0x5d8384 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x2e1, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x2e1, 4) | inferred |
| 278 | 0x5d8384 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x2e1, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x2e1, 4) | inferred |
| 279 | 0x5d8384 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e1, 4) | inferred |
| 280 | 0x5d8384 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e1, 4) | inferred |
| 281 | 0x5d8384 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x2e1, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x2e1, 4) | inferred |
| 282 | 0x5d8384 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2e1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2e1, 4) | inferred |
| 283 | 0x5d8384 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x2e1, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x2e1, 4) | inferred |
| 284 | 0x5d8384 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x2e1, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x2e1, 4) | inferred |
| 285 | 0x5d8384 | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2780, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0xcc2780, 8) | inferred |
| 286 | 0x5d8384 | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2780, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xcc2780, 8) | inferred |
| 287 | 0x5d8384 | (unique, 0x10000224, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2784, 8)) | (unique, 0x10000224, 8) | (const, 0x0, 8), (const, 0xcc2784, 8) | inferred |
| 288 | 0x5d8384 | (unique, 0x10000234, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2784, 8)) | (unique, 0x10000234, 8) | (const, 0x0, 8), (const, 0xcc2784, 8) | inferred |
| 289 | 0x5d8388 | (ram, 0xcd75f2, 1) = subpiece((ram, 0xcd75f2, 2), (const, 0x0, 8)) | (ram, 0xcd75f2, 1) | (ram, 0xcd75f2, 2), (const, 0x0, 8) | inferred |
| 290 | 0x5d838c | (ram, 0xcd75f4, 1) = subpiece((ram, 0xcd75f4, 2), (const, 0x0, 8)) | (ram, 0xcd75f4, 1) | (ram, 0xcd75f4, 2), (const, 0x0, 8) | inferred |
| 291 | 0x5d8390 | (ram, 0xcd75f6, 1) = subpiece((ram, 0xcd75f6, 2), (const, 0x0, 8)) | (ram, 0xcd75f6, 1) | (ram, 0xcd75f6, 2), (const, 0x0, 8) | inferred |
| 292 | 0x5d8394 | (ram, 0xcc2780, 1) = copy((ram, 0xcd75f2, 1)) | (ram, 0xcc2780, 1) | (ram, 0xcd75f2, 1) | inferred |
| 293 | 0x5d8398 | (ram, 0xcc2781, 1) = copy((ram, 0xcd75f4, 1)) | (ram, 0xcc2781, 1) | (ram, 0xcd75f4, 1) | inferred |
| 294 | 0x5d839c | (ram, 0xcc2782, 1) = copy((ram, 0xcd75f6, 1)) | (ram, 0xcc2782, 1) | (ram, 0xcd75f6, 1) | inferred |
| 295 | 0x5d83a0 | (ram, 0xcc2784, 1) = copy((ram, 0xcd75f2, 1)) | (ram, 0xcc2784, 1) | (ram, 0xcd75f2, 1) | inferred |
| 296 | 0x5d83a4 | (ram, 0xcc2785, 1) = copy((ram, 0xcd75f4, 1)) | (ram, 0xcc2785, 1) | (ram, 0xcd75f4, 1) | inferred |
| 297 | 0x5d83a8 | (ram, 0xcc2786, 1) = copy((ram, 0xcd75f6, 1)) | (ram, 0xcc2786, 1) | (ram, 0xcd75f6, 1) | inferred |
| 298 | 0x5d83ac | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 299 | 0x5d83ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb8, 4) | inferred |
| 300 | 0x5d83ac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 301 | 0x5d83ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb8, 4) | inferred |
| 302 | 0x5d83ac | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 303 | 0x5d83ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb8, 4) | inferred |
| 304 | 0x5d83ac | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 305 | 0x5d83ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4) | inferred |
| 306 | 0x5d83ac | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 307 | 0x5d83ac | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xb8, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xb8, 4) | inferred |
| 308 | 0x5d83ac | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 309 | 0x5d83ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb8, 4) | inferred |
| 310 | 0x5d83ac | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 311 | 0x5d83ac | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb8, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb8, 4) | inferred |
| 312 | 0x5d83ac | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 313 | 0x5d83ac | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0xb8, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0xb8, 4) | inferred |
| 314 | 0x5d83ac | (ram, 0xcc277c, 4) = phi((ram, 0xcc277c, 4), (ram, 0xcc277c, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (ram, 0xcc277c, 4) | inferred |
| 315 | 0x5d83ac | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xb8, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xb8, 4) | inferred |
| 316 | 0x5d83ac | (ram, 0xcc2780, 1) = phi((ram, 0xcc2780, 1), (ram, 0xcc2780, 1)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (ram, 0xcc2780, 1) | inferred |
| 317 | 0x5d83ac | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xb8, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xb8, 4) | inferred |
| 318 | 0x5d83ac | (ram, 0xcc2781, 1) = phi((ram, 0xcc2781, 1), (ram, 0xcc2781, 1)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (ram, 0xcc2781, 1) | inferred |
| 319 | 0x5d83ac | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xb8, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xb8, 4) | inferred |
| 320 | 0x5d83ac | (ram, 0xcc2782, 1) = phi((ram, 0xcc2782, 1), (ram, 0xcc2782, 1)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (ram, 0xcc2782, 1) | inferred |
| 321 | 0x5d83ac | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xb8, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xb8, 4) | inferred |
| 322 | 0x5d83ac | (ram, 0xcc2783, 1) = phi((ram, 0xcc2783, 1), (ram, 0xcc2783, 1)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (ram, 0xcc2783, 1) | inferred |
| 323 | 0x5d83ac | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xb8, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xb8, 4) | inferred |
| 324 | 0x5d83ac | (ram, 0xcc2784, 1) = phi((ram, 0xcc2784, 1), (ram, 0xcc2784, 1)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (ram, 0xcc2784, 1) | inferred |
| 325 | 0x5d83ac | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xb8, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xb8, 4) | inferred |
| 326 | 0x5d83ac | (ram, 0xcc2785, 1) = phi((ram, 0xcc2785, 1), (ram, 0xcc2785, 1)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (ram, 0xcc2785, 1) | inferred |
| 327 | 0x5d83ac | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xb8, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xb8, 4) | inferred |
| 328 | 0x5d83ac | (ram, 0xcc2786, 1) = phi((ram, 0xcc2786, 1), (ram, 0xcc2786, 1)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (ram, 0xcc2786, 1) | inferred |
| 329 | 0x5d83ac | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xb8, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xb8, 4) | inferred |
| 330 | 0x5d83ac | (ram, 0xcc2787, 1) = phi((ram, 0xcc2787, 1), (ram, 0xcc2787, 1)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (ram, 0xcc2787, 1) | inferred |
| 331 | 0x5d83ac | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xb8, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xb8, 4) | inferred |
| 332 | 0x5d83ac | (ram, 0xcd75ec, 1) = phi((ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | inferred |
| 333 | 0x5d83ac | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xb8, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xb8, 4) | inferred |
| 334 | 0x5d83ac | (ram, 0xcd75ee, 1) = phi((ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | inferred |
| 335 | 0x5d83ac | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xb8, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xb8, 4) | inferred |
| 336 | 0x5d83ac | (ram, 0xcd75f0, 1) = phi((ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | inferred |
| 337 | 0x5d83ac | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xb8, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xb8, 4) | inferred |
| 338 | 0x5d83ac | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 339 | 0x5d83ac | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xb8, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xb8, 4) | inferred |
| 340 | 0x5d83ac | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 341 | 0x5d83ac | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xb8, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xb8, 4) | inferred |
| 342 | 0x5d83ac | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 343 | 0x5d83ac | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xb8, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xb8, 4) | inferred |
| 344 | 0x5d83ac | (ram, 0xcd7618, 4) = phi((ram, 0xcd7618, 4), (ram, 0xcd7618, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | inferred |
| 345 | 0x5d83ac | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xb8, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xb8, 4) | inferred |
| 346 | 0x5d83ac | (ram, 0xcd761c, 4) = phi((ram, 0xcd761c, 4), (ram, 0xcd761c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | inferred |
| 347 | 0x5d83ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb8, 4) | inferred |
| 348 | 0x5d83ac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 349 | 0x5d83ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb8, 4) | inferred |
| 350 | 0x5d83ac | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 351 | 0x5d83ac | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xb8, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xb8, 4) | inferred |
| 352 | 0x5d83ac | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 353 | 0x5d83ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb8, 4) | inferred |
| 354 | 0x5d83ac | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 355 | 0x5d83ac | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xb8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xb8, 4) | inferred |
| 356 | 0x5d83ac | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 357 | 0x5d83ac | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb8, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb8, 4) | inferred |
| 358 | 0x5d83ac | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 359 | 0x5d83c0 | (ram, 0x32b960, 8)((ram, 0xd9b378, 8), (ram, 0xcd7618, 4)) |  | (ram, 0x32b960, 8), (ram, 0xd9b378, 8), (ram, 0xcd7618, 4) | inferred |
| 360 | 0x5d83c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc5, 4) | inferred |
| 361 | 0x5d83c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc5, 4) | inferred |
| 362 | 0x5d83c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | inferred |
| 363 | 0x5d83c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | inferred |
| 364 | 0x5d83c0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xc5, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xc5, 4) | inferred |
| 365 | 0x5d83c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc5, 4) | inferred |
| 366 | 0x5d83c0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xc5, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xc5, 4) | inferred |
| 367 | 0x5d83c0 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0xc5, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0xc5, 4) | inferred |
| 368 | 0x5d83c0 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xc5, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xc5, 4) | inferred |
| 369 | 0x5d83c0 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xc5, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xc5, 4) | inferred |
| 370 | 0x5d83c0 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xc5, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xc5, 4) | inferred |
| 371 | 0x5d83c0 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xc5, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xc5, 4) | inferred |
| 372 | 0x5d83c0 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xc5, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xc5, 4) | inferred |
| 373 | 0x5d83c0 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xc5, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xc5, 4) | inferred |
| 374 | 0x5d83c0 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xc5, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xc5, 4) | inferred |
| 375 | 0x5d83c0 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xc5, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xc5, 4) | inferred |
| 376 | 0x5d83c0 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xc5, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xc5, 4) | inferred |
| 377 | 0x5d83c0 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xc5, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xc5, 4) | inferred |
| 378 | 0x5d83c0 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xc5, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xc5, 4) | inferred |
| 379 | 0x5d83c0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xc5, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xc5, 4) | inferred |
| 380 | 0x5d83c0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xc5, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xc5, 4) | inferred |
| 381 | 0x5d83c0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xc5, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xc5, 4) | inferred |
| 382 | 0x5d83c0 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xc5, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xc5, 4) | inferred |
| 383 | 0x5d83c0 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xc5, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xc5, 4) | inferred |
| 384 | 0x5d83c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc5, 4) | inferred |
| 385 | 0x5d83c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc5, 4) | inferred |
| 386 | 0x5d83c0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xc5, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xc5, 4) | inferred |
| 387 | 0x5d83c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc5, 4) | inferred |
| 388 | 0x5d83c0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xc5, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xc5, 4) | inferred |
| 389 | 0x5d83c0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xc5, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xc5, 4) | inferred |
| 390 | 0x5d83cc | *((unique, 0xc000, 8)) = (ram, 0xcd761c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcd761c, 4) | exact |
| 391 | 0x5d83cc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xcc, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xcc, 4) | inferred |
| 392 | 0x5d83cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xcc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xcc, 4) | inferred |
| 393 | 0x5d83cc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xcc, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xcc, 4) | inferred |
| 394 | 0x5d83cc | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0xcc, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0xcc, 4) | inferred |
| 395 | 0x5d83cc | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xcc, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xcc, 4) | inferred |
| 396 | 0x5d83cc | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xcc, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xcc, 4) | inferred |
| 397 | 0x5d83cc | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xcc, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xcc, 4) | inferred |
| 398 | 0x5d83cc | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xcc, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xcc, 4) | inferred |
| 399 | 0x5d83cc | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xcc, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xcc, 4) | inferred |
| 400 | 0x5d83cc | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xcc, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xcc, 4) | inferred |
| 401 | 0x5d83cc | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xcc, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xcc, 4) | inferred |
| 402 | 0x5d83cc | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xcc, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xcc, 4) | inferred |
| 403 | 0x5d83cc | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xcc, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xcc, 4) | inferred |
| 404 | 0x5d83cc | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xcc, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xcc, 4) | inferred |
| 405 | 0x5d83cc | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xcc, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xcc, 4) | inferred |
| 406 | 0x5d83cc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xcc, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xcc, 4) | inferred |
| 407 | 0x5d83cc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xcc, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xcc, 4) | inferred |
| 408 | 0x5d83cc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xcc, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xcc, 4) | inferred |
| 409 | 0x5d83cc | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xcc, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xcc, 4) | inferred |
| 410 | 0x5d83cc | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xcc, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xcc, 4) | inferred |
| 411 | 0x5d83cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcc, 4) | inferred |
| 412 | 0x5d83cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcc, 4) | inferred |
| 413 | 0x5d83cc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xcc, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xcc, 4) | inferred |
| 414 | 0x5d83cc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcc, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcc, 4) | inferred |
| 415 | 0x5d83cc | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xcc, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xcc, 4) | inferred |
| 416 | 0x5d83cc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xcc, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xcc, 4) | inferred |
| 417 | 0x5d83cc | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xb0, 8) | inferred |
| 418 | 0x5d83d0 | (ram, 0x328260, 8)() |  | (ram, 0x328260, 8) | inferred |
| 419 | 0x5d83d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 420 | 0x5d83d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 421 | 0x5d83d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 422 | 0x5d83d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | inferred |
| 423 | 0x5d83d0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xce, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xce, 4) | inferred |
| 424 | 0x5d83d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xce, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xce, 4) | inferred |
| 425 | 0x5d83d0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xce, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xce, 4) | inferred |
| 426 | 0x5d83d0 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0xce, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0xce, 4) | inferred |
| 427 | 0x5d83d0 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xce, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xce, 4) | inferred |
| 428 | 0x5d83d0 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xce, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xce, 4) | inferred |
| 429 | 0x5d83d0 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xce, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xce, 4) | inferred |
| 430 | 0x5d83d0 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xce, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xce, 4) | inferred |
| 431 | 0x5d83d0 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xce, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xce, 4) | inferred |
| 432 | 0x5d83d0 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xce, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xce, 4) | inferred |
| 433 | 0x5d83d0 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xce, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xce, 4) | inferred |
| 434 | 0x5d83d0 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xce, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xce, 4) | inferred |
| 435 | 0x5d83d0 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xce, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xce, 4) | inferred |
| 436 | 0x5d83d0 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xce, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xce, 4) | inferred |
| 437 | 0x5d83d0 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xce, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xce, 4) | inferred |
| 438 | 0x5d83d0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xce, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xce, 4) | inferred |
| 439 | 0x5d83d0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xce, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xce, 4) | inferred |
| 440 | 0x5d83d0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xce, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xce, 4) | inferred |
| 441 | 0x5d83d0 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xce, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xce, 4) | inferred |
| 442 | 0x5d83d0 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xce, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xce, 4) | inferred |
| 443 | 0x5d83d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xce, 4) | inferred |
| 444 | 0x5d83d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xce, 4) | inferred |
| 445 | 0x5d83d0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xce, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xce, 4) | inferred |
| 446 | 0x5d83d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xce, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xce, 4) | inferred |
| 447 | 0x5d83d0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xce, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xce, 4) | inferred |
| 448 | 0x5d83d0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xce, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xce, 4) | inferred |
| 449 | 0x5d83d4 | (ram, 0x3281e0, 8)() |  | (ram, 0x3281e0, 8) | inferred |
| 450 | 0x5d83d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd0, 4) | inferred |
| 451 | 0x5d83d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd0, 4) | inferred |
| 452 | 0x5d83d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd0, 4) | inferred |
| 453 | 0x5d83d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd0, 4) | inferred |
| 454 | 0x5d83d4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xd0, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xd0, 4) | inferred |
| 455 | 0x5d83d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd0, 4) | inferred |
| 456 | 0x5d83d4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xd0, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xd0, 4) | inferred |
| 457 | 0x5d83d4 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0xd0, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0xd0, 4) | inferred |
| 458 | 0x5d83d4 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xd0, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xd0, 4) | inferred |
| 459 | 0x5d83d4 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xd0, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xd0, 4) | inferred |
| 460 | 0x5d83d4 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xd0, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xd0, 4) | inferred |
| 461 | 0x5d83d4 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xd0, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xd0, 4) | inferred |
| 462 | 0x5d83d4 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xd0, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xd0, 4) | inferred |
| 463 | 0x5d83d4 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xd0, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xd0, 4) | inferred |
| 464 | 0x5d83d4 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xd0, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xd0, 4) | inferred |
| 465 | 0x5d83d4 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xd0, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xd0, 4) | inferred |
| 466 | 0x5d83d4 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xd0, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xd0, 4) | inferred |
| 467 | 0x5d83d4 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xd0, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xd0, 4) | inferred |
| 468 | 0x5d83d4 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xd0, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xd0, 4) | inferred |
| 469 | 0x5d83d4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xd0, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xd0, 4) | inferred |
| 470 | 0x5d83d4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xd0, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xd0, 4) | inferred |
| 471 | 0x5d83d4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xd0, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xd0, 4) | inferred |
| 472 | 0x5d83d4 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xd0, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xd0, 4) | inferred |
| 473 | 0x5d83d4 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xd0, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xd0, 4) | inferred |
| 474 | 0x5d83d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd0, 4) | inferred |
| 475 | 0x5d83d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd0, 4) | inferred |
| 476 | 0x5d83d4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xd0, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xd0, 4) | inferred |
| 477 | 0x5d83d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd0, 4) | inferred |
| 478 | 0x5d83d4 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xd0, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xd0, 4) | inferred |
| 479 | 0x5d83d4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xd0, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xd0, 4) | inferred |
| 480 | 0x5d83d8 | (ram, 0x32b7e0, 8)() |  | (ram, 0x32b7e0, 8) | inferred |
| 481 | 0x5d83d8 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xd2, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd2, 4) | inferred |
| 482 | 0x5d83d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd2, 4) | inferred |
| 483 | 0x5d83d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd2, 4) | inferred |
| 484 | 0x5d83d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | inferred |
| 485 | 0x5d83d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | inferred |
| 486 | 0x5d83d8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xd2, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xd2, 4) | inferred |
| 487 | 0x5d83d8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd2, 4) | inferred |
| 488 | 0x5d83d8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xd2, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xd2, 4) | inferred |
| 489 | 0x5d83d8 | (ram, 0xcc277c, 4) = indirect((ram, 0xcc277c, 4), (const, 0xd2, 4)) | (ram, 0xcc277c, 4) | (ram, 0xcc277c, 4), (const, 0xd2, 4) | inferred |
| 490 | 0x5d83d8 | (ram, 0xcc2780, 1) = indirect((ram, 0xcc2780, 1), (const, 0xd2, 4)) | (ram, 0xcc2780, 1) | (ram, 0xcc2780, 1), (const, 0xd2, 4) | inferred |
| 491 | 0x5d83d8 | (ram, 0xcc2781, 1) = indirect((ram, 0xcc2781, 1), (const, 0xd2, 4)) | (ram, 0xcc2781, 1) | (ram, 0xcc2781, 1), (const, 0xd2, 4) | inferred |
| 492 | 0x5d83d8 | (ram, 0xcc2782, 1) = indirect((ram, 0xcc2782, 1), (const, 0xd2, 4)) | (ram, 0xcc2782, 1) | (ram, 0xcc2782, 1), (const, 0xd2, 4) | inferred |
| 493 | 0x5d83d8 | (ram, 0xcc2783, 1) = indirect((ram, 0xcc2783, 1), (const, 0xd2, 4)) | (ram, 0xcc2783, 1) | (ram, 0xcc2783, 1), (const, 0xd2, 4) | inferred |
| 494 | 0x5d83d8 | (ram, 0xcc2784, 1) = indirect((ram, 0xcc2784, 1), (const, 0xd2, 4)) | (ram, 0xcc2784, 1) | (ram, 0xcc2784, 1), (const, 0xd2, 4) | inferred |
| 495 | 0x5d83d8 | (ram, 0xcc2785, 1) = indirect((ram, 0xcc2785, 1), (const, 0xd2, 4)) | (ram, 0xcc2785, 1) | (ram, 0xcc2785, 1), (const, 0xd2, 4) | inferred |
| 496 | 0x5d83d8 | (ram, 0xcc2786, 1) = indirect((ram, 0xcc2786, 1), (const, 0xd2, 4)) | (ram, 0xcc2786, 1) | (ram, 0xcc2786, 1), (const, 0xd2, 4) | inferred |
| 497 | 0x5d83d8 | (ram, 0xcc2787, 1) = indirect((ram, 0xcc2787, 1), (const, 0xd2, 4)) | (ram, 0xcc2787, 1) | (ram, 0xcc2787, 1), (const, 0xd2, 4) | inferred |
| 498 | 0x5d83d8 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xd2, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xd2, 4) | inferred |
| 499 | 0x5d83d8 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xd2, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xd2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8158\n0x5d81dc"]
    BB1["Block 1\n0x5d8244\n0x5d8258"]
    BB2["Block 2\n0x5d82d4\n0x5d8324"]
    BB3["Block 3\n0x5d8348\n0x5d8358"]
    BB4["Block 4\n0x5d8328\n0x5d8344"]
    BB5["Block 5\n0x5d835c\n0x5d83a8"]
    BB6["Block 6\n0x5d825c\n0x5d82b8"]
    BB7["Block 7\n0x5d81e0\n0x5d8240"]
    BB8["Block 8\n0x5d82bc\n0x5d82d0"]
    BB9["Block 9\n0x5d83ac\n0x5d8480"]
    BB10["Block 10\n0x5d8480\n0x5d8480"]
    BB11["Block 11\n0x5d8484\n0x5d84b0"]
    BB12["Block 12\n0x5d84b4\n0x5d84c8"]
    BB13["Block 13\n0x5d84cc\n0x5d84d8"]
    BB14["Block 14\n0x5d84dc\n0x5d8518"]
    BB15["Block 15\n0x5d851c\n0x5d8528"]
    BB16["Block 16\n0x5d852c\n0x5d8538"]
    BB17["Block 17\n0x5d853c\n0x5d8598"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8158 | 0x5d81dc | 0 | 2 |
| 1 | 0x5d8244 | 0x5d8258 | 1 | 2 |
| 2 | 0x5d82d4 | 0x5d8324 | 1 | 2 |
| 3 | 0x5d8348 | 0x5d8358 | 1 | 1 |
| 4 | 0x5d8328 | 0x5d8344 | 1 | 1 |
| 5 | 0x5d835c | 0x5d83a8 | 2 | 1 |
| 6 | 0x5d825c | 0x5d82b8 | 1 | 1 |
| 7 | 0x5d81e0 | 0x5d8240 | 1 | 1 |
| 8 | 0x5d82bc | 0x5d82d0 | 2 | 1 |
| 9 | 0x5d83ac | 0x5d8480 | 2 | 2 |
| 10 | 0x5d8480 | 0x5d8480 | 1 | 1 |
| 11 | 0x5d8484 | 0x5d84b0 | 2 | 2 |
| 12 | 0x5d84b4 | 0x5d84c8 | 1 | 2 |
| 13 | 0x5d84cc | 0x5d84d8 | 1 | 1 |
| 14 | 0x5d84dc | 0x5d8518 | 3 | 2 |
| 15 | 0x5d851c | 0x5d8528 | 1 | 2 |
| 16 | 0x5d852c | 0x5d8538 | 2 | 1 |
| 17 | 0x5d853c | 0x5d8598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8158\n0x5d81df"]
    BB1["Block 1\n0x5d81e0\n0x5d8243"]
    BB2["Block 2\n0x5d8244\n0x5d825b"]
    BB3["Block 3\n0x5d825c\n0x5d82bb"]
    BB4["Block 4\n0x5d82bc\n0x5d82d3"]
    BB5["Block 5\n0x5d82d4\n0x5d8327"]
    BB6["Block 6\n0x5d8328\n0x5d8347"]
    BB7["Block 7\n0x5d8348\n0x5d835b"]
    BB8["Block 8\n0x5d835c\n0x5d83ab"]
    BB9["Block 9\n0x5d83ac\n0x5d84b3"]
    BB10["Block 10\n0x5d84b4\n0x5d84cb"]
    BB11["Block 11\n0x5d84cc\n0x5d84db"]
    BB12["Block 12\n0x5d84dc\n0x5d851b"]
    BB13["Block 13\n0x5d851c\n0x5d852b"]
    BB14["Block 14\n0x5d852c\n0x5d853b"]
    BB15["Block 15\n0x5d853c\n0x5d859b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8158 | 0x5d81df | 34 |
| 1 | 0x5d81e0 | 0x5d8243 | 25 |
| 2 | 0x5d8244 | 0x5d825b | 6 |
| 3 | 0x5d825c | 0x5d82bb | 24 |
| 4 | 0x5d82bc | 0x5d82d3 | 6 |
| 5 | 0x5d82d4 | 0x5d8327 | 21 |
| 6 | 0x5d8328 | 0x5d8347 | 8 |
| 7 | 0x5d8348 | 0x5d835b | 5 |
| 8 | 0x5d835c | 0x5d83ab | 20 |
| 9 | 0x5d83ac | 0x5d84b3 | 66 |
| 10 | 0x5d84b4 | 0x5d84cb | 6 |
| 11 | 0x5d84cc | 0x5d84db | 4 |
| 12 | 0x5d84dc | 0x5d851b | 16 |
| 13 | 0x5d851c | 0x5d852b | 4 |
| 14 | 0x5d852c | 0x5d853b | 4 |
| 15 | 0x5d853c | 0x5d859b | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef RwInt32 sdword |
| parameter | camera | RwCamera * |
| parameter | data | void * |
| parameter | y | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31deb0, 8) |
| call_arg | callee: (ram, 0x326f60, 8) |
| call_arg | callee: (ram, 0x321c90, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x328620, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328260, 8) |
| call_arg | callee: (ram, 0x3281e0, 8) |
| call_arg | callee: (ram, 0x32b7e0, 8) |
| call_arg | callee: (ram, 0x329f20, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x329b20, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x322db0, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x327670, 8) |
| call_arg | callee: (ram, 0x32b2a0, 8) |
| call_arg | callee: (ram, 0x32b2a0, 8) |

## Call Graph

```mermaid
flowchart LR
    NewTileRendererCB["NewTileRendererCB"]
    CalculateAspectRatio_callee["CalculateAspectRatio"]
    NewTileRendererCB -->|"call"| CalculateAspectRatio_callee
    RpWorldAddCamera_callee["RpWorldAddCamera"]
    NewTileRendererCB -->|"call"| RpWorldAddCamera_callee
    SetRenderWareCamera_callee["SetRenderWareCamera"]
    NewTileRendererCB -->|"call"| SetRenderWareCamera_callee
    RwCameraClear_callee["RwCameraClear"]
    NewTileRendererCB -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    NewTileRendererCB -->|"call"| RsCameraBeginUpdate_callee
    CalcHorizonCoors_callee["CalcHorizonCoors"]
    NewTileRendererCB -->|"call"| CalcHorizonCoors_callee
    DrawRect_callee["DrawRect"]
    NewTileRendererCB -->|"call"| DrawRect_callee
    None_callee[""]
    NewTileRendererCB -->|"call"| None_callee
    DrawRect_callee["DrawRect"]
    NewTileRendererCB -->|"call"| DrawRect_callee
    DefinedState_callee["DefinedState"]
    NewTileRendererCB -->|"call"| DefinedState_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    NewTileRendererCB -->|"call"| RwCameraSetFarClipPlane_callee
    Render_BeforeClouds_callee["Render_BeforeClouds"]
    NewTileRendererCB -->|"call"| Render_BeforeClouds_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    RenderRoads_callee["RenderRoads"]
    NewTileRendererCB -->|"call"| RenderRoads_callee
    RenderReflections_callee["RenderReflections"]
    NewTileRendererCB -->|"call"| RenderReflections_callee
    DefinedState_callee["DefinedState"]
    NewTileRendererCB -->|"call"| DefinedState_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    NewTileRendererCB -->|"call"| RwCameraSetFarClipPlane_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NewTileRendererCB -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NewTileRendererCB -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NewTileRendererCB -->|"call"| RwRenderStateSet_callee
    RenderEverythingBarRoads_callee["RenderEverythingBarRoads"]
    NewTileRendererCB -->|"call"| RenderEverythingBarRoads_callee
    DefinedState_callee["DefinedState"]
    NewTileRendererCB -->|"call"| DefinedState_callee
    RenderWater_callee["RenderWater"]
    NewTileRendererCB -->|"call"| RenderWater_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    NewTileRendererCB -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    NewTileRendererCB -->|"call"| RwCameraSetFarClipPlane_callee
    UpdateStaticShadows_callee["UpdateStaticShadows"]
    NewTileRendererCB -->|"call"| UpdateStaticShadows_callee
    RenderStaticShadows_callee["RenderStaticShadows"]
    NewTileRendererCB -->|"call"| RenderStaticShadows_callee
    RenderStaticShadows_callee["RenderStaticShadows"]
    NewTileRendererCB -->|"call"| RenderStaticShadows_callee
    RenderStoredShadows_callee["RenderStoredShadows"]
    NewTileRendererCB -->|"call"| RenderStoredShadows_callee
    RenderStoredShadows_callee["RenderStoredShadows"]
    NewTileRendererCB -->|"call"| RenderStoredShadows_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    NewTileRendererCB -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    NewTileRendererCB -->|"call"| RwCameraSetFarClipPlane_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Pre_SearchLightCone_callee["Pre_SearchLightCone"]
    NewTileRendererCB -->|"call"| Pre_SearchLightCone_callee
    RenderAllHeliSearchLights_callee["RenderAllHeliSearchLights"]
    NewTileRendererCB -->|"call"| RenderAllHeliSearchLights_callee
    RenderAllSearchLights_callee["RenderAllSearchLights"]
    NewTileRendererCB -->|"call"| RenderAllSearchLights_callee
    Post_SearchLightCone_callee["Post_SearchLightCone"]
    NewTileRendererCB -->|"call"| Post_SearchLightCone_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    RenderFogEffect_callee["RenderFogEffect"]
    NewTileRendererCB -->|"call"| RenderFogEffect_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    Render_callee["Render"]
    NewTileRendererCB -->|"call"| Render_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    NewTileRendererCB -->|"call"| RwCameraEndUpdate_callee
    RpWorldRemoveCamera_callee["RpWorldRemoveCamera"]
    NewTileRendererCB -->|"call"| RpWorldRemoveCamera_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateAspectRatio` | `CDraw` | `0x31deb0` | `0x5d8194` | No | Yes | CalculateAspectRatio |
| `RpWorldAddCamera` | `—` | `0x326f60` | `0x5d819c` | No | Yes | RpWorldAddCamera |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x321c90` | `0x5d81a4` | No | Yes | SetRenderWareCamera |
| `RwCameraClear` | `—` | `0x320220` | `0x5d81bc` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x5d81c4` | No | Yes | RsCameraBeginUpdate |
| `CalcHorizonCoors` | `CSprite` | `0x328620` | `0x5d81c8` | No | Yes | CalcHorizonCoors |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x5d82cc` | No | Yes | DrawRect |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d8360` | No | No |  |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x5d8384` | No | Yes | DrawRect |
| `DefinedState` | `—` | `0x31d4e0` | `0x5d83ac` | No | Yes | DefinedState |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x5d83c0` | No | Yes | RwCameraSetFarClipPlane |
| `Render_BeforeClouds` | `CMovingThings` | `0x328260` | `0x5d83d0` | No | Yes | Render_BeforeClouds |
| `Render` | `CClouds` | `0x3281e0` | `0x5d83d4` | No | Yes | Render |
| `RenderRoads` | `CRenderer` | `0x32b7e0` | `0x5d83d8` | No | Yes | RenderRoads |
| `RenderReflections` | `CCoronas` | `0x329f20` | `0x5d83dc` | No | Yes | RenderReflections |
| `DefinedState` | `—` | `0x31d4e0` | `0x5d83e0` | No | Yes | DefinedState |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x5d83ec` | No | Yes | RwCameraSetFarClipPlane |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8404` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8410` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d8434` | No | Yes | RwRenderStateSet |
| `RenderEverythingBarRoads` | `CRenderer` | `0x329b20` | `0x5d8438` | No | Yes | RenderEverythingBarRoads |
| `DefinedState` | `—` | `0x31d4e0` | `0x5d843c` | No | Yes | DefinedState |
| `RenderWater` | `CWaterLevel` | `0x322db0` | `0x5d8440` | No | Yes | RenderWater |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5d8490` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x5d849c` | No | Yes | RwCameraSetFarClipPlane |
| `UpdateStaticShadows` | `CShadows` | `0x327670` | `0x5d84a0` | No | Yes | UpdateStaticShadows |
| `RenderStaticShadows` | `CShadows` | `0x32b2a0` | `0x5d84b8` | No | Yes | RenderStaticShadows |
| `RenderStaticShadows` | `CShadows` | `0x32b2a0` | `0x5d84c0` | No | Yes | RenderStaticShadows |
| `RenderStoredShadows` | `CShadows` | `0x3227c0` | `0x5d84d0` | No | Yes | RenderStoredShadows |
| `RenderStoredShadows` | `CShadows` | `0x3227c0` | `0x5d84d8` | No | Yes | RenderStoredShadows |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5d84e4` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x5d84f0` | No | Yes | RwCameraSetFarClipPlane |
| `Render` | `CBirds` | `0x3232e0` | `0x5d84f4` | No | Yes | Render |
| `Render` | `CGlass` | `0x31e450` | `0x5d84f8` | No | Yes | Render |
| `Render` | `CWaterCannons` | `0x322c80` | `0x5d84fc` | No | Yes | Render |
| `Render` | `CSpecialFX` | `0x31cdf0` | `0x5d8500` | No | Yes | Render |
| `Render` | `CRopes` | `0x325e30` | `0x5d8504` | No | Yes | Render |
| `Render` | `CVehicleRecording` | `0x322f10` | `0x5d8508` | No | Yes | Render |
| `Pre_SearchLightCone` | `CHeli` | `0x324260` | `0x5d852c` | No | Yes | Pre_SearchLightCone |
| `RenderAllHeliSearchLights` | `CHeli` | `0x331900` | `0x5d8530` | No | Yes | RenderAllHeliSearchLights |
| `RenderAllSearchLights` | `CTheScripts` | `0x32c030` | `0x5d8534` | No | Yes | RenderAllSearchLights |
| `Post_SearchLightCone` | `CHeli` | `0x3266c0` | `0x5d8538` | No | Yes | Post_SearchLightCone |
| `Render` | `CSkidmarks` | `0x31bf80` | `0x5d853c` | No | Yes | Render |
| `Render` | `CWeaponEffects` | `0x32fd80` | `0x5d8540` | No | Yes | Render |
| `RenderFogEffect` | `CPointLights` | `0x321150` | `0x5d8544` | No | Yes | RenderFogEffect |
| `Render` | `CMovingThings` | `0x328400` | `0x5d8548` | No | Yes | Render |
| `Render` | `Fx_c` | `0x323ca0` | `0x5d855c` | No | Yes | Render |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5d8564` | No | Yes | RwCameraEndUpdate |
| `RpWorldRemoveCamera` | `—` | `0x32dcf0` | `0x5d856c` | No | Yes | RpWorldRemoveCamera |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8788d8` | — | — | INDIRECTION | No | Yes |
| `0x8d0420` | — | — | DATA | No | Yes |
