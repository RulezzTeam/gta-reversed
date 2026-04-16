# Function: `CMenuManager`

> **Qualified Name:** `CMenuManager::CMenuManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6132bc` |
| **Signature** | `void CMenuManager(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x6132bc` .. `0x61357f` |

## Function Metadata

**Comment:**

Frontend.cpp:160
DWARF DIE: aea8f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CMenuManager(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6132bc
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void CMenuManager(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetFxQuality @ 0x324c60 | Fx_c
 * CALLEE: SetMusicMasterVolume @ 0x329be0 | CAudioEngine
 * CALLEE: SetEffectsMasterVolume @ 0x32d070 | CAudioEngine
 * CALLEE: SetBassEnhanceOnOff @ 0x31eac0 | CAudioEngine
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x31f1f0 | CAudioEngine
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:160
   DWARF DIE: aea8f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CMenuManager(CMenuManager * this) */

void __thiscall CMenuManager::CMenuManager(CMenuManager *this)

{
  Int32 IVar1;
  
  CSprite2d::CSprite2d(this->FrontEndSprites);
  CSprite2d::CSprite2d(this->FrontEndSprites + 1);
  CSprite2d::CSprite2d(this->FrontEndSprites + 2);
  CSprite2d::CSprite2d(this->FrontEndSprites + 3);
  CSprite2d::CSprite2d(this->FrontEndSprites + 4);
  CSprite2d::CSprite2d(this->FrontEndSprites + 5);
  CSprite2d::CSprite2d(this->FrontEndSprites + 6);
  CSprite2d::CSprite2d(this->FrontEndSprites + 7);
  CSprite2d::CSprite2d(this->FrontEndSprites + 8);
  CSprite2d::CSprite2d(this->FrontEndSprites + 9);
  CSprite2d::CSprite2d(this->FrontEndSprites + 10);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0xb);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0xc);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0xd);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0xe);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0xf);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x10);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x11);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x12);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x13);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x14);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x15);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x16);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x17);
  CSprite2d::CSprite2d(this->FrontEndSprites + 0x18);
  this->m_DeleteAllBoundControls = '\0';
  this->m_DeleteAllNextDefine = '\0';
  this->m_PrefsSubSystem = 0;
                    /* Begin: inline void SetDefaultPreferences(CMenuManager * this, int8
                       ScreenToDefault) */
  Fx_c::SetFxQuality(&g_fx,FX_QUALITY_HIGH);
                    /* Begin: inline void SetLodDistanceScale(float scale) */
  this->m_PrefsLOD = 1.25;
                    /* Begin: inline void SetDefaultPreferences(CMenuManager * this, int8
                       ScreenToDefault) */
  CRenderer::ms_lodDistScale = 1.25;
  this->m_PrefsResolutionDisp = this->m_PrefsResolution;
  this->m_PrefsUseWideScreen = '\0';
  this->m_PrefsShowLegend = '\0';
  this->m_PrefsFrameLimiter = '\x01';
  this->m_PrefsShowFPS = '\0';
  this->m_PrefsDisplayHud = '\x01';
  this->m_PrefsSavePhotosToGallery = true;
  this->m_PrefsMipMap = true;
  this->m_PrefsAntiAliasing = 1;
  this->m_PrefsAntiAliasingDisp = 1;
  this->m_PrefsShowSubtitles = '\x01';
  this->m_PrefsMobileEffects = 2;
  this->m_ControlMethod = '\x02';
  CCamera::m_fMouseAccelHorzntl = 0.0025;
                    /* Begin: inline void SetUpAndDownInverted(CMousePointerStateHelper * this, bool
                       InvertedOrNot) */
                    /* Begin: inline void SetDefaultPreferences(CMenuManager * this, int8
                       ScreenToDefault) */
  MousePointerStateHelper.m_bUpAndDownInverted = false;
  CVehicle::m_bEnableMouseSteering = false;
  CVehicle::m_bEnableMouseFlying = false;
  this->MouseInBounds = 0x10;
  this->m_PrefsSfxVolume = '@';
  this->m_PrefsMusicVolume = '@';
  this->m_PrefsJoyLeftAxisInvert = false;
  this->m_PrefsJoyRightAxisInvert = false;
  this->m_PrefsJoyLeftXInvert = false;
  this->m_PrefsJoyLeftYInvert = false;
  this->m_PrefsJoyRightXInvert = false;
  this->m_PrefsJoyRightYInvert = false;
  this->pControlEdit = (RwInt32 *)0x0;
  this->OS_Language = 0;
  this->m_PrefsLastUserTrackID = 0;
  this->ListSelection = 0;
  this->m_MainMenu = '\x01';
  this->oldMousePosX = 0;
  this->oldMousePosY = 0;
  this->DisplayTheMouse = '\0';
  this->bPauseWhenInWidescreen = '\0';
  this->m_PrefsAudioOutputMode = '\x01';
  this->m_PrefsUseBass = '\x01';
  this->m_PrefsAutoRetune = '\x01';
  this->m_PrefsAutoMediaScan = false;
  this->m_PrefsPlayMode = '\0';
  this->MousePosX = this->WinMousePosX;
  this->MousePosY = this->WinMousePosY;
  CAudioEngine::SetMusicMasterVolume(&AudioEngine,FrontEndMenuManager.m_PrefsMusicVolume);
  CAudioEngine::SetEffectsMasterVolume(&AudioEngine,FrontEndMenuManager.m_PrefsSfxVolume);
  CAudioEngine::SetBassEnhanceOnOff(&AudioEngine,FrontEndMenuManager.m_PrefsUseBass);
  CAudioEngine::SetRadioAutoRetuneOnOff(&AudioEngine,FrontEndMenuManager.m_PrefsAutoRetune);
                    /* Begin: inline void SetDefaultPreferences(CMenuManager * this, int8
                       ScreenToDefault) */
  Fx_c::SetFxQuality(&g_fx,FX_QUALITY_HIGH);
  this->m_PrefsLOD = 1.25;
  CRenderer::ms_lodDistScale = 1.25;
  this->m_PrefsUseWideScreen = '\0';
  this->m_PrefsShowLegend = '\0';
  this->m_PrefsFrameLimiter = '\x01';
  this->m_PrefsShowFPS = '\0';
  this->m_PrefsDisplayHud = '\x01';
  this->m_PrefsSavePhotosToGallery = true;
  this->m_PrefsMipMap = true;
  this->m_PrefsAntiAliasing = 1;
  this->m_PrefsAntiAliasingDisp = 1;
  this->m_PrefsShowSubtitles = '\x01';
  this->m_PrefsResolutionDisp = this->m_PrefsResolution;
  this->m_PrefsMobileEffects = 2;
  IVar1 = CAEAudioUtility::GetRandomNumberInRange(1,0xd);
  this->m_PrefsRadioStation = (Int8)IVar1;
  this->bFrontEnd_ReloadObrTxtGxt = '\0';
  this->m_PrefsLanguage = '\0';
  this->m_previousLanguage = '\0';
  this->m_PrefsKeyboardLanguage = LANGUAGE_ENGLISH;
  this->m_SystemLanguage = LANGUAGE_ENGLISH;
  this->m_PrefsUseVibration = '\x01';
  this->m_DisplayControllerOnFoot = '\0';
  this->m_UseDebugScripts = '\0';
  this->m_KeyPressedCode = -1;
  this->m_PrefsMarketing = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6132dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6132e0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6132e0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6132e0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6132e0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6132e0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6132e0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6132e0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6132e0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6132e0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6132e0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6132e4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6132e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6132e8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6132e8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6132e8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6132e8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6132e8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6132e8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6132e8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6132e8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6132e8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6132e8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6132ec` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6132ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6132f0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x6132f0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6132f0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6132f0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6132f0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6132f0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6132f0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6132f0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6132f0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6132f0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6132f4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6132f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6132f8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x6132f8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6132f8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6132f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6132f8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6132f8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6132f8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6132f8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6132f8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6132f8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6132fc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6132fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x613300` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x613300` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x613300` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x613300` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x613300` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x613300` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x613300` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x613300` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x613300` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x613300` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x613304` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x613304` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x613308` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x613308` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x613308` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x613308` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x613308` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x613308` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x613308` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x613308` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x613308` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x613308` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61330c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x61330c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x613310` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x613310` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x613310` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x613310` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x613310` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x613310` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x613310` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x613310` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x613310` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x613310` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x613314` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x613314` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x613318` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x613318` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x613318` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x613318` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x613318` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x613318` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x613318` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x613318` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x613318` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x613318` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61331c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x61331c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x613320` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x613320` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x613320` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x613320` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x613320` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x613320` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x613320` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x613320` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x613320` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x613320` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x613324` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x613324` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x613328` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x613328` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x613328` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x613328` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x613328` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x613328` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x613328` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x613328` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x613328` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x613328` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61332c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x61332c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x613330` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x613330` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x613330` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x613330` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x613330` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x613330` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x613330` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x613330` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x613330` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x613330` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x613334` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x613334` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x613338` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 134 | `0x613338` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x613338` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x613338` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x613338` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x613338` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x613338` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x613338` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x613338` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x613338` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61333c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x61333c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000208, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x613340` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x613340` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x613340` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x613340` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x613340` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x613340` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x613340` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x613340` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x613340` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x613340` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x613344` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x613344` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000218, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x613348` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x613348` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x613348` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x613348` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x613348` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x613348` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x613348` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x613348` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x613348` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x613348` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61334c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x61334c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x613350` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x613350` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x613350` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x613350` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x613350` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x613350` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x613350` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x613350` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x613350` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x613350` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x613354` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x613354` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000238, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x613358` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 182 | `0x613358` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x613358` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x613358` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x613358` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x613358` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x613358` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x613358` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x613358` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x613358` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61335c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x61335c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000248, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x613360` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x613360` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x613360` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x613360` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x613360` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x613360` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x613360` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x613360` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x613360` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x613360` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x613364` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x613364` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000258, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x613368` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 206 | `0x613368` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x613368` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x613368` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x613368` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x613368` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x613368` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x613368` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x613368` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x613368` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61336c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x61336c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000268, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x613370` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x613370` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x613370` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x613370` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x613370` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x613370` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x613370` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x613370` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x613370` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x613370` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x613374` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x613374` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000278, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x613378` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 230 | `0x613378` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x613378` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x613378` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x613378` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x613378` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x613378` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x613378` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x613378` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x613378` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61337c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x61337c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000288, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x613380` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 242 | `0x613380` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x613380` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x613380` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x613380` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x613380` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x613380` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x613380` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x613380` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x613380` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x613384` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x613384` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000298, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x613388` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 254 | `0x613388` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x613388` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x613388` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x613388` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x613388` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x613388` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x613388` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x613388` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x613388` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61338c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x61338c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002a8, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x613390` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 266 | `0x613390` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x613390` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x613390` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x613390` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x613390` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x613390` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x613390` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x613390` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x613390` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x613394` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x613394` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x613398` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 278 | `0x613398` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x613398` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x613398` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x613398` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x613398` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x613398` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x613398` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x613398` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x613398` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61339c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x61339c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002c8, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6133a0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 290 | `0x6133a0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6133a0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6133a0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6133a0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6133a0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6133a0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6133a0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6133a0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6133a0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6133a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x6133a4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6133a4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6133a4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6133a4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6133a4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6133a4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6133a4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6133a4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6133a4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6133a4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x1b46, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6133a4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x1b47, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6133a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 1)` | Store value to memory address |
| 312 | `0x6133a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 313 | `0x6133a8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6133a8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6133a8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6133a8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6133a8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6133a8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6133a8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6133a8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6133a8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6133a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6133c0` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x10000120, 8), (const, 0x2, 4)` | Direct function call |
| 324 | `0x6133c0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6133c0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6133c0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6133c0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6133c0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6133c0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6133c0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6133c0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6133c0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6133c0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6133d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa00000, 4)` | Store value to memory address |
| 335 | `0x6133d0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6133d0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6133d0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6133d0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6133d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6133d8` | **COPY** | `(ram, 0x986364, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 341 | `0x6133dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x6133dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6133ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 344 | `0x6133ec` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6133ec` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6133ec` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6133ec` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6133ec` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6133ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6133f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x6133f8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6133f8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6133f8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6133f8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6133f8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6133f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6133fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 358 | `0x6133fc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6133fc` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6133fc` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6133fc` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6133fc` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6133fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x613400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 365 | `0x613400` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x613400` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x613400` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x613400` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x613400` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x613400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x613404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 372 | `0x613404` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x613404` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x613404` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x613404` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x613404` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x613404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x613408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 379 | `0x613408` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x613408` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x613408` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x613408` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x613408` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x613408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x61340c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 386 | `0x61340c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x61340c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61340c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61340c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61340c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61340c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x613410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 393 | `0x613410` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x613410` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x613410` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x613410` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x613410` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x613410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x613414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x1, 4)` | Store value to memory address |
| 400 | `0x613414` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x613414` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x613414` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x613414` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x613414` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x613414` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x613414` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x613414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x1, 4)` | Store value to memory address |
| 408 | `0x613418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 409 | `0x613418` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x613418` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x613418` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x613418` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x613418` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x613418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x61341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 416 | `0x61341c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61341c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61341c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61341c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61341c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61341c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x613420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 423 | `0x613420` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x613420` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x613420` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x613420` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x613420` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x613420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x613424` | **COPY** | `(ram, 0xcbb680, 4)` | `(const, 0x3b23d70a, 4)` | Direct copy/assignment of a value |
| 430 | `0x61343c` | **COPY** | `(ram, 0xd1de3d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 431 | `0x613448` | **COPY** | `(ram, 0xdb3092, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 432 | `0x613454` | **COPY** | `(ram, 0xdb3093, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 433 | `0x61345c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 434 | `0x61345c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61345c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61345c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61345c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61345c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61345c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61345c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x61345c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61345c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61345c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x613460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x40, 1)` | Store value to memory address |
| 445 | `0x613460` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x613460` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x613460` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x613460` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x613460` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x613460` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x613460` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x613460` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x613460` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x613460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x613464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x40, 1)` | Store value to memory address |
| 456 | `0x613464` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x613464` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x613464` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x613464` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x613464` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x613464` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x613464` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x613464` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x613464` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x613464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x613468` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 467 | `0x613468` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 468 | `0x613468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x613468` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x61346c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 471 | `0x61346c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61346c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61346c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61346c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61346c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x61346c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x61346c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61346c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x61346c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61346c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x85, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x61346c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x61346c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 483 | `0x613470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 484 | `0x613470` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x613470` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x613470` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x613470` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x613470` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x613470` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x613470` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x613470` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x613470` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x613470` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x613470` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x613470` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x83, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x613470` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x613470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 498 | `0x613470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 499 | `0x613470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 500 | `0x613474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 501 | `0x613474` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x613474` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x613474` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x613474` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x613474` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x613474` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x613474` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x613474` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x613474` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x613474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x613478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 512 | `0x613478` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x613478` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x613478` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x613478` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x613478` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x613478` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x613478` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x613478` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x613478` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x613478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x61347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 523 | `0x61347c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61347c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x61347c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x61347c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x61347c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61347c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61347c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61347c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x61347c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x61347c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x613480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 534 | `0x613480` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x613480` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x613480` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x613480` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x613480` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x613480` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x613480` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x613480` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x613480` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x613480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x613484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 545 | `0x613484` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x613484` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x613484` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x613484` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x613484` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x613484` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x613484` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x613484` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x613484` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x613484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x613488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 556 | `0x613488` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x613488` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x613488` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x613488` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x613488` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x613488` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x613488` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x613488` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x613488` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x613488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b34, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x61348c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 567 | `0x61348c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x61348c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x61348c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x61348c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x61348c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x61348c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x61348c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x61348c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x61348c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x61348c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b38, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x613490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 578 | `0x613490` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x613490` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x613490` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x613490` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x613490` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x613490` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x613490` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x613490` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x613490` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x613490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x613494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 589 | `0x613494` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x613494` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x613494` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x613494` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x613494` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x613494` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x613494` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x613494` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x613494` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x613494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x613498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 600 | `0x613498` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x613498` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x613498` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x613498` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x613498` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x613498` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x613498` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x613498` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x613498` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x613498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x61349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 611 | `0x61349c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x61349c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x61349c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x61349c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x61349c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x61349c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x61349c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x61349c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x61349c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x61349c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6134a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 622 | `0x6134a0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6134a0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6134a0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6134a0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6134a0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6134a0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6134a0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6134a0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6134a0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6134a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6134a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 633 | `0x6134a4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6134a4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6134a4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6134a4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6134a4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6134a4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6134a4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6134a4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6134a4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6134a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x95, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6134a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 644 | `0x6134a8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6134a8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6134a8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6134a8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6134a8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6134a8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6134a8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6134a8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6134a8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6134a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6134ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 655 | `0x6134ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 656 | `0x6134ac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6134ac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6134ac` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6134ac` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6134ac` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6134ac` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6134ac` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6134ac` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6134ac` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6134ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6134ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6134c0` | **CALL** | `` | `(ram, 0x329be0, 8), (unique, 0x10000130, 8), (ram, 0xd1de73, 1)` | Direct function call |
| 677 | `0x6134c0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6134c0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6134c0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6134c0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6134c0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6134c0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6134c0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6134c0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6134c0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6134c0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6134cc` | **CALL** | `` | `(ram, 0x32d070, 8), (unique, 0x10000138, 8), (ram, 0xd1de72, 1)` | Direct function call |
| 688 | `0x6134cc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6134cc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6134cc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6134cc` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6134cc` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6134cc` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6134cc` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6134cc` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6134cc` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6134cc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6134d8` | **CALL** | `` | `(ram, 0x31eac0, 8), (unique, 0x10000140, 8), (ram, 0xd1de74, 1)` | Direct function call |
| 699 | `0x6134d8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6134d8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6134d8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6134d8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6134d8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6134d8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6134d8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6134d8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6134d8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6134d8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6134e4` | **CALL** | `` | `(ram, 0x31f1f0, 8), (unique, 0x10000148, 8), (ram, 0xd1de70, 1)` | Direct function call |
| 710 | `0x6134e4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6134e4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6134e4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6134e4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6134e4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6134e4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6134e4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6134e4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6134e4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6134e4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x6134f0` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x10000128, 8), (const, 0x2, 4)` | Direct function call |
| 721 | `0x6134f0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6134f0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6134f0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6134f0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6134f0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6134f0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6134f0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6134f0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6134f0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6134f0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x6134f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa00000, 4)` | Store value to memory address |
| 732 | `0x6134f4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6134f4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6134f4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6134f4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6134f4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6134f4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6134f4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6134f4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6134f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6134f8` | **COPY** | `(ram, 0x986364, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 742 | `0x6134fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 743 | `0x6134fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x613508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 745 | `0x613508` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x613508` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x613508` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x613508` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x613508` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x613508` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x613508` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x613508` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x613508` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x613508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x61350c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 756 | `0x61350c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x61350c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x61350c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x61350c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x61350c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x61350c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x61350c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x61350c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x61350c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x61350c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x613510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 767 | `0x613510` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x613510` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x613510` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x613510` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x613510` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x613510` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x613510` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x613510` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x613510` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x613510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x613514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 778 | `0x613514` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x613514` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x613514` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x613514` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x613514` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x613514` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x613514` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x613514` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x613514` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x613514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x613518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 789 | `0x613518` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x613518` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x613518` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x613518` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x613518` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x613518` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x613518` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x613518` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x613518` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x613518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x61351c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 800 | `0x61351c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x61351c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x61351c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x61351c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x61351c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x61351c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x61351c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x61351c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x61351c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x61351c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x613520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 811 | `0x613520` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x613520` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x613520` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x613520` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x613520` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x613520` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x613520` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x613520` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x613520` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x613520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x613524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x1, 4)` | Store value to memory address |
| 822 | `0x613524` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x613524` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x613524` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x613524` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x613524` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x613524` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x613524` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x613524` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x613524` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x613524` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x613524` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x613524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e0, 8), (const, 0x1, 4)` | Store value to memory address |
| 834 | `0x613528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 835 | `0x613528` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x613528` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x613528` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x613528` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x613528` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x613528` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x613528` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x613528` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x613528` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x613528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x61352c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 846 | `0x61352c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x61352c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x61352c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x61352c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x61352c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x61352c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x61352c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x61352c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x61352c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x61352c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x613530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 857 | `0x613530` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x613530` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x613530` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x613530` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x613530` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x613530` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x613530` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x613530` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x613530` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x613530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x613534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 868 | `0x613534` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x613534` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x613534` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x613534` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x613534` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x613534` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x613534` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x613534` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x613534` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x61353c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 878 | `0x61353c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 879 | `0x61353c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x61353c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x61353c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x61353c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x61353c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x61353c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x61353c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x61353c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x61353c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x61353c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x613540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 890 | `0x613540` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x613540` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x613540` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x613540` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x613540` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x613540` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x613540` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x613540` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x613540` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x613540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x613544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 901 | `0x613544` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x613544` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x613544` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x613544` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x613544` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x613544` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x613544` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x613544` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x613544` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x613544` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x613544` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x613544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 913 | `0x613548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 914 | `0x613548` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x613548` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x613548` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x613548` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x613548` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x613548` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x613548` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x613548` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x613548` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x613548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x61354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 925 | `0x61354c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x61354c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x61354c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x61354c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x61354c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x61354c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x61354c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x61354c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x61354c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x61354c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x613550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 936 | `0x613550` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x613550` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x613550` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x613550` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x613550` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x613550` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x613550` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x613550` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x613550` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x613550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x613554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 947 | `0x613554` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x613554` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x613554` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x613554` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x613554` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x613554` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x613554` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x613554` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x613554` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x613554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x613558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 958 | `0x613558` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x613558` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x613558` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x613558` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x613558` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x613558` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x613558` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x613558` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x613558` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x613558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x61355c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 969 | `0x61355c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x61355c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x61355c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x61355c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x61355c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x61355c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x61355c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x61355c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x61355c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x61355c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x613560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 980 | `0x613560` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x613560` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x613560` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x613560` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x613560` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x613560` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x613560` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x613560` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x613560` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x613560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x61357c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 991 | `0x61357c` | **COPY** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4)` | Direct copy/assignment of a value |
| 992 | `0x61357c` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |
| 993 | `0x61357c` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 994 | `0x61357c` | **COPY** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1)` | Direct copy/assignment of a value |
| 995 | `0x61357c` | **COPY** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1)` | Direct copy/assignment of a value |
| 996 | `0x61357c` | **COPY** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1)` | Direct copy/assignment of a value |
| 997 | `0x61357c` | **COPY** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1)` | Direct copy/assignment of a value |
| 998 | `0x61357c` | **COPY** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1)` | Direct copy/assignment of a value |
| 999 | `0x61357c` | **COPY** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2248 | 2403 | 155 |
| IVar1 | (register, 0x4000, 4) | ? | — | 515 | 681 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 97

## Decompiler AST

Nodes: 2002 | Edges: 2001

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6132bc | — |
| stmt_0 | StmtNode | assignment | 0x6132dc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6132e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6132e0 | 2 |
| expr_5 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6132e0 | 3 |
| expr_7 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6132e0 | 4 |
| expr_9 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6132e0 | 5 |
| expr_11 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6132e0 | 6 |
| expr_13 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6132e0 | 7 |
| expr_15 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6132e0 | 8 |
| expr_17 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6132e0 | 9 |
| expr_19 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6132e0 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6132e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6132e4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6132e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6132e8 | 14 |
| expr_29 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6132e8 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6132e8 | 16 |
| expr_33 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6132e8 | 17 |
| expr_35 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6132e8 | 18 |
| expr_37 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6132e8 | 19 |
| expr_39 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6132e8 | 20 |
| expr_41 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6132e8 | 21 |
| expr_43 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6132e8 | 22 |
| expr_45 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6132ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6132ec | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6132f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6132f0 | 26 |
| expr_53 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6132f0 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6132f0 | 28 |
| expr_57 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6132f0 | 29 |
| expr_59 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6132f0 | 30 |
| expr_61 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6132f0 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6132f0 | 32 |
| expr_65 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6132f0 | 33 |
| expr_67 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6132f0 | 34 |
| expr_69 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6132f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6132f4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6132f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6132f8 | 38 |
| expr_77 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6132f8 | 39 |
| expr_79 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6132f8 | 40 |
| expr_81 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6132f8 | 41 |
| expr_83 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x4c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6132f8 | 42 |
| expr_85 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x4c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6132f8 | 43 |
| expr_87 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6132f8 | 44 |
| expr_89 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6132f8 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6132f8 | 46 |
| expr_93 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6132fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6132fc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x613300 | 49 |
| expr_99 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x613300 | 50 |
| expr_101 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x613300 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x613300 | 52 |
| expr_105 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x613300 | 53 |
| expr_107 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x613300 | 54 |
| expr_109 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x613300 | 55 |
| expr_111 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x613300 | 56 |
| expr_113 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x613300 | 57 |
| expr_115 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x613300 | 58 |
| expr_117 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x55, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x613304 | 59 |
| expr_119 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x613304 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x613308 | 61 |
| expr_123 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x613308 | 62 |
| expr_125 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x5e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x613308 | 63 |
| expr_127 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x613308 | 64 |
| expr_129 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x5e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x613308 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x613308 | 66 |
| expr_133 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x5e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x613308 | 67 |
| expr_135 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x5e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x613308 | 68 |
| expr_137 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x5e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x613308 | 69 |
| expr_139 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x5e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x613308 | 70 |
| expr_141 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x5e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61330c | 71 |
| expr_143 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x61330c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x613310 | 73 |
| expr_147 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x613310 | 74 |
| expr_149 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x67, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x613310 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x67, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x613310 | 76 |
| expr_153 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x67, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x613310 | 77 |
| expr_155 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x67, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x613310 | 78 |
| expr_157 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x67, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x613310 | 79 |
| expr_159 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x613310 | 80 |
| expr_161 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x67, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x613310 | 81 |
| expr_163 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x67, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x613310 | 82 |
| expr_165 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x67, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x613314 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x613314 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x613318 | 85 |
| expr_171 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x613318 | 86 |
| expr_173 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x70, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x613318 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x613318 | 88 |
| expr_177 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x70, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x613318 | 89 |
| expr_179 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x70, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x613318 | 90 |
| expr_181 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x70, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x613318 | 91 |
| expr_183 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x70, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x613318 | 92 |
| expr_185 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x70, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x613318 | 93 |
| expr_187 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x70, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x613318 | 94 |
| expr_189 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x70, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61331c | 95 |
| expr_191 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61331c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x613320 | 97 |
| expr_195 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x613320 | 98 |
| expr_197 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x79, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x613320 | 99 |
| expr_199 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x79, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x613320 | 100 |
| expr_201 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x79, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x613320 | 101 |
| expr_203 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x79, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x613320 | 102 |
| expr_205 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x79, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x613320 | 103 |
| expr_207 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x79, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x613320 | 104 |
| expr_209 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x79, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x613320 | 105 |
| expr_211 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x79, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x613320 | 106 |
| expr_213 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x79, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x613324 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x613324 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x613328 | 109 |
| expr_219 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x613328 | 110 |
| expr_221 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x82, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x613328 | 111 |
| expr_223 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x82, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x613328 | 112 |
| expr_225 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x82, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x613328 | 113 |
| expr_227 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x82, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x613328 | 114 |
| expr_229 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x82, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x613328 | 115 |
| expr_231 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x82, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x613328 | 116 |
| expr_233 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x82, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x613328 | 117 |
| expr_235 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x613328 | 118 |
| expr_237 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61332c | 119 |
| expr_239 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x61332c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x613330 | 121 |
| expr_243 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x613330 | 122 |
| expr_245 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x8b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x613330 | 123 |
| expr_247 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x8b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x613330 | 124 |
| expr_249 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x8b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x613330 | 125 |
| expr_251 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x8b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x613330 | 126 |
| expr_253 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x8b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x613330 | 127 |
| expr_255 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x8b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x613330 | 128 |
| expr_257 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x8b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x613330 | 129 |
| expr_259 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x8b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x613330 | 130 |
| expr_261 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x8b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x613334 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x613334 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x613338 | 133 |
| expr_267 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x613338 | 134 |
| expr_269 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x94, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x613338 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x94, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x613338 | 136 |
| expr_273 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x94, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x613338 | 137 |
| expr_275 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x94, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x613338 | 138 |
| expr_277 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x94, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x613338 | 139 |
| expr_279 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x94, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x613338 | 140 |
| expr_281 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x94, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x613338 | 141 |
| expr_283 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x94, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x613338 | 142 |
| expr_285 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x94, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61333c | 143 |
| expr_287 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x61333c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000208, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x613340 | 145 |
| expr_291 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x613340 | 146 |
| expr_293 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x9d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x613340 | 147 |
| expr_295 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x9d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x613340 | 148 |
| expr_297 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x9d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x613340 | 149 |
| expr_299 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x9d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x613340 | 150 |
| expr_301 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x9d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x613340 | 151 |
| expr_303 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x9d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x613340 | 152 |
| expr_305 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x9d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x613340 | 153 |
| expr_307 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x9d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x613340 | 154 |
| expr_309 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x9d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x613344 | 155 |
| expr_311 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x613344 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000218, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x613348 | 157 |
| expr_315 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x613348 | 158 |
| expr_317 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xa6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x613348 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xa6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x613348 | 160 |
| expr_321 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x613348 | 161 |
| expr_323 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xa6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x613348 | 162 |
| expr_325 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xa6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x613348 | 163 |
| expr_327 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xa6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x613348 | 164 |
| expr_329 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xa6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x613348 | 165 |
| expr_331 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x613348 | 166 |
| expr_333 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61334c | 167 |
| expr_335 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x61334c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x613350 | 169 |
| expr_339 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x613350 | 170 |
| expr_341 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xaf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x613350 | 171 |
| expr_343 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xaf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x613350 | 172 |
| expr_345 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xaf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x613350 | 173 |
| expr_347 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xaf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x613350 | 174 |
| expr_349 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xaf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x613350 | 175 |
| expr_351 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xaf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x613350 | 176 |
| expr_353 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xaf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x613350 | 177 |
| expr_355 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xaf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x613350 | 178 |
| expr_357 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xaf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x613354 | 179 |
| expr_359 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x613354 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000238, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | call | 0x613358 | 181 |
| expr_363 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x613358 | 182 |
| expr_365 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xb8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x613358 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xb8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x613358 | 184 |
| expr_369 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xb8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x613358 | 185 |
| expr_371 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xb8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x613358 | 186 |
| expr_373 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xb8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x613358 | 187 |
| expr_375 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xb8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x613358 | 188 |
| expr_377 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xb8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x613358 | 189 |
| expr_379 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xb8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x613358 | 190 |
| expr_381 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xb8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61335c | 191 |
| expr_383 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x61335c | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000248, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x613360 | 193 |
| expr_387 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x613360 | 194 |
| expr_389 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xc1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x613360 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xc1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x613360 | 196 |
| expr_393 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xc1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x613360 | 197 |
| expr_395 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xc1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x613360 | 198 |
| expr_397 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xc1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x613360 | 199 |
| expr_399 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xc1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x613360 | 200 |
| expr_401 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xc1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x613360 | 201 |
| expr_403 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xc1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x613360 | 202 |
| expr_405 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xc1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x613364 | 203 |
| expr_407 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x613364 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000258, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x613368 | 205 |
| expr_411 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x613368 | 206 |
| expr_413 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xca, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x613368 | 207 |
| expr_415 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xca, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x613368 | 208 |
| expr_417 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xca, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x613368 | 209 |
| expr_419 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xca, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x613368 | 210 |
| expr_421 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xca, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x613368 | 211 |
| expr_423 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xca, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x613368 | 212 |
| expr_425 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xca, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x613368 | 213 |
| expr_427 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xca, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x613368 | 214 |
| expr_429 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xca, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61336c | 215 |
| expr_431 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x61336c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000268, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | call | 0x613370 | 217 |
| expr_435 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x613370 | 218 |
| expr_437 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xd3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x613370 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xd3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x613370 | 220 |
| expr_441 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xd3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x613370 | 221 |
| expr_443 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xd3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x613370 | 222 |
| expr_445 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xd3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x613370 | 223 |
| expr_447 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xd3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x613370 | 224 |
| expr_449 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xd3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x613370 | 225 |
| expr_451 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xd3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x613370 | 226 |
| expr_453 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xd3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x613374 | 227 |
| expr_455 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x613374 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000278, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | call | 0x613378 | 229 |
| expr_459 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x613378 | 230 |
| expr_461 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xdc, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x613378 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xdc, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x613378 | 232 |
| expr_465 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xdc, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x613378 | 233 |
| expr_467 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xdc, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x613378 | 234 |
| expr_469 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xdc, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x613378 | 235 |
| expr_471 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xdc, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x613378 | 236 |
| expr_473 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xdc, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x613378 | 237 |
| expr_475 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xdc, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x613378 | 238 |
| expr_477 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xdc, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x61337c | 239 |
| expr_479 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x61337c | 240 |
| expr_481 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000288, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_482 | StmtNode | call | 0x613380 | 241 |
| expr_483 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x613380 | 242 |
| expr_485 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xe5, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x613380 | 243 |
| expr_487 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xe5, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x613380 | 244 |
| expr_489 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xe5, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x613380 | 245 |
| expr_491 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xe5, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x613380 | 246 |
| expr_493 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xe5, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x613380 | 247 |
| expr_495 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xe5, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x613380 | 248 |
| expr_497 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xe5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6132dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 1 | 0x6132e0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6132e0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x31, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x31, 4) | inferred |
| 3 | 0x6132e0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x31, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x31, 4) | inferred |
| 4 | 0x6132e0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x31, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x31, 4) | inferred |
| 5 | 0x6132e0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x31, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x31, 4) | inferred |
| 6 | 0x6132e0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x31, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x31, 4) | inferred |
| 7 | 0x6132e0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x31, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x31, 4) | inferred |
| 8 | 0x6132e0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x31, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x31, 4) | inferred |
| 9 | 0x6132e0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x31, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x31, 4) | inferred |
| 10 | 0x6132e0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x31, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x31, 4) | inferred |
| 11 | 0x6132e4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 12 | 0x6132e4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6132e8 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6132e8 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x3a, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x6132e8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x3a, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x6132e8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x3a, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x3a, 4) | inferred |
| 17 | 0x6132e8 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x3a, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x3a, 4) | inferred |
| 18 | 0x6132e8 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x3a, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x3a, 4) | inferred |
| 19 | 0x6132e8 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x3a, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x3a, 4) | inferred |
| 20 | 0x6132e8 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x3a, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x6132e8 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x3a, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x3a, 4) | inferred |
| 22 | 0x6132e8 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x3a, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x3a, 4) | inferred |
| 23 | 0x6132ec | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 24 | 0x6132ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6132f0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6132f0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x43, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x43, 4) | inferred |
| 27 | 0x6132f0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x43, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x43, 4) | inferred |
| 28 | 0x6132f0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x43, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x43, 4) | inferred |
| 29 | 0x6132f0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x43, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x43, 4) | inferred |
| 30 | 0x6132f0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x43, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x43, 4) | inferred |
| 31 | 0x6132f0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x43, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x43, 4) | inferred |
| 32 | 0x6132f0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x43, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x43, 4) | inferred |
| 33 | 0x6132f0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x43, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x43, 4) | inferred |
| 34 | 0x6132f0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x43, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x43, 4) | inferred |
| 35 | 0x6132f4 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 36 | 0x6132f4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6132f8 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x6132f8 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x4c, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x4c, 4) | inferred |
| 39 | 0x6132f8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x4c, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x4c, 4) | inferred |
| 40 | 0x6132f8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x4c, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x4c, 4) | inferred |
| 41 | 0x6132f8 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x4c, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x4c, 4) | inferred |
| 42 | 0x6132f8 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x4c, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x4c, 4) | inferred |
| 43 | 0x6132f8 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x4c, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x4c, 4) | inferred |
| 44 | 0x6132f8 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x4c, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x4c, 4) | inferred |
| 45 | 0x6132f8 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x4c, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x4c, 4) | inferred |
| 46 | 0x6132f8 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x4c, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x4c, 4) | inferred |
| 47 | 0x6132fc | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 48 | 0x6132fc | (unique, 0x23700, 8) = ptradd((unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 49 | 0x613300 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x613300 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x55, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x55, 4) | inferred |
| 51 | 0x613300 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x55, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x55, 4) | inferred |
| 52 | 0x613300 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x55, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x55, 4) | inferred |
| 53 | 0x613300 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x55, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x55, 4) | inferred |
| 54 | 0x613300 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x55, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x55, 4) | inferred |
| 55 | 0x613300 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x55, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x55, 4) | inferred |
| 56 | 0x613300 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x55, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x55, 4) | inferred |
| 57 | 0x613300 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x55, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x55, 4) | inferred |
| 58 | 0x613300 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x55, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x55, 4) | inferred |
| 59 | 0x613304 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 60 | 0x613304 | (unique, 0x23700, 8) = ptradd((unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x613308 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x613308 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x5e, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x5e, 4) | inferred |
| 63 | 0x613308 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x5e, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x5e, 4) | inferred |
| 64 | 0x613308 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x5e, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x5e, 4) | inferred |
| 65 | 0x613308 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x5e, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x5e, 4) | inferred |
| 66 | 0x613308 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x5e, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x5e, 4) | inferred |
| 67 | 0x613308 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x5e, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x5e, 4) | inferred |
| 68 | 0x613308 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x5e, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x5e, 4) | inferred |
| 69 | 0x613308 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x5e, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x5e, 4) | inferred |
| 70 | 0x613308 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x5e, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x5e, 4) | inferred |
| 71 | 0x61330c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 72 | 0x61330c | (unique, 0x23700, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 73 | 0x613310 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x613310 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x67, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x67, 4) | inferred |
| 75 | 0x613310 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x67, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x67, 4) | inferred |
| 76 | 0x613310 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x67, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x67, 4) | inferred |
| 77 | 0x613310 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x67, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x67, 4) | inferred |
| 78 | 0x613310 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x67, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x67, 4) | inferred |
| 79 | 0x613310 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x67, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x67, 4) | inferred |
| 80 | 0x613310 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x67, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x67, 4) | inferred |
| 81 | 0x613310 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x67, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x67, 4) | inferred |
| 82 | 0x613310 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x67, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x67, 4) | inferred |
| 83 | 0x613314 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 84 | 0x613314 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 85 | 0x613318 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x613318 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x70, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x70, 4) | inferred |
| 87 | 0x613318 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x70, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x70, 4) | inferred |
| 88 | 0x613318 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x70, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x70, 4) | inferred |
| 89 | 0x613318 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x70, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x70, 4) | inferred |
| 90 | 0x613318 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x70, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x70, 4) | inferred |
| 91 | 0x613318 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x70, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x70, 4) | inferred |
| 92 | 0x613318 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x70, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x70, 4) | inferred |
| 93 | 0x613318 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x70, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x70, 4) | inferred |
| 94 | 0x613318 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x70, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x70, 4) | inferred |
| 95 | 0x61331c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 96 | 0x61331c | (unique, 0x23700, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 97 | 0x613320 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x613320 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x79, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x79, 4) | inferred |
| 99 | 0x613320 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x79, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x79, 4) | inferred |
| 100 | 0x613320 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x79, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x79, 4) | inferred |
| 101 | 0x613320 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x79, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x79, 4) | inferred |
| 102 | 0x613320 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x79, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x79, 4) | inferred |
| 103 | 0x613320 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x79, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x79, 4) | inferred |
| 104 | 0x613320 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x79, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x79, 4) | inferred |
| 105 | 0x613320 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x79, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x79, 4) | inferred |
| 106 | 0x613320 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x79, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x79, 4) | inferred |
| 107 | 0x613324 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 108 | 0x613324 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 109 | 0x613328 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x613328 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x82, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x82, 4) | inferred |
| 111 | 0x613328 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x82, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x82, 4) | inferred |
| 112 | 0x613328 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x82, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x82, 4) | inferred |
| 113 | 0x613328 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x82, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x82, 4) | inferred |
| 114 | 0x613328 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x82, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x82, 4) | inferred |
| 115 | 0x613328 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x82, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x82, 4) | inferred |
| 116 | 0x613328 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x82, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x82, 4) | inferred |
| 117 | 0x613328 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x82, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x82, 4) | inferred |
| 118 | 0x613328 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x82, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x82, 4) | inferred |
| 119 | 0x61332c | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 120 | 0x61332c | (unique, 0x23700, 8) = ptradd((unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 121 | 0x613330 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x613330 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x8b, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x8b, 4) | inferred |
| 123 | 0x613330 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x8b, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x8b, 4) | inferred |
| 124 | 0x613330 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x8b, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x8b, 4) | inferred |
| 125 | 0x613330 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x8b, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x8b, 4) | inferred |
| 126 | 0x613330 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x8b, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x8b, 4) | inferred |
| 127 | 0x613330 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x8b, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x8b, 4) | inferred |
| 128 | 0x613330 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x8b, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x8b, 4) | inferred |
| 129 | 0x613330 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x8b, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x8b, 4) | inferred |
| 130 | 0x613330 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x8b, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x8b, 4) | inferred |
| 131 | 0x613334 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 132 | 0x613334 | (unique, 0x23700, 8) = ptradd((unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 133 | 0x613338 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x613338 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x94, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x94, 4) | inferred |
| 135 | 0x613338 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x94, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x94, 4) | inferred |
| 136 | 0x613338 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x94, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x94, 4) | inferred |
| 137 | 0x613338 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x94, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x94, 4) | inferred |
| 138 | 0x613338 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x94, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x94, 4) | inferred |
| 139 | 0x613338 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x94, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x94, 4) | inferred |
| 140 | 0x613338 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x94, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x94, 4) | inferred |
| 141 | 0x613338 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x94, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x94, 4) | inferred |
| 142 | 0x613338 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x94, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x94, 4) | inferred |
| 143 | 0x61333c | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 144 | 0x61333c | (unique, 0x23700, 8) = ptradd((unique, 0x10000208, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000208, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 145 | 0x613340 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x613340 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x9d, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x9d, 4) | inferred |
| 147 | 0x613340 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x9d, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x9d, 4) | inferred |
| 148 | 0x613340 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x9d, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x9d, 4) | inferred |
| 149 | 0x613340 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x9d, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x9d, 4) | inferred |
| 150 | 0x613340 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x9d, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x9d, 4) | inferred |
| 151 | 0x613340 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x9d, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x9d, 4) | inferred |
| 152 | 0x613340 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x9d, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x9d, 4) | inferred |
| 153 | 0x613340 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x9d, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x9d, 4) | inferred |
| 154 | 0x613340 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x9d, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x9d, 4) | inferred |
| 155 | 0x613344 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 156 | 0x613344 | (unique, 0x23700, 8) = ptradd((unique, 0x10000218, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000218, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 157 | 0x613348 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x613348 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa6, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa6, 4) | inferred |
| 159 | 0x613348 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa6, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa6, 4) | inferred |
| 160 | 0x613348 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa6, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa6, 4) | inferred |
| 161 | 0x613348 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xa6, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xa6, 4) | inferred |
| 162 | 0x613348 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xa6, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xa6, 4) | inferred |
| 163 | 0x613348 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xa6, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xa6, 4) | inferred |
| 164 | 0x613348 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xa6, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xa6, 4) | inferred |
| 165 | 0x613348 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa6, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa6, 4) | inferred |
| 166 | 0x613348 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa6, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa6, 4) | inferred |
| 167 | 0x61334c | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 168 | 0x61334c | (unique, 0x23700, 8) = ptradd((unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 169 | 0x613350 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x613350 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xaf, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xaf, 4) | inferred |
| 171 | 0x613350 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xaf, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xaf, 4) | inferred |
| 172 | 0x613350 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xaf, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xaf, 4) | inferred |
| 173 | 0x613350 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xaf, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xaf, 4) | inferred |
| 174 | 0x613350 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xaf, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xaf, 4) | inferred |
| 175 | 0x613350 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xaf, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xaf, 4) | inferred |
| 176 | 0x613350 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xaf, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xaf, 4) | inferred |
| 177 | 0x613350 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xaf, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xaf, 4) | inferred |
| 178 | 0x613350 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xaf, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xaf, 4) | inferred |
| 179 | 0x613354 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 180 | 0x613354 | (unique, 0x23700, 8) = ptradd((unique, 0x10000238, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000238, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 181 | 0x613358 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x613358 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xb8, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xb8, 4) | inferred |
| 183 | 0x613358 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xb8, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xb8, 4) | inferred |
| 184 | 0x613358 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xb8, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xb8, 4) | inferred |
| 185 | 0x613358 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xb8, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xb8, 4) | inferred |
| 186 | 0x613358 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xb8, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xb8, 4) | inferred |
| 187 | 0x613358 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xb8, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xb8, 4) | inferred |
| 188 | 0x613358 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xb8, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xb8, 4) | inferred |
| 189 | 0x613358 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xb8, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xb8, 4) | inferred |
| 190 | 0x613358 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xb8, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xb8, 4) | inferred |
| 191 | 0x61335c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 192 | 0x61335c | (unique, 0x23700, 8) = ptradd((unique, 0x10000248, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000248, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 193 | 0x613360 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x613360 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xc1, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xc1, 4) | inferred |
| 195 | 0x613360 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xc1, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xc1, 4) | inferred |
| 196 | 0x613360 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xc1, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xc1, 4) | inferred |
| 197 | 0x613360 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xc1, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xc1, 4) | inferred |
| 198 | 0x613360 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xc1, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xc1, 4) | inferred |
| 199 | 0x613360 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xc1, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xc1, 4) | inferred |
| 200 | 0x613360 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xc1, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xc1, 4) | inferred |
| 201 | 0x613360 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xc1, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xc1, 4) | inferred |
| 202 | 0x613360 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xc1, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xc1, 4) | inferred |
| 203 | 0x613364 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 204 | 0x613364 | (unique, 0x23700, 8) = ptradd((unique, 0x10000258, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000258, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 205 | 0x613368 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x613368 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xca, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xca, 4) | inferred |
| 207 | 0x613368 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xca, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xca, 4) | inferred |
| 208 | 0x613368 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xca, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xca, 4) | inferred |
| 209 | 0x613368 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xca, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xca, 4) | inferred |
| 210 | 0x613368 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xca, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xca, 4) | inferred |
| 211 | 0x613368 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xca, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xca, 4) | inferred |
| 212 | 0x613368 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xca, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xca, 4) | inferred |
| 213 | 0x613368 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xca, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xca, 4) | inferred |
| 214 | 0x613368 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xca, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xca, 4) | inferred |
| 215 | 0x61336c | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 216 | 0x61336c | (unique, 0x23700, 8) = ptradd((unique, 0x10000268, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000268, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 217 | 0x613370 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x613370 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xd3, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xd3, 4) | inferred |
| 219 | 0x613370 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xd3, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xd3, 4) | inferred |
| 220 | 0x613370 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xd3, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xd3, 4) | inferred |
| 221 | 0x613370 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xd3, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xd3, 4) | inferred |
| 222 | 0x613370 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xd3, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xd3, 4) | inferred |
| 223 | 0x613370 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xd3, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xd3, 4) | inferred |
| 224 | 0x613370 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xd3, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xd3, 4) | inferred |
| 225 | 0x613370 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xd3, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xd3, 4) | inferred |
| 226 | 0x613370 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xd3, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xd3, 4) | inferred |
| 227 | 0x613374 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 228 | 0x613374 | (unique, 0x23700, 8) = ptradd((unique, 0x10000278, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000278, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 229 | 0x613378 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 230 | 0x613378 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xdc, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xdc, 4) | inferred |
| 231 | 0x613378 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xdc, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xdc, 4) | inferred |
| 232 | 0x613378 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xdc, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xdc, 4) | inferred |
| 233 | 0x613378 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xdc, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xdc, 4) | inferred |
| 234 | 0x613378 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xdc, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xdc, 4) | inferred |
| 235 | 0x613378 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xdc, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xdc, 4) | inferred |
| 236 | 0x613378 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xdc, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xdc, 4) | inferred |
| 237 | 0x613378 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xdc, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xdc, 4) | inferred |
| 238 | 0x613378 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xdc, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xdc, 4) | inferred |
| 239 | 0x61337c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 240 | 0x61337c | (unique, 0x23700, 8) = ptradd((unique, 0x10000288, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000288, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 241 | 0x613380 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x613380 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xe5, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xe5, 4) | inferred |
| 243 | 0x613380 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xe5, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xe5, 4) | inferred |
| 244 | 0x613380 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xe5, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xe5, 4) | inferred |
| 245 | 0x613380 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xe5, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xe5, 4) | inferred |
| 246 | 0x613380 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xe5, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xe5, 4) | inferred |
| 247 | 0x613380 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xe5, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xe5, 4) | inferred |
| 248 | 0x613380 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xe5, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xe5, 4) | inferred |
| 249 | 0x613380 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xe5, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xe5, 4) | inferred |
| 250 | 0x613380 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xe5, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xe5, 4) | inferred |
| 251 | 0x613384 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 252 | 0x613384 | (unique, 0x23700, 8) = ptradd((unique, 0x10000298, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000298, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 253 | 0x613388 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x613388 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xee, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xee, 4) | inferred |
| 255 | 0x613388 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xee, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xee, 4) | inferred |
| 256 | 0x613388 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xee, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xee, 4) | inferred |
| 257 | 0x613388 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xee, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xee, 4) | inferred |
| 258 | 0x613388 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xee, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xee, 4) | inferred |
| 259 | 0x613388 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xee, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xee, 4) | inferred |
| 260 | 0x613388 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xee, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xee, 4) | inferred |
| 261 | 0x613388 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xee, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xee, 4) | inferred |
| 262 | 0x613388 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xee, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xee, 4) | inferred |
| 263 | 0x61338c | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 264 | 0x61338c | (unique, 0x23700, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a8, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 265 | 0x613390 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x613390 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xf7, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xf7, 4) | inferred |
| 267 | 0x613390 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xf7, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xf7, 4) | inferred |
| 268 | 0x613390 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xf7, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xf7, 4) | inferred |
| 269 | 0x613390 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xf7, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xf7, 4) | inferred |
| 270 | 0x613390 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xf7, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xf7, 4) | inferred |
| 271 | 0x613390 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xf7, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xf7, 4) | inferred |
| 272 | 0x613390 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xf7, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xf7, 4) | inferred |
| 273 | 0x613390 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xf7, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xf7, 4) | inferred |
| 274 | 0x613390 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xf7, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xf7, 4) | inferred |
| 275 | 0x613394 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 276 | 0x613394 | (unique, 0x23700, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 277 | 0x613398 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 278 | 0x613398 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x100, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x100, 4) | inferred |
| 279 | 0x613398 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x100, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x100, 4) | inferred |
| 280 | 0x613398 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x100, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x100, 4) | inferred |
| 281 | 0x613398 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x100, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x100, 4) | inferred |
| 282 | 0x613398 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x100, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x100, 4) | inferred |
| 283 | 0x613398 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x100, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x100, 4) | inferred |
| 284 | 0x613398 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x100, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x100, 4) | inferred |
| 285 | 0x613398 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x100, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x100, 4) | inferred |
| 286 | 0x613398 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x100, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x100, 4) | inferred |
| 287 | 0x61339c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 288 | 0x61339c | (unique, 0x23700, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c8, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 289 | 0x6133a0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 290 | 0x6133a0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x109, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x109, 4) | inferred |
| 291 | 0x6133a0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x109, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x109, 4) | inferred |
| 292 | 0x6133a0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x109, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x109, 4) | inferred |
| 293 | 0x6133a0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x109, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x109, 4) | inferred |
| 294 | 0x6133a0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x109, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x109, 4) | inferred |
| 295 | 0x6133a0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x109, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x109, 4) | inferred |
| 296 | 0x6133a0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x109, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x109, 4) | inferred |
| 297 | 0x6133a0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x109, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x109, 4) | inferred |
| 298 | 0x6133a0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x109, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x109, 4) | inferred |
| 299 | 0x6133a4 | *((unique, 0x10000588, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1) | exact |
| 300 | 0x6133a4 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x10d, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x10d, 4) | inferred |
| 301 | 0x6133a4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x10d, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x10d, 4) | inferred |
| 302 | 0x6133a4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x10d, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x10d, 4) | inferred |
| 303 | 0x6133a4 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x10d, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x10d, 4) | inferred |
| 304 | 0x6133a4 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x10d, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x10d, 4) | inferred |
| 305 | 0x6133a4 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x10d, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x10d, 4) | inferred |
| 306 | 0x6133a4 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x10d, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x10d, 4) | inferred |
| 307 | 0x6133a4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x10d, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x10d, 4) | inferred |
| 308 | 0x6133a4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x10d, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x10d, 4) | inferred |
| 309 | 0x6133a4 | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b46, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x1b46, 8) | inferred |
| 310 | 0x6133a4 | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b47, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x1b47, 8) | inferred |
| 311 | 0x6133a4 | *((unique, 0x10000590, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 1) | exact |
| 312 | 0x6133a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 313 | 0x6133a8 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x110, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x110, 4) | inferred |
| 314 | 0x6133a8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x110, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x110, 4) | inferred |
| 315 | 0x6133a8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x110, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x110, 4) | inferred |
| 316 | 0x6133a8 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x110, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x110, 4) | inferred |
| 317 | 0x6133a8 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x110, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x110, 4) | inferred |
| 318 | 0x6133a8 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x110, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x110, 4) | inferred |
| 319 | 0x6133a8 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x110, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x110, 4) | inferred |
| 320 | 0x6133a8 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x110, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x110, 4) | inferred |
| 321 | 0x6133a8 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x110, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x110, 4) | inferred |
| 322 | 0x6133a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 323 | 0x6133c0 | (ram, 0x324c60, 8)((unique, 0x10000120, 8), (const, 0x2, 4)) |  | (ram, 0x324c60, 8), (unique, 0x10000120, 8), (const, 0x2, 4) | inferred |
| 324 | 0x6133c0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x118, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x118, 4) | inferred |
| 325 | 0x6133c0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x118, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x118, 4) | inferred |
| 326 | 0x6133c0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x118, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x118, 4) | inferred |
| 327 | 0x6133c0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x118, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x118, 4) | inferred |
| 328 | 0x6133c0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x118, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x118, 4) | inferred |
| 329 | 0x6133c0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x118, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x118, 4) | inferred |
| 330 | 0x6133c0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x118, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x118, 4) | inferred |
| 331 | 0x6133c0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x118, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x118, 4) | inferred |
| 332 | 0x6133c0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x118, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x118, 4) | inferred |
| 333 | 0x6133c0 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 334 | 0x6133d0 | *((unique, 0xc000, 8)) = (const, 0x3fa00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa00000, 4) | exact |
| 335 | 0x6133d0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x11e, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x11e, 4) | inferred |
| 336 | 0x6133d0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x11e, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x11e, 4) | inferred |
| 337 | 0x6133d0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x11e, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x11e, 4) | inferred |
| 338 | 0x6133d0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x11e, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x11e, 4) | inferred |
| 339 | 0x6133d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 340 | 0x6133d8 | (ram, 0x986364, 4) = copy((const, 0x3fa00000, 4)) | (ram, 0x986364, 4) | (const, 0x3fa00000, 4) | inferred |
| 341 | 0x6133dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x6133dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 343 | 0x6133ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 344 | 0x6133ec | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x12a, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x12a, 4) | inferred |
| 345 | 0x6133ec | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x12a, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x12a, 4) | inferred |
| 346 | 0x6133ec | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x12a, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x12a, 4) | inferred |
| 347 | 0x6133ec | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x12a, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x12a, 4) | inferred |
| 348 | 0x6133ec | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x12a, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x12a, 4) | inferred |
| 349 | 0x6133ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 350 | 0x6133f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 351 | 0x6133f8 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x132, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x132, 4) | inferred |
| 352 | 0x6133f8 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x132, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x132, 4) | inferred |
| 353 | 0x6133f8 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x132, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x132, 4) | inferred |
| 354 | 0x6133f8 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x132, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x132, 4) | inferred |
| 355 | 0x6133f8 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x132, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x132, 4) | inferred |
| 356 | 0x6133f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 357 | 0x6133fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 358 | 0x6133fc | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x136, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x136, 4) | inferred |
| 359 | 0x6133fc | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x136, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x136, 4) | inferred |
| 360 | 0x6133fc | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x136, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x136, 4) | inferred |
| 361 | 0x6133fc | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x136, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x136, 4) | inferred |
| 362 | 0x6133fc | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x136, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x136, 4) | inferred |
| 363 | 0x6133fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 364 | 0x613400 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 365 | 0x613400 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x139, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x139, 4) | inferred |
| 366 | 0x613400 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x139, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x139, 4) | inferred |
| 367 | 0x613400 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x139, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x139, 4) | inferred |
| 368 | 0x613400 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x139, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x139, 4) | inferred |
| 369 | 0x613400 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x139, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x139, 4) | inferred |
| 370 | 0x613400 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 371 | 0x613404 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 372 | 0x613404 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x13d, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x13d, 4) | inferred |
| 373 | 0x613404 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x13d, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x13d, 4) | inferred |
| 374 | 0x613404 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x13d, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x13d, 4) | inferred |
| 375 | 0x613404 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x13d, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x13d, 4) | inferred |
| 376 | 0x613404 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x13d, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x13d, 4) | inferred |
| 377 | 0x613404 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 378 | 0x613408 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 379 | 0x613408 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x140, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x140, 4) | inferred |
| 380 | 0x613408 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x140, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x140, 4) | inferred |
| 381 | 0x613408 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x140, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x140, 4) | inferred |
| 382 | 0x613408 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x140, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x140, 4) | inferred |
| 383 | 0x613408 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x140, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x140, 4) | inferred |
| 384 | 0x613408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 385 | 0x61340c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 386 | 0x61340c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x143, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x143, 4) | inferred |
| 387 | 0x61340c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x143, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x143, 4) | inferred |
| 388 | 0x61340c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x143, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x143, 4) | inferred |
| 389 | 0x61340c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x143, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x143, 4) | inferred |
| 390 | 0x61340c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x143, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x143, 4) | inferred |
| 391 | 0x61340c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 392 | 0x613410 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 393 | 0x613410 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x146, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x146, 4) | inferred |
| 394 | 0x613410 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x146, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x146, 4) | inferred |
| 395 | 0x613410 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x146, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x146, 4) | inferred |
| 396 | 0x613410 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x146, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x146, 4) | inferred |
| 397 | 0x613410 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x146, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x146, 4) | inferred |
| 398 | 0x613410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 399 | 0x613414 | *((unique, 0x10000598, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x1, 4) | exact |
| 400 | 0x613414 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x148, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x148, 4) | inferred |
| 401 | 0x613414 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x148, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x148, 4) | inferred |
| 402 | 0x613414 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x148, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x148, 4) | inferred |
| 403 | 0x613414 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x148, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x148, 4) | inferred |
| 404 | 0x613414 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x148, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x148, 4) | inferred |
| 405 | 0x613414 | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 406 | 0x613414 | (unique, 0x100005a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100005a0, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 407 | 0x613414 | *((unique, 0x100005a0, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x1, 4) | exact |
| 408 | 0x613418 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 409 | 0x613418 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x14b, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x14b, 4) | inferred |
| 410 | 0x613418 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x14b, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x14b, 4) | inferred |
| 411 | 0x613418 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x14b, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x14b, 4) | inferred |
| 412 | 0x613418 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x14b, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x14b, 4) | inferred |
| 413 | 0x613418 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x14b, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x14b, 4) | inferred |
| 414 | 0x613418 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 415 | 0x61341c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 416 | 0x61341c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x14d, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x14d, 4) | inferred |
| 417 | 0x61341c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x14d, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x14d, 4) | inferred |
| 418 | 0x61341c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x14d, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x14d, 4) | inferred |
| 419 | 0x61341c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x14d, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x14d, 4) | inferred |
| 420 | 0x61341c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x14d, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x14d, 4) | inferred |
| 421 | 0x61341c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 422 | 0x613420 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 423 | 0x613420 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x150, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x150, 4) | inferred |
| 424 | 0x613420 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x150, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x150, 4) | inferred |
| 425 | 0x613420 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x150, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x150, 4) | inferred |
| 426 | 0x613420 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x150, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x150, 4) | inferred |
| 427 | 0x613420 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x150, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x150, 4) | inferred |
| 428 | 0x613420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 429 | 0x613424 | (ram, 0xcbb680, 4) = copy((const, 0x3b23d70a, 4)) | (ram, 0xcbb680, 4) | (const, 0x3b23d70a, 4) | inferred |
| 430 | 0x61343c | (ram, 0xd1de3d, 1) = copy((const, 0x0, 1)) | (ram, 0xd1de3d, 1) | (const, 0x0, 1) | inferred |
| 431 | 0x613448 | (ram, 0xdb3092, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3092, 1) | (const, 0x0, 1) | inferred |
| 432 | 0x613454 | (ram, 0xdb3093, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3093, 1) | (const, 0x0, 1) | inferred |
| 433 | 0x61345c | *((unique, 0xc000, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | exact |
| 434 | 0x61345c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x16d, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x16d, 4) | inferred |
| 435 | 0x61345c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x16d, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x16d, 4) | inferred |
| 436 | 0x61345c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x16d, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x16d, 4) | inferred |
| 437 | 0x61345c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x16d, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x16d, 4) | inferred |
| 438 | 0x61345c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x16d, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x16d, 4) | inferred |
| 439 | 0x61345c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x16d, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x16d, 4) | inferred |
| 440 | 0x61345c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x16d, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x16d, 4) | inferred |
| 441 | 0x61345c | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x16d, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x16d, 4) | inferred |
| 442 | 0x61345c | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x16d, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x16d, 4) | inferred |
| 443 | 0x61345c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b3c, 8) | inferred |
| 444 | 0x613460 | *((unique, 0xbc00, 8)) = (const, 0x40, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x40, 1) | exact |
| 445 | 0x613460 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x170, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x170, 4) | inferred |
| 446 | 0x613460 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x170, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x170, 4) | inferred |
| 447 | 0x613460 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x170, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x170, 4) | inferred |
| 448 | 0x613460 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x170, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x170, 4) | inferred |
| 449 | 0x613460 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x170, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x170, 4) | inferred |
| 450 | 0x613460 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x170, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x170, 4) | inferred |
| 451 | 0x613460 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x170, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x170, 4) | inferred |
| 452 | 0x613460 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x170, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x170, 4) | inferred |
| 453 | 0x613460 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x170, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x170, 4) | inferred |
| 454 | 0x613460 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 455 | 0x613464 | *((unique, 0xbc00, 8)) = (const, 0x40, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x40, 1) | exact |
| 456 | 0x613464 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x173, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x173, 4) | inferred |
| 457 | 0x613464 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x173, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x173, 4) | inferred |
| 458 | 0x613464 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x173, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x173, 4) | inferred |
| 459 | 0x613464 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x173, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x173, 4) | inferred |
| 460 | 0x613464 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x173, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x173, 4) | inferred |
| 461 | 0x613464 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x173, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x173, 4) | inferred |
| 462 | 0x613464 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x173, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x173, 4) | inferred |
| 463 | 0x613464 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x173, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x173, 4) | inferred |
| 464 | 0x613464 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x173, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x173, 4) | inferred |
| 465 | 0x613464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 466 | 0x613468 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 467 | 0x613468 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 468 | 0x613468 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 469 | 0x613468 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 470 | 0x61346c | *((unique, 0x100005a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1) | exact |
| 471 | 0x61346c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x17f, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x17f, 4) | inferred |
| 472 | 0x61346c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x17f, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x17f, 4) | inferred |
| 473 | 0x61346c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x17f, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x17f, 4) | inferred |
| 474 | 0x61346c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x17f, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x17f, 4) | inferred |
| 475 | 0x61346c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x17f, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x17f, 4) | inferred |
| 476 | 0x61346c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x17f, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x17f, 4) | inferred |
| 477 | 0x61346c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x17f, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x17f, 4) | inferred |
| 478 | 0x61346c | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x17f, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x17f, 4) | inferred |
| 479 | 0x61346c | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x17f, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x17f, 4) | inferred |
| 480 | 0x61346c | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x85, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x85, 8) | inferred |
| 481 | 0x61346c | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x86, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x86, 8) | inferred |
| 482 | 0x61346c | *((unique, 0x100005b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x0, 1) | exact |
| 483 | 0x613470 | *((unique, 0x100005b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1) | exact |
| 484 | 0x613470 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x183, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x183, 4) | inferred |
| 485 | 0x613470 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x183, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x183, 4) | inferred |
| 486 | 0x613470 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x183, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x183, 4) | inferred |
| 487 | 0x613470 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x183, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x183, 4) | inferred |
| 488 | 0x613470 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x183, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x183, 4) | inferred |
| 489 | 0x613470 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x183, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x183, 4) | inferred |
| 490 | 0x613470 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x183, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x183, 4) | inferred |
| 491 | 0x613470 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x183, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x183, 4) | inferred |
| 492 | 0x613470 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x183, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x183, 4) | inferred |
| 493 | 0x613470 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 494 | 0x613470 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 495 | 0x613470 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x83, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x83, 8) | inferred |
| 496 | 0x613470 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x100005d0, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 497 | 0x613470 | *((unique, 0x100005c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1) | exact |
| 498 | 0x613470 | *((unique, 0x100005c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1) | exact |
| 499 | 0x613470 | *((unique, 0x100005d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d0, 8), (const, 0x0, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6132bc\n0x61357c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6132bc | 0x61357c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6132bc\n0x61357f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6132bc | 0x61357f | 177 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x10000588, 8) |
| global_write | addr: (unique, 0x10000590, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324c60, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CMenuManager["CMenuManager"]
    CMenuManager_caller["CMenuManager"]
    CMenuManager_caller --> CMenuManager
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CMenuManager -->|"call"| CSprite2d_callee
    SetFxQuality_callee["SetFxQuality"]
    CMenuManager -->|"call"| SetFxQuality_callee
    SetMusicMasterVolume_callee["SetMusicMasterVolume"]
    CMenuManager -->|"call"| SetMusicMasterVolume_callee
    SetEffectsMasterVolume_callee["SetEffectsMasterVolume"]
    CMenuManager -->|"call"| SetEffectsMasterVolume_callee
    SetBassEnhanceOnOff_callee["SetBassEnhanceOnOff"]
    CMenuManager -->|"call"| SetBassEnhanceOnOff_callee
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    CMenuManager -->|"call"| SetRadioAutoRetuneOnOff_callee
    SetFxQuality_callee["SetFxQuality"]
    CMenuManager -->|"call"| SetFxQuality_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    CMenuManager -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CMenuManager` | `CMenuManager` | `0x321630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x6132e0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x6132e8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x6132f0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x6132f8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613300` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613308` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613310` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613318` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613320` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613328` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613330` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613338` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613340` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613348` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613350` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613358` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613360` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613368` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613370` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613378` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613380` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613388` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613390` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x613398` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x6133a0` | No | Yes | CSprite2d |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x6133c0` | No | Yes | SetFxQuality |
| `SetMusicMasterVolume` | `CAudioEngine` | `0x329be0` | `0x6134c0` | No | Yes | SetMusicMasterVolume |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x32d070` | `0x6134cc` | No | Yes | SetEffectsMasterVolume |
| `SetBassEnhanceOnOff` | `CAudioEngine` | `0x31eac0` | `0x6134d8` | No | Yes | SetBassEnhanceOnOff |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x31f1f0` | `0x6134e4` | No | Yes | SetRadioAutoRetuneOnOff |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x6134f0` | No | Yes | SetFxQuality |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x613534` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bc8` | — | — | DATA | No | Yes |
| `0x32163c` | CMenuManager::CMenuManager | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879ef8` | — | — | INDIRECTION | No | Yes |
| `0x8d60e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMenuManager::CMenuManager | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

