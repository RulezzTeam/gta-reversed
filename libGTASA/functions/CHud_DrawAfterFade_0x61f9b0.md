# Function: `DrawAfterFade`

> **Qualified Name:** `CHud::DrawAfterFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f9b0` |
| **Signature** | `void DrawAfterFade(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x61f9b0` .. `0x61fbbb` |

## Function Metadata

**Comment:**

hud.cpp:2380
DWARF DIE: b0cf8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61f9b0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawAfterFade(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: DrawAreaName @ 0x61d568 | CHud
 * CALLEE: DrawScriptText @ 0x61e02c | CHud
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: VisualizeAll @ 0x328d10 | CTouchInterface
 * CALLEE: DrawAll @ 0x3191e0 | CTouchInterface
 * CALLEE: Process @ 0x3244f0 | CWidgetHelpText
 * CALLEE: Draw @ 0x31ec70 | CWidgetButton
 * CALLEE: DrawSubtitles @ 0x61e21c | CHud
 * CALLEE: DrawMissionTitle @ 0x61f438 | CHud
 * CALLEE: DrawOddJobMessage @ 0x61ed38 | CHud
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* hud.cpp:2380
   DWARF DIE: b0cf8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawAfterFade(void)

{
  HIDInputType HVar1;
  CVehicle *pCVar2;
  
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  if (CWeapon::ms_bTakePhoto != false || CTimer::m_UserPause != false) {
    return;
  }
  emu_GammaSet('\x01');
  pCVar2 = FindPlayerVehicle(-1,false);
  if (pCVar2 == (CVehicle *)0x0) {
    if (((CCutsceneMgr::ms_cutsceneProcessing != false) || (gMobileMenu.screenStack.numEntries != 0)
        ) || (gMobileMenu.pendingScreen != (MenuScreen *)0x0)) goto LAB_0061fae4;
  }
  else {
    pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: inline bool IsCutsceneProcessing(void) */
    if (((pCVar2->m_vehicleType == 4) ||
        (pCVar2 = FindPlayerVehicle(-1,false), gMobileMenu.pendingScreen != (MenuScreen *)0x0)) ||
       ((pCVar2->m_vehicleType == 3 ||
        ((CCutsceneMgr::ms_cutsceneProcessing != false || (gMobileMenu.screenStack.numEntries != 0))
        )))) goto LAB_0061fae4;
  }
  if ((bScriptDontDisplayAreaName == '\0' && TheCamera.m_WideScreenOn == false) &&
     (m_VehicleState == 0)) {
    DrawAreaName();
  }
LAB_0061fae4:
  if (m_BigMessage[0][0] == 0) {
    DrawScriptText('\0');
  }
  emu_GammaSet('\0');
  CPad::GetPad(0);
                    /* Begin: inline bool8 GetRightMouseButtonOn(CPad * this) */
  if ((CPad::NewMouseControllerState.m_bRightButton != '\0') &&
     (HVar1 = CHID::GetInputType(), HVar1 != HID_INPUT_TYPE_KEYBOARD)) {
    CPad::GetPad(0);
    CTouchInterface::VisualizeAll(CPad::NewMouseControllerState.m_bLeftButton != '\0');
  }
  CTouchInterface::DrawAll(true);
                    /* Begin: inline void DrawHelpText(void)
                       Begin: inline bool IsCutsceneRunning(void) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CGarages::MessageIDString[0] == '\0' && CCutsceneMgr::ms_running == false) &&
     (CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0)) {
    CWidgetHelpText::Process((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2]);
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CWidgetButtonSkipCutscene *
                       pWidgetButtonSkipCutscene@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x29] != (CWidget *)0x0) {
    CWidgetButton::Draw((CWidgetButton *)CTouchInterface::m_pWidgets[0x29]);
  }
  if (CTheScripts::bDrawSubtitlesBeforeFade == '\0') {
    DrawSubtitles();
  }
  DrawMissionTitle();
  DrawOddJobMessage('\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61f9c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x61f9c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x61f9c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x61f9c4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x61f9c4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x61f9c4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61f9c4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61f9c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61f9c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61f9c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61f9c4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61f9c4` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61f9c4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61f9c4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61f9c4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61f9c4` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61f9c4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61f9d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 18 | `0x61f9d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61f9d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61f9d0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61f9d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61f9d0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61f9d0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61f9d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61f9d0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61f9d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61f9d0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61f9d0` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61f9d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61f9d0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61f9d0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61f9d0` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61f9d0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61f9dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 35 | `0x61f9dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61f9dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61f9dc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61f9dc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61f9dc` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61f9dc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61f9dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61f9dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61f9dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61f9dc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61f9dc` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61f9dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61f9dc` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61f9dc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61f9dc` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61f9dc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61fa00` | **CBRANCH** | `` | `(ram, 0x61fa10, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 52 | `0x61fa00` | **INT_NOTEQUAL** | `(unique, 0x100000c7, 1)` | `(ram, 0xe2b029, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x61fa00` | **INT_NOTEQUAL** | `(unique, 0x100000c8, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x61fa00` | **BOOL_OR** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000c7, 1), (unique, 0x100000c8, 1)` | Boolean OR |
| 55 | `0x61fa0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x61fa0c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 57 | `0x61fa0c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 58 | `0x61fa0c` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 59 | `0x61fa0c` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 60 | `0x61fa0c` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 61 | `0x61fa0c` | **COPY** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1)` | Direct copy/assignment of a value |
| 62 | `0x61fa0c` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 63 | `0x61fa0c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 64 | `0x61fa0c` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 65 | `0x61fa0c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 66 | `0x61fa0c` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 67 | `0x61fa0c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 68 | `0x61fa0c` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 69 | `0x61fa0c` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 70 | `0x61fa0c` | **COPY** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1)` | Direct copy/assignment of a value |
| 71 | `0x61fa0c` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 72 | `0x61fa14` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 73 | `0x61fa14` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61fa14` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61fa14` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61fa14` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61fa14` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61fa14` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61fa14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61fa14` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61fa14` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61fa14` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61fa14` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61fa14` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61fa14` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61fa14` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61fa14` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61fa14` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61fa20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 90 | `0x61fa20` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61fa20` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61fa20` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61fa20` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61fa20` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61fa20` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61fa20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61fa20` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61fa20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61fa20` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61fa20` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61fa20` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61fa20` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61fa20` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61fa20` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61fa20` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61fa24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x61fa24` | **CBRANCH** | `` | `(ram, 0x61fa84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x61fa30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 109 | `0x61fa30` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61fa30` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61fa30` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61fa30` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61fa30` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61fa30` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61fa30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61fa30` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61fa30` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61fa30` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61fa30` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61fa30` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61fa30` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61fa30` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61fa30` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61fa30` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61fa34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x61fa34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x61fa38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 128 | `0x61fa3c` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x61fa48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 130 | `0x61fa48` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61fa48` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61fa48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61fa48` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61fa48` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61fa48` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61fa48` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61fa48` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61fa48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61fa48` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61fa48` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61fa48` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61fa48` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61fa48` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61fa48` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61fa48` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61fa58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x61fa58` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x61fa5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x61fa5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x61fa60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 151 | `0x61fa64` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x61fa74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x61fa74` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x61fa7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x61fa7c` | **CBRANCH** | `` | `(ram, 0x61faac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x61fa90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x61fa90` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x61faa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x61faa0` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x61faa8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x61faa8` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x61faac` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x61faac` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x61faac` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x61faac` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x61faac` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x61facc` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 179 | `0x61facc` | **INT_EQUAL** | `(unique, 0x100000c9, 1)` | `(ram, 0xd20dff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x61facc` | **INT_EQUAL** | `(unique, 0x100000ca, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x61facc` | **BOOL_AND** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000ca, 1)` | Boolean AND |
| 182 | `0x61fadc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20da8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x61fadc` | **CBRANCH** | `` | `(ram, 0x61fae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x61fae0` | **CALL** | `` | `(ram, 0x61d568, 8)` | Direct function call |
| 185 | `0x61fae0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61fae0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61fae0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61fae0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61fae0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61fae0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61fae0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61fae0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61fae0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61fae0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61fae0` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61fae0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61fae0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61fae0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61fae0` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61fae0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x61fae4` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x61faf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1fd80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 218 | `0x61faf0` | **CBRANCH** | `` | `(ram, 0x61fafc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 219 | `0x61faf8` | **CALL** | `` | `(ram, 0x61e02c, 8), (const, 0x0, 1)` | Direct function call |
| 220 | `0x61faf8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61faf8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61faf8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61faf8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61faf8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61faf8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61faf8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61faf8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61faf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61faf8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61faf8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61faf8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61faf8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61faf8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61faf8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61faf8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x61fafc` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x61fb00` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 253 | `0x61fb00` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61fb00` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61fb00` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x61fb00` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61fb00` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x61fb00` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61fb00` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61fb00` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61fb00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x61fb00` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61fb00` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x61fb00` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x61fb00` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x61fb00` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x61fb00` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x61fb00` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x61fb08` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 270 | `0x61fb08` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x61fb08` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x61fb08` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x61fb08` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x61fb08` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61fb08` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61fb08` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61fb08` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x61fb08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61fb08` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61fb08` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61fb08` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61fb08` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61fb08` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61fb08` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x61fb08` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x61fb18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x61fb18` | **CBRANCH** | `` | `(ram, 0x61fb40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 288 | `0x61fb1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 289 | `0x61fb1c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x61fb1c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61fb1c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61fb1c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61fb1c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61fb1c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61fb1c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61fb1c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61fb1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x61fb1c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61fb1c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61fb1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61fb1c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61fb1c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x61fb1c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x61fb1c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x61fb20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 306 | `0x61fb24` | **CBRANCH** | `` | `(ram, 0x61fb40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x61fb2c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 308 | `0x61fb2c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x61fb2c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x61fb2c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x61fb2c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x61fb2c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x61fb2c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x61fb2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x61fb2c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x61fb2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61fb2c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61fb2c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61fb2c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61fb2c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61fb2c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61fb2c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x61fb2c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61fb34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x61fb3c` | **CALL** | `` | `(ram, 0x328d10, 8), (register, 0x108, 1)` | Direct function call |
| 326 | `0x61fb3c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61fb3c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61fb3c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x61fb3c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x61fb3c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61fb3c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61fb3c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61fb3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61fb3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61fb3c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61fb3c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61fb3c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61fb3c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61fb3c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61fb3c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61fb3c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x61fb40` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x61fb44` | **CALL** | `` | `(ram, 0x3191e0, 8), (const, 0x1, 1)` | Direct function call |
| 359 | `0x61fb44` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61fb44` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x61fb44` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x61fb44` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x61fb44` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x61fb44` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x61fb44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x61fb44` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61fb44` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61fb44` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61fb44` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61fb44` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61fb44` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61fb44` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61fb44` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61fb44` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x61fb68` | **CBRANCH** | `` | `(ram, 0x61fb80, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 376 | `0x61fb68` | **INT_EQUAL** | `(unique, 0x100000cb, 1)` | `(ram, 0xa8556c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x61fb68` | **INT_EQUAL** | `(unique, 0x100000cc, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 378 | `0x61fb68` | **BOOL_AND** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000cb, 1), (unique, 0x100000cc, 1)` | Boolean AND |
| 379 | `0x61fb78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x61fb78` | **CBRANCH** | `` | `(ram, 0x61fb80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x61fb7c` | **CALL** | `` | `(ram, 0x3244f0, 8), (unique, 0x100000ee, 8)` | Direct function call |
| 382 | `0x61fb7c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61fb7c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61fb7c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61fb7c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61fb7c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x61fb7c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61fb7c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61fb7c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61fb7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61fb7c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61fb7c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x61fb7c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x61fb7c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61fb7c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61fb7c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61fb7c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61fb7c` | **CAST** | `(unique, 0x100000ee, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |
| 399 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x61fb80` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x61fb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2158, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 416 | `0x61fb8c` | **CBRANCH** | `` | `(ram, 0x61fb94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 417 | `0x61fb90` | **CALL** | `` | `(ram, 0x31ec70, 8), (unique, 0x100000f6, 8)` | Direct function call |
| 418 | `0x61fb90` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61fb90` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61fb90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61fb90` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61fb90` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61fb90` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61fb90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61fb90` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61fb90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61fb90` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61fb90` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61fb90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61fb90` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61fb90` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61fb90` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61fb90` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61fb90` | **CAST** | `(unique, 0x100000f6, 8)` | `(ram, 0x9d2158, 8)` | Type cast without changing bit representation |
| 435 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x61fb94` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x61fba0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xaff3c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 452 | `0x61fba0` | **CBRANCH** | `` | `(ram, 0x61fba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 453 | `0x61fba4` | **CALL** | `` | `(ram, 0x61e21c, 8)` | Direct function call |
| 454 | `0x61fba4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61fba4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61fba4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61fba4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61fba4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61fba4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61fba4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61fba4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61fba4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61fba4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61fba4` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61fba4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61fba4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61fba4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x61fba4` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61fba4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61fba8` | **CALL** | `` | `(ram, 0x61f438, 8)` | Direct function call |
| 471 | `0x61fba8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x61fba8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x61fba8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x61fba8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x61fba8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x61fba8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x61fba8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x61fba8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x61fba8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x61fba8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x61fba8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x61fba8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x61fba8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x61fba8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x61fba8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x61fba8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61fba8` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x61fbb8` | **CALL** | `` | `(ram, 0x61ed38, 8), (const, 0x0, 1)` | Direct function call |
| 504 | `0x61fbb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 505 | `0x61fbb8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x61fbb8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 507 | `0x61fbb8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61fbb8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 509 | `0x61fbb8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x61fbb8` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 511 | `0x61fbb8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x61fbb8` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 513 | `0x61fbb8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x61fbb8` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 515 | `0x61fbb8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x61fbb8` | **COPY** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1)` | Direct copy/assignment of a value |
| 517 | `0x61fbb8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x61fbb8` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 519 | `0x61fbb8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61fbb8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 521 | `0x61fbb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x61fbb8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 523 | `0x61fbb8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61fbb8` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 525 | `0x61fbb8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x61fbb8` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 527 | `0x61fbb8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61fbb8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 529 | `0x61fbb8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61fbb8` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 531 | `0x61fbb8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x61fbb8` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 533 | `0x61fbb8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x61fbb8` | **COPY** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1)` | Direct copy/assignment of a value |
| 535 | `0x61fbb8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61fbb8` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (register, 0x4000, 4) | ? | — | 159 | 165 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 75 | 1392 | 1317 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 94 | 1393 | 1299 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 1102 | Edges: 1101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61f9b0 | — |
| block_1 | BlockNode | B1 | 0x61fa04 | — |
| block_2 | BlockNode | B2 | 0x61fa10 | — |
| block_3 | BlockNode | B3 | 0x61fa84 | — |
| block_4 | BlockNode | B4 | 0x61fa94 | — |
| block_5 | BlockNode | B5 | 0x61faa4 | — |
| block_6 | BlockNode | B6 | 0x61fa28 | — |
| block_7 | BlockNode | B7 | 0x61fa40 | — |
| block_8 | BlockNode | B8 | 0x61fa5c | — |
| block_9 | BlockNode | B9 | 0x61fa68 | — |
| block_10 | BlockNode | B10 | 0x61fa78 | — |
| block_11 | BlockNode | B11 | 0x61faac | — |
| block_12 | BlockNode | B12 | 0x61fad0 | — |
| block_13 | BlockNode | B13 | 0x61fae0 | — |
| block_14 | BlockNode | B14 | 0x61fae4 | — |
| block_15 | BlockNode | B15 | 0x61faf4 | — |
| block_16 | BlockNode | B16 | 0x61fafc | — |
| block_17 | BlockNode | B17 | 0x61fb1c | — |
| block_18 | BlockNode | B18 | 0x61fb28 | — |
| block_19 | BlockNode | B19 | 0x61fb40 | — |
| block_20 | BlockNode | B20 | 0x61fb6c | — |
| block_21 | BlockNode | B21 | 0x61fb7c | — |
| block_22 | BlockNode | B22 | 0x61fb80 | — |
| block_23 | BlockNode | B23 | 0x61fb90 | — |
| block_24 | BlockNode | B24 | 0x61fb94 | — |
| block_25 | BlockNode | B25 | 0x61fba4 | — |
| block_26 | BlockNode | B26 | 0x61fba8 | — |
| stmt_0 | StmtNode | call | 0x61f9c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61f9c4 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x61f9c4 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61f9c4 | 3 |
| expr_7 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61f9c4 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61f9c4 | 5 |
| expr_11 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x13, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61f9c4 | 6 |
| expr_13 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61f9c4 | 7 |
| expr_15 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61f9c4 | 8 |
| expr_17 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x13, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61f9c4 | 9 |
| expr_19 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x13, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61f9c4 | 10 |
| expr_21 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x13, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61f9c4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x13, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61f9c4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x13, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61f9c4 | 13 |
| expr_27 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x13, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61f9c4 | 14 |
| expr_29 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x13, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61f9c4 | 15 |
| expr_31 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x13, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61f9c4 | 16 |
| expr_33 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x13, 4) | — | — |
| stmt_34 | StmtNode | call | 0x61f9d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61f9d0 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61f9d0 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x19, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61f9d0 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61f9d0 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x19, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61f9d0 | 22 |
| expr_45 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61f9d0 | 23 |
| expr_47 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x19, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61f9d0 | 24 |
| expr_49 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x19, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61f9d0 | 25 |
| expr_51 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x19, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61f9d0 | 26 |
| expr_53 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x19, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61f9d0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x19, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61f9d0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x19, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61f9d0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x19, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61f9d0 | 30 |
| expr_61 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x19, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61f9d0 | 31 |
| expr_63 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x19, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61f9d0 | 32 |
| expr_65 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x19, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61f9d0 | 33 |
| expr_67 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x19, 4) | — | — |
| stmt_68 | StmtNode | call | 0x61f9dc | 34 |
| expr_69 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61f9dc | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61f9dc | 36 |
| expr_73 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61f9dc | 37 |
| expr_75 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x1f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61f9dc | 38 |
| expr_77 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61f9dc | 39 |
| expr_79 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61f9dc | 40 |
| expr_81 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61f9dc | 41 |
| expr_83 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61f9dc | 42 |
| expr_85 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61f9dc | 43 |
| expr_87 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61f9dc | 44 |
| expr_89 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61f9dc | 45 |
| expr_91 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61f9dc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61f9dc | 47 |
| expr_95 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61f9dc | 48 |
| expr_97 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61f9dc | 49 |
| expr_99 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x1f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61f9dc | 50 |
| expr_101 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x61fa00 | 51 |
| expr_103 | ExprNode | None (ram, 0x61fa10, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x61fa00 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c7, 1) (ram, 0xe2b029, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61fa00 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c8, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x61fa00 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000c7, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_110 | StmtNode | return | 0x61fa0c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61fa0c | 56 |
| expr_113 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61fa0c | 57 |
| expr_115 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x61fa0c | 58 |
| expr_117 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x61fa0c | 59 |
| expr_119 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x61fa0c | 60 |
| expr_121 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x61fa0c | 61 |
| expr_123 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61fa0c | 62 |
| expr_125 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x61fa0c | 63 |
| expr_127 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x61fa0c | 64 |
| expr_129 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x61fa0c | 65 |
| expr_131 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x61fa0c | 66 |
| expr_133 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x61fa0c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x61fa0c | 68 |
| expr_137 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x61fa0c | 69 |
| expr_139 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61fa0c | 70 |
| expr_141 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x61fa0c | 71 |
| expr_143 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_144 | StmtNode | call | 0x61fa14 | 72 |
| expr_145 | ExprNode | None (ram, 0x31e2f0, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x61fa14 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61fa14 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61fa14 | 75 |
| expr_151 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x3f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61fa14 | 76 |
| expr_153 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x3f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61fa14 | 77 |
| expr_155 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x3f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61fa14 | 78 |
| expr_157 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x3f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61fa14 | 79 |
| expr_159 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61fa14 | 80 |
| expr_161 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x3f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61fa14 | 81 |
| expr_163 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x3f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61fa14 | 82 |
| expr_165 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x3f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61fa14 | 83 |
| expr_167 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x3f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61fa14 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61fa14 | 85 |
| expr_171 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x3f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61fa14 | 86 |
| expr_173 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x3f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61fa14 | 87 |
| expr_175 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x3f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61fa14 | 88 |
| expr_177 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x3f, 4) | — | — |
| stmt_178 | StmtNode | call | 0x61fa20 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_180 | StmtNode | assignment | 0x61fa20 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61fa20 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61fa20 | 92 |
| expr_185 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61fa20 | 93 |
| expr_187 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x44, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61fa20 | 94 |
| expr_189 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x44, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61fa20 | 95 |
| expr_191 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x44, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61fa20 | 96 |
| expr_193 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61fa20 | 97 |
| expr_195 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x44, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61fa20 | 98 |
| expr_197 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x44, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61fa20 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x44, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61fa20 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x44, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61fa20 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x44, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61fa20 | 102 |
| expr_205 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x44, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61fa20 | 103 |
| expr_207 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x44, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61fa20 | 104 |
| expr_209 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x44, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61fa20 | 105 |
| expr_211 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x44, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61fa24 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x61fa24 | 107 |
| expr_215 | ExprNode | None (ram, 0x61fa84, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x61fa30 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_218 | StmtNode | assignment | 0x61fa30 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61fa30 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61fa30 | 111 |
| expr_223 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x4b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61fa30 | 112 |
| expr_225 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x4b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61fa30 | 113 |
| expr_227 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x4b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61fa30 | 114 |
| expr_229 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x4b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61fa30 | 115 |
| expr_231 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61fa30 | 116 |
| expr_233 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x4b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61fa30 | 117 |
| expr_235 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61fa30 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x4b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61fa30 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x4b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61fa30 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61fa30 | 121 |
| expr_243 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x4b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61fa30 | 122 |
| expr_245 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x4b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61fa30 | 123 |
| expr_247 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x4b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61fa30 | 124 |
| expr_249 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x4b, 4) | — | — |
| stmt_250 | StmtNode | load | 0x61fa34 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x61fa34 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x61fa38 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x61fa3c | 128 |
| expr_257 | ExprNode | None (ram, 0x61fae4, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x61fa48 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_260 | StmtNode | assignment | 0x61fa48 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61fa48 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61fa48 | 132 |
| expr_265 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x5e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61fa48 | 133 |
| expr_267 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x5e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61fa48 | 134 |
| expr_269 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x5e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61fa48 | 135 |
| expr_271 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x5e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61fa48 | 136 |
| expr_273 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61fa48 | 137 |
| expr_275 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x5e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61fa48 | 138 |
| expr_277 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x5e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61fa48 | 139 |
| expr_279 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x5e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61fa48 | 140 |
| expr_281 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x5e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61fa48 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61fa48 | 142 |
| expr_285 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x5e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61fa48 | 143 |
| expr_287 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x5e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61fa48 | 144 |
| expr_289 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x5e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61fa48 | 145 |
| expr_291 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x5e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61fa58 | 146 |
| expr_293 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x61fa58 | 147 |
| expr_295 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x31400, 1) | — | — |
| stmt_296 | StmtNode | load | 0x61fa5c | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x61fa5c | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x61fa60 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x61fa64 | 151 |
| expr_303 | ExprNode | None (ram, 0x61fae4, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x61fa74 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x61fa74 | 153 |
| expr_307 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x61fa7c | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x61fa7c | 155 |
| expr_311 | ExprNode | None (ram, 0x61faac, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x61fa90 | 156 |
| expr_313 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x61fa90 | 157 |
| expr_315 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x61faa0 | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x61faa0 | 159 |
| expr_319 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x61faa8 | 160 |
| expr_321 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x61faa8 | 161 |
| expr_323 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x31400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x61faac | 162 |
| expr_325 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61faac | 163 |
| expr_327 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x61faac | 164 |
| expr_329 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x61faac | 165 |
| expr_331 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x61faac | 166 |
| expr_333 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x61faac | 167 |
| expr_335 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x61faac | 168 |
| expr_337 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x61faac | 169 |
| expr_339 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x61faac | 170 |
| expr_341 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x61faac | 171 |
| expr_343 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x61faac | 172 |
| expr_345 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x61faac | 173 |
| expr_347 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x61faac | 174 |
| expr_349 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x61faac | 175 |
| expr_351 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61faac | 176 |
| expr_353 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x61faac | 177 |
| expr_355 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x61facc | 178 |
| expr_357 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x61facc | 179 |
| expr_359 | ExprNode | (unique, 0x100000c9, 1) (ram, 0xd20dff, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x61facc | 180 |
| expr_361 | ExprNode | (unique, 0x100000ca, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x61facc | 181 |
| expr_363 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000c9, 1), (unique, 0x100000ca, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x61fadc | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20da8, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x61fadc | 183 |
| expr_367 | ExprNode | None (ram, 0x61fae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | call | 0x61fae0 | 184 |
| expr_369 | ExprNode | None (ram, 0x61d568, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x61fae0 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x11b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61fae0 | 186 |
| expr_373 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x11b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61fae0 | 187 |
| expr_375 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x11b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61fae0 | 188 |
| expr_377 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x11b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61fae0 | 189 |
| expr_379 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x11b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61fae0 | 190 |
| expr_381 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x11b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61fae0 | 191 |
| expr_383 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x11b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61fae0 | 192 |
| expr_385 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x11b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61fae0 | 193 |
| expr_387 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x11b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61fae0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x11b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61fae0 | 195 |
| expr_391 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x11b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61fae0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x11b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61fae0 | 197 |
| expr_395 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x11b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61fae0 | 198 |
| expr_397 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x11b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61fae0 | 199 |
| expr_399 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x11b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61fae0 | 200 |
| expr_401 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x11b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61fae4 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_404 | StmtNode | assignment | 0x61fae4 | 202 |
| expr_405 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_406 | StmtNode | assignment | 0x61fae4 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x61fae4 | 204 |
| expr_409 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)... | — | — |
| stmt_410 | StmtNode | assignment | 0x61fae4 | 205 |
| expr_411 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)... | — | — |
| stmt_412 | StmtNode | assignment | 0x61fae4 | 206 |
| expr_413 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)... | — | — |
| stmt_414 | StmtNode | assignment | 0x61fae4 | 207 |
| expr_415 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_416 | StmtNode | assignment | 0x61fae4 | 208 |
| expr_417 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_418 | StmtNode | assignment | 0x61fae4 | 209 |
| expr_419 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_420 | StmtNode | assignment | 0x61fae4 | 210 |
| expr_421 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)... | — | — |
| stmt_422 | StmtNode | assignment | 0x61fae4 | 211 |
| expr_423 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)... | — | — |
| stmt_424 | StmtNode | assignment | 0x61fae4 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_426 | StmtNode | assignment | 0x61fae4 | 213 |
| expr_427 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)... | — | — |
| stmt_428 | StmtNode | assignment | 0x61fae4 | 214 |
| expr_429 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x61fae4 | 215 |
| expr_431 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)... | — | — |
| stmt_432 | StmtNode | assignment | 0x61fae4 | 216 |
| expr_433 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)... | — | — |
| stmt_434 | StmtNode | assignment | 0x61faf0 | 217 |
| expr_435 | ExprNode | (unique, 0x31300, 1) (ram, 0xd1fd80, 2), (const, 0x0, 2) | — | — |
| stmt_436 | StmtNode | branch | 0x61faf0 | 218 |
| expr_437 | ExprNode | None (ram, 0x61fafc, 1), (unique, 0x31300, 1) | — | — |
| stmt_438 | StmtNode | call | 0x61faf8 | 219 |
| expr_439 | ExprNode | None (ram, 0x61e02c, 8), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x61faf8 | 220 |
| expr_441 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61faf8 | 221 |
| expr_443 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61faf8 | 222 |
| expr_445 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x8d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61faf8 | 223 |
| expr_447 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x8d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61faf8 | 224 |
| expr_449 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x8d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61faf8 | 225 |
| expr_451 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x8d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61faf8 | 226 |
| expr_453 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x8d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61faf8 | 227 |
| expr_455 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x8d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61faf8 | 228 |
| expr_457 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61faf8 | 229 |
| expr_459 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x8d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61faf8 | 230 |
| expr_461 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x8d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61faf8 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61faf8 | 232 |
| expr_465 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x8d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61faf8 | 233 |
| expr_467 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x8d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x61faf8 | 234 |
| expr_469 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x8d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x61faf8 | 235 |
| expr_471 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x8d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61f9c4 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 1 | 0x61f9c4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x13, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x13, 4) | inferred |
| 2 | 0x61f9c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x13, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x13, 4) | inferred |
| 3 | 0x61f9c4 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x13, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x13, 4) | inferred |
| 4 | 0x61f9c4 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x13, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x13, 4) | inferred |
| 5 | 0x61f9c4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x13, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x13, 4) | inferred |
| 6 | 0x61f9c4 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x13, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x13, 4) | inferred |
| 7 | 0x61f9c4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x13, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x13, 4) | inferred |
| 8 | 0x61f9c4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x13, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x13, 4) | inferred |
| 9 | 0x61f9c4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x13, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x13, 4) | inferred |
| 10 | 0x61f9c4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x13, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x13, 4) | inferred |
| 11 | 0x61f9c4 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x13, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x13, 4) | inferred |
| 12 | 0x61f9c4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x13, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x13, 4) | inferred |
| 13 | 0x61f9c4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x13, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x13, 4) | inferred |
| 14 | 0x61f9c4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x13, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x13, 4) | inferred |
| 15 | 0x61f9c4 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x13, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x13, 4) | inferred |
| 16 | 0x61f9c4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x13, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x13, 4) | inferred |
| 17 | 0x61f9d0 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 18 | 0x61f9d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x19, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x19, 4) | inferred |
| 19 | 0x61f9d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x19, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x19, 4) | inferred |
| 20 | 0x61f9d0 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x19, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x19, 4) | inferred |
| 21 | 0x61f9d0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x19, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x19, 4) | inferred |
| 22 | 0x61f9d0 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x19, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x19, 4) | inferred |
| 23 | 0x61f9d0 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x19, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x19, 4) | inferred |
| 24 | 0x61f9d0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x19, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x19, 4) | inferred |
| 25 | 0x61f9d0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x19, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x19, 4) | inferred |
| 26 | 0x61f9d0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x19, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x19, 4) | inferred |
| 27 | 0x61f9d0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x19, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x19, 4) | inferred |
| 28 | 0x61f9d0 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x19, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x19, 4) | inferred |
| 29 | 0x61f9d0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x19, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x19, 4) | inferred |
| 30 | 0x61f9d0 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x19, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x19, 4) | inferred |
| 31 | 0x61f9d0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x19, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x19, 4) | inferred |
| 32 | 0x61f9d0 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x19, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x19, 4) | inferred |
| 33 | 0x61f9d0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x19, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x19, 4) | inferred |
| 34 | 0x61f9dc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 35 | 0x61f9dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x61f9dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1f, 4) | inferred |
| 37 | 0x61f9dc | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x1f, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x1f, 4) | inferred |
| 38 | 0x61f9dc | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x1f, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x1f, 4) | inferred |
| 39 | 0x61f9dc | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x1f, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x1f, 4) | inferred |
| 40 | 0x61f9dc | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x1f, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x1f, 4) | inferred |
| 41 | 0x61f9dc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1f, 4) | inferred |
| 42 | 0x61f9dc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1f, 4) | inferred |
| 43 | 0x61f9dc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1f, 4) | inferred |
| 44 | 0x61f9dc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1f, 4) | inferred |
| 45 | 0x61f9dc | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x1f, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x1f, 4) | inferred |
| 46 | 0x61f9dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1f, 4) | inferred |
| 47 | 0x61f9dc | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x1f, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x1f, 4) | inferred |
| 48 | 0x61f9dc | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1f, 4) | inferred |
| 49 | 0x61f9dc | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x1f, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x1f, 4) | inferred |
| 50 | 0x61f9dc | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x1f, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x1f, 4) | inferred |
| 51 | 0x61fa00 | if ((unique, 0x100000cd, 1)) goto (ram, 0x61fa10, 1) |  | (ram, 0x61fa10, 1), (unique, 0x100000cd, 1) | inferred |
| 52 | 0x61fa00 | (unique, 0x100000c7, 1) = int_notequal((ram, 0xe2b029, 1), (const, 0x0, 1)) | (unique, 0x100000c7, 1) | (ram, 0xe2b029, 1), (const, 0x0, 1) | inferred |
| 53 | 0x61fa00 | (unique, 0x100000c8, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000c8, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 54 | 0x61fa00 | (unique, 0x100000cd, 1) = bool_or((unique, 0x100000c7, 1), (unique, 0x100000c8, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000c7, 1), (unique, 0x100000c8, 1) | inferred |
| 55 | 0x61fa0c | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x61fa0c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 57 | 0x61fa0c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 58 | 0x61fa0c | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 59 | 0x61fa0c | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 60 | 0x61fa0c | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 61 | 0x61fa0c | (ram, 0xaff3c3, 1) = copy((ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1) | inferred |
| 62 | 0x61fa0c | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 63 | 0x61fa0c | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 64 | 0x61fa0c | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 65 | 0x61fa0c | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 66 | 0x61fa0c | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 67 | 0x61fa0c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 68 | 0x61fa0c | (ram, 0xd1fd80, 2) = copy((ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2) | inferred |
| 69 | 0x61fa0c | (ram, 0xd20da8, 4) = copy((ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4) | inferred |
| 70 | 0x61fa0c | (ram, 0xd20dff, 1) = copy((ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1) | inferred |
| 71 | 0x61fa0c | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |
| 72 | 0x61fa14 | (ram, 0x31e2f0, 8)((const, 0x1, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x1, 1) | inferred |
| 73 | 0x61fa14 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3f, 4) | inferred |
| 74 | 0x61fa14 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3f, 4) | inferred |
| 75 | 0x61fa14 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x3f, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x3f, 4) | inferred |
| 76 | 0x61fa14 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x3f, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x3f, 4) | inferred |
| 77 | 0x61fa14 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x3f, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x3f, 4) | inferred |
| 78 | 0x61fa14 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x3f, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x3f, 4) | inferred |
| 79 | 0x61fa14 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3f, 4) | inferred |
| 80 | 0x61fa14 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x3f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x3f, 4) | inferred |
| 81 | 0x61fa14 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3f, 4) | inferred |
| 82 | 0x61fa14 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x3f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x3f, 4) | inferred |
| 83 | 0x61fa14 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x3f, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x3f, 4) | inferred |
| 84 | 0x61fa14 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3f, 4) | inferred |
| 85 | 0x61fa14 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x3f, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x3f, 4) | inferred |
| 86 | 0x61fa14 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x3f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x3f, 4) | inferred |
| 87 | 0x61fa14 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x3f, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x3f, 4) | inferred |
| 88 | 0x61fa14 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x3f, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x3f, 4) | inferred |
| 89 | 0x61fa20 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 90 | 0x61fa20 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x44, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x44, 4) | inferred |
| 91 | 0x61fa20 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x44, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x44, 4) | inferred |
| 92 | 0x61fa20 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x44, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x44, 4) | inferred |
| 93 | 0x61fa20 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x44, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x44, 4) | inferred |
| 94 | 0x61fa20 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x44, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x44, 4) | inferred |
| 95 | 0x61fa20 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x44, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x44, 4) | inferred |
| 96 | 0x61fa20 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x44, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x44, 4) | inferred |
| 97 | 0x61fa20 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x44, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x44, 4) | inferred |
| 98 | 0x61fa20 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x44, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x44, 4) | inferred |
| 99 | 0x61fa20 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x44, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x44, 4) | inferred |
| 100 | 0x61fa20 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x44, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x44, 4) | inferred |
| 101 | 0x61fa20 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x44, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x44, 4) | inferred |
| 102 | 0x61fa20 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x44, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x44, 4) | inferred |
| 103 | 0x61fa20 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x44, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x44, 4) | inferred |
| 104 | 0x61fa20 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x44, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x44, 4) | inferred |
| 105 | 0x61fa20 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x44, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x44, 4) | inferred |
| 106 | 0x61fa24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x61fa24 | if ((unique, 0x31600, 1)) goto (ram, 0x61fa84, 1) |  | (ram, 0x61fa84, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x61fa30 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 109 | 0x61fa30 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4b, 4) | inferred |
| 110 | 0x61fa30 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4b, 4) | inferred |
| 111 | 0x61fa30 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x4b, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x4b, 4) | inferred |
| 112 | 0x61fa30 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x4b, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x4b, 4) | inferred |
| 113 | 0x61fa30 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x4b, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x4b, 4) | inferred |
| 114 | 0x61fa30 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x4b, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x4b, 4) | inferred |
| 115 | 0x61fa30 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4b, 4) | inferred |
| 116 | 0x61fa30 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x4b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x4b, 4) | inferred |
| 117 | 0x61fa30 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4b, 4) | inferred |
| 118 | 0x61fa30 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x4b, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x4b, 4) | inferred |
| 119 | 0x61fa30 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x4b, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x4b, 4) | inferred |
| 120 | 0x61fa30 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4b, 4) | inferred |
| 121 | 0x61fa30 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x4b, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x4b, 4) | inferred |
| 122 | 0x61fa30 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x4b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x4b, 4) | inferred |
| 123 | 0x61fa30 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x4b, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x4b, 4) | inferred |
| 124 | 0x61fa30 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x4b, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x4b, 4) | inferred |
| 125 | 0x61fa34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x61fa34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 127 | 0x61fa38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 128 | 0x61fa3c | if ((register, 0x108, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (register, 0x108, 1) | inferred |
| 129 | 0x61fa48 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 130 | 0x61fa48 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5e, 4) | inferred |
| 131 | 0x61fa48 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5e, 4) | inferred |
| 132 | 0x61fa48 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x5e, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x5e, 4) | inferred |
| 133 | 0x61fa48 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x5e, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x5e, 4) | inferred |
| 134 | 0x61fa48 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x5e, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x5e, 4) | inferred |
| 135 | 0x61fa48 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x5e, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x5e, 4) | inferred |
| 136 | 0x61fa48 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5e, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5e, 4) | inferred |
| 137 | 0x61fa48 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x5e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x5e, 4) | inferred |
| 138 | 0x61fa48 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x5e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x5e, 4) | inferred |
| 139 | 0x61fa48 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x5e, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x5e, 4) | inferred |
| 140 | 0x61fa48 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x5e, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x5e, 4) | inferred |
| 141 | 0x61fa48 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5e, 4) | inferred |
| 142 | 0x61fa48 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x5e, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x5e, 4) | inferred |
| 143 | 0x61fa48 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x5e, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x5e, 4) | inferred |
| 144 | 0x61fa48 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x5e, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x5e, 4) | inferred |
| 145 | 0x61fa48 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x5e, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x5e, 4) | inferred |
| 146 | 0x61fa58 | (unique, 0x31400, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x61fa58 | if ((unique, 0x31400, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x31400, 1) | inferred |
| 148 | 0x61fa5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x61fa5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 150 | 0x61fa60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 151 | 0x61fa64 | if ((register, 0x108, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (register, 0x108, 1) | inferred |
| 152 | 0x61fa74 | (unique, 0x31300, 1) = int_notequal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 153 | 0x61fa74 | if ((unique, 0x31300, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x61fa7c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 155 | 0x61fa7c | if ((unique, 0x31500, 1)) goto (ram, 0x61faac, 1) |  | (ram, 0x61faac, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x61fa90 | (unique, 0x31300, 1) = int_notequal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 157 | 0x61fa90 | if ((unique, 0x31300, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x61faa0 | (unique, 0x31300, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 159 | 0x61faa0 | if ((unique, 0x31300, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x61faa8 | (unique, 0x31400, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x61faa8 | if ((unique, 0x31400, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x31400, 1) | inferred |
| 162 | 0x61faac | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 163 | 0x61faac | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 164 | 0x61faac | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 165 | 0x61faac | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 166 | 0x61faac | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 167 | 0x61faac | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 168 | 0x61faac | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 169 | 0x61faac | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 170 | 0x61faac | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 171 | 0x61faac | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 172 | 0x61faac | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 173 | 0x61faac | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 174 | 0x61faac | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 175 | 0x61faac | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 176 | 0x61faac | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 177 | 0x61faac | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 178 | 0x61facc | if ((unique, 0x100000d1, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x100000d1, 1) | inferred |
| 179 | 0x61facc | (unique, 0x100000c9, 1) = int_equal((ram, 0xd20dff, 1), (const, 0x0, 1)) | (unique, 0x100000c9, 1) | (ram, 0xd20dff, 1), (const, 0x0, 1) | inferred |
| 180 | 0x61facc | (unique, 0x100000ca, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x100000ca, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 181 | 0x61facc | (unique, 0x100000d1, 1) = bool_and((unique, 0x100000c9, 1), (unique, 0x100000ca, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000c9, 1), (unique, 0x100000ca, 1) | inferred |
| 182 | 0x61fadc | (unique, 0x31300, 1) = int_equal((ram, 0xd20da8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xd20da8, 4), (const, 0x0, 4) | inferred |
| 183 | 0x61fadc | if ((unique, 0x31300, 1)) goto (ram, 0x61fae4, 1) |  | (ram, 0x61fae4, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x61fae0 | (ram, 0x61d568, 8)() |  | (ram, 0x61d568, 8) | inferred |
| 185 | 0x61fae0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11b, 4) | inferred |
| 186 | 0x61fae0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11b, 4) | inferred |
| 187 | 0x61fae0 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x11b, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x11b, 4) | inferred |
| 188 | 0x61fae0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x11b, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x11b, 4) | inferred |
| 189 | 0x61fae0 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x11b, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x11b, 4) | inferred |
| 190 | 0x61fae0 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x11b, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x11b, 4) | inferred |
| 191 | 0x61fae0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x11b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x11b, 4) | inferred |
| 192 | 0x61fae0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x11b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x11b, 4) | inferred |
| 193 | 0x61fae0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x11b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x11b, 4) | inferred |
| 194 | 0x61fae0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x11b, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x11b, 4) | inferred |
| 195 | 0x61fae0 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x11b, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x11b, 4) | inferred |
| 196 | 0x61fae0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x11b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x11b, 4) | inferred |
| 197 | 0x61fae0 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x11b, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x11b, 4) | inferred |
| 198 | 0x61fae0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x11b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x11b, 4) | inferred |
| 199 | 0x61fae0 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x11b, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x11b, 4) | inferred |
| 200 | 0x61fae0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x11b, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x11b, 4) | inferred |
| 201 | 0x61fae4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 202 | 0x61fae4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 203 | 0x61fae4 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0... | inferred |
| 204 | 0x61fae4 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0... | inferred |
| 205 | 0x61fae4 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0... | inferred |
| 206 | 0x61fae4 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0... | inferred |
| 207 | 0x61fae4 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 208 | 0x61fae4 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 209 | 0x61fae4 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 210 | 0x61fae4 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 211 | 0x61fae4 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0... | inferred |
| 212 | 0x61fae4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 213 | 0x61fae4 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0... | inferred |
| 214 | 0x61fae4 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0... | inferred |
| 215 | 0x61fae4 | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0... | inferred |
| 216 | 0x61fae4 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0... | inferred |
| 217 | 0x61faf0 | (unique, 0x31300, 1) = int_equal((ram, 0xd1fd80, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xd1fd80, 2), (const, 0x0, 2) | inferred |
| 218 | 0x61faf0 | if ((unique, 0x31300, 1)) goto (ram, 0x61fafc, 1) |  | (ram, 0x61fafc, 1), (unique, 0x31300, 1) | inferred |
| 219 | 0x61faf8 | (ram, 0x61e02c, 8)((const, 0x0, 1)) |  | (ram, 0x61e02c, 8), (const, 0x0, 1) | inferred |
| 220 | 0x61faf8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8d, 4) | inferred |
| 221 | 0x61faf8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8d, 4) | inferred |
| 222 | 0x61faf8 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x8d, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x8d, 4) | inferred |
| 223 | 0x61faf8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x8d, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x8d, 4) | inferred |
| 224 | 0x61faf8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x8d, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x8d, 4) | inferred |
| 225 | 0x61faf8 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x8d, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x8d, 4) | inferred |
| 226 | 0x61faf8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x8d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x8d, 4) | inferred |
| 227 | 0x61faf8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x8d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x8d, 4) | inferred |
| 228 | 0x61faf8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8d, 4) | inferred |
| 229 | 0x61faf8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x8d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x8d, 4) | inferred |
| 230 | 0x61faf8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x8d, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x8d, 4) | inferred |
| 231 | 0x61faf8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8d, 4) | inferred |
| 232 | 0x61faf8 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x8d, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x8d, 4) | inferred |
| 233 | 0x61faf8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x8d, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x8d, 4) | inferred |
| 234 | 0x61faf8 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x8d, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x8d, 4) | inferred |
| 235 | 0x61faf8 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x8d, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x8d, 4) | inferred |
| 236 | 0x61fafc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 237 | 0x61fafc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 238 | 0x61fafc | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 239 | 0x61fafc | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 240 | 0x61fafc | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 241 | 0x61fafc | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 242 | 0x61fafc | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 243 | 0x61fafc | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 244 | 0x61fafc | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 245 | 0x61fafc | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 246 | 0x61fafc | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 247 | 0x61fafc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 248 | 0x61fafc | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 249 | 0x61fafc | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 250 | 0x61fafc | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 251 | 0x61fafc | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 252 | 0x61fb00 | (ram, 0x31e2f0, 8)((const, 0x0, 1)) |  | (ram, 0x31e2f0, 8), (const, 0x0, 1) | inferred |
| 253 | 0x61fb00 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x91, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x91, 4) | inferred |
| 254 | 0x61fb00 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x91, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x91, 4) | inferred |
| 255 | 0x61fb00 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x91, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x91, 4) | inferred |
| 256 | 0x61fb00 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x91, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x91, 4) | inferred |
| 257 | 0x61fb00 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x91, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x91, 4) | inferred |
| 258 | 0x61fb00 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x91, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x91, 4) | inferred |
| 259 | 0x61fb00 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x91, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x91, 4) | inferred |
| 260 | 0x61fb00 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x91, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x91, 4) | inferred |
| 261 | 0x61fb00 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x91, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x91, 4) | inferred |
| 262 | 0x61fb00 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x91, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x91, 4) | inferred |
| 263 | 0x61fb00 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x91, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x91, 4) | inferred |
| 264 | 0x61fb00 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x91, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x91, 4) | inferred |
| 265 | 0x61fb00 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x91, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x91, 4) | inferred |
| 266 | 0x61fb00 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x91, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x91, 4) | inferred |
| 267 | 0x61fb00 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x91, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x91, 4) | inferred |
| 268 | 0x61fb00 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x91, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x91, 4) | inferred |
| 269 | 0x61fb08 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 270 | 0x61fb08 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x95, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x95, 4) | inferred |
| 271 | 0x61fb08 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x95, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x95, 4) | inferred |
| 272 | 0x61fb08 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x95, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x95, 4) | inferred |
| 273 | 0x61fb08 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x95, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x95, 4) | inferred |
| 274 | 0x61fb08 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x95, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x95, 4) | inferred |
| 275 | 0x61fb08 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x95, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x95, 4) | inferred |
| 276 | 0x61fb08 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x95, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x95, 4) | inferred |
| 277 | 0x61fb08 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x95, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x95, 4) | inferred |
| 278 | 0x61fb08 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x95, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x95, 4) | inferred |
| 279 | 0x61fb08 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x95, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x95, 4) | inferred |
| 280 | 0x61fb08 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x95, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x95, 4) | inferred |
| 281 | 0x61fb08 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x95, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x95, 4) | inferred |
| 282 | 0x61fb08 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x95, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x95, 4) | inferred |
| 283 | 0x61fb08 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x95, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x95, 4) | inferred |
| 284 | 0x61fb08 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x95, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x95, 4) | inferred |
| 285 | 0x61fb08 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x95, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x95, 4) | inferred |
| 286 | 0x61fb18 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29b9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29b9, 1), (const, 0x0, 1) | inferred |
| 287 | 0x61fb18 | if ((unique, 0x31500, 1)) goto (ram, 0x61fb40, 1) |  | (ram, 0x61fb40, 1), (unique, 0x31500, 1) | inferred |
| 288 | 0x61fb1c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 289 | 0x61fb1c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9f, 4) | inferred |
| 290 | 0x61fb1c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9f, 4) | inferred |
| 291 | 0x61fb1c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x9f, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x9f, 4) | inferred |
| 292 | 0x61fb1c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x9f, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x9f, 4) | inferred |
| 293 | 0x61fb1c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x9f, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x9f, 4) | inferred |
| 294 | 0x61fb1c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x9f, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x9f, 4) | inferred |
| 295 | 0x61fb1c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x9f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x9f, 4) | inferred |
| 296 | 0x61fb1c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x9f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x9f, 4) | inferred |
| 297 | 0x61fb1c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x9f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x9f, 4) | inferred |
| 298 | 0x61fb1c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x9f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x9f, 4) | inferred |
| 299 | 0x61fb1c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x9f, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x9f, 4) | inferred |
| 300 | 0x61fb1c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9f, 4) | inferred |
| 301 | 0x61fb1c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x9f, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x9f, 4) | inferred |
| 302 | 0x61fb1c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x9f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x9f, 4) | inferred |
| 303 | 0x61fb1c | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x9f, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x9f, 4) | inferred |
| 304 | 0x61fb1c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x9f, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x9f, 4) | inferred |
| 305 | 0x61fb20 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 306 | 0x61fb24 | if ((register, 0x108, 1)) goto (ram, 0x61fb40, 1) |  | (ram, 0x61fb40, 1), (register, 0x108, 1) | inferred |
| 307 | 0x61fb2c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 308 | 0x61fb2c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xae, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xae, 4) | inferred |
| 309 | 0x61fb2c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xae, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xae, 4) | inferred |
| 310 | 0x61fb2c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xae, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xae, 4) | inferred |
| 311 | 0x61fb2c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xae, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xae, 4) | inferred |
| 312 | 0x61fb2c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xae, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xae, 4) | inferred |
| 313 | 0x61fb2c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xae, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xae, 4) | inferred |
| 314 | 0x61fb2c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xae, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xae, 4) | inferred |
| 315 | 0x61fb2c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xae, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xae, 4) | inferred |
| 316 | 0x61fb2c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xae, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xae, 4) | inferred |
| 317 | 0x61fb2c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xae, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xae, 4) | inferred |
| 318 | 0x61fb2c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xae, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xae, 4) | inferred |
| 319 | 0x61fb2c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xae, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xae, 4) | inferred |
| 320 | 0x61fb2c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xae, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xae, 4) | inferred |
| 321 | 0x61fb2c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xae, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xae, 4) | inferred |
| 322 | 0x61fb2c | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xae, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xae, 4) | inferred |
| 323 | 0x61fb2c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xae, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xae, 4) | inferred |
| 324 | 0x61fb34 | (register, 0x108, 1) = int_notequal((ram, 0xcc29b8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcc29b8, 1), (const, 0x0, 1) | inferred |
| 325 | 0x61fb3c | (ram, 0x328d10, 8)((register, 0x108, 1)) |  | (ram, 0x328d10, 8), (register, 0x108, 1) | inferred |
| 326 | 0x61fb3c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbf, 4) | inferred |
| 327 | 0x61fb3c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbf, 4) | inferred |
| 328 | 0x61fb3c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xbf, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xbf, 4) | inferred |
| 329 | 0x61fb3c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xbf, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xbf, 4) | inferred |
| 330 | 0x61fb3c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xbf, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xbf, 4) | inferred |
| 331 | 0x61fb3c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xbf, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xbf, 4) | inferred |
| 332 | 0x61fb3c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbf, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbf, 4) | inferred |
| 333 | 0x61fb3c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xbf, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xbf, 4) | inferred |
| 334 | 0x61fb3c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xbf, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xbf, 4) | inferred |
| 335 | 0x61fb3c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xbf, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xbf, 4) | inferred |
| 336 | 0x61fb3c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xbf, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xbf, 4) | inferred |
| 337 | 0x61fb3c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbf, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbf, 4) | inferred |
| 338 | 0x61fb3c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xbf, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xbf, 4) | inferred |
| 339 | 0x61fb3c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xbf, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xbf, 4) | inferred |
| 340 | 0x61fb3c | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xbf, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xbf, 4) | inferred |
| 341 | 0x61fb3c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xbf, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xbf, 4) | inferred |
| 342 | 0x61fb40 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 343 | 0x61fb40 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 344 | 0x61fb40 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 345 | 0x61fb40 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 346 | 0x61fb40 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 347 | 0x61fb40 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 348 | 0x61fb40 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 349 | 0x61fb40 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 350 | 0x61fb40 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 351 | 0x61fb40 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 352 | 0x61fb40 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 353 | 0x61fb40 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 354 | 0x61fb40 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 355 | 0x61fb40 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 356 | 0x61fb40 | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 357 | 0x61fb40 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 358 | 0x61fb44 | (ram, 0x3191e0, 8)((const, 0x1, 1)) |  | (ram, 0x3191e0, 8), (const, 0x1, 1) | inferred |
| 359 | 0x61fb44 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc2, 4) | inferred |
| 360 | 0x61fb44 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc2, 4) | inferred |
| 361 | 0x61fb44 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xc2, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xc2, 4) | inferred |
| 362 | 0x61fb44 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xc2, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xc2, 4) | inferred |
| 363 | 0x61fb44 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xc2, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xc2, 4) | inferred |
| 364 | 0x61fb44 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xc2, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xc2, 4) | inferred |
| 365 | 0x61fb44 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xc2, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xc2, 4) | inferred |
| 366 | 0x61fb44 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xc2, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xc2, 4) | inferred |
| 367 | 0x61fb44 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xc2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xc2, 4) | inferred |
| 368 | 0x61fb44 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xc2, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xc2, 4) | inferred |
| 369 | 0x61fb44 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xc2, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xc2, 4) | inferred |
| 370 | 0x61fb44 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc2, 4) | inferred |
| 371 | 0x61fb44 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xc2, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xc2, 4) | inferred |
| 372 | 0x61fb44 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xc2, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xc2, 4) | inferred |
| 373 | 0x61fb44 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xc2, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xc2, 4) | inferred |
| 374 | 0x61fb44 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xc2, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xc2, 4) | inferred |
| 375 | 0x61fb68 | if ((unique, 0x100000d8, 1)) goto (ram, 0x61fb80, 1) |  | (ram, 0x61fb80, 1), (unique, 0x100000d8, 1) | inferred |
| 376 | 0x61fb68 | (unique, 0x100000cb, 1) = int_equal((ram, 0xa8556c, 1), (const, 0x0, 1)) | (unique, 0x100000cb, 1) | (ram, 0xa8556c, 1), (const, 0x0, 1) | inferred |
| 377 | 0x61fb68 | (unique, 0x100000cc, 1) = int_equal((ram, 0xca8925, 1), (const, 0x0, 1)) | (unique, 0x100000cc, 1) | (ram, 0xca8925, 1), (const, 0x0, 1) | inferred |
| 378 | 0x61fb68 | (unique, 0x100000d8, 1) = bool_and((unique, 0x100000cb, 1), (unique, 0x100000cc, 1)) | (unique, 0x100000d8, 1) | (unique, 0x100000cb, 1), (unique, 0x100000cc, 1) | inferred |
| 379 | 0x61fb78 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2520, 8), (const, 0x0, 8) | inferred |
| 380 | 0x61fb78 | if ((unique, 0x31600, 1)) goto (ram, 0x61fb80, 1) |  | (ram, 0x61fb80, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x61fb7c | (ram, 0x3244f0, 8)((unique, 0x100000ee, 8)) |  | (ram, 0x3244f0, 8), (unique, 0x100000ee, 8) | inferred |
| 382 | 0x61fb7c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdd, 4) | inferred |
| 383 | 0x61fb7c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdd, 4) | inferred |
| 384 | 0x61fb7c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xdd, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xdd, 4) | inferred |
| 385 | 0x61fb7c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xdd, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xdd, 4) | inferred |
| 386 | 0x61fb7c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xdd, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xdd, 4) | inferred |
| 387 | 0x61fb7c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xdd, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xdd, 4) | inferred |
| 388 | 0x61fb7c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xdd, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xdd, 4) | inferred |
| 389 | 0x61fb7c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xdd, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xdd, 4) | inferred |
| 390 | 0x61fb7c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xdd, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xdd, 4) | inferred |
| 391 | 0x61fb7c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xdd, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xdd, 4) | inferred |
| 392 | 0x61fb7c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xdd, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xdd, 4) | inferred |
| 393 | 0x61fb7c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdd, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdd, 4) | inferred |
| 394 | 0x61fb7c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xdd, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xdd, 4) | inferred |
| 395 | 0x61fb7c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xdd, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xdd, 4) | inferred |
| 396 | 0x61fb7c | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xdd, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xdd, 4) | inferred |
| 397 | 0x61fb7c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xdd, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xdd, 4) | inferred |
| 398 | 0x61fb7c | (unique, 0x100000ee, 8) = cast((ram, 0x9d2520, 8)) | (unique, 0x100000ee, 8) | (ram, 0x9d2520, 8) | inferred |
| 399 | 0x61fb80 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 400 | 0x61fb80 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 401 | 0x61fb80 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 402 | 0x61fb80 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 403 | 0x61fb80 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 404 | 0x61fb80 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 405 | 0x61fb80 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 406 | 0x61fb80 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 407 | 0x61fb80 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 408 | 0x61fb80 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 409 | 0x61fb80 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 410 | 0x61fb80 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 411 | 0x61fb80 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 412 | 0x61fb80 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 413 | 0x61fb80 | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 414 | 0x61fb80 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 415 | 0x61fb8c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2158, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2158, 8), (const, 0x0, 8) | inferred |
| 416 | 0x61fb8c | if ((unique, 0x31600, 1)) goto (ram, 0x61fb94, 1) |  | (ram, 0x61fb94, 1), (unique, 0x31600, 1) | inferred |
| 417 | 0x61fb90 | (ram, 0x31ec70, 8)((unique, 0x100000f6, 8)) |  | (ram, 0x31ec70, 8), (unique, 0x100000f6, 8) | inferred |
| 418 | 0x61fb90 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe6, 4) | inferred |
| 419 | 0x61fb90 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe6, 4) | inferred |
| 420 | 0x61fb90 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xe6, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xe6, 4) | inferred |
| 421 | 0x61fb90 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xe6, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xe6, 4) | inferred |
| 422 | 0x61fb90 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xe6, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xe6, 4) | inferred |
| 423 | 0x61fb90 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xe6, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xe6, 4) | inferred |
| 424 | 0x61fb90 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xe6, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xe6, 4) | inferred |
| 425 | 0x61fb90 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xe6, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xe6, 4) | inferred |
| 426 | 0x61fb90 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xe6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xe6, 4) | inferred |
| 427 | 0x61fb90 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xe6, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xe6, 4) | inferred |
| 428 | 0x61fb90 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xe6, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xe6, 4) | inferred |
| 429 | 0x61fb90 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe6, 4) | inferred |
| 430 | 0x61fb90 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xe6, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xe6, 4) | inferred |
| 431 | 0x61fb90 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xe6, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xe6, 4) | inferred |
| 432 | 0x61fb90 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xe6, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xe6, 4) | inferred |
| 433 | 0x61fb90 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xe6, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xe6, 4) | inferred |
| 434 | 0x61fb90 | (unique, 0x100000f6, 8) = cast((ram, 0x9d2158, 8)) | (unique, 0x100000f6, 8) | (ram, 0x9d2158, 8) | inferred |
| 435 | 0x61fb94 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 436 | 0x61fb94 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 437 | 0x61fb94 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 438 | 0x61fb94 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 439 | 0x61fb94 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 440 | 0x61fb94 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 441 | 0x61fb94 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 442 | 0x61fb94 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 443 | 0x61fb94 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 444 | 0x61fb94 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 445 | 0x61fb94 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 446 | 0x61fb94 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 447 | 0x61fb94 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 448 | 0x61fb94 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 449 | 0x61fb94 | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 450 | 0x61fb94 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 451 | 0x61fba0 | (unique, 0x31300, 1) = int_equal((ram, 0xaff3c3, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xaff3c3, 1), (const, 0x0, 1) | inferred |
| 452 | 0x61fba0 | if ((unique, 0x31300, 1)) goto (ram, 0x61fba8, 1) |  | (ram, 0x61fba8, 1), (unique, 0x31300, 1) | inferred |
| 453 | 0x61fba4 | (ram, 0x61e21c, 8)() |  | (ram, 0x61e21c, 8) | inferred |
| 454 | 0x61fba4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf0, 4) | inferred |
| 455 | 0x61fba4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf0, 4) | inferred |
| 456 | 0x61fba4 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xf0, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xf0, 4) | inferred |
| 457 | 0x61fba4 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xf0, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xf0, 4) | inferred |
| 458 | 0x61fba4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xf0, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xf0, 4) | inferred |
| 459 | 0x61fba4 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xf0, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xf0, 4) | inferred |
| 460 | 0x61fba4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xf0, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xf0, 4) | inferred |
| 461 | 0x61fba4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xf0, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xf0, 4) | inferred |
| 462 | 0x61fba4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xf0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xf0, 4) | inferred |
| 463 | 0x61fba4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf0, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf0, 4) | inferred |
| 464 | 0x61fba4 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xf0, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xf0, 4) | inferred |
| 465 | 0x61fba4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf0, 4) | inferred |
| 466 | 0x61fba4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xf0, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xf0, 4) | inferred |
| 467 | 0x61fba4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf0, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf0, 4) | inferred |
| 468 | 0x61fba4 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xf0, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xf0, 4) | inferred |
| 469 | 0x61fba4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xf0, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xf0, 4) | inferred |
| 470 | 0x61fba8 | (ram, 0x61f438, 8)() |  | (ram, 0x61f438, 8) | inferred |
| 471 | 0x61fba8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf2, 4) | inferred |
| 472 | 0x61fba8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 473 | 0x61fba8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf2, 4) | inferred |
| 474 | 0x61fba8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 475 | 0x61fba8 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xf2, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xf2, 4) | inferred |
| 476 | 0x61fba8 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 477 | 0x61fba8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xf2, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xf2, 4) | inferred |
| 478 | 0x61fba8 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 479 | 0x61fba8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xf2, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xf2, 4) | inferred |
| 480 | 0x61fba8 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 481 | 0x61fba8 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xf2, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xf2, 4) | inferred |
| 482 | 0x61fba8 | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 483 | 0x61fba8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xf2, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xf2, 4) | inferred |
| 484 | 0x61fba8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 485 | 0x61fba8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xf2, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xf2, 4) | inferred |
| 486 | 0x61fba8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 487 | 0x61fba8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xf2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xf2, 4) | inferred |
| 488 | 0x61fba8 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 489 | 0x61fba8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf2, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf2, 4) | inferred |
| 490 | 0x61fba8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 491 | 0x61fba8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xf2, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xf2, 4) | inferred |
| 492 | 0x61fba8 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 493 | 0x61fba8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf2, 4) | inferred |
| 494 | 0x61fba8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 495 | 0x61fba8 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xf2, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xf2, 4) | inferred |
| 496 | 0x61fba8 | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 497 | 0x61fba8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf2, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf2, 4) | inferred |
| 498 | 0x61fba8 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 499 | 0x61fba8 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xf2, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xf2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x61f9b0\n0x61fa00"]
    BB1["Block 1\n0x61fa04\n0x61fa0c"]
    BB2["Block 2\n0x61fa10\n0x61fa24"]
    BB3["Block 3\n0x61fa84\n0x61fa90"]
    BB4["Block 4\n0x61fa94\n0x61faa0"]
    BB5["Block 5\n0x61faa4\n0x61faa8"]
    BB6["Block 6\n0x61fa28\n0x61fa3c"]
    BB7["Block 7\n0x61fa40\n0x61fa58"]
    BB8["Block 8\n0x61fa5c\n0x61fa64"]
    BB9["Block 9\n0x61fa68\n0x61fa74"]
    BB10["Block 10\n0x61fa78\n0x61fa7c"]
    BB11["Block 11\n0x61faac\n0x61facc"]
    BB12["Block 12\n0x61fad0\n0x61fadc"]
    BB13["Block 13\n0x61fae0\n0x61fae0"]
    BB14["Block 14\n0x61fae4\n0x61faf0"]
    BB15["Block 15\n0x61faf4\n0x61faf8"]
    BB16["Block 16\n0x61fafc\n0x61fb18"]
    BB17["Block 17\n0x61fb1c\n0x61fb24"]
    BB18["Block 18\n0x61fb28\n0x61fb3c"]
    BB19["Block 19\n0x61fb40\n0x61fb68"]
    BB20["Block 20\n0x61fb6c\n0x61fb78"]
    BB21["Block 21\n0x61fb7c\n0x61fb7c"]
    BB22["Block 22\n0x61fb80\n0x61fb8c"]
    BB23["Block 23\n0x61fb90\n0x61fb90"]
    BB24["Block 24\n0x61fb94\n0x61fba0"]
    BB25["Block 25\n0x61fba4\n0x61fba4"]
    BB26["Block 26\n0x61fba8\n0x61fbb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f9b0 | 0x61fa00 | 0 | 2 |
| 1 | 0x61fa04 | 0x61fa0c | 1 | 0 |
| 2 | 0x61fa10 | 0x61fa24 | 1 | 2 |
| 3 | 0x61fa84 | 0x61fa90 | 1 | 2 |
| 4 | 0x61fa94 | 0x61faa0 | 1 | 2 |
| 5 | 0x61faa4 | 0x61faa8 | 1 | 2 |
| 6 | 0x61fa28 | 0x61fa3c | 1 | 2 |
| 7 | 0x61fa40 | 0x61fa58 | 1 | 2 |
| 8 | 0x61fa5c | 0x61fa64 | 1 | 2 |
| 9 | 0x61fa68 | 0x61fa74 | 1 | 2 |
| 10 | 0x61fa78 | 0x61fa7c | 1 | 2 |
| 11 | 0x61faac | 0x61facc | 2 | 2 |
| 12 | 0x61fad0 | 0x61fadc | 1 | 2 |
| 13 | 0x61fae0 | 0x61fae0 | 1 | 1 |
| 14 | 0x61fae4 | 0x61faf0 | 11 | 2 |
| 15 | 0x61faf4 | 0x61faf8 | 1 | 1 |
| 16 | 0x61fafc | 0x61fb18 | 2 | 2 |
| 17 | 0x61fb1c | 0x61fb24 | 1 | 2 |
| 18 | 0x61fb28 | 0x61fb3c | 1 | 1 |
| 19 | 0x61fb40 | 0x61fb68 | 3 | 2 |
| 20 | 0x61fb6c | 0x61fb78 | 1 | 2 |
| 21 | 0x61fb7c | 0x61fb7c | 1 | 1 |
| 22 | 0x61fb80 | 0x61fb8c | 3 | 2 |
| 23 | 0x61fb90 | 0x61fb90 | 1 | 1 |
| 24 | 0x61fb94 | 0x61fba0 | 2 | 2 |
| 25 | 0x61fba4 | 0x61fba4 | 1 | 1 |
| 26 | 0x61fba8 | 0x61fbb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x61f9b0\n0x61fa03"]
    BB1["Block 1\n0x61fa04\n0x61fa0f"]
    BB2["Block 2\n0x61fa10\n0x61fa27"]
    BB3["Block 3\n0x61fa28\n0x61fa3f"]
    BB4["Block 4\n0x61fa40\n0x61fa5b"]
    BB5["Block 5\n0x61fa5c\n0x61fa67"]
    BB6["Block 6\n0x61fa68\n0x61fa77"]
    BB7["Block 7\n0x61fa78\n0x61fa7f"]
    BB8["Block 8\n0x61fa80\n0x61fa83"]
    BB9["Block 9\n0x61fa84\n0x61fa93"]
    BB10["Block 10\n0x61fa94\n0x61faa3"]
    BB11["Block 11\n0x61faa4\n0x61faab"]
    BB12["Block 12\n0x61faac\n0x61facf"]
    BB13["Block 13\n0x61fad0\n0x61fadf"]
    BB14["Block 14\n0x61fae0\n0x61fae3"]
    BB15["Block 15\n0x61fae4\n0x61faf3"]
    BB16["Block 16\n0x61faf4\n0x61fafb"]
    BB17["Block 17\n0x61fafc\n0x61fb1b"]
    BB18["Block 18\n0x61fb1c\n0x61fb27"]
    BB19["Block 19\n0x61fb28\n0x61fb3f"]
    BB20["Block 20\n0x61fb40\n0x61fb6b"]
    BB21["Block 21\n0x61fb6c\n0x61fb7b"]
    BB22["Block 22\n0x61fb7c\n0x61fb7f"]
    BB23["Block 23\n0x61fb80\n0x61fb8f"]
    BB24["Block 24\n0x61fb90\n0x61fb93"]
    BB25["Block 25\n0x61fb94\n0x61fba3"]
    BB26["Block 26\n0x61fba4\n0x61fba7"]
    BB27["Block 27\n0x61fba8\n0x61fbbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61f9b0 | 0x61fa03 | 21 |
| 1 | 0x61fa04 | 0x61fa0f | 3 |
| 2 | 0x61fa10 | 0x61fa27 | 6 |
| 3 | 0x61fa28 | 0x61fa3f | 6 |
| 4 | 0x61fa40 | 0x61fa5b | 7 |
| 5 | 0x61fa5c | 0x61fa67 | 3 |
| 6 | 0x61fa68 | 0x61fa77 | 4 |
| 7 | 0x61fa78 | 0x61fa7f | 2 |
| 8 | 0x61fa80 | 0x61fa83 | 1 |
| 9 | 0x61fa84 | 0x61fa93 | 4 |
| 10 | 0x61fa94 | 0x61faa3 | 4 |
| 11 | 0x61faa4 | 0x61faab | 2 |
| 12 | 0x61faac | 0x61facf | 9 |
| 13 | 0x61fad0 | 0x61fadf | 4 |
| 14 | 0x61fae0 | 0x61fae3 | 1 |
| 15 | 0x61fae4 | 0x61faf3 | 4 |
| 16 | 0x61faf4 | 0x61fafb | 2 |
| 17 | 0x61fafc | 0x61fb1b | 8 |
| 18 | 0x61fb1c | 0x61fb27 | 3 |
| 19 | 0x61fb28 | 0x61fb3f | 6 |
| 20 | 0x61fb40 | 0x61fb6b | 11 |
| 21 | 0x61fb6c | 0x61fb7b | 4 |
| 22 | 0x61fb7c | 0x61fb7f | 1 |
| 23 | 0x61fb80 | 0x61fb8f | 4 |
| 24 | 0x61fb90 | 0x61fb93 | 1 |
| 25 | 0x61fb94 | 0x61fba3 | 4 |
| 26 | 0x61fba4 | 0x61fba7 | 1 |
| 27 | 0x61fba8 | 0x61fbbb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 2 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x61d568, 8) |
| call_arg | callee: (ram, 0x61e02c, 8) |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x328d10, 8) |
| call_arg | callee: (ram, 0x3191e0, 8) |
| call_arg | callee: (ram, 0x3244f0, 8) |
| call_arg | callee: (ram, 0x31ec70, 8) |
| call_arg | callee: (ram, 0x61e21c, 8) |
| call_arg | callee: (ram, 0x61f438, 8) |
| call_arg | callee: (ram, 0x61ed38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAfterFade["DrawAfterFade"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawAfterFade
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawAfterFade -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawAfterFade -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawAfterFade -->|"call"| RwRenderStateSet_callee
    emu_GammaSet_callee["emu_GammaSet"]
    DrawAfterFade -->|"call"| emu_GammaSet_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawAfterFade -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawAfterFade -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawAfterFade -->|"call"| FindPlayerVehicle_callee
    DrawAreaName_callee["DrawAreaName"]
    DrawAfterFade -->|"call"| DrawAreaName_callee
    DrawScriptText_callee["DrawScriptText"]
    DrawAfterFade -->|"call"| DrawScriptText_callee
    emu_GammaSet_callee["emu_GammaSet"]
    DrawAfterFade -->|"call"| emu_GammaSet_callee
    GetPad_callee["GetPad"]
    DrawAfterFade -->|"call"| GetPad_callee
    GetInputType_callee["GetInputType"]
    DrawAfterFade -->|"call"| GetInputType_callee
    GetPad_callee["GetPad"]
    DrawAfterFade -->|"call"| GetPad_callee
    VisualizeAll_callee["VisualizeAll"]
    DrawAfterFade -->|"call"| VisualizeAll_callee
    DrawAll_callee["DrawAll"]
    DrawAfterFade -->|"call"| DrawAll_callee
    Process_callee["Process"]
    DrawAfterFade -->|"call"| Process_callee
    Draw_callee["Draw"]
    DrawAfterFade -->|"call"| Draw_callee
    DrawSubtitles_callee["DrawSubtitles"]
    DrawAfterFade -->|"call"| DrawSubtitles_callee
    DrawMissionTitle_callee["DrawMissionTitle"]
    DrawAfterFade -->|"call"| DrawMissionTitle_callee
    DrawOddJobMessage_callee["DrawOddJobMessage"]
    DrawAfterFade -->|"call"| DrawOddJobMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x32aad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f9c4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f9d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f9dc` | No | Yes | RwRenderStateSet |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x61fa14` | No | Yes | emu_GammaSet |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61fa20` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61fa30` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61fa48` | No | Yes | FindPlayerVehicle |
| `DrawAreaName` | `CHud` | `0x61d568` | `0x61fae0` | No | No |  |
| `DrawScriptText` | `CHud` | `0x61e02c` | `0x61faf8` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x61fb00` | No | Yes | emu_GammaSet |
| `GetPad` | `CPad` | `0x32fa20` | `0x61fb08` | No | Yes | GetPad |
| `GetInputType` | `CHID` | `0x319b50` | `0x61fb1c` | No | Yes | GetInputType |
| `GetPad` | `CPad` | `0x32fa20` | `0x61fb2c` | No | Yes | GetPad |
| `VisualizeAll` | `CTouchInterface` | `0x328d10` | `0x61fb3c` | No | Yes | VisualizeAll |
| `DrawAll` | `CTouchInterface` | `0x3191e0` | `0x61fb44` | No | Yes | DrawAll |
| `Process` | `CWidgetHelpText` | `0x3244f0` | `0x61fb7c` | No | Yes | Process |
| `Draw` | `CWidgetButton` | `0x31ec70` | `0x61fb90` | No | Yes | Draw |
| `DrawSubtitles` | `CHud` | `0x61e21c` | `0x61fba4` | No | No |  |
| `DrawMissionTitle` | `CHud` | `0x61f438` | `0x61fba8` | No | No |  |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` | `0x61fbb8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946618` | — | — | DATA | No | Yes |
| `0x32aadc` | CHud::DrawAfterFade | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a1b0` | — | — | INDIRECTION | No | Yes |
| `0x8d6d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHud::DrawAfterFade | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

