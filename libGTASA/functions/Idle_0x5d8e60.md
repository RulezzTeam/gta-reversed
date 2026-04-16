# Function: `Idle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8e60` |
| **Signature** | `void Idle(void * param, bool firstFrame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 259 |
| **Body Range** | `0x5d8e60` .. `0x5d926b` |

## Function Metadata

**Comment:**

Main.cpp:4045
DWARF DIE: 9f92dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8e60
 * Signature: void Idle(void * param, bool firstFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitForPause @ 0x31ad20 | MobileMenu
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: GetMaxResWidth @ 0x327dc0 | MobileSettings
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: GetScreenFadeStatus @ 0x3300c0 | CCamera
 * CALLEE: emu_SetAltRenderTarget @ 0x322430 | (global)
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: Process @ 0x31e1d0 | CGame
 * CALLEE: Service @ 0x32ed30 | CAudioEngine
 * CALLEE: SetLightsWithTimeOfDayColour @ 0x32b7b0 | (global)
 * CALLEE: PassesDisplayConditions @ 0x331090 | CWidgetPlayerInfo
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: Update @ 0x32cda0 | CTouchInterface
 * CALLEE: Update @ 0x31b660 | CCredits
 * CALLEE: RsCameraShowRaster @ 0x31e410 | (global)
 * CALLEE: RenderReflections @ 0x32d2a0 | CMirrors
 * CALLEE: ConstructRenderList @ 0x31bb00 | CRenderer
 * CALLEE: PreRender @ 0x32ef40 | CRenderer
 * CALLEE: ProcessPedsAfterPreRender @ 0x3312e0 | CWorld
 * CALLEE: Update @ 0x32dc80 | CRealTimeShadowManager
 * CALLEE: BeforeMainRender @ 0x325620 | CMirrors
 * CALLEE: DoRWStuffStartOfFrame_Horizon @ 0x5d7d54 | (global)
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RenderMirrorBuffer @ 0x321f80 | CMirrors
 * CALLEE: RenderScene @ 0x5d85fc | (global)
 * CALLEE: RenderWeaponPedsForPC @ 0x331700 | CVisibilityPlugins
 * CALLEE: RenderEffects @ 0x5d88a8 | (global)
 * CALLEE: SetMotionBlurAlpha @ 0x31fb80 | CCamera
 * CALLEE: RenderMotionBlur @ 0x331310 | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CLink<CPed_*> * | CLink<CPed_*>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* Main.cpp:4045
   DWARF DIE: 9f92dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Idle(void *param,bool firstFrame)

{
  uint uVar1;
  int32 iVar2;
  CLink<CPed_*> *pCVar3;
  bool bVar4;
  Int16 TopRed;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  RwBool RVar9;
  Int16 TopGreen;
  Int16 in_w2;
  Int16 in_w3;
  Int16 in_w4;
  Int16 in_w5;
  Int16 in_w6;
  float viewWindow;
  
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: int desiredWidth@[???]
                       Unresolved local var: int desiredHeight@[???] */
  if (bPendingPause) {
    MobileMenu::InitForPause(&gMobileMenu);
    bPendingPause = false;
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  iVar2 = MobileSettings::settings[1].value;
  uVar5 = OS_ScreenGetWidth();
  if (uVar5 < 0x281) {
    uVar5 = OS_ScreenGetWidth();
  }
  else {
    iVar6 = MobileSettings::GetMaxResWidth();
    uVar5 = ((iVar6 + -0x280) * iVar2) / 100 + 0x280;
  }
  uVar7 = OS_ScreenGetHeight();
  uVar8 = OS_ScreenGetWidth();
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (((gMobileMenu.screenStack.numEntries == 0) && (gMobileMenu.pendingScreen == (MenuScreen *)0x0)
      ) && (iVar6 = CCamera::GetScreenFadeStatus(&TheCamera), iVar6 != 2)) {
    uVar1 = 0;
    if (uVar8 != 0) {
      uVar1 = (uVar7 * uVar5) / uVar8;
    }
    uVar7 = uVar1 + 3 & 0xfffffffc;
    uVar5 = uVar5 + 3 & 0xfffffffc;
  }
  else {
    uVar7 = 0;
    uVar5 = 0;
  }
  emu_SetAltRenderTarget(uVar5,uVar7);
  if (pumpHack == false) {
    CTimer::Update();
  }
  CSprite2d::InitPerFrame();
  CFont::InitPerFrame();
                    /* Begin: inline void InitForFrame(void) */
  CPointLights::NumLights = 0;
  if (pumpHack == false) {
    CGame::Process();
  }
  CAudioEngine::Service(&AudioEngine);
  SetLightsWithTimeOfDayColour(Scene.world);
  if ((int)param != 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CWidgetPlayerInfo * pWidgetPlayerInfo@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if ((CTouchInterface::m_pWidgets[0xa0] != (CWidget *)0x0) &&
       (bVar4 = CWidgetPlayerInfo::PassesDisplayConditions
                          ((CWidgetPlayerInfo *)CTouchInterface::m_pWidgets[0xa0]), bVar4)) {
      in_w2 = 1;
      CTouchInterface::IsTouched(WIDGET_PLAYER_INFO,(CVector2D *)0x0,1);
    }
    CTouchInterface::Update();
    CCredits::Update();
    if (uVar5 == 0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float ViewWindow@[???] */
                    /* Begin: inline bool IsActive(void) */
      if ((!firstFrame) && (CLoadingScreen::m_bActive == false)) {
        RsCameraShowRaster(Scene.camera);
      }
      CDraw::CalculateAspectRatio();
                    /* Begin: inline float GetFOV(void) */
      viewWindow = tanf(CDraw::ms_fFOV * 0.008726646);
                    /* Begin: inline float GetAspectRatio(void) */
      CameraSize(Scene.camera,(RwRect *)0x0,viewWindow,CDraw::ms_fAspectRatio);
      CVisibilityPlugins::SetRenderWareCamera(Scene.camera);
      RwCameraClear(Scene.camera,&gColourTop.super_RwRGBA,2);
      RVar9 = RsCameraBeginUpdate(Scene.camera);
      if (RVar9 != 0) goto LAB_005d918c;
    }
    else {
      if (!firstFrame) {
        RsCameraShowRaster(Scene.camera);
      }
      CMirrors::RenderReflections();
      CRenderer::ConstructRenderList();
      CRenderer::PreRender();
      CWorld::ProcessPedsAfterPreRender();
      CRealTimeShadowManager::Update(&g_realTimeShadowMan);
      CMirrors::BeforeMainRender();
      if (CWeather::LightningFlash != false) {
        CTimeCycle::m_CurrentColours.m_nSkyBottomRed = 0xff;
        CTimeCycle::m_CurrentColours.m_nSkyBottomGreen = 0xff;
                    /* Begin: inline void SetFogRed(uint16 Fog) */
        CTimeCycle::m_CurrentColours.m_nSkyBottomBlue = 0xff;
      }
      bVar4 = DoRWStuffStartOfFrame_Horizon(TopRed,TopGreen,in_w2,in_w3,in_w4,in_w5,in_w6);
      if (bVar4) {
        DefinedState();
                    /* Begin: inline float GetFarClip(void) */
        RwCameraSetFarClipPlane(Scene.camera,CTimeCycle::m_CurrentColours.m_fFarClip);
        (Scene.camera)->fogPlane = CTimeCycle::m_CurrentColours.m_fFogStart;
        CMirrors::RenderMirrorBuffer(false);
        RenderScene(true);
        CMirrors::RenderMirrorBuffer(true);
        CVisibilityPlugins::RenderWeaponPedsForPC();
        while (pCVar3 = CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext,
              CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext !=
              &CVisibilityPlugins::ms_weaponPedsForPC.m_lastLink) {
                    /* Begin: inline void ResetWeaponPedsForPC(void)
                       Begin: inline void Clear(CLinkList<CPed_*> * this)
                       Unresolved local var: CLink<CPed_*> * pLink@[???]
                       Begin: inline void Remove(CLinkList<CPed_*> * this, CLink<CPed_*> * pLink)
                       Begin: inline void Remove(CLink<CPed_*> * this) */
          (CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext)->m_pNext->m_pPrev =
               (CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext)->m_pPrev;
          pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CPed_*> * this, CLink<CPed_*> * pLink) */
          pCVar3->m_pNext = CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext;
          (CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext)->m_pPrev = pCVar3;
          pCVar3->m_pPrev = &CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink;
          CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext = pCVar3;
        }
        if (pumpHack == false) {
          RenderEffects();
        }
                    /* Begin: inline int GetBlurType(CCamera * this) */
        if (((TheCamera.m_BlurType == 0) || (TheCamera.m_BlurType == 2)) &&
           (0.0 < TheCamera.m_ScreenReductionPercentage)) {
          CCamera::SetMotionBlurAlpha(&TheCamera,0x96);
        }
        CCamera::RenderMotionBlur(&TheCamera);
        Render2dStuff();
LAB_005d918c:
        CMirrors::RenderReflBuffer(true);
                    /* Begin: inline void RenderMenus(void) */
        iVar6 = emu_IsAltRenderTarget();
        if (iVar6 != 0) {
          emu_FlushAltRenderTarget();
        }
                    /* Begin: inline bool IsActive(MobileMenu * this) */
        if ((gMobileMenu.screenStack.numEntries != 0) ||
           (gMobileMenu.pendingScreen != (MenuScreen *)0x0)) {
          MobileMenu::Render(&gMobileMenu);
        }
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
        DoFade();
                    /* Begin: inline void Render2dStuffAfterFade(void) */
        CHud::DrawAfterFade();
        if (uVar5 == 0) {
          emu_GammaSet('\x01');
          CFont::RenderFontBuffer();
          CCredits::Render();
          emu_GammaSet('\0');
        }
        else {
          TemporaryFPSVisualization();
          emu_GammaSet('\x01');
          CMessages::Display('\0');
          CFont::RenderFontBuffer();
          CCredits::Render();
          emu_GammaSet('\0');
          CCredits::Render();
        }
        CHID::FlushQueuedText();
        if (FrontEndMenuManager.m_PrefsShowFPS != '\0') {
          DisplayFPS();
          CFont::RenderFontBuffer();
        }
                    /* Begin: inline void DoRWStuffEndOfFrame(bool fromIdle) */
        CDebug::DebugDisplayTextBuffer();
        FlushObrsPrintfs();
        RwCameraEndUpdate(Scene.camera);
        CHID::CheckForInputChange();
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8e88` | **CBRANCH** | `` | `(ram, 0x5d8e9c, 1), (ram, 0xe3d664, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5d8e94` | **CALL** | `` | `(ram, 0x31ad20, 8), (unique, 0x100002bf, 8)` | Direct function call |
| 2 | `0x5d8e94` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d8e94` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d8e94` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d8e94` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d8e94` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d8e94` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d8e94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d8e94` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d8e94` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d8e94` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d8e94` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d8e94` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d8e94` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d8e94` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d8e94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d8e94` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d8e94` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d8e94` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d8e94` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d8e94` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d8e94` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d8e94` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d8e98` | **COPY** | `(ram, 0xe3d664, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x5d8e9c` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5d8e9c` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5d8e9c` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d8e9c` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5d8e9c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5d8e9c` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d8e9c` | **COPY** | `(unique, 0x10000381, 4)` | `(ram, 0x9beb70, 4)` | Direct copy/assignment of a value |
| 59 | `0x5d8ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 60 | `0x5d8ea8` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d8ea8` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d8ea8` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d8ea8` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d8ea8` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d8ea8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d8ea8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d8ea8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d8ea8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d8ea8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d8ea8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d8eac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x281, 4)` | Unsigned integer less-than (<) |
| 88 | `0x5d8eb0` | **CBRANCH** | `` | `(ram, 0x5d8ee0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5d8eb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327dc0, 8)` | Direct function call |
| 90 | `0x5d8eb4` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d8eb4` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d8eb4` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d8eb4` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d8eb4` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d8eb4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d8eb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d8eb4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d8eb4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d8eb4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d8eb4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d8eb8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xfffffd80, 4)` | Integer addition |
| 118 | `0x5d8ec4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000381, 4)` | Integer multiplication |
| 119 | `0x5d8ed4` | **INT_SDIV** | `(unique, 0x1000029c, 4)` | `(unique, 0x55e00, 4), (const, 0x64, 4)` | Signed integer division |
| 120 | `0x5d8ed8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000029c, 4), (const, 0x280, 4)` | Integer addition |
| 121 | `0x5d8edc` | **BRANCH** | `` | `(ram, 0x5d8ee8, 1)` | Unconditional jump to target address |
| 122 | `0x5d8ee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 123 | `0x5d8ee0` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d8ee0` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d8ee0` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d8ee0` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d8ee0` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d8ee0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d8ee0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d8ee0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d8ee0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d8ee0` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d8ee0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d8ee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 151 | `0x5d8ee8` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d8ee8` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d8ee8` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d8ee8` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d8ee8` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d8ee8` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5d8ee8` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d8ee8` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5d8ee8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5d8ee8` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d8ee8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5d8ee8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5d8ee8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5d8ee8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5d8ee8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5d8ee8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5d8ee8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5d8ee8` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5d8ef0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 207 | `0x5d8ef0` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d8ef0` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d8ef0` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d8ef0` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d8ef0` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d8ef0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d8ef0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d8ef0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d8ef0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d8ef0` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5d8ef0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5d8f04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x5d8f04` | **CBRANCH** | `` | `(ram, 0x5d8f24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5d8f0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x5d8f0c` | **CBRANCH** | `` | `(ram, 0x5d8f24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5d8f18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100002d7, 8)` | Direct function call |
| 239 | `0x5d8f18` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d8f18` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d8f18` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d8f18` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d8f18` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d8f18` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d8f18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d8f18` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5d8f18` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5d8f18` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d8f18` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d8f18` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5d8f18` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d8f18` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d8f18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d8f18` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d8f18` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d8f18` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d8f18` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d8f18` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d8f18` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d8f18` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5d8f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 268 | `0x5d8f20` | **CBRANCH** | `` | `(ram, 0x5d8f30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5d8f24` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5d8f24` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5d8f24` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5d8f24` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5d8f24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x5d8f24` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5d8f24` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5d8f28` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x5d8f2c` | **BRANCH** | `` | `(ram, 0x5d8f48, 1)` | Unconditional jump to target address |
| 299 | `0x5d8f30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer multiplication |
| 300 | `0x5d8f34` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x5d8f34` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x5d8f34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5d8f34` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 304 | `0x5d8f34` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5d8f38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x3, 4)` | Integer addition |
| 306 | `0x5d8f3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x82b00, 4), (const, 0x3, 4)` | Integer addition |
| 307 | `0x5d8f40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 308 | `0x5d8f44` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 309 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5d8f48` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5d8f48` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5d8f4c` | **CALL** | `` | `(ram, 0x322430, 8), (register, 0x4098, 4), (register, 0x4008, 4)` | Direct function call |
| 339 | `0x5d8f4c` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d8f4c` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d8f4c` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d8f4c` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d8f4c` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d8f4c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d8f4c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d8f4c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d8f4c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d8f4c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d8f4c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d8f5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2878, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x5d8f5c` | **CBRANCH** | `` | `(ram, 0x5d8f64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5d8f60` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 369 | `0x5d8f60` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d8f60` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d8f60` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d8f60` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d8f60` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d8f60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d8f60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d8f60` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d8f60` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d8f60` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d8f60` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d8f60` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d8f60` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d8f60` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d8f60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d8f60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d8f60` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d8f60` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5d8f60` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5d8f60` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5d8f60` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d8f64` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 397 | `0x5d8f64` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d8f64` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5d8f64` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d8f64` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5d8f64` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d8f64` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5d8f64` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d8f64` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5d8f64` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d8f64` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5d8f64` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5d8f64` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5d8f64` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5d8f64` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5d8f64` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5d8f64` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5d8f64` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5d8f64` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5d8f64` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5d8f64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5d8f64` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5d8f64` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5d8f64` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5d8f64` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5d8f64` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5d8f64` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5d8f64` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5d8f68` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 452 | `0x5d8f68` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d8f68` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d8f68` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5d8f68` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d8f68` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d8f68` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d8f68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d8f68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d8f68` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5d8f68` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d8f68` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d8f68` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d8f68` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d8f68` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d8f68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d8f68` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d8f68` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5d8f68` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d8f68` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d8f68` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5d8f68` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5d8f78` | **COPY** | `(ram, 0xde9c18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 480 | `0x5d8f7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2878, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 481 | `0x5d8f7c` | **CBRANCH** | `` | `(ram, 0x5d8f84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 482 | `0x5d8f80` | **CALL** | `` | `(ram, 0x31e1d0, 8)` | Direct function call |
| 483 | `0x5d8f80` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d8f80` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d8f80` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d8f80` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d8f80` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d8f80` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5d8f80` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d8f80` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d8f80` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5d8f80` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5d8f80` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5d8f80` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d8f80` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d8f80` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d8f80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d8f80` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d8f80` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d8f80` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5d8f80` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5d8f80` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5d8f80` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d8f84` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5d8f84` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5d8f84` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5d8f84` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5d8f84` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5d8f84` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5d8f8c` | **CALL** | `` | `(ram, 0x32ed30, 8), (unique, 0x100002cf, 8)` | Direct function call |
| 538 | `0x5d8f8c` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5d8f8c` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d8f8c` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d8f8c` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5d8f8c` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5d8f8c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5d8f8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5d8f8c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5d8f8c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d8f8c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5d8f8c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5d8f8c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5d8f9c` | **CALL** | `` | `(ram, 0x32b7b0, 8), (ram, 0xd9b370, 8)` | Direct function call |
| 567 | `0x5d8f9c` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5d8f9c` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5d8f9c` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5d8f9c` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5d8f9c` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5d8f9c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5d8f9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5d8f9c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5d8f9c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5d8f9c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5d8f9c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5d8fa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 595 | `0x5d8fa0` | **CBRANCH** | `` | `(ram, 0x5d9200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 596 | `0x5d8fa0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x5d8fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2510, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 598 | `0x5d8fb0` | **CBRANCH** | `` | `(ram, 0x5d8fcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 599 | `0x5d8fb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331090, 8), (unique, 0x1000038d, 8)` | Direct function call |
| 600 | `0x5d8fb4` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5d8fb4` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5d8fb4` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5d8fb4` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5d8fb4` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5d8fb4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5d8fb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5d8fb4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5d8fb4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5d8fb4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5d8fb4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5d8fb4` | **CAST** | `(unique, 0x1000038d, 8)` | `(ram, 0x9d2510, 8)` | Type cast without changing bit representation |
| 628 | `0x5d8fb8` | **CBRANCH** | `` | `(ram, 0x5d8fcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 629 | `0x5d8fc0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 630 | `0x5d8fc8` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xa0, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 631 | `0x5d8fc8` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5d8fc8` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5d8fc8` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5d8fc8` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5d8fc8` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5d8fc8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5d8fc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5d8fc8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5d8fc8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5d8fc8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5d8fc8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5d8fcc` | **CALL** | `` | `(ram, 0x32cda0, 8)` | Direct function call |
| 659 | `0x5d8fcc` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5d8fcc` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5d8fcc` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5d8fcc` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5d8fcc` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5d8fcc` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5d8fcc` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5d8fcc` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5d8fcc` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5d8fcc` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5d8fcc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5d8fcc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5d8fcc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5d8fcc` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5d8fcc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5d8fcc` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5d8fcc` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5d8fd0` | **CALL** | `` | `(ram, 0x31b660, 8)` | Direct function call |
| 714 | `0x5d8fd0` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5d8fd0` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5d8fd0` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5d8fd0` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5d8fd0` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5d8fd0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5d8fd0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5d8fd0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5d8fd0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5d8fd0` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5d8fd0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5d8fd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 742 | `0x5d8fd4` | **CBRANCH** | `` | `(ram, 0x5d9110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5d8fd8` | **CBRANCH** | `` | `(ram, 0x5d8fe4, 1), (unique, 0x100002b4, 1)` | Conditional branch based on boolean condition |
| 744 | `0x5d8fd8` | **BOOL_NEGATE** | `(unique, 0x100002b4, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 745 | `0x5d8fe0` | **CALL** | `` | `(ram, 0x31e410, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 746 | `0x5d8fe0` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5d8fe0` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5d8fe0` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5d8fe0` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5d8fe0` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5d8fe0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5d8fe0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5d8fe0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5d8fe0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5d8fe0` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5d8fe0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5d8fe4` | **CALL** | `` | `(ram, 0x32d2a0, 8)` | Direct function call |
| 774 | `0x5d8fe4` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5d8fe4` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5d8fe4` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5d8fe4` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5d8fe4` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5d8fe4` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5d8fe4` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5d8fe4` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5d8fe4` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5d8fe4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5d8fe4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5d8fe4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5d8fe4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5d8fe4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5d8fe4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5d8fe4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5d8fe4` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5d8fe8` | **CALL** | `` | `(ram, 0x31bb00, 8)` | Direct function call |
| 829 | `0x5d8fe8` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5d8fe8` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5d8fe8` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5d8fe8` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5d8fe8` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5d8fe8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5d8fe8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5d8fe8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5d8fe8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5d8fe8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5d8fe8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5d8fec` | **CALL** | `` | `(ram, 0x32ef40, 8)` | Direct function call |
| 857 | `0x5d8fec` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5d8fec` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5d8fec` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5d8fec` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5d8fec` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5d8fec` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5d8fec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5d8fec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5d8fec` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5d8fec` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5d8fec` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5d8fec` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5d8fec` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5d8fec` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5d8fec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5d8fec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5d8fec` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5d8fec` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5d8fec` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5d8fec` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5d8fec` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5d8ff0` | **CALL** | `` | `(ram, 0x3312e0, 8)` | Direct function call |
| 885 | `0x5d8ff0` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5d8ff0` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5d8ff0` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5d8ff0` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5d8ff0` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5d8ff0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5d8ff0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5d8ff0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5d8ff0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5d8ff0` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5d8ff0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5d8ffc` | **CALL** | `` | `(ram, 0x32dc80, 8), (unique, 0x100002f7, 8)` | Direct function call |
| 913 | `0x5d8ffc` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5d8ffc` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5d8ffc` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5d8ffc` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5d8ffc` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5d8ffc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5d8ffc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5d8ffc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5d8ffc` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5d8ffc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5d8ffc` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5d8ffc` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5d9000` | **CALL** | `` | `(ram, 0x325620, 8)` | Direct function call |
| 942 | `0x5d9000` | **INDIRECT** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5d9000` | **INDIRECT** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5d9000` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5d9000` | **INDIRECT** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5d9000` | **INDIRECT** | `(register, 0x4000, 2)` | `(const, 0x0, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5d9000` | **INDIRECT** | `(register, 0x4008, 2)` | `(const, 0x0, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5d9000` | **INDIRECT** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5d9000` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5d9000` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5d9000` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5d9000` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5d9000` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5d9000` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5d9000` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5d9000` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5d9000` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5d9000` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5d9000` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5d9000` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5d9000` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5d9000` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5d9000` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5d9000` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5d9000` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5d9000` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5d9000` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5d9000` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5d9000` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5d9000` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5d9010` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2175d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 972 | `0x5d9010` | **CBRANCH** | `` | `(ram, 0x5d902c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 973 | `0x5d9024` | **PIECE** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f2, 2)` | Concatenate two values into a larger one |
| 974 | `0x5d9024` | **COPY** | `(ram, 0xcd75f2, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 975 | `0x5d9024` | **COPY** | `(ram, 0xcd75f4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 976 | `0x5d9028` | **COPY** | `(ram, 0xcd75f6, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 977 | `0x5d902c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d7d54, 8), (register, 0x4000, 2), (register, 0x4008, 2), (re...` | Direct function call |
| 978 | `0x5d902c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5d902c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5d902c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5d902c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5d902c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5d902c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5d902c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5d902c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5d902c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5d902c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5d902c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5d902c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5d902c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5d902c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5d902c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5d902c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5d902c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5d902c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5d902c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5d902c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5d902c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5d902c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5d902c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5d902c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5d9030` | **CBRANCH** | `` | `(ram, 0x5d9200, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x5d9034` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 1004 | `0x5d9034` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5d9034` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5d9034` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5d9034` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5d9034` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5d9034` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5d9034` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5d9034` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5d9034` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5d9034` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5d9034` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5d9034` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5d9034` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5d9034` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5d9034` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5d9034` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5d9034` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5d9034` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5d9034` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5d9034` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5d9034` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5d9034` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5d9048` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (ram, 0xcd7618, 4)` | Direct function call |
| 1027 | `0x5d9048` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5d9048` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5d9048` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5d9048` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5d9048` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5d9048` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5d9048` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5d9048` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5d9048` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5d9048` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5d9048` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5d9048` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5d9048` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5d9048` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5d9048` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5d9048` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5d9048` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5d9048` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5d9048` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5d9048` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5d9048` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5d9048` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5d9058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcd761c, 4)` | Store value to memory address |
| 1050 | `0x5d9058` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5d9058` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5d9058` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5d9058` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5d9058` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5d9058` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5d9058` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5d9058` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5d9058` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5d9058` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5d9058` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5d9058` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5d9058` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5d9058` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5d9058` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5d9058` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5d9058` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5d9058` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5d9058` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5d9058` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5d9058` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5d9058` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5d9058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x5d905c` | **CALL** | `` | `(ram, 0x321f80, 8), (const, 0x0, 1)` | Direct function call |
| 1074 | `0x5d905c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5d905c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5d905c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5d905c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5d905c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5d905c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5d905c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5d905c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5d905c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5d905c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5d905c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5d905c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5d905c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5d905c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5d905c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5d905c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5d905c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5d905c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5d905c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5d905c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5d905c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5d905c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5d9064` | **CALL** | `` | `(ram, 0x5d85fc, 8), (const, 0x1, 1)` | Direct function call |
| 1097 | `0x5d9064` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5d9064` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5d9064` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5d9064` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5d9064` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5d9064` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5d9064` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5d9064` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5d9064` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5d9064` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5d9064` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5d9064` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5d9064` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5d9064` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5d9064` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5d9064` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5d9064` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5d9064` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5d9064` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5d9064` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5d9064` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5d9064` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5d906c` | **CALL** | `` | `(ram, 0x321f80, 8), (const, 0x1, 1)` | Direct function call |
| 1120 | `0x5d906c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5d906c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5d906c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5d906c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5d906c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5d906c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5d906c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5d906c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5d906c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5d906c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5d906c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5d906c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5d906c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5d906c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5d906c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5d906c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5d906c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5d906c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5d906c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5d906c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5d906c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5d906c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5d9070` | **CALL** | `` | `(ram, 0x331700, 8)` | Direct function call |
| 1143 | `0x5d9070` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5d9070` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5d9070` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5d9070` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5d9070` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5d9070` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5d9070` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5d9070` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5d9070` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5d9070` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5d9070` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5d9070` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5d9070` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5d9070` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5d9070` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5d9070` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5d9070` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5d9070` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5d9070` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5d9070` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5d9070` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5d9070` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5d907c` | **BRANCH** | `` | `(ram, 0x5d90ac, 1)` | Unconditional jump to target address |
| 1166 | `0x5d9080` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1167 | `0x5d9080` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1168 | `0x5d9080` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe289a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5d9080` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe289a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x5d9084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 1171 | `0x5d9084` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5d9084` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5d9084` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5d9084` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5d9084` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5d9084` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5d9084` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5d9084` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5d9084` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5d9084` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5d9084` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5d9084` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5d9084` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5d9084` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5d9084` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5d9084` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5d9084` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5d9084` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5d9084` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5d9084` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5d9084` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5d9084` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5d9084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x5d9088` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1195 | `0x5d9088` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1196 | `0x5d9088` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x5d9088` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000385, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5d908c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 1199 | `0x5d908c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5d908c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5d908c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5d908c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5d908c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5d908c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5d908c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5d908c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5d908c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5d908c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5d908c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5d908c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5d908c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5d908c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5d908c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5d908c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5d908c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5d908c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5d908c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5d908c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5d908c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5d908c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5d908c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5d9098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe289d0, 8)` | Store value to memory address |
| 1223 | `0x5d9098` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5d9098` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5d9098` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5d9098` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5d9098` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5d9098` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5d9098` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5d9098` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5d9098` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5d9098` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5d9098` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5d9098` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5d9098` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5d9098` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5d9098` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5d9098` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5d9098` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5d9098` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5d9098` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5d9098` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5d9098` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5d9098` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5d9098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5d90a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000385, 8)` | Store value to memory address |
| 1247 | `0x5d90a0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5d90a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5d90a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5d90a0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5d90a0` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5d90a0` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5d90a0` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5d90a0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5d90a0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5d90a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5d90a0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5d90a0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5d90a0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5d90a0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5d90a0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5d90a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe289d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x5d90a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000317, 8)` | Store value to memory address |
| 1270 | `0x5d90a4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5d90a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5d90a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5d90a4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5d90a4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5d90a4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5d90a4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5d90a4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5d90a4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5d90a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5d90a4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5d90a4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5d90a4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5d90a4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5d90a4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5d90a4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x5d90a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5d90a4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5d90a8` | **COPY** | `(ram, 0xe289d0, 8)` | `(unique, 0x10000385, 8)` | Direct copy/assignment of a value |
| 1295 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x5d90ac` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5d90ac` | **COPY** | `(unique, 0x10000385, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 1318 | `0x5d90b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe289a0, 8), (unique, 0x10000307, 8)` | Integer inequality comparison (!=) |
| 1319 | `0x5d90b4` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x5d90b4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5d90b8` | **CBRANCH** | `` | `(ram, 0x5d9080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x5d90c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2878, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1323 | `0x5d90c0` | **CBRANCH** | `` | `(ram, 0x5d90c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x5d90c4` | **CALL** | `` | `(ram, 0x5d88a8, 8)` | Direct function call |
| 1325 | `0x5d90c4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5d90c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5d90c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5d90c4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5d90c4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5d90c4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5d90c4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5d90c4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5d90c4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5d90c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5d90c4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5d90c4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5d90c4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5d90c4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5d90c4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5d90c4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5d90c8` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5d90d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba964, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1370 | `0x5d90d4` | **CBRANCH** | `` | `(ram, 0x5d90e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x5d90d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba964, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1372 | `0x5d90dc` | **CBRANCH** | `` | `(ram, 0x5d90fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x5d90e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcbaa18, 4)` | Floating-point less-than |
| 1374 | `0x5d90e8` | **CBRANCH** | `` | `(ram, 0x5d90fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x5d90f8` | **CALL** | `` | `(ram, 0x31fb80, 8), (unique, 0x100002df, 8), (const, 0x96, 4)` | Direct function call |
| 1376 | `0x5d90f8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5d90f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5d90f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5d90f8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5d90f8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5d90f8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5d90f8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5d90f8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5d90f8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5d90f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5d90f8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5d90f8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5d90f8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5d90f8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5d90f8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5d90f8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5d90f8` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x5d90fc` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x5d9104` | **CALL** | `` | `(ram, 0x331310, 8), (unique, 0x100002e7, 8)` | Direct function call |
| 1422 | `0x5d9104` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5d9104` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5d9104` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5d9104` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5d9104` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5d9104` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5d9104` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5d9104` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5d9104` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5d9104` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5d9104` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5d9104` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5d9104` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5d9104` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5d9104` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5d9104` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5d9104` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5d9104` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5d9104` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5d9104` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5d9104` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5d9104` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5d9104` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x5d9108` | **CALL** | `` | `(ram, 0x5d8994, 8)` | Direct function call |
| 1446 | `0x5d9108` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5d9108` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5d9108` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5d9108` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5d9108` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5d9108` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5d9108` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5d9108` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5d9108` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5d9108` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5d9108` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5d9108` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5d9108` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5d9108` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5d9108` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5d9108` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5d9108` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5d9108` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5d9108` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5d9108` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5d9108` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5d9108` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5d910c` | **BRANCH** | `` | `(ram, 0x5d918c, 1)` | Unconditional jump to target address |
| 1469 | `0x5d9110` | **CBRANCH** | `` | `(ram, 0x5d912c, 1), (unique, 0x100002ba, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x5d9110` | **BOOL_NEGATE** | `(unique, 0x100002ba, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 1471 | `0x5d9120` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1472 | `0x5d9120` | **CBRANCH** | `` | `(ram, 0x5d912c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x5d9128` | **CALL** | `` | `(ram, 0x31e410, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1474 | `0x5d9128` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5d9128` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5d9128` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5d9128` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5d9128` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5d9128` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5d9128` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5d9128` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5d9128` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5d9128` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5d9128` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5d9128` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5d9128` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5d9128` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5d9128` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5d9128` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5d9128` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5d9128` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5d9128` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5d9128` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5d9128` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5d9128` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5d912c` | **CALL** | `` | `(ram, 0x31deb0, 8)` | Direct function call |
| 1497 | `0x5d912c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5d912c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5d912c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5d912c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5d912c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5d912c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5d912c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5d912c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5d912c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5d912c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5d912c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5d912c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5d912c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5d912c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5d912c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5d912c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5d912c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5d912c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5d912c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5d912c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5d912c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5d912c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5d912c` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5d9144` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 1542 | `0x5d9148` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 1543 | `0x5d9148` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5d9148` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5d9148` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5d9148` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5d9148` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5d9148` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5d9148` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5d9148` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5d9148` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5d9148` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5d9148` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5d9148` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5d9148` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5d9148` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5d9148` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5d9148` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5d9148` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5d9148` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5d9148` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5d9148` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5d9148` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5d9148` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5d9160` | **CALL** | `` | `(ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0...` | Direct function call |
| 1566 | `0x5d9160` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5d9160` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5d9160` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5d9160` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5d9160` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5d9160` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5d9160` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5d9160` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5d9160` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5d9160` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5d9160` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5d9160` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5d9160` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5d9160` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5d9160` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5d9160` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5d9160` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5d9160` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5d9160` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5d9160` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5d9160` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5d9160` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5d9168` | **CALL** | `` | `(ram, 0x321c90, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1589 | `0x5d9168` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5d9168` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5d9168` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5d9168` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5d9168` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5d9168` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5d9168` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5d9168` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5d9168` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5d9168` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5d9168` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5d9168` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5d9168` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5d9168` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5d9168` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5d9168` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5d9168` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5d9168` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5d9168` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5d9168` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5d9168` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5d9168` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5d917c` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x10000395, 8), (con...` | Direct function call |
| 1612 | `0x5d917c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5d917c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5d917c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5d917c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5d917c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5d917c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5d917c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5d917c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5d917c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5d917c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5d917c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5d917c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5d917c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5d917c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5d917c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5d917c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5d917c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5d917c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5d917c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5d917c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5d917c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5d917c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5d917c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xcc2780, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x5d917c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1636 | `0x5d9184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1637 | `0x5d9184` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5d9184` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5d9184` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5d9184` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5d9184` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5d9184` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5d9184` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5d9184` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5d9184` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5d9184` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5d9184` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5d9184` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5d9184` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5d9184` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5d9184` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5d9184` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5d9184` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5d9184` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5d9184` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5d9184` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5d9184` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5d9184` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5d9188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1660 | `0x5d9188` | **CBRANCH** | `` | `(ram, 0x5d9200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1661 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5d918c` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x5d9190` | **CALL** | `` | `(ram, 0x31d9a0, 8), (const, 0x1, 1)` | Direct function call |
| 1684 | `0x5d9190` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5d9190` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5d9190` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5d9190` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5d9190` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5d9190` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5d9190` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5d9190` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5d9190` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5d9190` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5d9190` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5d9190` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5d9190` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5d9190` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5d9190` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5d9190` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5d9190` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5d9190` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5d9190` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5d9190` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5d9190` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5d9190` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5d9194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 1707 | `0x5d9194` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5d9194` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5d9194` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5d9194` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5d9194` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5d9194` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5d9194` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5d9194` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5d9194` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5d9194` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5d9194` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5d9194` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5d9194` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5d9194` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5d9194` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5d9194` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5d9194` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5d9194` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5d9194` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5d9194` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5d9194` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5d9194` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5d9198` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1730 | `0x5d9198` | **CBRANCH** | `` | `(ram, 0x5d91a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1731 | `0x5d919c` | **CALL** | `` | `(ram, 0x3265d0, 8)` | Direct function call |
| 1732 | `0x5d919c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5d919c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5d919c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5d919c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5d919c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5d919c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5d919c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5d919c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5d919c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5d919c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5d919c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5d919c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5d919c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5d919c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5d919c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5d919c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5d919c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5d919c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5d919c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5d919c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5d919c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5d919c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x5d91a0` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x5d91a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1777 | `0x5d91a4` | **CBRANCH** | `` | `(ram, 0x5d91b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1778 | `0x5d91ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1779 | `0x5d91ac` | **CBRANCH** | `` | `(ram, 0x5d91bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1780 | `0x5d91b8` | **CALL** | `` | `(ram, 0x32be70, 8), (unique, 0x100002c7, 8)` | Direct function call |
| 1781 | `0x5d91b8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5d91b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5d91b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5d91b8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5d91b8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5d91b8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5d91b8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5d91b8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5d91b8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5d91b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5d91b8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5d91b8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5d91b8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5d91b8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5d91b8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5d91b8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5d91b8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x5d91bc` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x5d91c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1827 | `0x5d91c4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5d91c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5d91c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5d91c4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5d91c4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5d91c4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5d91c4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5d91c4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5d91c4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5d91c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5d91c4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5d91c4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5d91c4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5d91c4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5d91c4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5d91c4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5d91c8` | **CALL** | `` | `(ram, 0x5d7e98, 8)` | Direct function call |
| 1850 | `0x5d91c8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5d91c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5d91c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5d91c8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5d91c8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5d91c8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5d91c8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5d91c8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5d91c8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5d91c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5d91c8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5d91c8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5d91c8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5d91c8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5d91c8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5d91c8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5d91cc` | **CALL** | `` | `(ram, 0x32aad0, 8)` | Direct function call |
| 1873 | `0x5d91cc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5d91cc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5d91cc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5d91cc` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5d91cc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5d91cc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5d91cc` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5d91cc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5d91cc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5d91cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5d91cc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5d91cc` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5d91cc` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5d91cc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5d91cc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5d91cc` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5d91d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1896 | `0x5d91d0` | **CBRANCH** | `` | `(ram, 0x5d9214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1897 | `0x5d91d4` | **CALL** | `` | `(ram, 0x5d8b34, 8)` | Direct function call |
| 1898 | `0x5d91d4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5d91d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5d91d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5d91d4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5d91d4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5d91d4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5d91d4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5d91d4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5d91d4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5d91d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5d91d4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5d91d4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5d91d4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5d91d4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5d91d4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5d91d4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5d91dc` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 1921 | `0x5d91dc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5d91dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5d91dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5d91dc` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5d91dc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5d91dc` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5d91dc` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5d91dc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5d91dc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5d91dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5d91dc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5d91dc` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5d91dc` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5d91dc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5d91dc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5d91dc` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5d91e4` | **CALL** | `` | `(ram, 0x319390, 8), (const, 0x0, 1)` | Direct function call |
| 1944 | `0x5d91e4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5d91e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5d91e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5d91e4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5d91e4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5d91e4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5d91e4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5d91e4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5d91e4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5d91e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5d91e4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5d91e4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5d91e4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5d91e4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5d91e4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5d91e4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5d91e8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 1967 | `0x5d91e8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5d91e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5d91e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5d91e8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5d91e8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5d91e8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5d91e8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5d91e8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5d91e8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5d91e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5d91e8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5d91e8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5d91e8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5d91e8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5d91e8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5d91e8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5d91ec` | **CALL** | `` | `(ram, 0x32e200, 8)` | Direct function call |
| 1990 | `0x5d91ec` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5d91ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5d91ec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5d91ec` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5d91ec` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5d91ec` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5d91ec` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5d91ec` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5d91ec` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5d91ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5d91ec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5d91ec` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5d91ec` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5d91ec` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5d91ec` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5d91ec` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5d91f4` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 2013 | `0x5d91f4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5d91f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5d91f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5d91f4` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5d91f4` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5d91f4` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5d91f4` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5d91f4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5d91f4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5d91f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5d91f4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5d91f4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5d91f4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5d91f4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5d91f4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5d91f4` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5d91f8` | **CALL** | `` | `(ram, 0x32e200, 8)` | Direct function call |
| 2036 | `0x5d91f8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5d91f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5d91f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5d91f8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5d91f8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5d91f8` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5d91f8` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5d91f8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5d91f8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5d91f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5d91f8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5d91f8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5d91f8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5d91f8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5d91f8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5d91f8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5d91fc` | **BRANCH** | `` | `(ram, 0x5d922c, 1)` | Unconditional jump to target address |
| 2059 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x5d9200` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5d9210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2082 | `0x5d9210` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 2083 | `0x5d9210` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 2084 | `0x5d9210` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 2085 | `0x5d9210` | **COPY** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4)` | Direct copy/assignment of a value |
| 2086 | `0x5d9210` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 2087 | `0x5d9210` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 2088 | `0x5d9210` | **COPY** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4)` | Direct copy/assignment of a value |
| 2089 | `0x5d9210` | **COPY** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1)` | Direct copy/assignment of a value |
| 2090 | `0x5d9210` | **COPY** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4)` | Direct copy/assignment of a value |
| 2091 | `0x5d9210` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 2092 | `0x5d9210` | **COPY** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4)` | Direct copy/assignment of a value |
| 2093 | `0x5d9210` | **COPY** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4)` | Direct copy/assignment of a value |
| 2094 | `0x5d9210` | **COPY** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1)` | Direct copy/assignment of a value |
| 2095 | `0x5d9210` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 2096 | `0x5d9210` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 2097 | `0x5d9210` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2098 | `0x5d9210` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 2099 | `0x5d9210` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 2100 | `0x5d9210` | **COPY** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1)` | Direct copy/assignment of a value |
| 2101 | `0x5d9210` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 2102 | `0x5d9210` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 2103 | `0x5d9210` | **COPY** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1)` | Direct copy/assignment of a value |
| 2104 | `0x5d9218` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 2105 | `0x5d9218` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5d9218` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5d9218` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5d9218` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5d9218` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5d9218` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5d9218` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5d9218` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5d9218` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5d9218` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5d9218` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5d9218` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5d9218` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5d9218` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5d9218` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5d9218` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5d9218` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5d9218` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5d9218` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5d9218` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5d9218` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5d9218` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5d921c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 2128 | `0x5d921c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5d921c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5d921c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5d921c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5d921c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5d921c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5d921c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5d921c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5d921c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5d921c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5d921c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5d921c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5d921c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5d921c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5d921c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5d921c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5d921c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5d921c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5d921c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5d921c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5d921c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5d921c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5d9220` | **CALL** | `` | `(ram, 0x32e200, 8)` | Direct function call |
| 2151 | `0x5d9220` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5d9220` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5d9220` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5d9220` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5d9220` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5d9220` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5d9220` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5d9220` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5d9220` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5d9220` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5d9220` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5d9220` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5d9220` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5d9220` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5d9220` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5d9220` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5d9220` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5d9220` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5d9220` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5d9220` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5d9220` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5d9220` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5d9228` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 2174 | `0x5d9228` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5d9228` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5d9228` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5d9228` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5d9228` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5d9228` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5d9228` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5d9228` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5d9228` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5d9228` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5d9228` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5d9228` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5d9228` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5d9228` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5d9228` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5d9228` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5d9228` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5d9228` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5d9228` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5d9228` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5d9228` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5d9228` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5d922c` | **CALL** | `` | `(ram, 0x31ff80, 8)` | Direct function call |
| 2197 | `0x5d922c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x5d922c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x5d922c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x5d922c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x5d922c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x5d922c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x5d922c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x5d922c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x5d922c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x5d922c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5d922c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x5d922c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5d922c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5d922c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5d922c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5d922c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5d922c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5d922c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5d922c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5d922c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x5d922c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5d922c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5d922c` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5d923c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1df01, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2242 | `0x5d923c` | **CBRANCH** | `` | `(ram, 0x5d9248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2243 | `0x5d9240` | **CALL** | `` | `(ram, 0x5d79c4, 8)` | Direct function call |
| 2244 | `0x5d9240` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5d9240` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5d9240` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5d9240` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5d9240` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5d9240` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5d9240` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5d9240` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5d9240` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5d9240` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5d9240` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5d9240` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5d9240` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5d9240` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5d9240` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5d9240` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5d9240` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5d9240` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5d9240` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5d9240` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5d9240` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5d9240` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5d9244` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 2267 | `0x5d9244` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5d9244` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5d9244` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5d9244` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5d9244` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5d9244` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5d9244` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5d9244` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5d9244` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5d9244` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5d9244` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5d9244` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5d9244` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5d9244` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5d9244` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5d9244` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5d9244` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5d9244` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5d9244` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5d9244` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5d9244` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5d9244` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5d9248` | **CALL** | `` | `(ram, 0x32bbc0, 8)` | Direct function call |
| 2290 | `0x5d9248` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5d9248` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5d9248` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5d9248` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5d9248` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5d9248` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5d9248` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5d9248` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5d9248` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5d9248` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5d9248` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (ram, 0xcd7618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x5d9248` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (ram, 0xcd761c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x5d9248` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (ram, 0xd1df01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x5d9248` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x5d9248` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x5d9248` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x5d9248` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5d9248` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x5d9248` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x5d9248` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x5d9248` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x5d9248` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5d9248` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x5d924c` | **CALL** | `` | `(ram, 0x32e440, 8)` | Direct function call |
| 2335 | `0x5d924c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5d924c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5d924c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5d924c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5d924c` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5d924c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5d924c` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5d924c` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5d924c` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5d924c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5d924c` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5d924c` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5d924c` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5d924c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5d924c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5d924c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5d924c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5d924c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5d924c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5d924c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5d924c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5d924c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5d9254` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 2358 | `0x5d9254` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5d9254` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5d9254` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5d9254` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5d9254` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5d9254` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5d9254` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5d9254` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5d9254` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5d9254` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5d9254` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5d9254` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5d9254` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5d9254` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5d9254` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5d9254` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5d9254` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5d9254` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5d9254` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5d9254` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5d9254` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5d9254` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5d9268` | **CALL** | `` | `(ram, 0x32dad0, 8)` | Direct function call |
| 2381 | `0x5d9268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2382 | `0x5d9268` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5d9268` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 2384 | `0x5d9268` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5d9268` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 2386 | `0x5d9268` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5d9268` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 2388 | `0x5d9268` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5d9268` | **COPY** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4)` | Direct copy/assignment of a value |
| 2390 | `0x5d9268` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5d9268` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 2392 | `0x5d9268` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5d9268` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 2394 | `0x5d9268` | **INDIRECT** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5d9268` | **COPY** | `(ram, 0xcbaa18, 4)` | `(ram, 0xcbaa18, 4)` | Direct copy/assignment of a value |
| 2396 | `0x5d9268` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5d9268` | **COPY** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1)` | Direct copy/assignment of a value |
| 2398 | `0x5d9268` | **INDIRECT** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5d9268` | **COPY** | `(ram, 0xcd75f2, 4)` | `(ram, 0xcd75f2, 4)` | Direct copy/assignment of a value |
| 2400 | `0x5d9268` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5d9268` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 2402 | `0x5d9268` | **INDIRECT** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5d9268` | **COPY** | `(ram, 0xcd7618, 4)` | `(ram, 0xcd7618, 4)` | Direct copy/assignment of a value |
| 2404 | `0x5d9268` | **INDIRECT** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5d9268` | **COPY** | `(ram, 0xcd761c, 4)` | `(ram, 0xcd761c, 4)` | Direct copy/assignment of a value |
| 2406 | `0x5d9268` | **INDIRECT** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5d9268` | **COPY** | `(ram, 0xd1df01, 1)` | `(ram, 0xd1df01, 1)` | Direct copy/assignment of a value |
| 2408 | `0x5d9268` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5d9268` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 2410 | `0x5d9268` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5d9268` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 2412 | `0x5d9268` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5d9268` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2414 | `0x5d9268` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5d9268` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 2416 | `0x5d9268` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5d9268` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 2418 | `0x5d9268` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5d9268` | **COPY** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1)` | Direct copy/assignment of a value |
| 2420 | `0x5d9268` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5d9268` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 2422 | `0x5d9268` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5d9268` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 2424 | `0x5d9268` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5d9268` | **COPY** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_w6 | (register, 0x4030, 2) | ? | — | 257 | 2334 | 2077 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2333 | 2334 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2332 | 2333 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2331 | 2332 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2330 | 2331 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2329 | 2330 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2329 | 2380 | 51 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2328 | 2380 | 52 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2320 | 2380 | 60 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2319 | 2320 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2319 | 2381 | 62 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2318 | 2381 | 63 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2317 | 2381 | 64 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2316 | 2381 | 65 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2315 | 2316 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2315 | 2382 | 67 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2314 | 2382 | 68 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2313 | 2382 | 69 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2312 | 2313 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2312 | 2383 | 71 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2311 | 2383 | 72 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2310 | 2383 | 73 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2310 | 2385 | 75 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2384 | 2385 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2309 | 2385 | 76 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2308 | 2384 | 76 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2307 | 2308 | 1 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2307 | 2386 | 79 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2306 | 2386 | 80 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2305 | 2386 | 81 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2304 | 2306 | 2 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2304 | 2387 | 83 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2303 | 2387 | 84 |
| in_w6 | (register, 0x4030, 2) | ? | — | 2303 | 2387 | 84 |
| in_w5 | (register, 0x4028, 2) | ? | — | 257 | 2249 | 1992 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2248 | 2249 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2247 | 2248 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2246 | 2247 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2245 | 2246 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2244 | 2245 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2244 | 2295 | 51 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2243 | 2295 | 52 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2235 | 2295 | 60 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2234 | 2235 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2234 | 2296 | 62 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2233 | 2296 | 63 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2232 | 2296 | 64 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2231 | 2296 | 65 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2230 | 2231 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2230 | 2297 | 67 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2229 | 2297 | 68 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2228 | 2297 | 69 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2227 | 2228 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2227 | 2298 | 71 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2226 | 2298 | 72 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2225 | 2298 | 73 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2225 | 2300 | 75 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2299 | 2300 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2224 | 2300 | 76 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2223 | 2299 | 76 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2222 | 2223 | 1 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2222 | 2301 | 79 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2221 | 2301 | 80 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2220 | 2301 | 81 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2219 | 2221 | 2 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2219 | 2302 | 83 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2218 | 2302 | 84 |
| in_w5 | (register, 0x4028, 2) | ? | — | 2218 | 2302 | 84 |
| in_w4 | (register, 0x4020, 2) | ? | — | 257 | 2164 | 1907 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2163 | 2164 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2162 | 2163 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2161 | 2162 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2160 | 2161 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2159 | 2160 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2159 | 2210 | 51 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2158 | 2210 | 52 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2150 | 2210 | 60 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2149 | 2150 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2149 | 2211 | 62 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2148 | 2211 | 63 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2147 | 2211 | 64 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2146 | 2211 | 65 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2145 | 2146 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2145 | 2212 | 67 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2144 | 2212 | 68 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2143 | 2212 | 69 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2142 | 2143 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2142 | 2213 | 71 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2141 | 2213 | 72 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2140 | 2213 | 73 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2140 | 2215 | 75 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2214 | 2215 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2139 | 2215 | 76 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2138 | 2214 | 76 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2137 | 2138 | 1 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2137 | 2216 | 79 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2136 | 2216 | 80 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2135 | 2216 | 81 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2134 | 2136 | 2 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2134 | 2217 | 83 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2133 | 2217 | 84 |
| in_w4 | (register, 0x4020, 2) | ? | — | 2133 | 2217 | 84 |
| in_w3 | (register, 0x4018, 2) | ? | — | 257 | 2079 | 1822 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2078 | 2079 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2077 | 2078 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2076 | 2077 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2075 | 2076 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2074 | 2075 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2074 | 2125 | 51 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2073 | 2125 | 52 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2065 | 2125 | 60 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2064 | 2065 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2064 | 2126 | 62 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2063 | 2126 | 63 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2062 | 2126 | 64 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2061 | 2126 | 65 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2060 | 2061 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2060 | 2127 | 67 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2059 | 2127 | 68 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2058 | 2127 | 69 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2057 | 2058 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2057 | 2128 | 71 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2056 | 2128 | 72 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2055 | 2128 | 73 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2055 | 2130 | 75 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2129 | 2130 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2054 | 2130 | 76 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2053 | 2129 | 76 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2052 | 2053 | 1 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2052 | 2131 | 79 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2051 | 2131 | 80 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2050 | 2131 | 81 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2049 | 2051 | 2 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2049 | 2132 | 83 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2048 | 2132 | 84 |
| in_w3 | (register, 0x4018, 2) | ? | — | 2048 | 2132 | 84 |
| in_w2 | (register, 0x4010, 2) | ? | — | 257 | 3693 | 3436 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3693 | 3719 | 26 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3719 | 3723 | 4 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3723 | 3725 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3725 | 3727 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3727 | 3729 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3729 | 3732 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3732 | 3735 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3732 | 3733 | 1 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3735 | 3737 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3737 | 3741 | 4 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3741 | 3744 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3741 | 3742 | 1 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3741 | 4473 | 732 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3744 | 3746 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3746 | 3749 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3749 | 3752 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3749 | 3750 | 1 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3752 | 3754 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3754 | 3757 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3757 | 3760 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3757 | 3758 | 1 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3760 | 3763 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3763 | 3765 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3763 | 3766 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3765 | 3768 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3768 | 3770 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3770 | 3773 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3773 | 3775 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3773 | 3776 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3775 | 3778 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3778 | 3781 | 3 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3781 | 3783 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 3781 | 3783 | 2 |
| in_w2 | (register, 0x4010, 2) | ? | — | 4472 | 4473 | 1 |
| TopGreen | (register, 0x4008, 2) | ? | — | 257 | 3691 | 3434 |
| RVar9 | (register, 0x4000, 4) | ? | — | 630 | 631 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 104 | 638 | 534 |
| viewWindow | (register, 0x5000, 4) | ? | — | 600 | 614 | 14 |
| param | (register, 0x4000, 8) | ? | — | 2781 | 2781 | 0 |
| firstFrame | (register, 0x4008, 1) | ? | — | 4474 | 4480 | 6 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 654 | 3677 | 3023 |
| uVar7 | (register, 0x4000, 4) | ? | — | 101 | 633 | 532 |
| uVar7 | (register, 0x4008, 4) | ? | — | 142 | 3677 | 3535 |
| uVar7 | (register, 0x4008, 4) | ? | — | 3676 | 3677 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 122 | 128 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 388 | 389 | 1 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 95 | 3664 | 3569 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 656 | 3680 | 3024 |
| uVar5 | (register, 0x4000, 4) | ? | — | 57 | 59 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 659 | 3664 | 3005 |
| uVar5 | (register, 0x4098, 4) | ? | — | 633 | 3664 | 3031 |
| uVar5 | (register, 0x4098, 4) | ? | — | 142 | 3680 | 3538 |
| uVar5 | (register, 0x4098, 4) | ? | — | 3679 | 3680 | 1 |
| TopRed | (register, 0x4000, 2) | ? | — | 257 | 3690 | 3433 |
| bVar4 | (register, 0x4000, 1) | ? | — | 192 | 197 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 257 | 262 | 5 |
| pCVar3 | (unique, 0x10000385, 8) | ? | — | 527 | 6585 | 6058 |
| iVar2 | (unique, 0x10000381, 4) | ? | — | 78 | 6584 | 6506 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 650 | 937 | 287 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 635 | 937 | 302 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 638 | 937 | 299 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | void * | 1 |
| firstFrame | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_w6 | (register, 0x4030, 2) | 0x5d8fe4 | INDIRECT@0x5d8fe4 |
| in_w6 | (register, 0x4030, 2) | 0x5d8fcc | INDIRECT@0x5d8fcc |
| in_w6 | (register, 0x4030, 2) | 0x5d8f84 | INDIRECT@0x5d8f8c |
| in_w6 | (register, 0x4030, 2) | 0x5d8f64 | INDIRECT@0x5d8f64 |
| in_w6 | (register, 0x4030, 2) | 0x5d8f48 | INDIRECT@0x5d8f4c |
| in_w6 | (register, 0x4030, 2) | 0x5d8f24 | MULTIEQUAL@0x5d8f48 |
| in_w6 | (register, 0x4030, 2) | 0x5d8ee8 | INDIRECT@0x5d8ee8 |
| in_w6 | (register, 0x4030, 2) | 0x5d8e9c | INDIRECT@0x5d8ea8 |
| in_w5 | (register, 0x4028, 2) | 0x5d8fe4 | INDIRECT@0x5d8fe4 |
| in_w5 | (register, 0x4028, 2) | 0x5d8fcc | INDIRECT@0x5d8fcc |
| in_w5 | (register, 0x4028, 2) | 0x5d8f84 | INDIRECT@0x5d8f8c |
| in_w5 | (register, 0x4028, 2) | 0x5d8f64 | INDIRECT@0x5d8f64 |
| in_w5 | (register, 0x4028, 2) | 0x5d8f48 | INDIRECT@0x5d8f4c |
| in_w5 | (register, 0x4028, 2) | 0x5d8f24 | MULTIEQUAL@0x5d8f48 |
| in_w5 | (register, 0x4028, 2) | 0x5d8ee8 | INDIRECT@0x5d8ee8 |
| in_w5 | (register, 0x4028, 2) | 0x5d8e9c | INDIRECT@0x5d8ea8 |
| in_w4 | (register, 0x4020, 2) | 0x5d8fe4 | INDIRECT@0x5d8fe4 |
| in_w4 | (register, 0x4020, 2) | 0x5d8fcc | INDIRECT@0x5d8fcc |
| in_w4 | (register, 0x4020, 2) | 0x5d8f84 | INDIRECT@0x5d8f8c |
| in_w4 | (register, 0x4020, 2) | 0x5d8f64 | INDIRECT@0x5d8f64 |
| in_w4 | (register, 0x4020, 2) | 0x5d8f48 | INDIRECT@0x5d8f4c |
| in_w4 | (register, 0x4020, 2) | 0x5d8f24 | MULTIEQUAL@0x5d8f48 |
| in_w4 | (register, 0x4020, 2) | 0x5d8ee8 | INDIRECT@0x5d8ee8 |
| in_w4 | (register, 0x4020, 2) | 0x5d8e9c | INDIRECT@0x5d8ea8 |
| in_w3 | (register, 0x4018, 2) | 0x5d8fe4 | INDIRECT@0x5d8fe4 |
| in_w3 | (register, 0x4018, 2) | 0x5d8fcc | INDIRECT@0x5d8fcc |
| in_w3 | (register, 0x4018, 2) | 0x5d8f84 | INDIRECT@0x5d8f8c |
| in_w3 | (register, 0x4018, 2) | 0x5d8f64 | INDIRECT@0x5d8f64 |
| in_w3 | (register, 0x4018, 2) | 0x5d8f48 | INDIRECT@0x5d8f4c |
| in_w3 | (register, 0x4018, 2) | 0x5d8f24 | MULTIEQUAL@0x5d8f48 |
| in_w3 | (register, 0x4018, 2) | 0x5d8ee8 | INDIRECT@0x5d8ee8 |
| in_w3 | (register, 0x4018, 2) | 0x5d8e9c | INDIRECT@0x5d8ea8 |
| in_w2 | (register, 0x4010, 2) | 0x5d8fe4 | INDIRECT@0x5d8fe4 |
| in_w2 | (register, 0x4010, 2) | 0x5d8fcc | INDIRECT@0x5d8fcc |
| in_w2 | (register, 0x4010, 2) | 0x5d8f84 | INDIRECT@0x5d8f8c |
| in_w2 | (register, 0x4010, 2) | 0x5d8f64 | INDIRECT@0x5d8f64 |
| in_w2 | (register, 0x4010, 2) | 0x5d8f48 | INDIRECT@0x5d8f4c |
| in_w2 | (register, 0x4010, 2) | 0x5d8f24 | MULTIEQUAL@0x5d8f48 |
| in_w2 | (register, 0x4010, 2) | 0x5d8ee8 | INDIRECT@0x5d8ee8 |
| in_w2 | (register, 0x4010, 2) | 0x5d8e9c | INDIRECT@0x5d8ea8 |
| uVar7 | (register, 0x4008, 4) | 0x5d8f48 | CALL@0x5d8f4c |
| uVar5 | (register, 0x4098, 4) | 0x5d8ee8 | INT_MULT@0x5d8f30, INT_ADD@0x5d8f38 |
| uVar5 | (register, 0x4098, 4) | 0x5d8f48 | CALL@0x5d8f4c, INT_EQUAL@0x5d8fd4, INT_EQUAL@0x5d91d0 |
| uVar1 | (unique, 0x82b00, 4) | 0x5d8f34 | INT_ADD@0x5d8f3c |

### SSA Def-Use Graph

Nodes: 199 | Edges: 450

## Decompiler AST

Nodes: 4905 | Edges: 4904

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8e60 | — |
| block_1 | BlockNode | B1 | 0x5d8e8c | — |
| block_2 | BlockNode | B2 | 0x5d8e9c | — |
| block_3 | BlockNode | B3 | 0x5d8ee0 | — |
| block_4 | BlockNode | B4 | 0x5d8eb4 | — |
| block_5 | BlockNode | B5 | 0x5d8ee8 | — |
| block_6 | BlockNode | B6 | 0x5d8f08 | — |
| block_7 | BlockNode | B7 | 0x5d8f10 | — |
| block_8 | BlockNode | B8 | 0x5d8f24 | — |
| block_9 | BlockNode | B9 | 0x5d8f30 | — |
| block_10 | BlockNode | B10 | 0x5d8f34 | — |
| block_11 | BlockNode | B11 | 0x5d8f34 | — |
| block_12 | BlockNode | B12 | 0x5d8f48 | — |
| block_13 | BlockNode | B13 | 0x5d8f60 | — |
| block_14 | BlockNode | B14 | 0x5d8f64 | — |
| block_15 | BlockNode | B15 | 0x5d8f80 | — |
| block_16 | BlockNode | B16 | 0x5d8f84 | — |
| block_17 | BlockNode | B17 | 0x5d8fa4 | — |
| block_18 | BlockNode | B18 | 0x5d8fb4 | — |
| block_19 | BlockNode | B19 | 0x5d8fbc | — |
| block_20 | BlockNode | B20 | 0x5d8fcc | — |
| block_21 | BlockNode | B21 | 0x5d9110 | — |
| block_22 | BlockNode | B22 | 0x5d9114 | — |
| block_23 | BlockNode | B23 | 0x5d9124 | — |
| block_24 | BlockNode | B24 | 0x5d912c | — |
| block_25 | BlockNode | B25 | 0x5d8fd8 | — |
| block_26 | BlockNode | B26 | 0x5d8fdc | — |
| block_27 | BlockNode | B27 | 0x5d8fe4 | — |
| block_28 | BlockNode | B28 | 0x5d9014 | — |
| block_29 | BlockNode | B29 | 0x5d902c | — |
| block_30 | BlockNode | B30 | 0x5d9034 | — |
| block_31 | BlockNode | B31 | 0x5d90ac | — |
| block_32 | BlockNode | B32 | 0x5d9080 | — |
| block_33 | BlockNode | B33 | 0x5d90bc | — |
| block_34 | BlockNode | B34 | 0x5d90c4 | — |
| block_35 | BlockNode | B35 | 0x5d90c8 | — |
| block_36 | BlockNode | B36 | 0x5d90d8 | — |
| block_37 | BlockNode | B37 | 0x5d90e0 | — |
| block_38 | BlockNode | B38 | 0x5d90ec | — |
| block_39 | BlockNode | B39 | 0x5d90fc | — |
| block_40 | BlockNode | B40 | 0x5d918c | — |
| block_41 | BlockNode | B41 | 0x5d919c | — |
| block_42 | BlockNode | B42 | 0x5d91a0 | — |
| block_43 | BlockNode | B43 | 0x5d91a8 | — |
| block_44 | BlockNode | B44 | 0x5d91b0 | — |
| block_45 | BlockNode | B45 | 0x5d91bc | — |
| block_46 | BlockNode | B46 | 0x5d9214 | — |
| block_47 | BlockNode | B47 | 0x5d91d4 | — |
| block_48 | BlockNode | B48 | 0x5d922c | — |
| block_49 | BlockNode | B49 | 0x5d9240 | — |
| block_50 | BlockNode | B50 | 0x5d9248 | — |
| block_51 | BlockNode | B51 | 0x5d9200 | — |
| stmt_0 | StmtNode | branch | 0x5d8e88 | 0 |
| expr_1 | ExprNode | None (ram, 0x5d8e9c, 1), (ram, 0xe3d664, 1) | — | — |
| stmt_2 | StmtNode | call | 0x5d8e94 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ad20, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d8e94 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d8e94 | 3 |
| expr_7 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d8e94 | 4 |
| expr_9 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d8e94 | 5 |
| expr_11 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d8e94 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d8e94 | 7 |
| expr_15 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d8e94 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d8e94 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d8e94 | 10 |
| expr_21 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d8e94 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d8e94 | 12 |
| expr_25 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d8e94 | 13 |
| expr_27 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d8e94 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d8e94 | 15 |
| expr_31 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d8e94 | 16 |
| expr_33 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d8e94 | 17 |
| expr_35 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d8e94 | 18 |
| expr_37 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d8e94 | 19 |
| expr_39 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d8e94 | 20 |
| expr_41 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d8e94 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d8e94 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d8e94 | 23 |
| expr_47 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d8e94 | 24 |
| expr_49 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d8e94 | 25 |
| expr_51 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d8e94 | 26 |
| expr_53 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d8e94 | 27 |
| expr_55 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x2d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d8e94 | 28 |
| expr_57 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d8e94 | 29 |
| expr_59 | ExprNode | (unique, 0x100002bf, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d8e98 | 30 |
| expr_61 | ExprNode | (ram, 0xe3d664, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d8e9c | 31 |
| expr_63 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d8e9c | 32 |
| expr_65 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d8e9c | 33 |
| expr_67 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d8e9c | 34 |
| expr_69 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d8e9c | 35 |
| expr_71 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d8e9c | 36 |
| expr_73 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d8e9c | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d8e9c | 38 |
| expr_77 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d8e9c | 39 |
| expr_79 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d8e9c | 40 |
| expr_81 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d8e9c | 41 |
| expr_83 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d8e9c | 42 |
| expr_85 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d8e9c | 43 |
| expr_87 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d8e9c | 44 |
| expr_89 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d8e9c | 45 |
| expr_91 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d8e9c | 46 |
| expr_93 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d8e9c | 47 |
| expr_95 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d8e9c | 48 |
| expr_97 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d8e9c | 49 |
| expr_99 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d8e9c | 50 |
| expr_101 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d8e9c | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d8e9c | 52 |
| expr_105 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d8e9c | 53 |
| expr_107 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d8e9c | 54 |
| expr_109 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d8e9c | 55 |
| expr_111 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d8e9c | 56 |
| expr_113 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d8e9c | 57 |
| expr_115 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d8e9c | 58 |
| expr_117 | ExprNode | (unique, 0x10000381, 4) (ram, 0x9beb70, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5d8ea8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d8ea8 | 60 |
| expr_121 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (const, 0x39, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d8ea8 | 61 |
| expr_123 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d8ea8 | 62 |
| expr_125 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d8ea8 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d8ea8 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d8ea8 | 65 |
| expr_131 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d8ea8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d8ea8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x39, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d8ea8 | 68 |
| expr_137 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x39, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d8ea8 | 69 |
| expr_139 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x39, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d8ea8 | 70 |
| expr_141 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x39, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d8ea8 | 71 |
| expr_143 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (const, 0x39, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d8ea8 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x39, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d8ea8 | 73 |
| expr_147 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (const, 0x39, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d8ea8 | 74 |
| expr_149 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x39, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d8ea8 | 75 |
| expr_151 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x39, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d8ea8 | 76 |
| expr_153 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x39, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d8ea8 | 77 |
| expr_155 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (const, 0x39, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d8ea8 | 78 |
| expr_157 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x39, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d8ea8 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x39, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d8ea8 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x39, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d8ea8 | 81 |
| expr_163 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x39, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d8ea8 | 82 |
| expr_165 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x39, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d8ea8 | 83 |
| expr_167 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x39, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d8ea8 | 84 |
| expr_169 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x39, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d8ea8 | 85 |
| expr_171 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x39, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d8ea8 | 86 |
| expr_173 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x39, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d8eac | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (const, 0x281, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5d8eb0 | 88 |
| expr_177 | ExprNode | None (ram, 0x5d8ee0, 1), (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | call | 0x5d8eb4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x327dc0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d8eb4 | 90 |
| expr_181 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (const, 0x47, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d8eb4 | 91 |
| expr_183 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d8eb4 | 92 |
| expr_185 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (const, 0x47, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d8eb4 | 93 |
| expr_187 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (const, 0x47, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d8eb4 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (const, 0x47, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d8eb4 | 95 |
| expr_191 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x47, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d8eb4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x47, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d8eb4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x47, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d8eb4 | 98 |
| expr_197 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x47, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d8eb4 | 99 |
| expr_199 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x47, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d8eb4 | 100 |
| expr_201 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x47, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d8eb4 | 101 |
| expr_203 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (const, 0x47, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d8eb4 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x47, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d8eb4 | 103 |
| expr_207 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (const, 0x47, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d8eb4 | 104 |
| expr_209 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x47, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d8eb4 | 105 |
| expr_211 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x47, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d8eb4 | 106 |
| expr_213 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x47, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d8eb4 | 107 |
| expr_215 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (const, 0x47, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d8eb4 | 108 |
| expr_217 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x47, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d8eb4 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x47, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d8eb4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x47, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d8eb4 | 111 |
| expr_223 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x47, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d8eb4 | 112 |
| expr_225 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x47, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d8eb4 | 113 |
| expr_227 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x47, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d8eb4 | 114 |
| expr_229 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x47, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d8eb4 | 115 |
| expr_231 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x47, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d8eb4 | 116 |
| expr_233 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x47, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d8eb8 | 117 |
| expr_235 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xfffffd80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d8ec4 | 118 |
| expr_237 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (unique, 0x10000381, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d8ed4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000029c, 4) (unique, 0x55e00, 4), (const, 0x64, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d8ed8 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000029c, 4), (const, 0x280, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5d8edc | 121 |
| expr_243 | ExprNode | None (ram, 0x5d8ee8, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5d8ee0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d8ee0 | 123 |
| expr_247 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (const, 0x293, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d8ee0 | 124 |
| expr_249 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (const, 0x293, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d8ee0 | 125 |
| expr_251 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (const, 0x293, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d8ee0 | 126 |
| expr_253 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (const, 0x293, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d8ee0 | 127 |
| expr_255 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (const, 0x293, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d8ee0 | 128 |
| expr_257 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x293, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d8ee0 | 129 |
| expr_259 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x293, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d8ee0 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x293, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d8ee0 | 131 |
| expr_263 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x293, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d8ee0 | 132 |
| expr_265 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x293, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d8ee0 | 133 |
| expr_267 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x293, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d8ee0 | 134 |
| expr_269 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (const, 0x293, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d8ee0 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x293, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d8ee0 | 136 |
| expr_273 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (const, 0x293, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d8ee0 | 137 |
| expr_275 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x293, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d8ee0 | 138 |
| expr_277 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x293, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d8ee0 | 139 |
| expr_279 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x293, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d8ee0 | 140 |
| expr_281 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (const, 0x293, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d8ee0 | 141 |
| expr_283 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x293, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d8ee0 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x293, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d8ee0 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x293, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d8ee0 | 144 |
| expr_289 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x293, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d8ee0 | 145 |
| expr_291 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x293, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d8ee0 | 146 |
| expr_293 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x293, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d8ee0 | 147 |
| expr_295 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x293, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d8ee0 | 148 |
| expr_297 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x293, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d8ee0 | 149 |
| expr_299 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x293, 4) | — | — |
| stmt_300 | StmtNode | call | 0x5d8ee8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d8ee8 | 151 |
| expr_303 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (const, 0x65, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d8ee8 | 152 |
| expr_305 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d8ee8 | 153 |
| expr_307 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (const, 0x65, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d8ee8 | 154 |
| expr_309 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d8ee8 | 155 |
| expr_311 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (const, 0x65, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d8ee8 | 156 |
| expr_313 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d8ee8 | 157 |
| expr_315 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (const, 0x65, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d8ee8 | 158 |
| expr_317 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d8ee8 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d8ee8 | 160 |
| expr_321 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (const, 0x65, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d8ee8 | 161 |
| expr_323 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d8ee8 | 162 |
| expr_325 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x65, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d8ee8 | 163 |
| expr_327 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d8ee8 | 164 |
| expr_329 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x65, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d8ee8 | 165 |
| expr_331 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d8ee8 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x65, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d8ee8 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d8ee8 | 168 |
| expr_337 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x65, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d8ee8 | 169 |
| expr_339 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d8ee8 | 170 |
| expr_341 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x65, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d8ee8 | 171 |
| expr_343 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d8ee8 | 172 |
| expr_345 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x65, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d8ee8 | 173 |
| expr_347 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d8ee8 | 174 |
| expr_349 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (const, 0x65, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d8ee8 | 175 |
| expr_351 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d8ee8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x65, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d8ee8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d8ee8 | 178 |
| expr_357 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (const, 0x65, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d8ee8 | 179 |
| expr_359 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d8ee8 | 180 |
| expr_361 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x65, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d8ee8 | 181 |
| expr_363 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d8ee8 | 182 |
| expr_365 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x65, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d8ee8 | 183 |
| expr_367 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d8ee8 | 184 |
| expr_369 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (const, 0x65, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d8ee8 | 185 |
| expr_371 | ExprNode | (ram, 0xcd761c, 4) (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d8ee8 | 186 |
| expr_373 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (const, 0x65, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d8ee8 | 187 |
| expr_375 | ExprNode | (ram, 0xd1df01, 1) (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d8ee8 | 188 |
| expr_377 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x65, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d8ee8 | 189 |
| expr_379 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d8ee8 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x65, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d8ee8 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d8ee8 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x65, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d8ee8 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d8ee8 | 194 |
| expr_389 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x65, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d8ee8 | 195 |
| expr_391 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d8ee8 | 196 |
| expr_393 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x65, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d8ee8 | 197 |
| expr_395 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d8ee8 | 198 |
| expr_397 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x65, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d8ee8 | 199 |
| expr_399 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d8ee8 | 200 |
| expr_401 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x65, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d8ee8 | 201 |
| expr_403 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d8ee8 | 202 |
| expr_405 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x65, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d8ee8 | 203 |
| expr_407 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d8ee8 | 204 |
| expr_409 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x65, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d8ee8 | 205 |
| expr_411 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | — | — |
| stmt_412 | StmtNode | call | 0x5d8ef0 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d8ef0 | 207 |
| expr_415 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (const, 0x68, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d8ef0 | 208 |
| expr_417 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (const, 0x68, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d8ef0 | 209 |
| expr_419 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (const, 0x68, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d8ef0 | 210 |
| expr_421 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (const, 0x68, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d8ef0 | 211 |
| expr_423 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (const, 0x68, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d8ef0 | 212 |
| expr_425 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x68, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d8ef0 | 213 |
| expr_427 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x68, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d8ef0 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x68, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d8ef0 | 215 |
| expr_431 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x68, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d8ef0 | 216 |
| expr_433 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x68, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d8ef0 | 217 |
| expr_435 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x68, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d8ef0 | 218 |
| expr_437 | ExprNode | (ram, 0xcbaa18, 4) (ram, 0xcbaa18, 4), (const, 0x68, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d8ef0 | 219 |
| expr_439 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x68, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d8ef0 | 220 |
| expr_441 | ExprNode | (ram, 0xcd75f2, 4) (ram, 0xcd75f2, 4), (const, 0x68, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d8ef0 | 221 |
| expr_443 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x68, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d8ef0 | 222 |
| expr_445 | ExprNode | (ram, 0xcd7618, 4) (ram, 0xcd7618, 4), (const, 0x68, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d8ef0 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8e88 | if ((ram, 0xe3d664, 1)) goto (ram, 0x5d8e9c, 1) |  | (ram, 0x5d8e9c, 1), (ram, 0xe3d664, 1) | inferred |
| 1 | 0x5d8e94 | (ram, 0x31ad20, 8)((unique, 0x100002bf, 8)) |  | (ram, 0x31ad20, 8), (unique, 0x100002bf, 8) | inferred |
| 2 | 0x5d8e94 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x2d, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x2d, 4) | inferred |
| 3 | 0x5d8e94 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x2d, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x2d, 4) | inferred |
| 4 | 0x5d8e94 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x2d, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x2d, 4) | inferred |
| 5 | 0x5d8e94 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x2d, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x2d, 4) | inferred |
| 6 | 0x5d8e94 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x2d, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x2d, 4) | inferred |
| 7 | 0x5d8e94 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x2d, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x5d8e94 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x5d8e94 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2d, 4) | inferred |
| 10 | 0x5d8e94 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x2d, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x5d8e94 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x2d, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x5d8e94 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x2d, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x5d8e94 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x2d, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x5d8e94 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x2d, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x2d, 4) | inferred |
| 15 | 0x5d8e94 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x2d, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x5d8e94 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2d, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2d, 4) | inferred |
| 17 | 0x5d8e94 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x2d, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x5d8e94 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x2d, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x5d8e94 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x2d, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x2d, 4) | inferred |
| 20 | 0x5d8e94 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2d, 4) | inferred |
| 21 | 0x5d8e94 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x2d, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x2d, 4) | inferred |
| 22 | 0x5d8e94 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2d, 4) | inferred |
| 23 | 0x5d8e94 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2d, 4) | inferred |
| 24 | 0x5d8e94 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2d, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2d, 4) | inferred |
| 25 | 0x5d8e94 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x2d, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x2d, 4) | inferred |
| 26 | 0x5d8e94 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x2d, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x2d, 4) | inferred |
| 27 | 0x5d8e94 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x2d, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x2d, 4) | inferred |
| 28 | 0x5d8e94 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x2d, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x2d, 4) | inferred |
| 29 | 0x5d8e94 | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 30 | 0x5d8e98 | (ram, 0xe3d664, 1) = copy((const, 0x0, 1)) | (ram, 0xe3d664, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x5d8e9c | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 32 | 0x5d8e9c | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 33 | 0x5d8e9c | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 34 | 0x5d8e9c | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 35 | 0x5d8e9c | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 36 | 0x5d8e9c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 37 | 0x5d8e9c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 38 | 0x5d8e9c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 39 | 0x5d8e9c | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 40 | 0x5d8e9c | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 41 | 0x5d8e9c | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 42 | 0x5d8e9c | (ram, 0xcbaa18, 4) = phi((ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | inferred |
| 43 | 0x5d8e9c | (ram, 0xcc2878, 1) = phi((ram, 0xcc2878, 1), (ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | inferred |
| 44 | 0x5d8e9c | (ram, 0xcd75f2, 4) = phi((ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | inferred |
| 45 | 0x5d8e9c | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 46 | 0x5d8e9c | (ram, 0xcd7618, 4) = phi((ram, 0xcd7618, 4), (ram, 0xcd7618, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | inferred |
| 47 | 0x5d8e9c | (ram, 0xcd761c, 4) = phi((ram, 0xcd761c, 4), (ram, 0xcd761c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | inferred |
| 48 | 0x5d8e9c | (ram, 0xd1df01, 1) = phi((ram, 0xd1df01, 1), (ram, 0xd1df01, 1)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | inferred |
| 49 | 0x5d8e9c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 50 | 0x5d8e9c | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 51 | 0x5d8e9c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 52 | 0x5d8e9c | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 53 | 0x5d8e9c | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 54 | 0x5d8e9c | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 55 | 0x5d8e9c | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 56 | 0x5d8e9c | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 57 | 0x5d8e9c | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | inferred |
| 58 | 0x5d8e9c | (unique, 0x10000381, 4) = copy((ram, 0x9beb70, 4)) | (unique, 0x10000381, 4) | (ram, 0x9beb70, 4) | inferred |
| 59 | 0x5d8ea8 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 60 | 0x5d8ea8 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x39, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x39, 4) | inferred |
| 61 | 0x5d8ea8 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x39, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x39, 4) | inferred |
| 62 | 0x5d8ea8 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x39, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x39, 4) | inferred |
| 63 | 0x5d8ea8 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x39, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x39, 4) | inferred |
| 64 | 0x5d8ea8 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x39, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x39, 4) | inferred |
| 65 | 0x5d8ea8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x39, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x39, 4) | inferred |
| 66 | 0x5d8ea8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x39, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x39, 4) | inferred |
| 67 | 0x5d8ea8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x39, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x39, 4) | inferred |
| 68 | 0x5d8ea8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x39, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x39, 4) | inferred |
| 69 | 0x5d8ea8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x39, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x39, 4) | inferred |
| 70 | 0x5d8ea8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x39, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x39, 4) | inferred |
| 71 | 0x5d8ea8 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x39, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x39, 4) | inferred |
| 72 | 0x5d8ea8 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x39, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x39, 4) | inferred |
| 73 | 0x5d8ea8 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x39, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x39, 4) | inferred |
| 74 | 0x5d8ea8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x39, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x39, 4) | inferred |
| 75 | 0x5d8ea8 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x39, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x39, 4) | inferred |
| 76 | 0x5d8ea8 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x39, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x39, 4) | inferred |
| 77 | 0x5d8ea8 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x39, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x39, 4) | inferred |
| 78 | 0x5d8ea8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x39, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x39, 4) | inferred |
| 79 | 0x5d8ea8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x39, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x39, 4) | inferred |
| 80 | 0x5d8ea8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x39, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x39, 4) | inferred |
| 81 | 0x5d8ea8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x39, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x39, 4) | inferred |
| 82 | 0x5d8ea8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x39, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x39, 4) | inferred |
| 83 | 0x5d8ea8 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x39, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x39, 4) | inferred |
| 84 | 0x5d8ea8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x39, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x39, 4) | inferred |
| 85 | 0x5d8ea8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x39, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x39, 4) | inferred |
| 86 | 0x5d8ea8 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x39, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x39, 4) | inferred |
| 87 | 0x5d8eac | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x281, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x281, 4) | inferred |
| 88 | 0x5d8eb0 | if ((register, 0x105, 1)) goto (ram, 0x5d8ee0, 1) |  | (ram, 0x5d8ee0, 1), (register, 0x105, 1) | inferred |
| 89 | 0x5d8eb4 | (register, 0x4000, 4) = (ram, 0x327dc0, 8)() | (register, 0x4000, 4) | (ram, 0x327dc0, 8) | inferred |
| 90 | 0x5d8eb4 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x47, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x47, 4) | inferred |
| 91 | 0x5d8eb4 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x47, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x47, 4) | inferred |
| 92 | 0x5d8eb4 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x47, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x47, 4) | inferred |
| 93 | 0x5d8eb4 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x47, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x47, 4) | inferred |
| 94 | 0x5d8eb4 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x47, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x47, 4) | inferred |
| 95 | 0x5d8eb4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x47, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x47, 4) | inferred |
| 96 | 0x5d8eb4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x47, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x47, 4) | inferred |
| 97 | 0x5d8eb4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x47, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x47, 4) | inferred |
| 98 | 0x5d8eb4 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x47, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x47, 4) | inferred |
| 99 | 0x5d8eb4 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x47, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x47, 4) | inferred |
| 100 | 0x5d8eb4 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x47, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x47, 4) | inferred |
| 101 | 0x5d8eb4 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x47, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x47, 4) | inferred |
| 102 | 0x5d8eb4 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x47, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x47, 4) | inferred |
| 103 | 0x5d8eb4 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x47, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x47, 4) | inferred |
| 104 | 0x5d8eb4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x47, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x47, 4) | inferred |
| 105 | 0x5d8eb4 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x47, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x47, 4) | inferred |
| 106 | 0x5d8eb4 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x47, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x47, 4) | inferred |
| 107 | 0x5d8eb4 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x47, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x47, 4) | inferred |
| 108 | 0x5d8eb4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x47, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x47, 4) | inferred |
| 109 | 0x5d8eb4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x47, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x47, 4) | inferred |
| 110 | 0x5d8eb4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x47, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x47, 4) | inferred |
| 111 | 0x5d8eb4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x47, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x47, 4) | inferred |
| 112 | 0x5d8eb4 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x47, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x47, 4) | inferred |
| 113 | 0x5d8eb4 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x47, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x47, 4) | inferred |
| 114 | 0x5d8eb4 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x47, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x47, 4) | inferred |
| 115 | 0x5d8eb4 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x47, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x47, 4) | inferred |
| 116 | 0x5d8eb4 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x47, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x47, 4) | inferred |
| 117 | 0x5d8eb8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xfffffd80, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xfffffd80, 4) | exact |
| 118 | 0x5d8ec4 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (unique, 0x10000381, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (unique, 0x10000381, 4) | inferred |
| 119 | 0x5d8ed4 | (unique, 0x1000029c, 4) = int_sdiv((unique, 0x55e00, 4), (const, 0x64, 4)) | (unique, 0x1000029c, 4) | (unique, 0x55e00, 4), (const, 0x64, 4) | inferred |
| 120 | 0x5d8ed8 | (unique, 0x22f00, 4) = (unique, 0x1000029c, 4) + (const, 0x280, 4) | (unique, 0x22f00, 4) | (unique, 0x1000029c, 4), (const, 0x280, 4) | exact |
| 121 | 0x5d8edc | branch((ram, 0x5d8ee8, 1)) |  | (ram, 0x5d8ee8, 1) | inferred |
| 122 | 0x5d8ee0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 123 | 0x5d8ee0 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x293, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x293, 4) | inferred |
| 124 | 0x5d8ee0 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x293, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x293, 4) | inferred |
| 125 | 0x5d8ee0 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x293, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x293, 4) | inferred |
| 126 | 0x5d8ee0 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x293, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x293, 4) | inferred |
| 127 | 0x5d8ee0 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x293, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x293, 4) | inferred |
| 128 | 0x5d8ee0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x293, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x293, 4) | inferred |
| 129 | 0x5d8ee0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x293, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x293, 4) | inferred |
| 130 | 0x5d8ee0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x293, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x293, 4) | inferred |
| 131 | 0x5d8ee0 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x293, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x293, 4) | inferred |
| 132 | 0x5d8ee0 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x293, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x293, 4) | inferred |
| 133 | 0x5d8ee0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x293, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x293, 4) | inferred |
| 134 | 0x5d8ee0 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x293, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x293, 4) | inferred |
| 135 | 0x5d8ee0 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x293, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x293, 4) | inferred |
| 136 | 0x5d8ee0 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x293, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x293, 4) | inferred |
| 137 | 0x5d8ee0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x293, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x293, 4) | inferred |
| 138 | 0x5d8ee0 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x293, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x293, 4) | inferred |
| 139 | 0x5d8ee0 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x293, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x293, 4) | inferred |
| 140 | 0x5d8ee0 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x293, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x293, 4) | inferred |
| 141 | 0x5d8ee0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x293, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x293, 4) | inferred |
| 142 | 0x5d8ee0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x293, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x293, 4) | inferred |
| 143 | 0x5d8ee0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x293, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x293, 4) | inferred |
| 144 | 0x5d8ee0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x293, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x293, 4) | inferred |
| 145 | 0x5d8ee0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x293, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x293, 4) | inferred |
| 146 | 0x5d8ee0 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x293, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x293, 4) | inferred |
| 147 | 0x5d8ee0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x293, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x293, 4) | inferred |
| 148 | 0x5d8ee0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x293, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x293, 4) | inferred |
| 149 | 0x5d8ee0 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x293, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x293, 4) | inferred |
| 150 | 0x5d8ee8 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 151 | 0x5d8ee8 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x65, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x65, 4) | inferred |
| 152 | 0x5d8ee8 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 153 | 0x5d8ee8 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x65, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x65, 4) | inferred |
| 154 | 0x5d8ee8 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 155 | 0x5d8ee8 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x65, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x65, 4) | inferred |
| 156 | 0x5d8ee8 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 157 | 0x5d8ee8 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x65, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x65, 4) | inferred |
| 158 | 0x5d8ee8 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 159 | 0x5d8ee8 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 160 | 0x5d8ee8 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x65, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x65, 4) | inferred |
| 161 | 0x5d8ee8 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 162 | 0x5d8ee8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x65, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x65, 4) | inferred |
| 163 | 0x5d8ee8 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 164 | 0x5d8ee8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x65, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x65, 4) | inferred |
| 165 | 0x5d8ee8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 166 | 0x5d8ee8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x65, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x65, 4) | inferred |
| 167 | 0x5d8ee8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 168 | 0x5d8ee8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x65, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x65, 4) | inferred |
| 169 | 0x5d8ee8 | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 170 | 0x5d8ee8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x65, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x65, 4) | inferred |
| 171 | 0x5d8ee8 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 172 | 0x5d8ee8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x65, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x65, 4) | inferred |
| 173 | 0x5d8ee8 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 174 | 0x5d8ee8 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x65, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x65, 4) | inferred |
| 175 | 0x5d8ee8 | (ram, 0xcbaa18, 4) = phi((ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | inferred |
| 176 | 0x5d8ee8 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x65, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x65, 4) | inferred |
| 177 | 0x5d8ee8 | (ram, 0xcc2878, 1) = phi((ram, 0xcc2878, 1), (ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | inferred |
| 178 | 0x5d8ee8 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x65, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x65, 4) | inferred |
| 179 | 0x5d8ee8 | (ram, 0xcd75f2, 4) = phi((ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | inferred |
| 180 | 0x5d8ee8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x65, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x65, 4) | inferred |
| 181 | 0x5d8ee8 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 182 | 0x5d8ee8 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x65, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x65, 4) | inferred |
| 183 | 0x5d8ee8 | (ram, 0xcd7618, 4) = phi((ram, 0xcd7618, 4), (ram, 0xcd7618, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | inferred |
| 184 | 0x5d8ee8 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x65, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x65, 4) | inferred |
| 185 | 0x5d8ee8 | (ram, 0xcd761c, 4) = phi((ram, 0xcd761c, 4), (ram, 0xcd761c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | inferred |
| 186 | 0x5d8ee8 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x65, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x65, 4) | inferred |
| 187 | 0x5d8ee8 | (ram, 0xd1df01, 1) = phi((ram, 0xd1df01, 1), (ram, 0xd1df01, 1)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | inferred |
| 188 | 0x5d8ee8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x65, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x65, 4) | inferred |
| 189 | 0x5d8ee8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 190 | 0x5d8ee8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x65, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x65, 4) | inferred |
| 191 | 0x5d8ee8 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 192 | 0x5d8ee8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x65, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x65, 4) | inferred |
| 193 | 0x5d8ee8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 194 | 0x5d8ee8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x65, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x65, 4) | inferred |
| 195 | 0x5d8ee8 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 196 | 0x5d8ee8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x65, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x65, 4) | inferred |
| 197 | 0x5d8ee8 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 198 | 0x5d8ee8 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x65, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x65, 4) | inferred |
| 199 | 0x5d8ee8 | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 200 | 0x5d8ee8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x65, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x65, 4) | inferred |
| 201 | 0x5d8ee8 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 202 | 0x5d8ee8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x65, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x65, 4) | inferred |
| 203 | 0x5d8ee8 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 204 | 0x5d8ee8 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x65, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x65, 4) | inferred |
| 205 | 0x5d8ee8 | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | inferred |
| 206 | 0x5d8ef0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 207 | 0x5d8ef0 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x68, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x68, 4) | inferred |
| 208 | 0x5d8ef0 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x68, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x68, 4) | inferred |
| 209 | 0x5d8ef0 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x68, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x68, 4) | inferred |
| 210 | 0x5d8ef0 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x68, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x68, 4) | inferred |
| 211 | 0x5d8ef0 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x68, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x68, 4) | inferred |
| 212 | 0x5d8ef0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x68, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x68, 4) | inferred |
| 213 | 0x5d8ef0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x68, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x68, 4) | inferred |
| 214 | 0x5d8ef0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x68, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x68, 4) | inferred |
| 215 | 0x5d8ef0 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x68, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x68, 4) | inferred |
| 216 | 0x5d8ef0 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x68, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x68, 4) | inferred |
| 217 | 0x5d8ef0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x68, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x68, 4) | inferred |
| 218 | 0x5d8ef0 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x68, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x68, 4) | inferred |
| 219 | 0x5d8ef0 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x68, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x68, 4) | inferred |
| 220 | 0x5d8ef0 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x68, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x68, 4) | inferred |
| 221 | 0x5d8ef0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x68, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x68, 4) | inferred |
| 222 | 0x5d8ef0 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x68, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x68, 4) | inferred |
| 223 | 0x5d8ef0 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x68, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x68, 4) | inferred |
| 224 | 0x5d8ef0 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x68, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x68, 4) | inferred |
| 225 | 0x5d8ef0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x68, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x68, 4) | inferred |
| 226 | 0x5d8ef0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x68, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x68, 4) | inferred |
| 227 | 0x5d8ef0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x68, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x68, 4) | inferred |
| 228 | 0x5d8ef0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x68, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x68, 4) | inferred |
| 229 | 0x5d8ef0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x68, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x68, 4) | inferred |
| 230 | 0x5d8ef0 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x68, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x68, 4) | inferred |
| 231 | 0x5d8ef0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x68, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x68, 4) | inferred |
| 232 | 0x5d8ef0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x68, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x68, 4) | inferred |
| 233 | 0x5d8ef0 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x68, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x68, 4) | inferred |
| 234 | 0x5d8f04 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 235 | 0x5d8f04 | if ((unique, 0x31300, 1)) goto (ram, 0x5d8f24, 1) |  | (ram, 0x5d8f24, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x5d8f0c | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5d8f0c | if ((unique, 0x31400, 1)) goto (ram, 0x5d8f24, 1) |  | (ram, 0x5d8f24, 1), (unique, 0x31400, 1) | inferred |
| 238 | 0x5d8f18 | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x100002d7, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x100002d7, 8) | inferred |
| 239 | 0x5d8f18 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x7a, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x7a, 4) | inferred |
| 240 | 0x5d8f18 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x7a, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x7a, 4) | inferred |
| 241 | 0x5d8f18 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x7a, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x7a, 4) | inferred |
| 242 | 0x5d8f18 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x7a, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x7a, 4) | inferred |
| 243 | 0x5d8f18 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x7a, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x7a, 4) | inferred |
| 244 | 0x5d8f18 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x7a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x7a, 4) | inferred |
| 245 | 0x5d8f18 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7a, 4) | inferred |
| 246 | 0x5d8f18 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7a, 4) | inferred |
| 247 | 0x5d8f18 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x7a, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x7a, 4) | inferred |
| 248 | 0x5d8f18 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x7a, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x7a, 4) | inferred |
| 249 | 0x5d8f18 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x7a, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x7a, 4) | inferred |
| 250 | 0x5d8f18 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x7a, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x7a, 4) | inferred |
| 251 | 0x5d8f18 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x7a, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x7a, 4) | inferred |
| 252 | 0x5d8f18 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x7a, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x7a, 4) | inferred |
| 253 | 0x5d8f18 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x7a, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x7a, 4) | inferred |
| 254 | 0x5d8f18 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x7a, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x7a, 4) | inferred |
| 255 | 0x5d8f18 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x7a, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x7a, 4) | inferred |
| 256 | 0x5d8f18 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x7a, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x7a, 4) | inferred |
| 257 | 0x5d8f18 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x7a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x7a, 4) | inferred |
| 258 | 0x5d8f18 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x7a, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x7a, 4) | inferred |
| 259 | 0x5d8f18 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7a, 4) | inferred |
| 260 | 0x5d8f18 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x7a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x7a, 4) | inferred |
| 261 | 0x5d8f18 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x7a, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x7a, 4) | inferred |
| 262 | 0x5d8f18 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x7a, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x7a, 4) | inferred |
| 263 | 0x5d8f18 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x7a, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x7a, 4) | inferred |
| 264 | 0x5d8f18 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x7a, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x7a, 4) | inferred |
| 265 | 0x5d8f18 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x7a, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x7a, 4) | inferred |
| 266 | 0x5d8f18 | (unique, 0x100002d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002d7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 267 | 0x5d8f1c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 268 | 0x5d8f20 | if ((register, 0x108, 1)) goto (ram, 0x5d8f30, 1) |  | (ram, 0x5d8f30, 1), (register, 0x108, 1) | inferred |
| 269 | 0x5d8f24 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 270 | 0x5d8f24 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 271 | 0x5d8f24 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 272 | 0x5d8f24 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 273 | 0x5d8f24 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x5d8f24 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 275 | 0x5d8f24 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 276 | 0x5d8f24 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 277 | 0x5d8f24 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 278 | 0x5d8f24 | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 279 | 0x5d8f24 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 280 | 0x5d8f24 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 281 | 0x5d8f24 | (ram, 0xcbaa18, 4) = phi((ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | inferred |
| 282 | 0x5d8f24 | (ram, 0xcc2878, 1) = phi((ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | inferred |
| 283 | 0x5d8f24 | (ram, 0xcd75f2, 4) = phi((ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | inferred |
| 284 | 0x5d8f24 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 285 | 0x5d8f24 | (ram, 0xcd7618, 4) = phi((ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | inferred |
| 286 | 0x5d8f24 | (ram, 0xcd761c, 4) = phi((ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | inferred |
| 287 | 0x5d8f24 | (ram, 0xd1df01, 1) = phi((ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | inferred |
| 288 | 0x5d8f24 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 289 | 0x5d8f24 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 290 | 0x5d8f24 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 291 | 0x5d8f24 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 292 | 0x5d8f24 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 293 | 0x5d8f24 | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 294 | 0x5d8f24 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 295 | 0x5d8f24 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 296 | 0x5d8f24 | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | inferred |
| 297 | 0x5d8f28 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x5d8f2c | branch((ram, 0x5d8f48, 1)) |  | (ram, 0x5d8f48, 1) | inferred |
| 299 | 0x5d8f30 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x4098, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x4098, 4) | inferred |
| 300 | 0x5d8f34 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 301 | 0x5d8f34 | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 302 | 0x5d8f34 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 303 | 0x5d8f34 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4000, 4) | inferred |
| 304 | 0x5d8f34 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 305 | 0x5d8f38 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x3, 4) | exact |
| 306 | 0x5d8f3c | (unique, 0x22f00, 4) = (unique, 0x82b00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x82b00, 4), (const, 0x3, 4) | exact |
| 307 | 0x5d8f40 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 308 | 0x5d8f44 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 309 | 0x5d8f48 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 310 | 0x5d8f48 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 311 | 0x5d8f48 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 312 | 0x5d8f48 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 313 | 0x5d8f48 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x24300, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x24300, 4) | inferred |
| 314 | 0x5d8f48 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x24300, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x24300, 4) | inferred |
| 315 | 0x5d8f48 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 316 | 0x5d8f48 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 317 | 0x5d8f48 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 318 | 0x5d8f48 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 319 | 0x5d8f48 | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 320 | 0x5d8f48 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 321 | 0x5d8f48 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 322 | 0x5d8f48 | (ram, 0xcbaa18, 4) = phi((ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | inferred |
| 323 | 0x5d8f48 | (ram, 0xcc2878, 1) = phi((ram, 0xcc2878, 1), (ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | inferred |
| 324 | 0x5d8f48 | (ram, 0xcd75f2, 4) = phi((ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | inferred |
| 325 | 0x5d8f48 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 326 | 0x5d8f48 | (ram, 0xcd7618, 4) = phi((ram, 0xcd7618, 4), (ram, 0xcd7618, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | inferred |
| 327 | 0x5d8f48 | (ram, 0xcd761c, 4) = phi((ram, 0xcd761c, 4), (ram, 0xcd761c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | inferred |
| 328 | 0x5d8f48 | (ram, 0xd1df01, 1) = phi((ram, 0xd1df01, 1), (ram, 0xd1df01, 1)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | inferred |
| 329 | 0x5d8f48 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 330 | 0x5d8f48 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 331 | 0x5d8f48 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 332 | 0x5d8f48 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 333 | 0x5d8f48 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 334 | 0x5d8f48 | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 335 | 0x5d8f48 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 336 | 0x5d8f48 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 337 | 0x5d8f48 | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | inferred |
| 338 | 0x5d8f4c | (ram, 0x322430, 8)((register, 0x4098, 4), (register, 0x4008, 4)) |  | (ram, 0x322430, 8), (register, 0x4098, 4), (register, 0x4008, 4) | inferred |
| 339 | 0x5d8f4c | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x8e, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x8e, 4) | inferred |
| 340 | 0x5d8f4c | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x8e, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x8e, 4) | inferred |
| 341 | 0x5d8f4c | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x8e, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x8e, 4) | inferred |
| 342 | 0x5d8f4c | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x8e, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x8e, 4) | inferred |
| 343 | 0x5d8f4c | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x8e, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x8e, 4) | inferred |
| 344 | 0x5d8f4c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x8e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x8e, 4) | inferred |
| 345 | 0x5d8f4c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 346 | 0x5d8f4c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 347 | 0x5d8f4c | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x8e, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x8e, 4) | inferred |
| 348 | 0x5d8f4c | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x8e, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x8e, 4) | inferred |
| 349 | 0x5d8f4c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x8e, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x8e, 4) | inferred |
| 350 | 0x5d8f4c | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x8e, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x8e, 4) | inferred |
| 351 | 0x5d8f4c | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x8e, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x8e, 4) | inferred |
| 352 | 0x5d8f4c | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x8e, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x8e, 4) | inferred |
| 353 | 0x5d8f4c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x8e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x8e, 4) | inferred |
| 354 | 0x5d8f4c | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x8e, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x8e, 4) | inferred |
| 355 | 0x5d8f4c | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x8e, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x8e, 4) | inferred |
| 356 | 0x5d8f4c | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x8e, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x8e, 4) | inferred |
| 357 | 0x5d8f4c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x8e, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x8e, 4) | inferred |
| 358 | 0x5d8f4c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x8e, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x8e, 4) | inferred |
| 359 | 0x5d8f4c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8e, 4) | inferred |
| 360 | 0x5d8f4c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x8e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x8e, 4) | inferred |
| 361 | 0x5d8f4c | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x8e, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x8e, 4) | inferred |
| 362 | 0x5d8f4c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x8e, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x8e, 4) | inferred |
| 363 | 0x5d8f4c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x8e, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x8e, 4) | inferred |
| 364 | 0x5d8f4c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x8e, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x8e, 4) | inferred |
| 365 | 0x5d8f4c | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x8e, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x8e, 4) | inferred |
| 366 | 0x5d8f5c | (unique, 0x31300, 1) = int_equal((ram, 0xcc2878, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc2878, 1), (const, 0x0, 1) | inferred |
| 367 | 0x5d8f5c | if ((unique, 0x31300, 1)) goto (ram, 0x5d8f64, 1) |  | (ram, 0x5d8f64, 1), (unique, 0x31300, 1) | inferred |
| 368 | 0x5d8f60 | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 369 | 0x5d8f60 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x98, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x98, 4) | inferred |
| 370 | 0x5d8f60 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x98, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x98, 4) | inferred |
| 371 | 0x5d8f60 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x98, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x98, 4) | inferred |
| 372 | 0x5d8f60 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x98, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x98, 4) | inferred |
| 373 | 0x5d8f60 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x98, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x98, 4) | inferred |
| 374 | 0x5d8f60 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x98, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x98, 4) | inferred |
| 375 | 0x5d8f60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x98, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x98, 4) | inferred |
| 376 | 0x5d8f60 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x98, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x98, 4) | inferred |
| 377 | 0x5d8f60 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x98, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x98, 4) | inferred |
| 378 | 0x5d8f60 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x98, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x98, 4) | inferred |
| 379 | 0x5d8f60 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x98, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x98, 4) | inferred |
| 380 | 0x5d8f60 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x98, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x98, 4) | inferred |
| 381 | 0x5d8f60 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x98, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x98, 4) | inferred |
| 382 | 0x5d8f60 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x98, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x98, 4) | inferred |
| 383 | 0x5d8f60 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x98, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x98, 4) | inferred |
| 384 | 0x5d8f60 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x98, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x98, 4) | inferred |
| 385 | 0x5d8f60 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x98, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x98, 4) | inferred |
| 386 | 0x5d8f60 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x98, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x98, 4) | inferred |
| 387 | 0x5d8f60 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x98, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x98, 4) | inferred |
| 388 | 0x5d8f60 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x98, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x98, 4) | inferred |
| 389 | 0x5d8f60 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x98, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x98, 4) | inferred |
| 390 | 0x5d8f60 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x98, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x98, 4) | inferred |
| 391 | 0x5d8f60 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x98, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x98, 4) | inferred |
| 392 | 0x5d8f60 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x98, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x98, 4) | inferred |
| 393 | 0x5d8f60 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x98, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x98, 4) | inferred |
| 394 | 0x5d8f60 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x98, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x98, 4) | inferred |
| 395 | 0x5d8f60 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x98, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x98, 4) | inferred |
| 396 | 0x5d8f64 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 397 | 0x5d8f64 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x9a, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x9a, 4) | inferred |
| 398 | 0x5d8f64 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 399 | 0x5d8f64 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x9a, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x9a, 4) | inferred |
| 400 | 0x5d8f64 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 401 | 0x5d8f64 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x9a, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x9a, 4) | inferred |
| 402 | 0x5d8f64 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 403 | 0x5d8f64 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x9a, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x9a, 4) | inferred |
| 404 | 0x5d8f64 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 405 | 0x5d8f64 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x9a, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x9a, 4) | inferred |
| 406 | 0x5d8f64 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 407 | 0x5d8f64 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9a, 4) | inferred |
| 408 | 0x5d8f64 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 409 | 0x5d8f64 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9a, 4) | inferred |
| 410 | 0x5d8f64 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 411 | 0x5d8f64 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9a, 4) | inferred |
| 412 | 0x5d8f64 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 413 | 0x5d8f64 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x9a, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x9a, 4) | inferred |
| 414 | 0x5d8f64 | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 415 | 0x5d8f64 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x9a, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x9a, 4) | inferred |
| 416 | 0x5d8f64 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8) | inferred |
| 417 | 0x5d8f64 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x9a, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x9a, 4) | inferred |
| 418 | 0x5d8f64 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 419 | 0x5d8f64 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x9a, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x9a, 4) | inferred |
| 420 | 0x5d8f64 | (ram, 0xcbaa18, 4) = phi((ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (ram, 0xcbaa18, 4) | inferred |
| 421 | 0x5d8f64 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x9a, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x9a, 4) | inferred |
| 422 | 0x5d8f64 | (ram, 0xcc2878, 1) = phi((ram, 0xcc2878, 1), (ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | inferred |
| 423 | 0x5d8f64 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x9a, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x9a, 4) | inferred |
| 424 | 0x5d8f64 | (ram, 0xcd75f2, 4) = phi((ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (ram, 0xcd75f2, 4) | inferred |
| 425 | 0x5d8f64 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x9a, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x9a, 4) | inferred |
| 426 | 0x5d8f64 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 427 | 0x5d8f64 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x9a, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x9a, 4) | inferred |
| 428 | 0x5d8f64 | (ram, 0xcd7618, 4) = phi((ram, 0xcd7618, 4), (ram, 0xcd7618, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (ram, 0xcd7618, 4) | inferred |
| 429 | 0x5d8f64 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x9a, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x9a, 4) | inferred |
| 430 | 0x5d8f64 | (ram, 0xcd761c, 4) = phi((ram, 0xcd761c, 4), (ram, 0xcd761c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (ram, 0xcd761c, 4) | inferred |
| 431 | 0x5d8f64 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x9a, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x9a, 4) | inferred |
| 432 | 0x5d8f64 | (ram, 0xd1df01, 1) = phi((ram, 0xd1df01, 1), (ram, 0xd1df01, 1)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (ram, 0xd1df01, 1) | inferred |
| 433 | 0x5d8f64 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x9a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x9a, 4) | inferred |
| 434 | 0x5d8f64 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 435 | 0x5d8f64 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x9a, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x9a, 4) | inferred |
| 436 | 0x5d8f64 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 437 | 0x5d8f64 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9a, 4) | inferred |
| 438 | 0x5d8f64 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 439 | 0x5d8f64 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9a, 4) | inferred |
| 440 | 0x5d8f64 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 441 | 0x5d8f64 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x9a, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x9a, 4) | inferred |
| 442 | 0x5d8f64 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 443 | 0x5d8f64 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x9a, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x9a, 4) | inferred |
| 444 | 0x5d8f64 | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 445 | 0x5d8f64 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x9a, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x9a, 4) | inferred |
| 446 | 0x5d8f64 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 447 | 0x5d8f64 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x9a, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x9a, 4) | inferred |
| 448 | 0x5d8f64 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 449 | 0x5d8f64 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x9a, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x9a, 4) | inferred |
| 450 | 0x5d8f64 | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | inferred |
| 451 | 0x5d8f68 | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 452 | 0x5d8f68 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0x9c, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0x9c, 4) | inferred |
| 453 | 0x5d8f68 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0x9c, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0x9c, 4) | inferred |
| 454 | 0x5d8f68 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0x9c, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0x9c, 4) | inferred |
| 455 | 0x5d8f68 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0x9c, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0x9c, 4) | inferred |
| 456 | 0x5d8f68 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0x9c, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0x9c, 4) | inferred |
| 457 | 0x5d8f68 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9c, 4) | inferred |
| 458 | 0x5d8f68 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9c, 4) | inferred |
| 459 | 0x5d8f68 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9c, 4) | inferred |
| 460 | 0x5d8f68 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x9c, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x9c, 4) | inferred |
| 461 | 0x5d8f68 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x9c, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x9c, 4) | inferred |
| 462 | 0x5d8f68 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x9c, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x9c, 4) | inferred |
| 463 | 0x5d8f68 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0x9c, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0x9c, 4) | inferred |
| 464 | 0x5d8f68 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x9c, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x9c, 4) | inferred |
| 465 | 0x5d8f68 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0x9c, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0x9c, 4) | inferred |
| 466 | 0x5d8f68 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x9c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x9c, 4) | inferred |
| 467 | 0x5d8f68 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0x9c, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0x9c, 4) | inferred |
| 468 | 0x5d8f68 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0x9c, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0x9c, 4) | inferred |
| 469 | 0x5d8f68 | (ram, 0xd1df01, 1) = indirect((ram, 0xd1df01, 1), (const, 0x9c, 4)) | (ram, 0xd1df01, 1) | (ram, 0xd1df01, 1), (const, 0x9c, 4) | inferred |
| 470 | 0x5d8f68 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x9c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x9c, 4) | inferred |
| 471 | 0x5d8f68 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x9c, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x9c, 4) | inferred |
| 472 | 0x5d8f68 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9c, 4) | inferred |
| 473 | 0x5d8f68 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9c, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9c, 4) | inferred |
| 474 | 0x5d8f68 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x9c, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x9c, 4) | inferred |
| 475 | 0x5d8f68 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x9c, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x9c, 4) | inferred |
| 476 | 0x5d8f68 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x9c, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x9c, 4) | inferred |
| 477 | 0x5d8f68 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x9c, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x9c, 4) | inferred |
| 478 | 0x5d8f68 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x9c, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x9c, 4) | inferred |
| 479 | 0x5d8f78 | (ram, 0xde9c18, 4) = copy((const, 0x0, 4)) | (ram, 0xde9c18, 4) | (const, 0x0, 4) | inferred |
| 480 | 0x5d8f7c | (unique, 0x31300, 1) = int_equal((ram, 0xcc2878, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc2878, 1), (const, 0x0, 1) | inferred |
| 481 | 0x5d8f7c | if ((unique, 0x31300, 1)) goto (ram, 0x5d8f84, 1) |  | (ram, 0x5d8f84, 1), (unique, 0x31300, 1) | inferred |
| 482 | 0x5d8f80 | (ram, 0x31e1d0, 8)() |  | (ram, 0x31e1d0, 8) | inferred |
| 483 | 0x5d8f80 | (register, 0x4018, 2) = indirect((register, 0x4018, 2), (const, 0xa9, 4)) | (register, 0x4018, 2) | (register, 0x4018, 2), (const, 0xa9, 4) | inferred |
| 484 | 0x5d8f80 | (register, 0x4020, 2) = indirect((register, 0x4020, 2), (const, 0xa9, 4)) | (register, 0x4020, 2) | (register, 0x4020, 2), (const, 0xa9, 4) | inferred |
| 485 | 0x5d8f80 | (register, 0x4028, 2) = indirect((register, 0x4028, 2), (const, 0xa9, 4)) | (register, 0x4028, 2) | (register, 0x4028, 2), (const, 0xa9, 4) | inferred |
| 486 | 0x5d8f80 | (register, 0x4030, 2) = indirect((register, 0x4030, 2), (const, 0xa9, 4)) | (register, 0x4030, 2) | (register, 0x4030, 2), (const, 0xa9, 4) | inferred |
| 487 | 0x5d8f80 | (register, 0x4010, 2) = indirect((register, 0x4010, 2), (const, 0xa9, 4)) | (register, 0x4010, 2) | (register, 0x4010, 2), (const, 0xa9, 4) | inferred |
| 488 | 0x5d8f80 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa9, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa9, 4) | inferred |
| 489 | 0x5d8f80 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa9, 4) | inferred |
| 490 | 0x5d8f80 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa9, 4) | inferred |
| 491 | 0x5d8f80 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0xa9, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0xa9, 4) | inferred |
| 492 | 0x5d8f80 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0xa9, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0xa9, 4) | inferred |
| 493 | 0x5d8f80 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xa9, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xa9, 4) | inferred |
| 494 | 0x5d8f80 | (ram, 0xcbaa18, 4) = indirect((ram, 0xcbaa18, 4), (const, 0xa9, 4)) | (ram, 0xcbaa18, 4) | (ram, 0xcbaa18, 4), (const, 0xa9, 4) | inferred |
| 495 | 0x5d8f80 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0xa9, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0xa9, 4) | inferred |
| 496 | 0x5d8f80 | (ram, 0xcd75f2, 4) = indirect((ram, 0xcd75f2, 4), (const, 0xa9, 4)) | (ram, 0xcd75f2, 4) | (ram, 0xcd75f2, 4), (const, 0xa9, 4) | inferred |
| 497 | 0x5d8f80 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xa9, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xa9, 4) | inferred |
| 498 | 0x5d8f80 | (ram, 0xcd7618, 4) = indirect((ram, 0xcd7618, 4), (const, 0xa9, 4)) | (ram, 0xcd7618, 4) | (ram, 0xcd7618, 4), (const, 0xa9, 4) | inferred |
| 499 | 0x5d8f80 | (ram, 0xcd761c, 4) = indirect((ram, 0xcd761c, 4), (const, 0xa9, 4)) | (ram, 0xcd761c, 4) | (ram, 0xcd761c, 4), (const, 0xa9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8e60\n0x5d8e88"]
    BB1["Block 1\n0x5d8e8c\n0x5d8e98"]
    BB2["Block 2\n0x5d8e9c\n0x5d8eb0"]
    BB3["Block 3\n0x5d8ee0\n0x5d8ee4"]
    BB4["Block 4\n0x5d8eb4\n0x5d8edc"]
    BB5["Block 5\n0x5d8ee8\n0x5d8f04"]
    BB6["Block 6\n0x5d8f08\n0x5d8f0c"]
    BB7["Block 7\n0x5d8f10\n0x5d8f20"]
    BB8["Block 8\n0x5d8f24\n0x5d8f2c"]
    BB9["Block 9\n0x5d8f30\n0x5d8f34"]
    BB10["Block 10\n0x5d8f34\n0x5d8f34"]
    BB11["Block 11\n0x5d8f34\n0x5d8f44"]
    BB12["Block 12\n0x5d8f48\n0x5d8f5c"]
    BB13["Block 13\n0x5d8f60\n0x5d8f60"]
    BB14["Block 14\n0x5d8f64\n0x5d8f7c"]
    BB15["Block 15\n0x5d8f80\n0x5d8f80"]
    BB16["Block 16\n0x5d8f84\n0x5d8fa0"]
    BB17["Block 17\n0x5d8fa4\n0x5d8fb0"]
    BB18["Block 18\n0x5d8fb4\n0x5d8fb8"]
    BB19["Block 19\n0x5d8fbc\n0x5d8fc8"]
    BB20["Block 20\n0x5d8fcc\n0x5d8fd4"]
    BB21["Block 21\n0x5d9110\n0x5d9110"]
    BB22["Block 22\n0x5d9114\n0x5d9120"]
    BB23["Block 23\n0x5d9124\n0x5d9128"]
    BB24["Block 24\n0x5d912c\n0x5d9188"]
    BB25["Block 25\n0x5d8fd8\n0x5d8fd8"]
    BB26["Block 26\n0x5d8fdc\n0x5d8fe0"]
    BB27["Block 27\n0x5d8fe4\n0x5d9010"]
    BB28["Block 28\n0x5d9014\n0x5d9028"]
    BB29["Block 29\n0x5d902c\n0x5d9030"]
    BB30["Block 30\n0x5d9034\n0x5d907c"]
    BB31["Block 31\n0x5d90ac\n0x5d90b8"]
    BB32["Block 32\n0x5d9080\n0x5d90a8"]
    BB33["Block 33\n0x5d90bc\n0x5d90c0"]
    BB34["Block 34\n0x5d90c4\n0x5d90c4"]
    BB35["Block 35\n0x5d90c8\n0x5d90d4"]
    BB36["Block 36\n0x5d90d8\n0x5d90dc"]
    BB37["Block 37\n0x5d90e0\n0x5d90e8"]
    BB38["Block 38\n0x5d90ec\n0x5d90f8"]
    BB39["Block 39\n0x5d90fc\n0x5d910c"]
    BB40["Block 40\n0x5d918c\n0x5d9198"]
    BB41["Block 41\n0x5d919c\n0x5d919c"]
    BB42["Block 42\n0x5d91a0\n0x5d91a4"]
    BB43["Block 43\n0x5d91a8\n0x5d91ac"]
    BB44["Block 44\n0x5d91b0\n0x5d91b8"]
    BB45["Block 45\n0x5d91bc\n0x5d91d0"]
    BB46["Block 46\n0x5d9214\n0x5d9228"]
    BB47["Block 47\n0x5d91d4\n0x5d91fc"]
    BB48["Block 48\n0x5d922c\n0x5d923c"]
    BB49["Block 49\n0x5d9240\n0x5d9244"]
    BB50["Block 50\n0x5d9248\n0x5d9268"]
    BB51["Block 51\n0x5d9200\n0x5d9210"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB51
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB51
    BB24 -->|"branch true"| BB40
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB51
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8e60 | 0x5d8e88 | 0 | 2 |
| 1 | 0x5d8e8c | 0x5d8e98 | 1 | 1 |
| 2 | 0x5d8e9c | 0x5d8eb0 | 2 | 2 |
| 3 | 0x5d8ee0 | 0x5d8ee4 | 1 | 1 |
| 4 | 0x5d8eb4 | 0x5d8edc | 1 | 1 |
| 5 | 0x5d8ee8 | 0x5d8f04 | 2 | 2 |
| 6 | 0x5d8f08 | 0x5d8f0c | 1 | 2 |
| 7 | 0x5d8f10 | 0x5d8f20 | 1 | 2 |
| 8 | 0x5d8f24 | 0x5d8f2c | 3 | 1 |
| 9 | 0x5d8f30 | 0x5d8f34 | 1 | 2 |
| 10 | 0x5d8f34 | 0x5d8f34 | 1 | 1 |
| 11 | 0x5d8f34 | 0x5d8f44 | 2 | 1 |
| 12 | 0x5d8f48 | 0x5d8f5c | 2 | 2 |
| 13 | 0x5d8f60 | 0x5d8f60 | 1 | 1 |
| 14 | 0x5d8f64 | 0x5d8f7c | 2 | 2 |
| 15 | 0x5d8f80 | 0x5d8f80 | 1 | 1 |
| 16 | 0x5d8f84 | 0x5d8fa0 | 2 | 2 |
| 17 | 0x5d8fa4 | 0x5d8fb0 | 1 | 2 |
| 18 | 0x5d8fb4 | 0x5d8fb8 | 1 | 2 |
| 19 | 0x5d8fbc | 0x5d8fc8 | 1 | 1 |
| 20 | 0x5d8fcc | 0x5d8fd4 | 3 | 2 |
| 21 | 0x5d9110 | 0x5d9110 | 1 | 2 |
| 22 | 0x5d9114 | 0x5d9120 | 1 | 2 |
| 23 | 0x5d9124 | 0x5d9128 | 1 | 1 |
| 24 | 0x5d912c | 0x5d9188 | 3 | 2 |
| 25 | 0x5d8fd8 | 0x5d8fd8 | 1 | 2 |
| 26 | 0x5d8fdc | 0x5d8fe0 | 1 | 1 |
| 27 | 0x5d8fe4 | 0x5d9010 | 2 | 2 |
| 28 | 0x5d9014 | 0x5d9028 | 1 | 1 |
| 29 | 0x5d902c | 0x5d9030 | 2 | 2 |
| 30 | 0x5d9034 | 0x5d907c | 1 | 1 |
| 31 | 0x5d90ac | 0x5d90b8 | 2 | 2 |
| 32 | 0x5d9080 | 0x5d90a8 | 1 | 1 |
| 33 | 0x5d90bc | 0x5d90c0 | 1 | 2 |
| 34 | 0x5d90c4 | 0x5d90c4 | 1 | 1 |
| 35 | 0x5d90c8 | 0x5d90d4 | 2 | 2 |
| 36 | 0x5d90d8 | 0x5d90dc | 1 | 2 |
| 37 | 0x5d90e0 | 0x5d90e8 | 2 | 2 |
| 38 | 0x5d90ec | 0x5d90f8 | 1 | 1 |
| 39 | 0x5d90fc | 0x5d910c | 3 | 1 |
| 40 | 0x5d918c | 0x5d9198 | 2 | 2 |
| 41 | 0x5d919c | 0x5d919c | 1 | 1 |
| 42 | 0x5d91a0 | 0x5d91a4 | 2 | 2 |
| 43 | 0x5d91a8 | 0x5d91ac | 1 | 2 |
| 44 | 0x5d91b0 | 0x5d91b8 | 2 | 1 |
| 45 | 0x5d91bc | 0x5d91d0 | 2 | 2 |
| 46 | 0x5d9214 | 0x5d9228 | 1 | 1 |
| 47 | 0x5d91d4 | 0x5d91fc | 1 | 1 |
| 48 | 0x5d922c | 0x5d923c | 2 | 2 |
| 49 | 0x5d9240 | 0x5d9244 | 1 | 1 |
| 50 | 0x5d9248 | 0x5d9268 | 2 | 0 |
| 51 | 0x5d9200 | 0x5d9210 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8e60\n0x5d8e8b"]
    BB1["Block 1\n0x5d8e8c\n0x5d8e9b"]
    BB2["Block 2\n0x5d8e9c\n0x5d8eb3"]
    BB3["Block 3\n0x5d8eb4\n0x5d8edf"]
    BB4["Block 4\n0x5d8ee0\n0x5d8ee7"]
    BB5["Block 5\n0x5d8ee8\n0x5d8f07"]
    BB6["Block 6\n0x5d8f08\n0x5d8f0f"]
    BB7["Block 7\n0x5d8f10\n0x5d8f23"]
    BB8["Block 8\n0x5d8f24\n0x5d8f2f"]
    BB9["Block 9\n0x5d8f30\n0x5d8f47"]
    BB10["Block 10\n0x5d8f48\n0x5d8f5f"]
    BB11["Block 11\n0x5d8f60\n0x5d8f63"]
    BB12["Block 12\n0x5d8f64\n0x5d8f7f"]
    BB13["Block 13\n0x5d8f80\n0x5d8f83"]
    BB14["Block 14\n0x5d8f84\n0x5d8fa3"]
    BB15["Block 15\n0x5d8fa4\n0x5d8fb3"]
    BB16["Block 16\n0x5d8fb4\n0x5d8fbb"]
    BB17["Block 17\n0x5d8fbc\n0x5d8fcb"]
    BB18["Block 18\n0x5d8fcc\n0x5d8fd7"]
    BB19["Block 19\n0x5d8fd8\n0x5d8fdb"]
    BB20["Block 20\n0x5d8fdc\n0x5d8fe3"]
    BB21["Block 21\n0x5d8fe4\n0x5d9013"]
    BB22["Block 22\n0x5d9014\n0x5d902b"]
    BB23["Block 23\n0x5d902c\n0x5d9033"]
    BB24["Block 24\n0x5d9034\n0x5d907f"]
    BB25["Block 25\n0x5d9080\n0x5d90ab"]
    BB26["Block 26\n0x5d90ac\n0x5d90bb"]
    BB27["Block 27\n0x5d90bc\n0x5d90c3"]
    BB28["Block 28\n0x5d90c4\n0x5d90c7"]
    BB29["Block 29\n0x5d90c8\n0x5d90d7"]
    BB30["Block 30\n0x5d90d8\n0x5d90df"]
    BB31["Block 31\n0x5d90e0\n0x5d90eb"]
    BB32["Block 32\n0x5d90ec\n0x5d90fb"]
    BB33["Block 33\n0x5d90fc\n0x5d910f"]
    BB34["Block 34\n0x5d9110\n0x5d9113"]
    BB35["Block 35\n0x5d9114\n0x5d9123"]
    BB36["Block 36\n0x5d9124\n0x5d912b"]
    BB37["Block 37\n0x5d912c\n0x5d918b"]
    BB38["Block 38\n0x5d918c\n0x5d919b"]
    BB39["Block 39\n0x5d919c\n0x5d919f"]
    BB40["Block 40\n0x5d91a0\n0x5d91a7"]
    BB41["Block 41\n0x5d91a8\n0x5d91af"]
    BB42["Block 42\n0x5d91b0\n0x5d91bb"]
    BB43["Block 43\n0x5d91bc\n0x5d91d3"]
    BB44["Block 44\n0x5d91d4\n0x5d91ff"]
    BB45["Block 45\n0x5d9200\n0x5d9213"]
    BB46["Block 46\n0x5d9214\n0x5d922b"]
    BB47["Block 47\n0x5d922c\n0x5d923f"]
    BB48["Block 48\n0x5d9240\n0x5d9247"]
    BB49["Block 49\n0x5d9248\n0x5d926b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB45
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB45
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8e60 | 0x5d8e8b | 11 |
| 1 | 0x5d8e8c | 0x5d8e9b | 4 |
| 2 | 0x5d8e9c | 0x5d8eb3 | 6 |
| 3 | 0x5d8eb4 | 0x5d8edf | 11 |
| 4 | 0x5d8ee0 | 0x5d8ee7 | 2 |
| 5 | 0x5d8ee8 | 0x5d8f07 | 8 |
| 6 | 0x5d8f08 | 0x5d8f0f | 2 |
| 7 | 0x5d8f10 | 0x5d8f23 | 5 |
| 8 | 0x5d8f24 | 0x5d8f2f | 3 |
| 9 | 0x5d8f30 | 0x5d8f47 | 6 |
| 10 | 0x5d8f48 | 0x5d8f5f | 6 |
| 11 | 0x5d8f60 | 0x5d8f63 | 1 |
| 12 | 0x5d8f64 | 0x5d8f7f | 7 |
| 13 | 0x5d8f80 | 0x5d8f83 | 1 |
| 14 | 0x5d8f84 | 0x5d8fa3 | 8 |
| 15 | 0x5d8fa4 | 0x5d8fb3 | 4 |
| 16 | 0x5d8fb4 | 0x5d8fbb | 2 |
| 17 | 0x5d8fbc | 0x5d8fcb | 4 |
| 18 | 0x5d8fcc | 0x5d8fd7 | 3 |
| 19 | 0x5d8fd8 | 0x5d8fdb | 1 |
| 20 | 0x5d8fdc | 0x5d8fe3 | 2 |
| 21 | 0x5d8fe4 | 0x5d9013 | 12 |
| 22 | 0x5d9014 | 0x5d902b | 6 |
| 23 | 0x5d902c | 0x5d9033 | 2 |
| 24 | 0x5d9034 | 0x5d907f | 19 |
| 25 | 0x5d9080 | 0x5d90ab | 11 |
| 26 | 0x5d90ac | 0x5d90bb | 4 |
| 27 | 0x5d90bc | 0x5d90c3 | 2 |
| 28 | 0x5d90c4 | 0x5d90c7 | 1 |
| 29 | 0x5d90c8 | 0x5d90d7 | 4 |
| 30 | 0x5d90d8 | 0x5d90df | 2 |
| 31 | 0x5d90e0 | 0x5d90eb | 3 |
| 32 | 0x5d90ec | 0x5d90fb | 4 |
| 33 | 0x5d90fc | 0x5d910f | 5 |
| 34 | 0x5d9110 | 0x5d9113 | 1 |
| 35 | 0x5d9114 | 0x5d9123 | 4 |
| 36 | 0x5d9124 | 0x5d912b | 2 |
| 37 | 0x5d912c | 0x5d918b | 24 |
| 38 | 0x5d918c | 0x5d919b | 4 |
| 39 | 0x5d919c | 0x5d919f | 1 |
| 40 | 0x5d91a0 | 0x5d91a7 | 2 |
| 41 | 0x5d91a8 | 0x5d91af | 2 |
| 42 | 0x5d91b0 | 0x5d91bb | 3 |
| 43 | 0x5d91bc | 0x5d91d3 | 6 |
| 44 | 0x5d91d4 | 0x5d91ff | 11 |
| 45 | 0x5d9200 | 0x5d9213 | 5 |
| 46 | 0x5d9214 | 0x5d922b | 6 |
| 47 | 0x5d922c | 0x5d923f | 5 |
| 48 | 0x5d9240 | 0x5d9247 | 2 |
| 49 | 0x5d9248 | 0x5d926b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 7 | 9 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 35 | 39 |
| 20 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 16 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |
| parameter | firstFrame | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ad20, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x327dc0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x322430, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x31e1d0, 8) |
| call_arg | callee: (ram, 0x32ed30, 8) |
| call_arg | callee: (ram, 0x32b7b0, 8) |
| call_arg | callee: (ram, 0x331090, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32cda0, 8) |
| call_arg | callee: (ram, 0x31b660, 8) |
| call_arg | callee: (ram, 0x31e410, 8) |
| call_arg | callee: (ram, 0x32d2a0, 8) |
| call_arg | callee: (ram, 0x31bb00, 8) |
| call_arg | callee: (ram, 0x32ef40, 8) |
| call_arg | callee: (ram, 0x3312e0, 8) |
| call_arg | callee: (ram, 0x32dc80, 8) |
| call_arg | callee: (ram, 0x325620, 8) |
| call_arg | callee: (ram, 0x5d7d54, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f80, 8) |

## Call Graph

```mermaid
flowchart LR
    Idle["Idle"]
    Pump_SwapBuffers_caller["Pump_SwapBuffers"]
    Pump_SwapBuffers_caller --> Idle
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> Idle
    InitForPause_callee["InitForPause"]
    Idle -->|"call"| InitForPause_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Idle -->|"call"| OS_ScreenGetWidth_callee
    GetMaxResWidth_callee["GetMaxResWidth"]
    Idle -->|"call"| GetMaxResWidth_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Idle -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Idle -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Idle -->|"call"| OS_ScreenGetWidth_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    Idle -->|"call"| GetScreenFadeStatus_callee
    emu_SetAltRenderTarget_callee["emu_SetAltRenderTarget"]
    Idle -->|"call"| emu_SetAltRenderTarget_callee
    Update_callee["Update"]
    Idle -->|"call"| Update_callee
    InitPerFrame_callee["InitPerFrame"]
    Idle -->|"call"| InitPerFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    Idle -->|"call"| InitPerFrame_callee
    Process_callee["Process"]
    Idle -->|"call"| Process_callee
    Service_callee["Service"]
    Idle -->|"call"| Service_callee
    SetLightsWithTimeOfDayColour_callee["SetLightsWithTimeOfDayColour"]
    Idle -->|"call"| SetLightsWithTimeOfDayColour_callee
    PassesDisplayConditions_callee["PassesDisplayConditions"]
    Idle -->|"call"| PassesDisplayConditions_callee
    IsTouched_callee["IsTouched"]
    Idle -->|"call"| IsTouched_callee
    Update_callee["Update"]
    Idle -->|"call"| Update_callee
    Update_callee["Update"]
    Idle -->|"call"| Update_callee
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    Idle -->|"call"| RsCameraShowRaster_callee
    RenderReflections_callee["RenderReflections"]
    Idle -->|"call"| RenderReflections_callee
    ConstructRenderList_callee["ConstructRenderList"]
    Idle -->|"call"| ConstructRenderList_callee
    PreRender_callee["PreRender"]
    Idle -->|"call"| PreRender_callee
    ProcessPedsAfterPreRender_callee["ProcessPedsAfterPreRender"]
    Idle -->|"call"| ProcessPedsAfterPreRender_callee
    Update_callee["Update"]
    Idle -->|"call"| Update_callee
    BeforeMainRender_callee["BeforeMainRender"]
    Idle -->|"call"| BeforeMainRender_callee
    DoRWStuffStartOfFrame_Horizon_callee["DoRWStuffStartOfFrame_Horizon"]
    Idle -->|"call"| DoRWStuffStartOfFrame_Horizon_callee
    DefinedState_callee["DefinedState"]
    Idle -->|"call"| DefinedState_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    Idle -->|"call"| RwCameraSetFarClipPlane_callee
    RenderMirrorBuffer_callee["RenderMirrorBuffer"]
    Idle -->|"call"| RenderMirrorBuffer_callee
    RenderScene_callee["RenderScene"]
    Idle -->|"call"| RenderScene_callee
    RenderMirrorBuffer_callee["RenderMirrorBuffer"]
    Idle -->|"call"| RenderMirrorBuffer_callee
    RenderWeaponPedsForPC_callee["RenderWeaponPedsForPC"]
    Idle -->|"call"| RenderWeaponPedsForPC_callee
    RenderEffects_callee["RenderEffects"]
    Idle -->|"call"| RenderEffects_callee
    SetMotionBlurAlpha_callee["SetMotionBlurAlpha"]
    Idle -->|"call"| SetMotionBlurAlpha_callee
    RenderMotionBlur_callee["RenderMotionBlur"]
    Idle -->|"call"| RenderMotionBlur_callee
    Render2dStuff_callee["Render2dStuff"]
    Idle -->|"call"| Render2dStuff_callee
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    Idle -->|"call"| RsCameraShowRaster_callee
    CalculateAspectRatio_callee["CalculateAspectRatio"]
    Idle -->|"call"| CalculateAspectRatio_callee
    tanf_callee["tanf"]
    Idle -->|"call"| tanf_callee
    CameraSize_callee["CameraSize"]
    Idle -->|"call"| CameraSize_callee
    SetRenderWareCamera_callee["SetRenderWareCamera"]
    Idle -->|"call"| SetRenderWareCamera_callee
    RwCameraClear_callee["RwCameraClear"]
    Idle -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    Idle -->|"call"| RsCameraBeginUpdate_callee
    RenderReflBuffer_callee["RenderReflBuffer"]
    Idle -->|"call"| RenderReflBuffer_callee
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    Idle -->|"call"| emu_IsAltRenderTarget_callee
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    Idle -->|"call"| emu_FlushAltRenderTarget_callee
    Render_callee["Render"]
    Idle -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Idle -->|"call"| RwRenderStateSet_callee
    DoFade_callee["DoFade"]
    Idle -->|"call"| DoFade_callee
    DrawAfterFade_callee["DrawAfterFade"]
    Idle -->|"call"| DrawAfterFade_callee
    TemporaryFPSVisualization_callee["TemporaryFPSVisualization"]
    Idle -->|"call"| TemporaryFPSVisualization_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Idle -->|"call"| emu_GammaSet_callee
    Display_callee["Display"]
    Idle -->|"call"| Display_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Idle -->|"call"| RenderFontBuffer_callee
    Render_callee["Render"]
    Idle -->|"call"| Render_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Idle -->|"call"| emu_GammaSet_callee
    Render_callee["Render"]
    Idle -->|"call"| Render_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Idle -->|"call"| emu_GammaSet_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Idle -->|"call"| RenderFontBuffer_callee
    Render_callee["Render"]
    Idle -->|"call"| Render_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Idle -->|"call"| emu_GammaSet_callee
    FlushQueuedText_callee["FlushQueuedText"]
    Idle -->|"call"| FlushQueuedText_callee
    DisplayFPS_callee["DisplayFPS"]
    Idle -->|"call"| DisplayFPS_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Idle -->|"call"| RenderFontBuffer_callee
    DebugDisplayTextBuffer_callee["DebugDisplayTextBuffer"]
    Idle -->|"call"| DebugDisplayTextBuffer_callee
    FlushObrsPrintfs_callee["FlushObrsPrintfs"]
    Idle -->|"call"| FlushObrsPrintfs_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    Idle -->|"call"| RwCameraEndUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Pump_SwapBuffers` | `—` | `0x5d926c` |
| `AppEventHandler` | `—` | `0x5d9438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitForPause` | `MobileMenu` | `0x31ad20` | `0x5d8e94` | No | Yes | InitForPause |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x5d8ea8` | No | Yes | OS_ScreenGetWidth |
| `GetMaxResWidth` | `MobileSettings` | `0x327dc0` | `0x5d8eb4` | No | Yes | GetMaxResWidth |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x5d8ee0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x5d8ee8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x5d8ef0` | No | Yes | OS_ScreenGetWidth |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x5d8f18` | No | Yes | GetScreenFadeStatus |
| `emu_SetAltRenderTarget` | `—` | `0x322430` | `0x5d8f4c` | No | Yes | emu_SetAltRenderTarget |
| `Update` | `CTimer` | `0x321fd0` | `0x5d8f60` | No | Yes | Update |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x5d8f64` | No | Yes | InitPerFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x5d8f68` | No | Yes | InitPerFrame |
| `Process` | `CGame` | `0x31e1d0` | `0x5d8f80` | No | Yes | Process |
| `Service` | `CAudioEngine` | `0x32ed30` | `0x5d8f8c` | No | Yes | Service |
| `SetLightsWithTimeOfDayColour` | `—` | `0x32b7b0` | `0x5d8f9c` | No | Yes | SetLightsWithTimeOfDayColour |
| `PassesDisplayConditions` | `CWidgetPlayerInfo` | `0x331090` | `0x5d8fb4` | No | Yes | PassesDisplayConditions |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5d8fc8` | No | Yes | IsTouched |
| `Update` | `CTouchInterface` | `0x32cda0` | `0x5d8fcc` | No | Yes | Update |
| `Update` | `CCredits` | `0x31b660` | `0x5d8fd0` | No | Yes | Update |
| `RsCameraShowRaster` | `—` | `0x31e410` | `0x5d8fe0` | No | Yes | RsCameraShowRaster |
| `RenderReflections` | `CMirrors` | `0x32d2a0` | `0x5d8fe4` | No | Yes | RenderReflections |
| `ConstructRenderList` | `CRenderer` | `0x31bb00` | `0x5d8fe8` | No | Yes | ConstructRenderList |
| `PreRender` | `CRenderer` | `0x32ef40` | `0x5d8fec` | No | Yes | PreRender |
| `ProcessPedsAfterPreRender` | `CWorld` | `0x3312e0` | `0x5d8ff0` | No | Yes | ProcessPedsAfterPreRender |
| `Update` | `CRealTimeShadowManager` | `0x32dc80` | `0x5d8ffc` | No | Yes | Update |
| `BeforeMainRender` | `CMirrors` | `0x325620` | `0x5d9000` | No | Yes | BeforeMainRender |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` | `0x5d902c` | No | No |  |
| `DefinedState` | `—` | `0x31d4e0` | `0x5d9034` | No | Yes | DefinedState |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x5d9048` | No | Yes | RwCameraSetFarClipPlane |
| `RenderMirrorBuffer` | `CMirrors` | `0x321f80` | `0x5d905c` | No | Yes | RenderMirrorBuffer |
| `RenderScene` | `—` | `0x5d85fc` | `0x5d9064` | No | No |  |
| `RenderMirrorBuffer` | `CMirrors` | `0x321f80` | `0x5d906c` | No | Yes | RenderMirrorBuffer |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x331700` | `0x5d9070` | No | Yes | RenderWeaponPedsForPC |
| `RenderEffects` | `—` | `0x5d88a8` | `0x5d90c4` | No | No |  |
| `SetMotionBlurAlpha` | `CCamera` | `0x31fb80` | `0x5d90f8` | No | Yes | SetMotionBlurAlpha |
| `RenderMotionBlur` | `CCamera` | `0x331310` | `0x5d9104` | No | Yes | RenderMotionBlur |
| `Render2dStuff` | `—` | `0x5d8994` | `0x5d9108` | No | No |  |
| `RsCameraShowRaster` | `—` | `0x31e410` | `0x5d9128` | No | Yes | RsCameraShowRaster |
| `CalculateAspectRatio` | `CDraw` | `0x31deb0` | `0x5d912c` | No | Yes | CalculateAspectRatio |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5d9148` | No | Yes | tanf |
| `CameraSize` | `—` | `0x32f3b0` | `0x5d9160` | No | Yes | CameraSize |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x321c90` | `0x5d9168` | No | Yes | SetRenderWareCamera |
| `RwCameraClear` | `—` | `0x320220` | `0x5d917c` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x5d9184` | No | Yes | RsCameraBeginUpdate |
| `RenderReflBuffer` | `CMirrors` | `0x31d9a0` | `0x5d9190` | No | Yes | RenderReflBuffer |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x5d9194` | No | Yes | emu_IsAltRenderTarget |
| `emu_FlushAltRenderTarget` | `—` | `0x3265d0` | `0x5d919c` | No | Yes | emu_FlushAltRenderTarget |
| `Render` | `MobileMenu` | `0x32be70` | `0x5d91b8` | No | Yes | Render |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5d91c4` | No | Yes | RwRenderStateSet |
| `DoFade` | `—` | `0x5d7e98` | `0x5d91c8` | No | No |  |
| `DrawAfterFade` | `CHud` | `0x32aad0` | `0x5d91cc` | No | Yes | DrawAfterFade |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` | `0x5d91d4` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d91dc` | No | Yes | emu_GammaSet |
| `Display` | `CMessages` | `0x319390` | `0x5d91e4` | No | Yes | Display |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d91e8` | No | Yes | RenderFontBuffer |
| `Render` | `CCredits` | `0x32e200` | `0x5d91ec` | No | Yes | Render |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d91f4` | No | Yes | emu_GammaSet |
| `Render` | `CCredits` | `0x32e200` | `0x5d91f8` | No | Yes | Render |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d9218` | No | Yes | emu_GammaSet |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d921c` | No | Yes | RenderFontBuffer |
| `Render` | `CCredits` | `0x32e200` | `0x5d9220` | No | Yes | Render |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x5d9228` | No | Yes | emu_GammaSet |
| `FlushQueuedText` | `CHID` | `0x31ff80` | `0x5d922c` | No | Yes | FlushQueuedText |
| `DisplayFPS` | `—` | `0x5d79c4` | `0x5d9240` | No | No |  |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x5d9244` | No | Yes | RenderFontBuffer |
| `DebugDisplayTextBuffer` | `CDebug` | `0x32bbc0` | `0x5d9248` | No | Yes | DebugDisplayTextBuffer |
| `FlushObrsPrintfs` | `—` | `0x32e440` | `0x5d924c` | No | Yes | FlushObrsPrintfs |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5d9254` | No | Yes | RwCameraEndUpdate |
| `CheckForInputChange` | `CHID` | `0x32dad0` | `0x5d9268` | No | Yes | CheckForInputChange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878940` | — | — | INDIRECTION | No | Yes |
| `0x8d05c8` | — | — | DATA | No | Yes |
| `0x5d92b0` | Pump_SwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9468` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | Idle | — | WRITE | Yes | Yes |
