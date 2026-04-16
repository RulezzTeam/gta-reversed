# Function: `SetDefaultPreferences`

> **Qualified Name:** `CMenuManager::SetDefaultPreferences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613580` |
| **Signature** | `void SetDefaultPreferences(CMenuManager * this, int8 ScreenToDefault)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x613580` .. `0x6136cf` |

## Function Metadata

**Comment:**

Frontend.cpp:2612
DWARF DIE: aea9e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDefaultPreferences(CMenuManager * this, int8 ScreenToDefault)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613580
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SetDefaultPreferences(CMenuManager * this, int8 ScreenToDefault)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFxQuality @ 0x324c60 | Fx_c
 * CALLEE: SetMusicMasterVolume @ 0x329be0 | CAudioEngine
 * CALLEE: SetEffectsMasterVolume @ 0x32d070 | CAudioEngine
 * CALLEE: SetBassEnhanceOnOff @ 0x31eac0 | CAudioEngine
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x31f1f0 | CAudioEngine
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:2612
   DWARF DIE: aea9e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDefaultPreferences(CMenuManager * this, int8 ScreenToDefault)
    */

void __thiscall CMenuManager::SetDefaultPreferences(CMenuManager *this,int8 ScreenToDefault)

{
  switch(ScreenToDefault) {
  case '\x03':
    this->m_PrefsAutoMediaScan = false;
    this->m_PrefsPlayMode = '\0';
    this->m_PrefsUseBass = '\x01';
    this->m_PrefsAutoRetune = '\x01';
    this->m_PrefsAudioOutputMode = '\x01';
    this->m_PrefsSfxVolume = '@';
    this->m_PrefsMusicVolume = '@';
    CAudioEngine::SetMusicMasterVolume(&AudioEngine,FrontEndMenuManager.m_PrefsMusicVolume);
    CAudioEngine::SetEffectsMasterVolume(&AudioEngine,FrontEndMenuManager.m_PrefsSfxVolume);
    CAudioEngine::SetBassEnhanceOnOff(&AudioEngine,FrontEndMenuManager.m_PrefsUseBass);
    CAudioEngine::SetRadioAutoRetuneOnOff(&AudioEngine,FrontEndMenuManager.m_PrefsAutoRetune);
    return;
  case '\x04':
  case '\x1b':
    Fx_c::SetFxQuality(&g_fx,FX_QUALITY_HIGH);
                    /* Begin: inline void SetLodDistanceScale(float scale) */
    this->m_PrefsLOD = 1.25;
    CRenderer::ms_lodDistScale = 1.25;
    this->m_PrefsAntiAliasing = 1;
    this->m_PrefsAntiAliasingDisp = 1;
    this->m_PrefsUseWideScreen = '\0';
    this->m_PrefsShowLegend = '\0';
    this->m_PrefsFrameLimiter = '\x01';
    this->m_PrefsShowFPS = '\0';
    this->m_PrefsDisplayHud = '\x01';
    this->m_PrefsSavePhotosToGallery = true;
    this->m_PrefsMipMap = true;
    this->m_PrefsShowSubtitles = '\x01';
    this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    this->m_PrefsMobileEffects = 2;
    break;
  case '%':
                    /* Begin: inline void SetUpAndDownInverted(CMousePointerStateHelper * this, bool
                       InvertedOrNot) */
    this->m_ControlMethod = '\x02';
    MousePointerStateHelper.m_bUpAndDownInverted = false;
    CVehicle::m_bEnableMouseSteering = false;
    CVehicle::m_bEnableMouseFlying = false;
    CCamera::m_fMouseAccelHorzntl = 0.0025;
    this->m_PrefsJoyLeftAxisInvert = false;
    this->m_PrefsJoyRightAxisInvert = false;
    this->m_PrefsJoyLeftXInvert = false;
    this->m_PrefsJoyLeftYInvert = false;
    this->m_PrefsJoyRightXInvert = false;
    this->m_PrefsJoyRightYInvert = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6135b0` | **BRANCHIND** | `` | `(register, 0x4008, 1)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x6135c4` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x10000036, 8), (const, 0x2, 4)` | Direct function call |
| 2 | `0x6135c4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6135c4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6135c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6135c4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6135c4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6135c4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6135c4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6135c4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6135c4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6135c4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6135d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa00000, 4)` | Store value to memory address |
| 13 | `0x6135d4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6135d4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6135d4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6135d4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6135d4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6135d4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6135d4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6135d4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6135d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6135d8` | **COPY** | `(ram, 0x986364, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 23 | `0x6135e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x1, 4)` | Store value to memory address |
| 24 | `0x6135e0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6135e0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6135e0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6135e0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6135e0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6135e0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6135e0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6135e0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6135e0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6135e0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6135e0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6135e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x6135e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6135e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6135ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x6135ec` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6135ec` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6135ec` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6135ec` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6135ec` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6135ec` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6135ec` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6135ec` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6135ec` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6135ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6135f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x6135f0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6135f0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6135f0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6135f0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6135f0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6135f0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6135f0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6135f0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6135f0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6135f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6135f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x6135f4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6135f4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6135f4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6135f4` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6135f4` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6135f4` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6135f4` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6135f4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6135f4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6135f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6135f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x6135f8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6135f8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6135f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6135f8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6135f8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6135f8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6135f8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6135f8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6135f8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6135f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6135fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 83 | `0x6135fc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6135fc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6135fc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6135fc` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6135fc` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6135fc` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6135fc` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6135fc` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6135fc` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6135fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x613600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 94 | `0x613600` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x613600` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x613600` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x613600` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x613600` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x613600` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x613600` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x613600` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x613600` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x613600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x613604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 105 | `0x613604` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x613604` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x613604` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x613604` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x613604` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x613604` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x613604` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x613604` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x613604` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x613604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x613608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x613608` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x613608` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x613608` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x613608` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x613608` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x613608` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x613608` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x613608` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x613608` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x613608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x61360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 127 | `0x61360c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61360c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61360c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61360c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61360c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61360c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61360c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61360c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61360c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61360c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x613610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 138 | `0x613610` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x613610` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x613610` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x613610` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x613610` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x613610` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x613610` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x613610` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x613610` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x613610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x613614` | **BRANCH** | `` | `(ram, 0x6136c4, 1)` | Unconditional jump to target address |
| 149 | `0x613624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x613624` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x613624` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x613624` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x613624` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x613624` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x613624` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x613624` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x613624` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x613624` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x613624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x95, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x613628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x613628` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x613628` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x613628` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x613628` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x613628` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x613628` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x613628` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x613628` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x613628` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x613628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x61362c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x61362c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61362c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61362c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61362c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61362c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61362c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61362c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61362c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61362c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61362c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x613630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x1, 1)` | Store value to memory address |
| 183 | `0x613630` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x613630` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x613630` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x613630` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x613630` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x613630` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x613630` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x613630` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x613630` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x613630` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x613630` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x613630` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x613630` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x613630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x1, 1)` | Store value to memory address |
| 197 | `0x613630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x40, 1)` | Store value to memory address |
| 198 | `0x613630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x40, 1)` | Store value to memory address |
| 199 | `0x61364c` | **CALL** | `` | `(ram, 0x329be0, 8), (unique, 0x1000003e, 8), (ram, 0xd1de73, 1)` | Direct function call |
| 200 | `0x61364c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61364c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61364c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61364c` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61364c` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61364c` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61364c` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61364c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61364c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61364c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x613658` | **CALL** | `` | `(ram, 0x32d070, 8), (unique, 0x10000046, 8), (ram, 0xd1de72, 1)` | Direct function call |
| 211 | `0x613658` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x613658` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x613658` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x613658` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x613658` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x613658` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x613658` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x613658` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x613658` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x613658` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x613664` | **CALL** | `` | `(ram, 0x31eac0, 8), (unique, 0x1000004e, 8), (ram, 0xd1de74, 1)` | Direct function call |
| 222 | `0x613664` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x613664` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x613664` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x613664` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x613664` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x613664` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x613664` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x613664` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x613664` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x613664` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x613678` | **CALL** | `` | `(ram, 0x31f1f0, 8), (unique, 0x10000056, 8), (ram, 0xd1de70, 1)` | Direct function call |
| 233 | `0x613678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 234 | `0x613678` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x613678` | **COPY** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4)` | Direct copy/assignment of a value |
| 236 | `0x613678` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x613678` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |
| 238 | `0x613678` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x613678` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 240 | `0x613678` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x613678` | **COPY** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1)` | Direct copy/assignment of a value |
| 242 | `0x613678` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x613678` | **COPY** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1)` | Direct copy/assignment of a value |
| 244 | `0x613678` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x613678` | **COPY** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1)` | Direct copy/assignment of a value |
| 246 | `0x613678` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x613678` | **COPY** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1)` | Direct copy/assignment of a value |
| 248 | `0x613678` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x613678` | **COPY** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1)` | Direct copy/assignment of a value |
| 250 | `0x613678` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x613678` | **COPY** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1)` | Direct copy/assignment of a value |
| 252 | `0x613678` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6136a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 254 | `0x6136a8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6136a8` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6136a8` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6136a8` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6136a8` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6136a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6136ac` | **COPY** | `(ram, 0xd1de3d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x6136b0` | **COPY** | `(ram, 0xdb3092, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x6136b4` | **COPY** | `(ram, 0xdb3093, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 263 | `0x6136b8` | **COPY** | `(ram, 0xcbb680, 4)` | `(const, 0x3b23d70a, 4)` | Direct copy/assignment of a value |
| 264 | `0x6136bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)` | Store value to memory address |
| 265 | `0x6136bc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6136bc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6136bc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6136bc` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6136bc` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6136bc` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6136bc` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6136bc` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6136bc` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6136bc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x85, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6136bc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6136bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1)` | Store value to memory address |
| 277 | `0x6136c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x6136c0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6136c0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6136c0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6136c0` | **INDIRECT** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6136c0` | **INDIRECT** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6136c0` | **INDIRECT** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6136c0` | **INDIRECT** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6136c0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6136c0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6136c0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6136c0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6136c0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x83, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6136c0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6136c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x6136c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1)` | Store value to memory address |
| 293 | `0x6136c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1)` | Store value to memory address |
| 294 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1), (ram, 0xd1de70, 1), (ram, 0xd1de70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1), (ram, 0xd1de72, 1), (ram, 0xd1de72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1), (ram, 0xd1de73, 1), (ram, 0xd1de73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1), (ram, 0xd1de74, 1), (ram, 0xd1de74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (ram, 0xdb3092, 1), (ram, 0xdb3092, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6136c4` | **MULTIEQUAL** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (ram, 0xdb3093, 1), (ram, 0xdb3093, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6136cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 304 | `0x6136cc` | **COPY** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4)` | Direct copy/assignment of a value |
| 305 | `0x6136cc` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |
| 306 | `0x6136cc` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 307 | `0x6136cc` | **COPY** | `(ram, 0xd1de70, 1)` | `(ram, 0xd1de70, 1)` | Direct copy/assignment of a value |
| 308 | `0x6136cc` | **COPY** | `(ram, 0xd1de72, 1)` | `(ram, 0xd1de72, 1)` | Direct copy/assignment of a value |
| 309 | `0x6136cc` | **COPY** | `(ram, 0xd1de73, 1)` | `(ram, 0xd1de73, 1)` | Direct copy/assignment of a value |
| 310 | `0x6136cc` | **COPY** | `(ram, 0xd1de74, 1)` | `(ram, 0xd1de74, 1)` | Direct copy/assignment of a value |
| 311 | `0x6136cc` | **COPY** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1)` | Direct copy/assignment of a value |
| 312 | `0x6136cc` | **COPY** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 715 | 751 | 36 |
| ScreenToDefault | (register, 0x4008, 1) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| ScreenToDefault | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 29

## Decompiler AST

Nodes: 632 | Edges: 631

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613580 | — |
| block_1 | BlockNode | B1 | 0x61367c | — |
| block_2 | BlockNode | B2 | 0x6135b4 | — |
| block_3 | BlockNode | B3 | 0x6136c4 | — |
| block_4 | BlockNode | B4 | 0x613618 | — |
| stmt_0 | StmtNode | branch | 0x6135b0 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | call | 0x6135c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x324c60, 8), (unique, 0x10000036, 8), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6135c4 | 2 |
| expr_5 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x7c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6135c4 | 3 |
| expr_7 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x7c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6135c4 | 4 |
| expr_9 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x7c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6135c4 | 5 |
| expr_11 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x7c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6135c4 | 6 |
| expr_13 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x7c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6135c4 | 7 |
| expr_15 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x7c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6135c4 | 8 |
| expr_17 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x7c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6135c4 | 9 |
| expr_19 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x7c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6135c4 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x7c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6135c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6135d4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa00000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6135d4 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x82, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6135d4 | 14 |
| expr_29 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x82, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6135d4 | 15 |
| expr_31 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x82, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6135d4 | 16 |
| expr_33 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x82, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6135d4 | 17 |
| expr_35 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x82, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6135d4 | 18 |
| expr_37 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x82, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6135d4 | 19 |
| expr_39 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x82, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6135d4 | 20 |
| expr_41 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x82, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6135d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6135d8 | 22 |
| expr_45 | ExprNode | (ram, 0x986364, 4) (const, 0x3fa00000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6135e0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6135e0 | 24 |
| expr_49 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x87, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6135e0 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x87, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6135e0 | 26 |
| expr_53 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x87, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6135e0 | 27 |
| expr_55 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x87, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6135e0 | 28 |
| expr_57 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x87, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6135e0 | 29 |
| expr_59 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x87, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6135e0 | 30 |
| expr_61 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x87, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6135e0 | 31 |
| expr_63 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x87, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6135e0 | 32 |
| expr_65 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x87, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6135e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6135e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6135e0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6135e4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6135e4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6135ec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6135ec | 39 |
| expr_79 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x8f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6135ec | 40 |
| expr_81 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x8f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6135ec | 41 |
| expr_83 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x8f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6135ec | 42 |
| expr_85 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x8f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6135ec | 43 |
| expr_87 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x8f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6135ec | 44 |
| expr_89 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x8f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6135ec | 45 |
| expr_91 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x8f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6135ec | 46 |
| expr_93 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x8f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6135ec | 47 |
| expr_95 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x8f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6135ec | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6135f0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6135f0 | 50 |
| expr_101 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6135f0 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6135f0 | 52 |
| expr_105 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x93, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6135f0 | 53 |
| expr_107 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6135f0 | 54 |
| expr_109 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6135f0 | 55 |
| expr_111 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6135f0 | 56 |
| expr_113 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6135f0 | 57 |
| expr_115 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6135f0 | 58 |
| expr_117 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6135f0 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6135f4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6135f4 | 61 |
| expr_123 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6135f4 | 62 |
| expr_125 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6135f4 | 63 |
| expr_127 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x96, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6135f4 | 64 |
| expr_129 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6135f4 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6135f4 | 66 |
| expr_133 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6135f4 | 67 |
| expr_135 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6135f4 | 68 |
| expr_137 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6135f4 | 69 |
| expr_139 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6135f4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2f, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6135f8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6135f8 | 72 |
| expr_145 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x9a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6135f8 | 73 |
| expr_147 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x9a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6135f8 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x9a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6135f8 | 75 |
| expr_151 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x9a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6135f8 | 76 |
| expr_153 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x9a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6135f8 | 77 |
| expr_155 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6135f8 | 78 |
| expr_157 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6135f8 | 79 |
| expr_159 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6135f8 | 80 |
| expr_161 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6135f8 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6135fc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6135fc | 83 |
| expr_167 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x9d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6135fc | 84 |
| expr_169 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6135fc | 85 |
| expr_171 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6135fc | 86 |
| expr_173 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6135fc | 87 |
| expr_175 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0x9d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6135fc | 88 |
| expr_177 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0x9d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6135fc | 89 |
| expr_179 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0x9d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6135fc | 90 |
| expr_181 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x9d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6135fc | 91 |
| expr_183 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x9d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6135fc | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_186 | StmtNode | store | 0x613600 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x613600 | 94 |
| expr_189 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xa0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x613600 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xa0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x613600 | 96 |
| expr_193 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x613600 | 97 |
| expr_195 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xa0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x613600 | 98 |
| expr_197 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xa0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x613600 | 99 |
| expr_199 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xa0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x613600 | 100 |
| expr_201 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xa0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x613600 | 101 |
| expr_203 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x613600 | 102 |
| expr_205 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x613600 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x613604 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x613604 | 105 |
| expr_211 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xa3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x613604 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x613604 | 107 |
| expr_215 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x613604 | 108 |
| expr_217 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xa3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x613604 | 109 |
| expr_219 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xa3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x613604 | 110 |
| expr_221 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xa3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x613604 | 111 |
| expr_223 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xa3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x613604 | 112 |
| expr_225 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x613604 | 113 |
| expr_227 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x613604 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_230 | StmtNode | store | 0x613608 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x613608 | 116 |
| expr_233 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xa6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x613608 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xa6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x613608 | 118 |
| expr_237 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x613608 | 119 |
| expr_239 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xa6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x613608 | 120 |
| expr_241 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xa6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x613608 | 121 |
| expr_243 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xa6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x613608 | 122 |
| expr_245 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xa6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x613608 | 123 |
| expr_247 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x613608 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x613608 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_252 | StmtNode | store | 0x61360c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61360c | 127 |
| expr_255 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xa8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61360c | 128 |
| expr_257 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xa8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61360c | 129 |
| expr_259 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61360c | 130 |
| expr_261 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xa8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61360c | 131 |
| expr_263 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xa8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61360c | 132 |
| expr_265 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xa8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61360c | 133 |
| expr_267 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61360c | 134 |
| expr_269 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61360c | 135 |
| expr_271 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61360c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x613610 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x613610 | 138 |
| expr_277 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xaa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x613610 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xaa, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x613610 | 140 |
| expr_281 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xaa, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x613610 | 141 |
| expr_283 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xaa, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x613610 | 142 |
| expr_285 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xaa, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x613610 | 143 |
| expr_287 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xaa, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x613610 | 144 |
| expr_289 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xaa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x613610 | 145 |
| expr_291 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xaa, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x613610 | 146 |
| expr_293 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xaa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x613610 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x613614 | 148 |
| expr_297 | ExprNode | None (ram, 0x6136c4, 1) | — | — |
| stmt_298 | StmtNode | store | 0x613624 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x613624 | 150 |
| expr_301 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xb4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x613624 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xb4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x613624 | 152 |
| expr_305 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xb4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x613624 | 153 |
| expr_307 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xb4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x613624 | 154 |
| expr_309 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xb4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x613624 | 155 |
| expr_311 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xb4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x613624 | 156 |
| expr_313 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xb4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x613624 | 157 |
| expr_315 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xb4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x613624 | 158 |
| expr_317 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xb4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x613624 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x95, 8) | — | — |
| stmt_320 | StmtNode | store | 0x613628 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x613628 | 161 |
| expr_323 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xb8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x613628 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xb8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x613628 | 163 |
| expr_327 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xb8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x613628 | 164 |
| expr_329 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xb8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x613628 | 165 |
| expr_331 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xb8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x613628 | 166 |
| expr_333 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xb8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x613628 | 167 |
| expr_335 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xb8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x613628 | 168 |
| expr_337 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xb8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x613628 | 169 |
| expr_339 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xb8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x613628 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_342 | StmtNode | store | 0x61362c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x61362c | 172 |
| expr_345 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xbb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61362c | 173 |
| expr_347 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xbb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61362c | 174 |
| expr_349 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xbb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61362c | 175 |
| expr_351 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xbb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61362c | 176 |
| expr_353 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xbb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61362c | 177 |
| expr_355 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xbb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61362c | 178 |
| expr_357 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xbb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61362c | 179 |
| expr_359 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xbb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61362c | 180 |
| expr_361 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xbb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61362c | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_364 | StmtNode | store | 0x613630 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x613630 | 183 |
| expr_367 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xbd, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x613630 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xbd, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x613630 | 185 |
| expr_371 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xbd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x613630 | 186 |
| expr_373 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xbd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x613630 | 187 |
| expr_375 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xbd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x613630 | 188 |
| expr_377 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xbd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x613630 | 189 |
| expr_379 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xbd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x613630 | 190 |
| expr_381 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xbd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x613630 | 191 |
| expr_383 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xbd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x613630 | 192 |
| expr_385 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x613630 | 193 |
| expr_387 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x613630 | 194 |
| expr_389 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x613630 | 195 |
| expr_391 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_392 | StmtNode | store | 0x613630 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | store | 0x613630 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x40, 1) | — | — |
| stmt_396 | StmtNode | store | 0x613630 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x40, 1) | — | — |
| stmt_398 | StmtNode | call | 0x61364c | 199 |
| expr_399 | ExprNode | None (ram, 0x329be0, 8), (unique, 0x1000003e, 8), (ram, 0xd1de73, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x61364c | 200 |
| expr_401 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xc9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61364c | 201 |
| expr_403 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xc9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61364c | 202 |
| expr_405 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xc9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61364c | 203 |
| expr_407 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xc9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61364c | 204 |
| expr_409 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xc9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61364c | 205 |
| expr_411 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xc9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61364c | 206 |
| expr_413 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xc9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61364c | 207 |
| expr_415 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xc9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61364c | 208 |
| expr_417 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xc9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61364c | 209 |
| expr_419 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_420 | StmtNode | call | 0x613658 | 210 |
| expr_421 | ExprNode | None (ram, 0x32d070, 8), (unique, 0x10000046, 8), (ram, 0xd1de72, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x613658 | 211 |
| expr_423 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xcf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x613658 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xcf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x613658 | 213 |
| expr_427 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xcf, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x613658 | 214 |
| expr_429 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xcf, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x613658 | 215 |
| expr_431 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xcf, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x613658 | 216 |
| expr_433 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xcf, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x613658 | 217 |
| expr_435 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xcf, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x613658 | 218 |
| expr_437 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xcf, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x613658 | 219 |
| expr_439 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xcf, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x613658 | 220 |
| expr_441 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_442 | StmtNode | call | 0x613664 | 221 |
| expr_443 | ExprNode | None (ram, 0x31eac0, 8), (unique, 0x1000004e, 8), (ram, 0xd1de74, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x613664 | 222 |
| expr_445 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xd5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x613664 | 223 |
| expr_447 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xd5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x613664 | 224 |
| expr_449 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xd5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x613664 | 225 |
| expr_451 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xd5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x613664 | 226 |
| expr_453 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xd5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x613664 | 227 |
| expr_455 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xd5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x613664 | 228 |
| expr_457 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xd5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x613664 | 229 |
| expr_459 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xd5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x613664 | 230 |
| expr_461 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xd5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x613664 | 231 |
| expr_463 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x613678 | 232 |
| expr_465 | ExprNode | None (ram, 0x31f1f0, 8), (unique, 0x10000056, 8), (ram, 0xd1de70, 1) | — | — |
| stmt_466 | StmtNode | return | 0x613678 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x613678 | 234 |
| expr_469 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0xe7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x613678 | 235 |
| expr_471 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x613678 | 236 |
| expr_473 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xe7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x613678 | 237 |
| expr_475 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x613678 | 238 |
| expr_477 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xe7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x613678 | 239 |
| expr_479 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x613678 | 240 |
| expr_481 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1), (const, 0xe7, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x613678 | 241 |
| expr_483 | ExprNode | (ram, 0xd1de70, 1) (ram, 0xd1de70, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x613678 | 242 |
| expr_485 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1), (const, 0xe7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x613678 | 243 |
| expr_487 | ExprNode | (ram, 0xd1de72, 1) (ram, 0xd1de72, 1) | — | — |
| stmt_488 | StmtNode | assignment | 0x613678 | 244 |
| expr_489 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1), (const, 0xe7, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x613678 | 245 |
| expr_491 | ExprNode | (ram, 0xd1de73, 1) (ram, 0xd1de73, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x613678 | 246 |
| expr_493 | ExprNode | (ram, 0xd1de74, 1) (ram, 0xd1de74, 1), (const, 0xe7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6135b0 | goto *((register, 0x4008, 1)) |  | (register, 0x4008, 1) | inferred |
| 1 | 0x6135c4 | (ram, 0x324c60, 8)((unique, 0x10000036, 8), (const, 0x2, 4)) |  | (ram, 0x324c60, 8), (unique, 0x10000036, 8), (const, 0x2, 4) | inferred |
| 2 | 0x6135c4 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x7c, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x7c, 4) | inferred |
| 3 | 0x6135c4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x7c, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x7c, 4) | inferred |
| 4 | 0x6135c4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x7c, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x7c, 4) | inferred |
| 5 | 0x6135c4 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x7c, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x7c, 4) | inferred |
| 6 | 0x6135c4 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x7c, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x7c, 4) | inferred |
| 7 | 0x6135c4 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x7c, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x7c, 4) | inferred |
| 8 | 0x6135c4 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x7c, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x7c, 4) | inferred |
| 9 | 0x6135c4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x7c, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x7c, 4) | inferred |
| 10 | 0x6135c4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x7c, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x7c, 4) | inferred |
| 11 | 0x6135c4 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 12 | 0x6135d4 | *((unique, 0xc000, 8)) = (const, 0x3fa00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa00000, 4) | exact |
| 13 | 0x6135d4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x82, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x82, 4) | inferred |
| 14 | 0x6135d4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x82, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x82, 4) | inferred |
| 15 | 0x6135d4 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x82, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x82, 4) | inferred |
| 16 | 0x6135d4 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x82, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x82, 4) | inferred |
| 17 | 0x6135d4 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x82, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x82, 4) | inferred |
| 18 | 0x6135d4 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x82, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x82, 4) | inferred |
| 19 | 0x6135d4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x82, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x82, 4) | inferred |
| 20 | 0x6135d4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x82, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x82, 4) | inferred |
| 21 | 0x6135d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6135d8 | (ram, 0x986364, 4) = copy((const, 0x3fa00000, 4)) | (ram, 0x986364, 4) | (const, 0x3fa00000, 4) | inferred |
| 23 | 0x6135e0 | *((unique, 0x100000fe, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x1, 4) | exact |
| 24 | 0x6135e0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x87, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x87, 4) | inferred |
| 25 | 0x6135e0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x87, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x87, 4) | inferred |
| 26 | 0x6135e0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x87, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x87, 4) | inferred |
| 27 | 0x6135e0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x87, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x87, 4) | inferred |
| 28 | 0x6135e0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x87, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x87, 4) | inferred |
| 29 | 0x6135e0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x87, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x87, 4) | inferred |
| 30 | 0x6135e0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x87, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x87, 4) | inferred |
| 31 | 0x6135e0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x87, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x87, 4) | inferred |
| 32 | 0x6135e0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x87, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x87, 4) | inferred |
| 33 | 0x6135e0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 34 | 0x6135e0 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 35 | 0x6135e0 | *((unique, 0x10000106, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x1, 4) | exact |
| 36 | 0x6135e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6135e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 38 | 0x6135ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x6135ec | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x8f, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x8f, 4) | inferred |
| 40 | 0x6135ec | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x8f, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x8f, 4) | inferred |
| 41 | 0x6135ec | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x8f, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x8f, 4) | inferred |
| 42 | 0x6135ec | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x8f, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x8f, 4) | inferred |
| 43 | 0x6135ec | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x8f, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x8f, 4) | inferred |
| 44 | 0x6135ec | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x8f, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x8f, 4) | inferred |
| 45 | 0x6135ec | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x8f, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x8f, 4) | inferred |
| 46 | 0x6135ec | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x8f, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x8f, 4) | inferred |
| 47 | 0x6135ec | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x8f, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x8f, 4) | inferred |
| 48 | 0x6135ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 49 | 0x6135f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 50 | 0x6135f0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x93, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x93, 4) | inferred |
| 51 | 0x6135f0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x93, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x93, 4) | inferred |
| 52 | 0x6135f0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x93, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x93, 4) | inferred |
| 53 | 0x6135f0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x93, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x93, 4) | inferred |
| 54 | 0x6135f0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x93, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x93, 4) | inferred |
| 55 | 0x6135f0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x93, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x93, 4) | inferred |
| 56 | 0x6135f0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x93, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x93, 4) | inferred |
| 57 | 0x6135f0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x93, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x93, 4) | inferred |
| 58 | 0x6135f0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x93, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x93, 4) | inferred |
| 59 | 0x6135f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 60 | 0x6135f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 61 | 0x6135f4 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x96, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x96, 4) | inferred |
| 62 | 0x6135f4 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x96, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x96, 4) | inferred |
| 63 | 0x6135f4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x96, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x96, 4) | inferred |
| 64 | 0x6135f4 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x96, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x96, 4) | inferred |
| 65 | 0x6135f4 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x96, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x96, 4) | inferred |
| 66 | 0x6135f4 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x96, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x96, 4) | inferred |
| 67 | 0x6135f4 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x96, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x96, 4) | inferred |
| 68 | 0x6135f4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x96, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x96, 4) | inferred |
| 69 | 0x6135f4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x96, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x96, 4) | inferred |
| 70 | 0x6135f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 71 | 0x6135f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 72 | 0x6135f8 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x9a, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x9a, 4) | inferred |
| 73 | 0x6135f8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x9a, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x9a, 4) | inferred |
| 74 | 0x6135f8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x9a, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x9a, 4) | inferred |
| 75 | 0x6135f8 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x9a, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x9a, 4) | inferred |
| 76 | 0x6135f8 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x9a, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x9a, 4) | inferred |
| 77 | 0x6135f8 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x9a, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x9a, 4) | inferred |
| 78 | 0x6135f8 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x9a, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x9a, 4) | inferred |
| 79 | 0x6135f8 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x9a, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x9a, 4) | inferred |
| 80 | 0x6135f8 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x9a, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x9a, 4) | inferred |
| 81 | 0x6135f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 82 | 0x6135fc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 83 | 0x6135fc | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x9d, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x9d, 4) | inferred |
| 84 | 0x6135fc | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x9d, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x9d, 4) | inferred |
| 85 | 0x6135fc | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x9d, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x9d, 4) | inferred |
| 86 | 0x6135fc | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x9d, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x9d, 4) | inferred |
| 87 | 0x6135fc | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x9d, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x9d, 4) | inferred |
| 88 | 0x6135fc | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x9d, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x9d, 4) | inferred |
| 89 | 0x6135fc | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x9d, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x9d, 4) | inferred |
| 90 | 0x6135fc | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x9d, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x9d, 4) | inferred |
| 91 | 0x6135fc | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x9d, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x9d, 4) | inferred |
| 92 | 0x6135fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 93 | 0x613600 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 94 | 0x613600 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa0, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa0, 4) | inferred |
| 95 | 0x613600 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa0, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa0, 4) | inferred |
| 96 | 0x613600 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa0, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa0, 4) | inferred |
| 97 | 0x613600 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xa0, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xa0, 4) | inferred |
| 98 | 0x613600 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xa0, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xa0, 4) | inferred |
| 99 | 0x613600 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xa0, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xa0, 4) | inferred |
| 100 | 0x613600 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xa0, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xa0, 4) | inferred |
| 101 | 0x613600 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa0, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa0, 4) | inferred |
| 102 | 0x613600 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa0, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa0, 4) | inferred |
| 103 | 0x613600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 104 | 0x613604 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 105 | 0x613604 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa3, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa3, 4) | inferred |
| 106 | 0x613604 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa3, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa3, 4) | inferred |
| 107 | 0x613604 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa3, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa3, 4) | inferred |
| 108 | 0x613604 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xa3, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xa3, 4) | inferred |
| 109 | 0x613604 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xa3, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xa3, 4) | inferred |
| 110 | 0x613604 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xa3, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xa3, 4) | inferred |
| 111 | 0x613604 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xa3, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xa3, 4) | inferred |
| 112 | 0x613604 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa3, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa3, 4) | inferred |
| 113 | 0x613604 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa3, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa3, 4) | inferred |
| 114 | 0x613604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 115 | 0x613608 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x613608 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa6, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa6, 4) | inferred |
| 117 | 0x613608 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa6, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa6, 4) | inferred |
| 118 | 0x613608 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa6, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa6, 4) | inferred |
| 119 | 0x613608 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xa6, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xa6, 4) | inferred |
| 120 | 0x613608 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xa6, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xa6, 4) | inferred |
| 121 | 0x613608 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xa6, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xa6, 4) | inferred |
| 122 | 0x613608 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xa6, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xa6, 4) | inferred |
| 123 | 0x613608 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa6, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa6, 4) | inferred |
| 124 | 0x613608 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa6, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa6, 4) | inferred |
| 125 | 0x613608 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 126 | 0x61360c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 127 | 0x61360c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa8, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa8, 4) | inferred |
| 128 | 0x61360c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa8, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa8, 4) | inferred |
| 129 | 0x61360c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa8, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa8, 4) | inferred |
| 130 | 0x61360c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xa8, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xa8, 4) | inferred |
| 131 | 0x61360c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xa8, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xa8, 4) | inferred |
| 132 | 0x61360c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xa8, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xa8, 4) | inferred |
| 133 | 0x61360c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xa8, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xa8, 4) | inferred |
| 134 | 0x61360c | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa8, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa8, 4) | inferred |
| 135 | 0x61360c | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa8, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa8, 4) | inferred |
| 136 | 0x61360c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 137 | 0x613610 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 138 | 0x613610 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xaa, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xaa, 4) | inferred |
| 139 | 0x613610 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xaa, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xaa, 4) | inferred |
| 140 | 0x613610 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xaa, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xaa, 4) | inferred |
| 141 | 0x613610 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xaa, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xaa, 4) | inferred |
| 142 | 0x613610 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xaa, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xaa, 4) | inferred |
| 143 | 0x613610 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xaa, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xaa, 4) | inferred |
| 144 | 0x613610 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xaa, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xaa, 4) | inferred |
| 145 | 0x613610 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xaa, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xaa, 4) | inferred |
| 146 | 0x613610 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xaa, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xaa, 4) | inferred |
| 147 | 0x613610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 148 | 0x613614 | branch((ram, 0x6136c4, 1)) |  | (ram, 0x6136c4, 1) | inferred |
| 149 | 0x613624 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 150 | 0x613624 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xb4, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xb4, 4) | inferred |
| 151 | 0x613624 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xb4, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xb4, 4) | inferred |
| 152 | 0x613624 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xb4, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xb4, 4) | inferred |
| 153 | 0x613624 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xb4, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xb4, 4) | inferred |
| 154 | 0x613624 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xb4, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xb4, 4) | inferred |
| 155 | 0x613624 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xb4, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xb4, 4) | inferred |
| 156 | 0x613624 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xb4, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xb4, 4) | inferred |
| 157 | 0x613624 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xb4, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xb4, 4) | inferred |
| 158 | 0x613624 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xb4, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xb4, 4) | inferred |
| 159 | 0x613624 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x95, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x95, 8) | inferred |
| 160 | 0x613628 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 161 | 0x613628 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xb8, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xb8, 4) | inferred |
| 162 | 0x613628 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xb8, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xb8, 4) | inferred |
| 163 | 0x613628 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xb8, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xb8, 4) | inferred |
| 164 | 0x613628 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xb8, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xb8, 4) | inferred |
| 165 | 0x613628 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xb8, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xb8, 4) | inferred |
| 166 | 0x613628 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xb8, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xb8, 4) | inferred |
| 167 | 0x613628 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xb8, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xb8, 4) | inferred |
| 168 | 0x613628 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xb8, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xb8, 4) | inferred |
| 169 | 0x613628 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xb8, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xb8, 4) | inferred |
| 170 | 0x613628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 171 | 0x61362c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 172 | 0x61362c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xbb, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xbb, 4) | inferred |
| 173 | 0x61362c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xbb, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xbb, 4) | inferred |
| 174 | 0x61362c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xbb, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xbb, 4) | inferred |
| 175 | 0x61362c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xbb, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xbb, 4) | inferred |
| 176 | 0x61362c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xbb, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xbb, 4) | inferred |
| 177 | 0x61362c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xbb, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xbb, 4) | inferred |
| 178 | 0x61362c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xbb, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xbb, 4) | inferred |
| 179 | 0x61362c | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xbb, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xbb, 4) | inferred |
| 180 | 0x61362c | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xbb, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xbb, 4) | inferred |
| 181 | 0x61362c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 182 | 0x613630 | *((unique, 0x1000010e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x1, 1) | exact |
| 183 | 0x613630 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xbd, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xbd, 4) | inferred |
| 184 | 0x613630 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xbd, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xbd, 4) | inferred |
| 185 | 0x613630 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xbd, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xbd, 4) | inferred |
| 186 | 0x613630 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xbd, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xbd, 4) | inferred |
| 187 | 0x613630 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xbd, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xbd, 4) | inferred |
| 188 | 0x613630 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xbd, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xbd, 4) | inferred |
| 189 | 0x613630 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xbd, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xbd, 4) | inferred |
| 190 | 0x613630 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xbd, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xbd, 4) | inferred |
| 191 | 0x613630 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xbd, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xbd, 4) | inferred |
| 192 | 0x613630 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 193 | 0x613630 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 194 | 0x613630 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 195 | 0x613630 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 196 | 0x613630 | *((unique, 0x10000116, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x1, 1) | exact |
| 197 | 0x613630 | *((unique, 0x1000011e, 8)) = (const, 0x40, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x40, 1) | exact |
| 198 | 0x613630 | *((unique, 0x10000126, 8)) = (const, 0x40, 1) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x40, 1) | exact |
| 199 | 0x61364c | (ram, 0x329be0, 8)((unique, 0x1000003e, 8), (ram, 0xd1de73, 1)) |  | (ram, 0x329be0, 8), (unique, 0x1000003e, 8), (ram, 0xd1de73, 1) | inferred |
| 200 | 0x61364c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xc9, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xc9, 4) | inferred |
| 201 | 0x61364c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xc9, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xc9, 4) | inferred |
| 202 | 0x61364c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xc9, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xc9, 4) | inferred |
| 203 | 0x61364c | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xc9, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xc9, 4) | inferred |
| 204 | 0x61364c | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xc9, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xc9, 4) | inferred |
| 205 | 0x61364c | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xc9, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xc9, 4) | inferred |
| 206 | 0x61364c | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xc9, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xc9, 4) | inferred |
| 207 | 0x61364c | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xc9, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xc9, 4) | inferred |
| 208 | 0x61364c | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xc9, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xc9, 4) | inferred |
| 209 | 0x61364c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 210 | 0x613658 | (ram, 0x32d070, 8)((unique, 0x10000046, 8), (ram, 0xd1de72, 1)) |  | (ram, 0x32d070, 8), (unique, 0x10000046, 8), (ram, 0xd1de72, 1) | inferred |
| 211 | 0x613658 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xcf, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xcf, 4) | inferred |
| 212 | 0x613658 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xcf, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xcf, 4) | inferred |
| 213 | 0x613658 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xcf, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xcf, 4) | inferred |
| 214 | 0x613658 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xcf, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xcf, 4) | inferred |
| 215 | 0x613658 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xcf, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xcf, 4) | inferred |
| 216 | 0x613658 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xcf, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xcf, 4) | inferred |
| 217 | 0x613658 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xcf, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xcf, 4) | inferred |
| 218 | 0x613658 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xcf, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xcf, 4) | inferred |
| 219 | 0x613658 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xcf, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xcf, 4) | inferred |
| 220 | 0x613658 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 221 | 0x613664 | (ram, 0x31eac0, 8)((unique, 0x1000004e, 8), (ram, 0xd1de74, 1)) |  | (ram, 0x31eac0, 8), (unique, 0x1000004e, 8), (ram, 0xd1de74, 1) | inferred |
| 222 | 0x613664 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xd5, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xd5, 4) | inferred |
| 223 | 0x613664 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xd5, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xd5, 4) | inferred |
| 224 | 0x613664 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xd5, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xd5, 4) | inferred |
| 225 | 0x613664 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xd5, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xd5, 4) | inferred |
| 226 | 0x613664 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xd5, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xd5, 4) | inferred |
| 227 | 0x613664 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xd5, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xd5, 4) | inferred |
| 228 | 0x613664 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xd5, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xd5, 4) | inferred |
| 229 | 0x613664 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xd5, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xd5, 4) | inferred |
| 230 | 0x613664 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xd5, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xd5, 4) | inferred |
| 231 | 0x613664 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 232 | 0x613678 | (ram, 0x31f1f0, 8)((unique, 0x10000056, 8), (ram, 0xd1de70, 1)) |  | (ram, 0x31f1f0, 8), (unique, 0x10000056, 8), (ram, 0xd1de70, 1) | inferred |
| 233 | 0x613678 | return  |  | (const, 0x0, 8) | inferred |
| 234 | 0x613678 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xe7, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xe7, 4) | inferred |
| 235 | 0x613678 | (ram, 0x986364, 4) = copy((ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4) | inferred |
| 236 | 0x613678 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xe7, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xe7, 4) | inferred |
| 237 | 0x613678 | (ram, 0xcbb680, 4) = copy((ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4) | inferred |
| 238 | 0x613678 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xe7, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xe7, 4) | inferred |
| 239 | 0x613678 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 240 | 0x613678 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0xe7, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0xe7, 4) | inferred |
| 241 | 0x613678 | (ram, 0xd1de70, 1) = copy((ram, 0xd1de70, 1)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1) | inferred |
| 242 | 0x613678 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0xe7, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0xe7, 4) | inferred |
| 243 | 0x613678 | (ram, 0xd1de72, 1) = copy((ram, 0xd1de72, 1)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1) | inferred |
| 244 | 0x613678 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0xe7, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0xe7, 4) | inferred |
| 245 | 0x613678 | (ram, 0xd1de73, 1) = copy((ram, 0xd1de73, 1)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1) | inferred |
| 246 | 0x613678 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0xe7, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0xe7, 4) | inferred |
| 247 | 0x613678 | (ram, 0xd1de74, 1) = copy((ram, 0xd1de74, 1)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1) | inferred |
| 248 | 0x613678 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xe7, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xe7, 4) | inferred |
| 249 | 0x613678 | (ram, 0xdb3092, 1) = copy((ram, 0xdb3092, 1)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1) | inferred |
| 250 | 0x613678 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xe7, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xe7, 4) | inferred |
| 251 | 0x613678 | (ram, 0xdb3093, 1) = copy((ram, 0xdb3093, 1)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1) | inferred |
| 252 | 0x613678 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 253 | 0x6136a8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 254 | 0x6136a8 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x5f, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x5f, 4) | inferred |
| 255 | 0x6136a8 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x5f, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x5f, 4) | inferred |
| 256 | 0x6136a8 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x5f, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x5f, 4) | inferred |
| 257 | 0x6136a8 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x5f, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x5f, 4) | inferred |
| 258 | 0x6136a8 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x5f, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x5f, 4) | inferred |
| 259 | 0x6136a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 260 | 0x6136ac | (ram, 0xd1de3d, 1) = copy((const, 0x0, 1)) | (ram, 0xd1de3d, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x6136b0 | (ram, 0xdb3092, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3092, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x6136b4 | (ram, 0xdb3093, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3093, 1) | (const, 0x0, 1) | inferred |
| 263 | 0x6136b8 | (ram, 0xcbb680, 4) = copy((const, 0x3b23d70a, 4)) | (ram, 0xcbb680, 4) | (const, 0x3b23d70a, 4) | inferred |
| 264 | 0x6136bc | *((unique, 0x1000012e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | exact |
| 265 | 0x6136bc | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x71, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x71, 4) | inferred |
| 266 | 0x6136bc | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x71, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x71, 4) | inferred |
| 267 | 0x6136bc | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x71, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x71, 4) | inferred |
| 268 | 0x6136bc | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x71, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x71, 4) | inferred |
| 269 | 0x6136bc | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x71, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x71, 4) | inferred |
| 270 | 0x6136bc | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x71, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x71, 4) | inferred |
| 271 | 0x6136bc | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x71, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x71, 4) | inferred |
| 272 | 0x6136bc | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x71, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x71, 4) | inferred |
| 273 | 0x6136bc | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x71, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x71, 4) | inferred |
| 274 | 0x6136bc | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x85, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x85, 8) | inferred |
| 275 | 0x6136bc | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x86, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x86, 8) | inferred |
| 276 | 0x6136bc | *((unique, 0x10000136, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | exact |
| 277 | 0x6136c0 | *((unique, 0x1000013e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | exact |
| 278 | 0x6136c0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x75, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x75, 4) | inferred |
| 279 | 0x6136c0 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x75, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x75, 4) | inferred |
| 280 | 0x6136c0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x75, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x75, 4) | inferred |
| 281 | 0x6136c0 | (ram, 0xd1de70, 1) = indirect((ram, 0xd1de70, 1), (const, 0x75, 4)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (const, 0x75, 4) | inferred |
| 282 | 0x6136c0 | (ram, 0xd1de72, 1) = indirect((ram, 0xd1de72, 1), (const, 0x75, 4)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (const, 0x75, 4) | inferred |
| 283 | 0x6136c0 | (ram, 0xd1de73, 1) = indirect((ram, 0xd1de73, 1), (const, 0x75, 4)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (const, 0x75, 4) | inferred |
| 284 | 0x6136c0 | (ram, 0xd1de74, 1) = indirect((ram, 0xd1de74, 1), (const, 0x75, 4)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (const, 0x75, 4) | inferred |
| 285 | 0x6136c0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x75, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x75, 4) | inferred |
| 286 | 0x6136c0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x75, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x75, 4) | inferred |
| 287 | 0x6136c0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 288 | 0x6136c0 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 289 | 0x6136c0 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x83, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x83, 8) | inferred |
| 290 | 0x6136c0 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 291 | 0x6136c0 | *((unique, 0x10000146, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1) | exact |
| 292 | 0x6136c0 | *((unique, 0x1000014e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | exact |
| 293 | 0x6136c0 | *((unique, 0x10000156, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1) | exact |
| 294 | 0x6136c4 | (ram, 0x986364, 4) = phi((ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4) | inferred |
| 295 | 0x6136c4 | (ram, 0xcbb680, 4) = phi((ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4) | inferred |
| 296 | 0x6136c4 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | inferred |
| 297 | 0x6136c4 | (ram, 0xd1de70, 1) = phi((ram, 0xd1de70, 1), (ram, 0xd1de70, 1), (ram, 0xd1de70, 1)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1), (ram, 0xd1de70, 1), (ram, 0xd1de70, 1) | inferred |
| 298 | 0x6136c4 | (ram, 0xd1de72, 1) = phi((ram, 0xd1de72, 1), (ram, 0xd1de72, 1), (ram, 0xd1de72, 1)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1), (ram, 0xd1de72, 1), (ram, 0xd1de72, 1) | inferred |
| 299 | 0x6136c4 | (ram, 0xd1de73, 1) = phi((ram, 0xd1de73, 1), (ram, 0xd1de73, 1), (ram, 0xd1de73, 1)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1), (ram, 0xd1de73, 1), (ram, 0xd1de73, 1) | inferred |
| 300 | 0x6136c4 | (ram, 0xd1de74, 1) = phi((ram, 0xd1de74, 1), (ram, 0xd1de74, 1), (ram, 0xd1de74, 1)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1), (ram, 0xd1de74, 1), (ram, 0xd1de74, 1) | inferred |
| 301 | 0x6136c4 | (ram, 0xdb3092, 1) = phi((ram, 0xdb3092, 1), (ram, 0xdb3092, 1), (ram, 0xdb3092, 1)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (ram, 0xdb3092, 1), (ram, 0xdb3092, 1) | inferred |
| 302 | 0x6136c4 | (ram, 0xdb3093, 1) = phi((ram, 0xdb3093, 1), (ram, 0xdb3093, 1), (ram, 0xdb3093, 1)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (ram, 0xdb3093, 1), (ram, 0xdb3093, 1) | inferred |
| 303 | 0x6136cc | return  |  | (const, 0x0, 8) | inferred |
| 304 | 0x6136cc | (ram, 0x986364, 4) = copy((ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4) | inferred |
| 305 | 0x6136cc | (ram, 0xcbb680, 4) = copy((ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4) | inferred |
| 306 | 0x6136cc | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 307 | 0x6136cc | (ram, 0xd1de70, 1) = copy((ram, 0xd1de70, 1)) | (ram, 0xd1de70, 1) | (ram, 0xd1de70, 1) | inferred |
| 308 | 0x6136cc | (ram, 0xd1de72, 1) = copy((ram, 0xd1de72, 1)) | (ram, 0xd1de72, 1) | (ram, 0xd1de72, 1) | inferred |
| 309 | 0x6136cc | (ram, 0xd1de73, 1) = copy((ram, 0xd1de73, 1)) | (ram, 0xd1de73, 1) | (ram, 0xd1de73, 1) | inferred |
| 310 | 0x6136cc | (ram, 0xd1de74, 1) = copy((ram, 0xd1de74, 1)) | (ram, 0xd1de74, 1) | (ram, 0xd1de74, 1) | inferred |
| 311 | 0x6136cc | (ram, 0xdb3092, 1) = copy((ram, 0xdb3092, 1)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1) | inferred |
| 312 | 0x6136cc | (ram, 0xdb3093, 1) = copy((ram, 0xdb3093, 1)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x613580\n0x6135b0"]
    BB1["Block 1\n0x61367c\n0x6136c0"]
    BB2["Block 2\n0x6135b4\n0x613614"]
    BB3["Block 3\n0x6136c4\n0x6136cc"]
    BB4["Block 4\n0x613618\n0x613678"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613580 | 0x6135b0 | 0 | 4 |
| 1 | 0x61367c | 0x6136c0 | 1 | 1 |
| 2 | 0x6135b4 | 0x613614 | 1 | 1 |
| 3 | 0x6136c4 | 0x6136cc | 3 | 0 |
| 4 | 0x613618 | 0x613678 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x613580\n0x61359f"]
    BB1["Block 1\n0x6135a0\n0x6135af"]
    BB2["Block 2\n0x6135b0\n0x6135b3"]
    BB3["Block 3\n0x6135b4\n0x613617"]
    BB4["Block 4\n0x613618\n0x61367b"]
    BB5["Block 5\n0x61367c\n0x6136c3"]
    BB6["Block 6\n0x6136c4\n0x6136cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613580 | 0x61359f | 8 |
| 1 | 0x6135a0 | 0x6135af | 4 |
| 2 | 0x6135b0 | 0x6135b3 | 1 |
| 3 | 0x6135b4 | 0x613617 | 25 |
| 4 | 0x613618 | 0x61367b | 25 |
| 5 | 0x61367c | 0x6136c3 | 18 |
| 6 | 0x6136c4 | 0x6136cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 4, 2, 3, 1 | out_edges=4 |
| indirect_branch | 0 | 0x6135b0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | ScreenToDefault | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| call_arg | callee: (ram, 0x329be0, 8) |
| call_arg | callee: (ram, 0x32d070, 8) |
| call_arg | callee: (ram, 0x31eac0, 8) |
| call_arg | callee: (ram, 0x31f1f0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |

## Call Graph

```mermaid
flowchart LR
    SetDefaultPreferences["SetDefaultPreferences"]
    SetDefaultPreferences_caller["SetDefaultPreferences"]
    SetDefaultPreferences_caller --> SetDefaultPreferences
    SetFxQuality_callee["SetFxQuality"]
    SetDefaultPreferences -->|"call"| SetFxQuality_callee
    SetMusicMasterVolume_callee["SetMusicMasterVolume"]
    SetDefaultPreferences -->|"call"| SetMusicMasterVolume_callee
    SetEffectsMasterVolume_callee["SetEffectsMasterVolume"]
    SetDefaultPreferences -->|"call"| SetEffectsMasterVolume_callee
    SetBassEnhanceOnOff_callee["SetBassEnhanceOnOff"]
    SetDefaultPreferences -->|"call"| SetBassEnhanceOnOff_callee
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    SetDefaultPreferences -->|"call"| SetRadioAutoRetuneOnOff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDefaultPreferences` | `CMenuManager` | `0x32d760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x6135c4` | No | Yes | SetFxQuality |
| `SetMusicMasterVolume` | `CAudioEngine` | `0x329be0` | `0x61364c` | No | Yes | SetMusicMasterVolume |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x32d070` | `0x613658` | No | Yes | SetEffectsMasterVolume |
| `SetBassEnhanceOnOff` | `CAudioEngine` | `0x31eac0` | `0x613664` | No | Yes | SetBassEnhanceOnOff |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x31f1f0` | `0x613678` | No | Yes | SetRadioAutoRetuneOnOff |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c60` | — | — | DATA | No | Yes |
| `0x32d76c` | CMenuManager::SetDefaultPreferences | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879f00` | — | — | INDIRECTION | No | Yes |
| `0x8d6118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::SetDefaultPreferences | CMenuManager | WRITE | Yes | Yes |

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

