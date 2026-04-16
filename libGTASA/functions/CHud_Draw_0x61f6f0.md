# Function: `Draw`

> **Qualified Name:** `CHud::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f6f0` |
| **Signature** | `void Draw(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x61f6f0` .. `0x61f9af` |

## Function Metadata

**Comment:**

hud.cpp:2241
DWARF DIE: afb746
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61f6f0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void Draw(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: DrawCrossHairs @ 0x61c694 | CHud
 * CALLEE: DrawVehicleName @ 0x61db48 | CHud
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetDisplayScreenRecord @ 0x3214c0 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetDisplayVitalStats @ 0x32f5e0 | CPad
 * CALLEE: DrawRadar @ 0x61cff0 | CHud
 * CALLEE: SkipCanBeActivated @ 0x32f730 | CGameLogic
 * CALLEE: Draw3dMarkers @ 0x321480 | CRadar
 * CALLEE: emu_GammaSet @ 0x31e2f0 | (global)
 * CALLEE: Process @ 0x331220 | CMenuSystem
 * CALLEE: DrawScriptText @ 0x61e02c | CHud
 * CALLEE: DrawSubtitles @ 0x61e21c | CHud
 * CALLEE: DrawOddJobMessage @ 0x61ed38 | CHud
 * CALLEE: DrawSuccessFailedMessage @ 0x61e6c0 | CHud
 * CALLEE: DrawBustedWastedMessage @ 0x61ead8 | CHud
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:2241
   DWARF DIE: afb746
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::Draw(void)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  CPad *pCVar4;
  CPlayerPed *pPed;
  
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((((!CWeapon::ms_bTakePhoto) && (gMobileMenu.screenStack.numEntries == 0)) &&
      (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) &&
     (gbCineyCamProcessedOnFrame != CTimer::m_FrameCounter)) {
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
    uVar3 = RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
    if (TheCamera.m_WideScreenOn == false) {
      DrawCrossHairs((CHud *)(ulong)uVar3);
      if (bScriptDontDisplayVehicleName == '\0') {
        DrawVehicleName();
      }
      if (bDrawingVitalStats == '\0') {
                    /* Begin: inline void DrawMissionTimers(void) */
        if (((CUserDisplay::OnscnTimer.ClockOrCountersToDisplay != '\0') &&
            (m_BigMessage[4][0] == 0 || bScriptForceDisplayWithCounters != '\0')) &&
           (CGarages::MessageIDString[0] == '\0')) {
          CTouchInterface::IsReleased(WIDGET_MISSION_TIMERS,(CVector2D *)0x0,2);
        }
      }
    }
    if (TheCamera.m_WideScreenOn == false && bScriptDontDisplayRadar == '\0') {
      pCVar4 = CPad::GetPad(0);
      CPad::GetDisplayScreenRecord(pCVar4);
      pCVar4 = CPad::GetPad(0);
      pPed = FindPlayerPed(-1);
      uVar2 = CPad::GetDisplayVitalStats(pCVar4,&pPed->super_CPed);
      bDrawingVitalStats = (bool8)uVar2;
      if (((uVar2 & 0xff) != 0) && (TheCamera.m_WideScreenOn == false)) {
                    /* Begin: inline void DrawVitalStats(void) */
        CTouchInterface::IsReleased(WIDGET_VITAL_STATS,(CVector2D *)0x0,2);
      }
      DrawRadar();
      bVar1 = CGameLogic::SkipCanBeActivated();
      if (bVar1) {
        if (Draw::DisplayedHelperTextForTripSkip == false) {
          Draw::DisplayedHelperTextForTripSkip = true;
        }
      }
      else {
        Draw::DisplayedHelperTextForTripSkip = false;
      }
    }
    if ((m_Wants_To_Draw_3dMarkers != false) && (TheCamera.m_WideScreenOn == false)) {
      CRadar::Draw3dMarkers();
    }
    if (CTimer::m_UserPause == false) {
      emu_GammaSet('\x01');
      if (m_BigMessage[0][0] == 0) {
                    /* Begin: inline uint8 NumMenusInUse(void) */
        if (CMenuSystem::num_menus_in_use != '\0') {
          CMenuSystem::Process(-99);
        }
        DrawScriptText('\x01');
      }
      if (CTheScripts::bDrawSubtitlesBeforeFade != '\0') {
        DrawSubtitles();
      }
      DrawOddJobMessage('\x01');
      DrawSuccessFailedMessage();
      DrawBustedWastedMessage();
      emu_GammaSet('\0');
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61f708` | **CBRANCH** | `` | `(ram, 0x61f938, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 1 | `0x61f708` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(ram, 0xe2b029, 1)` | Boolean NOT (logical negation) |
| 2 | `0x61f718` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x61f718` | **CBRANCH** | `` | `(ram, 0x61f938, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61f720` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x61f720` | **CBRANCH** | `` | `(ram, 0x61f938, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61f73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb690, 4), (ram, 0xcdc590, 4)` | Integer inequality comparison (!=) |
| 7 | `0x61f740` | **CBRANCH** | `` | `(ram, 0x61f938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61f74c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 9 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61f74c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61f74c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61f74c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61f74c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61f74c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61f74c` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61f74c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61f74c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61f74c` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61f74c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61f74c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61f74c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61f74c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61f758` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 29 | `0x61f758` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61f758` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61f758` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61f758` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61f758` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61f758` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61f758` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61f758` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61f758` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61f758` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61f758` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61f758` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61f758` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61f758` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61f758` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61f758` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61f758` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61f758` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61f758` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61f764` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 49 | `0x61f764` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61f764` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61f764` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61f764` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61f764` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61f764` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61f764` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61f764` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61f764` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x61f764` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x61f764` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x61f764` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61f764` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61f764` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61f764` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61f764` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61f764` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x61f764` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61f764` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61f770` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 69 | `0x61f770` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61f770` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61f770` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61f770` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61f770` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61f770` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61f770` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61f770` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61f770` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61f770` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61f770` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61f770` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61f770` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61f770` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61f770` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61f770` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61f770` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61f770` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61f770` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61f77c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 89 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61f77c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61f77c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61f77c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61f77c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61f77c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61f77c` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61f77c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61f77c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61f77c` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61f77c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61f77c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61f77c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61f77c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61f788` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 109 | `0x61f788` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61f788` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61f788` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61f788` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61f788` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61f788` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61f788` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61f788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61f788` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61f788` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61f788` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61f788` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61f788` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61f788` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61f788` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61f788` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61f788` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61f788` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61f788` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61f794` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 129 | `0x61f794` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61f794` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61f794` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61f794` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61f794` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61f794` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61f794` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61f794` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61f794` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61f794` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61f794` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61f794` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61f794` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61f794` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61f794` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61f794` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61f794` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61f794` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61f794` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61f7a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 149 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61f7a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61f7a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61f7a0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61f7a0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61f7a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61f7a0` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61f7a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61f7a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61f7a0` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61f7a0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61f7a0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61f7ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 169 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61f7ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61f7ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61f7ac` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61f7ac` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61f7ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61f7ac` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61f7ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61f7ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61f7ac` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61f7ac` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61f7ac` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61f7b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 189 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61f7b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61f7b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61f7b8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61f7b8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61f7b8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61f7b8` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61f7b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61f7b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61f7b8` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61f7b8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61f7b8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61f7c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 209 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61f7c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61f7c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61f7c4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61f7c4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61f7c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61f7c4` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x61f7c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61f7c4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61f7c4` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61f7c4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61f7c4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61f7d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 229 | `0x61f7d0` | **INT_ZEXT** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61f7d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61f7d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61f7d0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61f7d0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61f7d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61f7d0` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61f7d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61f7d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61f7d0` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61f7d0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61f7d0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61f7d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 250 | `0x61f7e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x61f7e0` | **CBRANCH** | `` | `(ram, 0x61f86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 252 | `0x61f7e4` | **CALL** | `` | `(ram, 0x61c694, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61f7e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61f7e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x61f7e4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61f7e4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x61f7e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61f7e4` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61f7e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61f7e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x61f7e4` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x61f7e4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x61f7e4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x61f7f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20dfe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 273 | `0x61f7f4` | **CBRANCH** | `` | `(ram, 0x61f7fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 274 | `0x61f7f8` | **CALL** | `` | `(ram, 0x61db48, 8)` | Direct function call |
| 275 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61f7f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61f7f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x61f7f8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61f7f8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61f7f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61f7f8` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61f7f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61f7f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61f7f8` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61f7f8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61f7f8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x61f7fc` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x61f808` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 314 | `0x61f808` | **CBRANCH** | `` | `(ram, 0x61f86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 315 | `0x61f82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd20180, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 316 | `0x61f838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd20dfd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x61f840` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc720, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x61f840` | **CBRANCH** | `` | `(ram, 0x61f86c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x61f848` | **CBRANCH** | `` | `(ram, 0x61f86c, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 320 | `0x61f848` | **BOOL_OR** | `(unique, 0x10000138, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 321 | `0x61f858` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8556c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 322 | `0x61f858` | **CBRANCH** | `` | `(ram, 0x61f86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 323 | `0x61f868` | **CALL** | `` | `(ram, 0x31c900, 8), (const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 324 | `0x61f868` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61f868` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61f868` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61f868` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61f868` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x61f868` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x61f868` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61f868` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61f868` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61f868` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61f868` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61f868` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61f868` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61f868` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61f868` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61f868` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61f868` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61f868` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61f868` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x61f86c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x61f884` | **CBRANCH** | `` | `(ram, 0x61f90c, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 363 | `0x61f884` | **INT_EQUAL** | `(unique, 0x10000132, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 364 | `0x61f884` | **INT_EQUAL** | `(unique, 0x10000133, 1)` | `(ram, 0xd20dfc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 365 | `0x61f884` | **BOOL_AND** | `(unique, 0x1000013c, 1)` | `(unique, 0x10000132, 1), (unique, 0x10000133, 1)` | Boolean AND |
| 366 | `0x61f88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 367 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61f88c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61f88c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61f88c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61f88c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61f88c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61f88c` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61f88c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x61f88c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x61f88c` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x61f88c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61f88c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61f88c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61f88c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61f890` | **CALL** | `` | `(ram, 0x3214c0, 8), (register, 0x4000, 8)` | Direct function call |
| 387 | `0x61f890` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61f890` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61f890` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61f890` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61f890` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61f890` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x61f890` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x61f890` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61f890` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61f890` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61f890` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61f890` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61f890` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61f890` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61f890` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61f890` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61f890` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61f890` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61f890` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x61f898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 407 | `0x61f898` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x61f898` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61f898` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61f898` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61f898` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x61f898` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x61f898` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61f898` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x61f898` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x61f898` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61f898` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61f898` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61f898` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61f898` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61f898` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61f898` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61f898` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61f898` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61f898` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61f8a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 427 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61f8a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61f8a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61f8a4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61f8a4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61f8a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61f8a4` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61f8a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61f8a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61f8a4` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x61f8a4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x61f8a4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61f8b0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32f5e0, 8), (register, 0x4000, 8), (unique, 0x10000153, 8)` | Direct function call |
| 447 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61f8b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x61f8b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x61f8b0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x61f8b0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x61f8b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x61f8b0` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x61f8b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61f8b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61f8b0` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61f8b0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61f8b0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61f8b0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 467 | `0x61f8bc` | **INT_AND** | `(unique, 0x10000130, 2)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Bitwise AND |
| 468 | `0x61f8c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x61f8c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000130, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 470 | `0x61f8c4` | **CBRANCH** | `` | `(ram, 0x61f8e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 471 | `0x61f8cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 472 | `0x61f8cc` | **CBRANCH** | `` | `(ram, 0x61f8e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 473 | `0x61f8dc` | **CALL** | `` | `(ram, 0x31c900, 8), (const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 474 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61f8dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x61f8dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x61f8dc` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61f8dc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x61f8dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61f8dc` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x61f8dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61f8dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x61f8dc` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(unique, 0x74700, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61f8dc` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61f8dc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61f8e0` | **CALL** | `` | `(ram, 0x61cff0, 8)` | Direct function call |
| 494 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x61f8e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x61f8e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x61f8e0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x61f8e0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x61f8e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x61f8e0` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x61f8e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x61f8e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x61f8e0` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(unique, 0x74700, 1), (unique, 0x74700, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x61f8e0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x61f8e0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x61f8e0` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x61f8e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f730, 8)` | Direct function call |
| 533 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x61f8e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x61f8e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61f8e4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x61f8e4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x61f8e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x61f8e4` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x61f8e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x61f8e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x61f8e4` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x61f8e4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x61f8e4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61f8e8` | **CBRANCH** | `` | `(ram, 0x61f900, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 553 | `0x61f8f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20e90, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 554 | `0x61f8f4` | **CBRANCH** | `` | `(ram, 0x61f90c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 555 | `0x61f8f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 556 | `0x61f8fc` | **BRANCH** | `` | `(ram, 0x61f904, 1)` | Unconditional jump to target address |
| 557 | `0x61f900` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 558 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (register, 0x4040, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x61f90c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x61f918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20d8d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 578 | `0x61f918` | **CBRANCH** | `` | `(ram, 0x61f928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 579 | `0x61f920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 580 | `0x61f920` | **CBRANCH** | `` | `(ram, 0x61f928, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 581 | `0x61f924` | **CALL** | `` | `(ram, 0x321480, 8)` | Direct function call |
| 582 | `0x61f924` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x61f924` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x61f924` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x61f924` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x61f924` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x61f924` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x61f924` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x61f924` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x61f924` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x61f924` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x61f924` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x61f924` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x61f924` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x61f924` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x61f924` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x61f924` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x61f924` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61f924` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x61f924` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x61f928` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x61f928` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x61f928` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x61f934` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 621 | `0x61f934` | **CBRANCH** | `` | `(ram, 0x61f944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 622 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x61f938` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x61f938` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x61f938` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x61f940` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 642 | `0x61f940` | **COPY** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1)` | Direct copy/assignment of a value |
| 643 | `0x61f940` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 644 | `0x61f940` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 645 | `0x61f940` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 646 | `0x61f940` | **COPY** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1)` | Direct copy/assignment of a value |
| 647 | `0x61f940` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 648 | `0x61f940` | **COPY** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4)` | Direct copy/assignment of a value |
| 649 | `0x61f940` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 650 | `0x61f940` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 651 | `0x61f940` | **COPY** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1)` | Direct copy/assignment of a value |
| 652 | `0x61f940` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 653 | `0x61f940` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 654 | `0x61f940` | **COPY** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1)` | Direct copy/assignment of a value |
| 655 | `0x61f940` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 656 | `0x61f940` | **COPY** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1)` | Direct copy/assignment of a value |
| 657 | `0x61f940` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 658 | `0x61f940` | **COPY** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1)` | Direct copy/assignment of a value |
| 659 | `0x61f940` | **COPY** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1)` | Direct copy/assignment of a value |
| 660 | `0x61f940` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 661 | `0x61f948` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x1, 1)` | Direct function call |
| 662 | `0x61f948` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x61f948` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x61f948` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x61f948` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x61f948` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x61f948` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x61f948` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x61f948` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x61f948` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x61f948` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x61f948` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x61f948` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x61f948` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x61f948` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x61f948` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x61f948` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x61f948` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x61f948` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x61f948` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x61f958` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1fd80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 682 | `0x61f958` | **CBRANCH** | `` | `(ram, 0x61f97c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 683 | `0x61f968` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd21063, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 684 | `0x61f968` | **CBRANCH** | `` | `(ram, 0x61f974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 685 | `0x61f970` | **CALL** | `` | `(ram, 0x331220, 8), (const, 0x9d, 1)` | Direct function call |
| 686 | `0x61f970` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x61f970` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x61f970` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x61f970` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x61f970` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x61f970` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x61f970` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x61f970` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x61f970` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x61f970` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x61f970` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x61f970` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x61f970` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x61f970` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x61f970` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x61f970` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x61f970` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x61f970` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x61f970` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x61f974` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x61f974` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x61f974` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x61f978` | **CALL** | `` | `(ram, 0x61e02c, 8), (const, 0x1, 1)` | Direct function call |
| 725 | `0x61f978` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x61f978` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x61f978` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x61f978` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x61f978` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x61f978` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x61f978` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x61f978` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x61f978` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x61f978` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x61f978` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x61f978` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x61f978` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x61f978` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x61f978` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x61f978` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x61f978` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x61f978` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x61f978` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x61f97c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x61f988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3c3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 764 | `0x61f988` | **CBRANCH** | `` | `(ram, 0x61f990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 765 | `0x61f98c` | **CALL** | `` | `(ram, 0x61e21c, 8)` | Direct function call |
| 766 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x61f98c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x61f98c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x61f98c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x61f98c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x61f98c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x61f98c` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x61f98c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x61f98c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x61f98c` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x61f98c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x61f98c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x61f98c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x61f98c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (ram, 0xd20e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x61f990` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x61f990` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (ram, 0xcbb690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (ram, 0xcdc720, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x61f990` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x61f994` | **CALL** | `` | `(ram, 0x61ed38, 8), (const, 0x1, 1)` | Direct function call |
| 805 | `0x61f994` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x61f994` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x61f994` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x61f994` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x61f994` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x61f994` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x61f994` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x61f994` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x61f994` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x61f994` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x61f994` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x61f994` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x61f994` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x61f994` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x61f994` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x61f994` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x61f994` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x61f994` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x61f994` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x61f998` | **CALL** | `` | `(ram, 0x61e6c0, 8)` | Direct function call |
| 825 | `0x61f998` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x61f998` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x61f998` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x61f998` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x61f998` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x61f998` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x61f998` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x61f998` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x61f998` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x61f998` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x61f998` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x61f998` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x61f998` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x61f998` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x61f998` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x61f998` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x61f998` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x61f998` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x61f998` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x61f99c` | **CALL** | `` | `(ram, 0x61ead8, 8)` | Direct function call |
| 845 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x61f99c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x61f99c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x61f99c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x61f99c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x61f99c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x61f99c` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x61f99c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x61f99c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x61f99c` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x61f99c` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x61f99c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x61f99c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x61f99c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x61f9ac` | **CALL** | `` | `(ram, 0x31e2f0, 8), (const, 0x0, 1)` | Direct function call |
| 865 | `0x61f9ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 866 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x61f9ac` | **COPY** | `(ram, 0xd20e90, 1)` | `(ram, 0xd20e90, 1)` | Direct copy/assignment of a value |
| 868 | `0x61f9ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x61f9ac` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 870 | `0x61f9ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x61f9ac` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 872 | `0x61f9ac` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x61f9ac` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 874 | `0x61f9ac` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x61f9ac` | **COPY** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1)` | Direct copy/assignment of a value |
| 876 | `0x61f9ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x61f9ac` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 878 | `0x61f9ac` | **INDIRECT** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x61f9ac` | **COPY** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4)` | Direct copy/assignment of a value |
| 880 | `0x61f9ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x61f9ac` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 882 | `0x61f9ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x61f9ac` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 884 | `0x61f9ac` | **INDIRECT** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x61f9ac` | **COPY** | `(ram, 0xcdc720, 1)` | `(ram, 0xcdc720, 1)` | Direct copy/assignment of a value |
| 886 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x61f9ac` | **COPY** | `(ram, 0xd1fd80, 2)` | `(ram, 0xd1fd80, 2)` | Direct copy/assignment of a value |
| 888 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x61f9ac` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 890 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x61f9ac` | **COPY** | `(ram, 0xd20d8d, 1)` | `(ram, 0xd20d8d, 1)` | Direct copy/assignment of a value |
| 892 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x61f9ac` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 894 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x61f9ac` | **COPY** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1)` | Direct copy/assignment of a value |
| 896 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x61f9ac` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 898 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x61f9ac` | **COPY** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1)` | Direct copy/assignment of a value |
| 900 | `0x61f9ac` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x61f9ac` | **COPY** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1)` | Direct copy/assignment of a value |
| 902 | `0x61f9ac` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x61f9ac` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 239 | 2308 | 2069 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 229 | 231 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 235 | 243 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 122 | 977 | 855 |
| uVar2 | (register, 0x4000, 2) | ? | — | 243 | 1296 | 1053 |
| bVar1 | (register, 0x4000, 1) | ? | — | 267 | 272 | 5 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 1841 | Edges: 1840

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61f6f0 | — |
| block_1 | BlockNode | B1 | 0x61f70c | — |
| block_2 | BlockNode | B2 | 0x61f71c | — |
| block_3 | BlockNode | B3 | 0x61f724 | — |
| block_4 | BlockNode | B4 | 0x61f744 | — |
| block_5 | BlockNode | B5 | 0x61f7e4 | — |
| block_6 | BlockNode | B6 | 0x61f7f8 | — |
| block_7 | BlockNode | B7 | 0x61f7fc | — |
| block_8 | BlockNode | B8 | 0x61f80c | — |
| block_9 | BlockNode | B9 | 0x61f844 | — |
| block_10 | BlockNode | B10 | 0x61f84c | — |
| block_11 | BlockNode | B11 | 0x61f85c | — |
| block_12 | BlockNode | B12 | 0x61f86c | — |
| block_13 | BlockNode | B13 | 0x61f888 | — |
| block_14 | BlockNode | B14 | 0x61f8c8 | — |
| block_15 | BlockNode | B15 | 0x61f8d0 | — |
| block_16 | BlockNode | B16 | 0x61f8e0 | — |
| block_17 | BlockNode | B17 | 0x61f900 | — |
| block_18 | BlockNode | B18 | 0x61f8ec | — |
| block_19 | BlockNode | B19 | 0x61f8f8 | — |
| block_20 | BlockNode | B20 | 0x61f90c | — |
| block_21 | BlockNode | B21 | 0x61f91c | — |
| block_22 | BlockNode | B22 | 0x61f924 | — |
| block_23 | BlockNode | B23 | 0x61f928 | — |
| block_24 | BlockNode | B24 | 0x61f944 | — |
| block_25 | BlockNode | B25 | 0x61f95c | — |
| block_26 | BlockNode | B26 | 0x61f96c | — |
| block_27 | BlockNode | B27 | 0x61f974 | — |
| block_28 | BlockNode | B28 | 0x61f97c | — |
| block_29 | BlockNode | B29 | 0x61f98c | — |
| block_30 | BlockNode | B30 | 0x61f990 | — |
| block_31 | BlockNode | B31 | 0x61f938 | — |
| stmt_0 | StmtNode | branch | 0x61f708 | 0 |
| expr_1 | ExprNode | None (ram, 0x61f938, 1), (unique, 0x10000146, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61f708 | 1 |
| expr_3 | ExprNode | (unique, 0x10000146, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61f718 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x61f718 | 3 |
| expr_7 | ExprNode | None (ram, 0x61f938, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61f720 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x61f720 | 5 |
| expr_11 | ExprNode | None (ram, 0x61f938, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61f73c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcbb690, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x61f740 | 7 |
| expr_15 | ExprNode | None (ram, 0x61f938, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x61f74c | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61f74c | 9 |
| expr_19 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61f74c | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61f74c | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61f74c | 12 |
| expr_25 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61f74c | 13 |
| expr_27 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61f74c | 14 |
| expr_29 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61f74c | 15 |
| expr_31 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61f74c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61f74c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61f74c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61f74c | 19 |
| expr_39 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61f74c | 20 |
| expr_41 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61f74c | 21 |
| expr_43 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61f74c | 22 |
| expr_45 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61f74c | 23 |
| expr_47 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61f74c | 24 |
| expr_49 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61f74c | 25 |
| expr_51 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61f74c | 26 |
| expr_53 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61f74c | 27 |
| expr_55 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | call | 0x61f758 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61f758 | 29 |
| expr_59 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61f758 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61f758 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61f758 | 32 |
| expr_65 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61f758 | 33 |
| expr_67 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61f758 | 34 |
| expr_69 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61f758 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61f758 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61f758 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61f758 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61f758 | 39 |
| expr_79 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61f758 | 40 |
| expr_81 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61f758 | 41 |
| expr_83 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61f758 | 42 |
| expr_85 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61f758 | 43 |
| expr_87 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61f758 | 44 |
| expr_89 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61f758 | 45 |
| expr_91 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61f758 | 46 |
| expr_93 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61f758 | 47 |
| expr_95 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | call | 0x61f764 | 48 |
| expr_97 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x61f764 | 49 |
| expr_99 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61f764 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61f764 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61f764 | 52 |
| expr_105 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x4c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61f764 | 53 |
| expr_107 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x4c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61f764 | 54 |
| expr_109 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61f764 | 55 |
| expr_111 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x4c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61f764 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61f764 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61f764 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61f764 | 59 |
| expr_119 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x4c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61f764 | 60 |
| expr_121 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x4c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61f764 | 61 |
| expr_123 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x4c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61f764 | 62 |
| expr_125 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x4c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61f764 | 63 |
| expr_127 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x4c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61f764 | 64 |
| expr_129 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x4c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61f764 | 65 |
| expr_131 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x4c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61f764 | 66 |
| expr_133 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x4c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61f764 | 67 |
| expr_135 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x4c, 4) | — | — |
| stmt_136 | StmtNode | call | 0x61f770 | 68 |
| expr_137 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61f770 | 69 |
| expr_139 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61f770 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61f770 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61f770 | 72 |
| expr_145 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61f770 | 73 |
| expr_147 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61f770 | 74 |
| expr_149 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61f770 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61f770 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x50, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61f770 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x50, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61f770 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x50, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61f770 | 79 |
| expr_159 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61f770 | 80 |
| expr_161 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x50, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61f770 | 81 |
| expr_163 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61f770 | 82 |
| expr_165 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x50, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61f770 | 83 |
| expr_167 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61f770 | 84 |
| expr_169 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x50, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61f770 | 85 |
| expr_171 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61f770 | 86 |
| expr_173 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x50, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61f770 | 87 |
| expr_175 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | call | 0x61f77c | 88 |
| expr_177 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61f77c | 89 |
| expr_179 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x56, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61f77c | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x56, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61f77c | 91 |
| expr_183 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x56, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61f77c | 92 |
| expr_185 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x56, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61f77c | 93 |
| expr_187 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x56, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61f77c | 94 |
| expr_189 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x56, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61f77c | 95 |
| expr_191 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x56, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61f77c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x56, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61f77c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61f77c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x56, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61f77c | 99 |
| expr_199 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x56, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61f77c | 100 |
| expr_201 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x56, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61f77c | 101 |
| expr_203 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x56, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61f77c | 102 |
| expr_205 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x56, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61f77c | 103 |
| expr_207 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x56, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61f77c | 104 |
| expr_209 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x56, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61f77c | 105 |
| expr_211 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x56, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61f77c | 106 |
| expr_213 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x56, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61f77c | 107 |
| expr_215 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x56, 4) | — | — |
| stmt_216 | StmtNode | call | 0x61f788 | 108 |
| expr_217 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x61f788 | 109 |
| expr_219 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x5c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61f788 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61f788 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61f788 | 112 |
| expr_225 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x5c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61f788 | 113 |
| expr_227 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x5c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61f788 | 114 |
| expr_229 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x5c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61f788 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x5c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61f788 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61f788 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61f788 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x5c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61f788 | 119 |
| expr_239 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61f788 | 120 |
| expr_241 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x5c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61f788 | 121 |
| expr_243 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x5c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61f788 | 122 |
| expr_245 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x5c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61f788 | 123 |
| expr_247 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x5c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61f788 | 124 |
| expr_249 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x5c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61f788 | 125 |
| expr_251 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x5c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61f788 | 126 |
| expr_253 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x5c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61f788 | 127 |
| expr_255 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x5c, 4) | — | — |
| stmt_256 | StmtNode | call | 0x61f794 | 128 |
| expr_257 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x61f794 | 129 |
| expr_259 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61f794 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61f794 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x60, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61f794 | 132 |
| expr_265 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61f794 | 133 |
| expr_267 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61f794 | 134 |
| expr_269 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61f794 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x60, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61f794 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x60, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61f794 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x60, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61f794 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x60, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61f794 | 139 |
| expr_279 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x60, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61f794 | 140 |
| expr_281 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x60, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61f794 | 141 |
| expr_283 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x60, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61f794 | 142 |
| expr_285 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x60, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61f794 | 143 |
| expr_287 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x60, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61f794 | 144 |
| expr_289 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x60, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61f794 | 145 |
| expr_291 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x60, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61f794 | 146 |
| expr_293 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x60, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61f794 | 147 |
| expr_295 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x60, 4) | — | — |
| stmt_296 | StmtNode | call | 0x61f7a0 | 148 |
| expr_297 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x61f7a0 | 149 |
| expr_299 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x66, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61f7a0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x66, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61f7a0 | 151 |
| expr_303 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x66, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61f7a0 | 152 |
| expr_305 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x66, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61f7a0 | 153 |
| expr_307 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x66, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61f7a0 | 154 |
| expr_309 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x66, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61f7a0 | 155 |
| expr_311 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x66, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61f7a0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x66, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61f7a0 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x66, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61f7a0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x66, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61f7a0 | 159 |
| expr_319 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x66, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61f7a0 | 160 |
| expr_321 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x66, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61f7a0 | 161 |
| expr_323 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x66, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61f7a0 | 162 |
| expr_325 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x66, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61f7a0 | 163 |
| expr_327 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x66, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61f7a0 | 164 |
| expr_329 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x66, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61f7a0 | 165 |
| expr_331 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x66, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61f7a0 | 166 |
| expr_333 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x66, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61f7a0 | 167 |
| expr_335 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x66, 4) | — | — |
| stmt_336 | StmtNode | call | 0x61f7ac | 168 |
| expr_337 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x61f7ac | 169 |
| expr_339 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x6a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61f7ac | 170 |
| expr_341 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61f7ac | 171 |
| expr_343 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61f7ac | 172 |
| expr_345 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x6a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61f7ac | 173 |
| expr_347 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x6a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61f7ac | 174 |
| expr_349 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x6a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61f7ac | 175 |
| expr_351 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x6a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61f7ac | 176 |
| expr_353 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61f7ac | 177 |
| expr_355 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x6a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61f7ac | 178 |
| expr_357 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x6a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61f7ac | 179 |
| expr_359 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x6a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61f7ac | 180 |
| expr_361 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x6a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61f7ac | 181 |
| expr_363 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x6a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61f7ac | 182 |
| expr_365 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x6a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61f7ac | 183 |
| expr_367 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x6a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61f7ac | 184 |
| expr_369 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x6a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61f7ac | 185 |
| expr_371 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x6a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61f7ac | 186 |
| expr_373 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x6a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61f7ac | 187 |
| expr_375 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x6a, 4) | — | — |
| stmt_376 | StmtNode | call | 0x61f7b8 | 188 |
| expr_377 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x61f7b8 | 189 |
| expr_379 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x70, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61f7b8 | 190 |
| expr_381 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x70, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61f7b8 | 191 |
| expr_383 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x70, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61f7b8 | 192 |
| expr_385 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x70, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61f7b8 | 193 |
| expr_387 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x70, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61f7b8 | 194 |
| expr_389 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x70, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61f7b8 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x70, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61f7b8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x70, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61f7b8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x70, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61f7b8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x70, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61f7b8 | 199 |
| expr_399 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x70, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61f7b8 | 200 |
| expr_401 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x70, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61f7b8 | 201 |
| expr_403 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x70, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61f7b8 | 202 |
| expr_405 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x70, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61f7b8 | 203 |
| expr_407 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x70, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61f7b8 | 204 |
| expr_409 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x70, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61f7b8 | 205 |
| expr_411 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x70, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61f7b8 | 206 |
| expr_413 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x70, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61f7b8 | 207 |
| expr_415 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x70, 4) | — | — |
| stmt_416 | StmtNode | call | 0x61f7c4 | 208 |
| expr_417 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x61f7c4 | 209 |
| expr_419 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x74, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61f7c4 | 210 |
| expr_421 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x74, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61f7c4 | 211 |
| expr_423 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x74, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61f7c4 | 212 |
| expr_425 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x74, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61f7c4 | 213 |
| expr_427 | ExprNode | (ram, 0xaff3c3, 1) (ram, 0xaff3c3, 1), (const, 0x74, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61f7c4 | 214 |
| expr_429 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x74, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61f7c4 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4), (const, 0x74, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61f7c4 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x74, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61f7c4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x74, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61f7c4 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc720, 1) (ram, 0xcdc720, 1), (const, 0x74, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61f7c4 | 219 |
| expr_439 | ExprNode | (ram, 0xd1fd80, 2) (ram, 0xd1fd80, 2), (const, 0x74, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61f7c4 | 220 |
| expr_441 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x74, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61f7c4 | 221 |
| expr_443 | ExprNode | (ram, 0xd20d8d, 1) (ram, 0xd20d8d, 1), (const, 0x74, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61f7c4 | 222 |
| expr_445 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x74, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61f7c4 | 223 |
| expr_447 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x74, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61f7c4 | 224 |
| expr_449 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x74, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61f7c4 | 225 |
| expr_451 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x74, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61f7c4 | 226 |
| expr_453 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x74, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61f7c4 | 227 |
| expr_455 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x74, 4) | — | — |
| stmt_456 | StmtNode | call | 0x61f7d0 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x61f7d0 | 229 |
| expr_459 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61f7d0 | 230 |
| expr_461 | ExprNode | (ram, 0xd20e90, 1) (ram, 0xd20e90, 1), (const, 0x7a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61f7d0 | 231 |
| expr_463 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61f7d0 | 232 |
| expr_465 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61f7d0 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61f708 | if ((unique, 0x10000146, 1)) goto (ram, 0x61f938, 1) |  | (ram, 0x61f938, 1), (unique, 0x10000146, 1) | inferred |
| 1 | 0x61f708 | (unique, 0x10000146, 1) = bool_negate((ram, 0xe2b029, 1)) | (unique, 0x10000146, 1) | (ram, 0xe2b029, 1) | inferred |
| 2 | 0x61f718 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 3 | 0x61f718 | if ((unique, 0x31300, 1)) goto (ram, 0x61f938, 1) |  | (ram, 0x61f938, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x61f720 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x61f720 | if ((unique, 0x31400, 1)) goto (ram, 0x61f938, 1) |  | (ram, 0x61f938, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x61f73c | (register, 0x108, 1) = int_notequal((ram, 0xcbb690, 4), (ram, 0xcdc590, 4)) | (register, 0x108, 1) | (ram, 0xcbb690, 4), (ram, 0xcdc590, 4) | inferred |
| 7 | 0x61f740 | if ((register, 0x108, 1)) goto (ram, 0x61f938, 1) |  | (ram, 0x61f938, 1), (register, 0x108, 1) | inferred |
| 8 | 0x61f74c | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 9 | 0x61f74c | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x40, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x40, 4) | inferred |
| 10 | 0x61f74c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x40, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x40, 4) | inferred |
| 11 | 0x61f74c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x40, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x40, 4) | inferred |
| 12 | 0x61f74c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x40, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x40, 4) | inferred |
| 13 | 0x61f74c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x40, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x40, 4) | inferred |
| 14 | 0x61f74c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x40, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x40, 4) | inferred |
| 15 | 0x61f74c | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x40, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x40, 4) | inferred |
| 16 | 0x61f74c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x40, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x40, 4) | inferred |
| 17 | 0x61f74c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x40, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x40, 4) | inferred |
| 18 | 0x61f74c | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x40, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x40, 4) | inferred |
| 19 | 0x61f74c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x40, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x40, 4) | inferred |
| 20 | 0x61f74c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x40, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x40, 4) | inferred |
| 21 | 0x61f74c | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x40, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x40, 4) | inferred |
| 22 | 0x61f74c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x40, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x40, 4) | inferred |
| 23 | 0x61f74c | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x40, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x40, 4) | inferred |
| 24 | 0x61f74c | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x40, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x40, 4) | inferred |
| 25 | 0x61f74c | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x40, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x40, 4) | inferred |
| 26 | 0x61f74c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x40, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x40, 4) | inferred |
| 27 | 0x61f74c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x40, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x40, 4) | inferred |
| 28 | 0x61f758 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 29 | 0x61f758 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x46, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x46, 4) | inferred |
| 30 | 0x61f758 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x46, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x46, 4) | inferred |
| 31 | 0x61f758 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x46, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x46, 4) | inferred |
| 32 | 0x61f758 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x46, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x46, 4) | inferred |
| 33 | 0x61f758 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x46, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x46, 4) | inferred |
| 34 | 0x61f758 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x46, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x46, 4) | inferred |
| 35 | 0x61f758 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x46, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x46, 4) | inferred |
| 36 | 0x61f758 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x46, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x46, 4) | inferred |
| 37 | 0x61f758 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x46, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x46, 4) | inferred |
| 38 | 0x61f758 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x46, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x46, 4) | inferred |
| 39 | 0x61f758 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x46, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x46, 4) | inferred |
| 40 | 0x61f758 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x46, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x46, 4) | inferred |
| 41 | 0x61f758 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x46, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x46, 4) | inferred |
| 42 | 0x61f758 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x46, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x46, 4) | inferred |
| 43 | 0x61f758 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x46, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x46, 4) | inferred |
| 44 | 0x61f758 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x46, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x46, 4) | inferred |
| 45 | 0x61f758 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x46, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x46, 4) | inferred |
| 46 | 0x61f758 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x46, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x46, 4) | inferred |
| 47 | 0x61f758 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x46, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x46, 4) | inferred |
| 48 | 0x61f764 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 49 | 0x61f764 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x4c, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x4c, 4) | inferred |
| 50 | 0x61f764 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4c, 4) | inferred |
| 51 | 0x61f764 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4c, 4) | inferred |
| 52 | 0x61f764 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x4c, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x4c, 4) | inferred |
| 53 | 0x61f764 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x4c, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x4c, 4) | inferred |
| 54 | 0x61f764 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4c, 4) | inferred |
| 55 | 0x61f764 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x4c, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x4c, 4) | inferred |
| 56 | 0x61f764 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4c, 4) | inferred |
| 57 | 0x61f764 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4c, 4) | inferred |
| 58 | 0x61f764 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x4c, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x4c, 4) | inferred |
| 59 | 0x61f764 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x4c, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x4c, 4) | inferred |
| 60 | 0x61f764 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x4c, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x4c, 4) | inferred |
| 61 | 0x61f764 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x4c, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x4c, 4) | inferred |
| 62 | 0x61f764 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x4c, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x4c, 4) | inferred |
| 63 | 0x61f764 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x4c, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x4c, 4) | inferred |
| 64 | 0x61f764 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x4c, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x4c, 4) | inferred |
| 65 | 0x61f764 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x4c, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x4c, 4) | inferred |
| 66 | 0x61f764 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x4c, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x4c, 4) | inferred |
| 67 | 0x61f764 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x4c, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x4c, 4) | inferred |
| 68 | 0x61f770 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 69 | 0x61f770 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x50, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x50, 4) | inferred |
| 70 | 0x61f770 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x50, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x50, 4) | inferred |
| 71 | 0x61f770 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x50, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x50, 4) | inferred |
| 72 | 0x61f770 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x50, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x50, 4) | inferred |
| 73 | 0x61f770 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x50, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x50, 4) | inferred |
| 74 | 0x61f770 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x50, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x50, 4) | inferred |
| 75 | 0x61f770 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x50, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x50, 4) | inferred |
| 76 | 0x61f770 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x50, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x50, 4) | inferred |
| 77 | 0x61f770 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x50, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x50, 4) | inferred |
| 78 | 0x61f770 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x50, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x50, 4) | inferred |
| 79 | 0x61f770 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x50, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x50, 4) | inferred |
| 80 | 0x61f770 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x50, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x50, 4) | inferred |
| 81 | 0x61f770 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x50, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x50, 4) | inferred |
| 82 | 0x61f770 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x50, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x50, 4) | inferred |
| 83 | 0x61f770 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x50, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x50, 4) | inferred |
| 84 | 0x61f770 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x50, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x50, 4) | inferred |
| 85 | 0x61f770 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x50, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x50, 4) | inferred |
| 86 | 0x61f770 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x50, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x50, 4) | inferred |
| 87 | 0x61f770 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x50, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x50, 4) | inferred |
| 88 | 0x61f77c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 89 | 0x61f77c | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x56, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x56, 4) | inferred |
| 90 | 0x61f77c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x56, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x56, 4) | inferred |
| 91 | 0x61f77c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x56, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x56, 4) | inferred |
| 92 | 0x61f77c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x56, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x56, 4) | inferred |
| 93 | 0x61f77c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x56, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x56, 4) | inferred |
| 94 | 0x61f77c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x56, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x56, 4) | inferred |
| 95 | 0x61f77c | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x56, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x56, 4) | inferred |
| 96 | 0x61f77c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x56, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x56, 4) | inferred |
| 97 | 0x61f77c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56, 4) | inferred |
| 98 | 0x61f77c | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x56, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x56, 4) | inferred |
| 99 | 0x61f77c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x56, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x56, 4) | inferred |
| 100 | 0x61f77c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x56, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x56, 4) | inferred |
| 101 | 0x61f77c | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x56, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x56, 4) | inferred |
| 102 | 0x61f77c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x56, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x56, 4) | inferred |
| 103 | 0x61f77c | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x56, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x56, 4) | inferred |
| 104 | 0x61f77c | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x56, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x56, 4) | inferred |
| 105 | 0x61f77c | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x56, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x56, 4) | inferred |
| 106 | 0x61f77c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x56, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x56, 4) | inferred |
| 107 | 0x61f77c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x56, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x56, 4) | inferred |
| 108 | 0x61f788 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 109 | 0x61f788 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x5c, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x5c, 4) | inferred |
| 110 | 0x61f788 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5c, 4) | inferred |
| 111 | 0x61f788 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5c, 4) | inferred |
| 112 | 0x61f788 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x5c, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x5c, 4) | inferred |
| 113 | 0x61f788 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x5c, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x5c, 4) | inferred |
| 114 | 0x61f788 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x5c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x5c, 4) | inferred |
| 115 | 0x61f788 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x5c, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x5c, 4) | inferred |
| 116 | 0x61f788 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5c, 4) | inferred |
| 117 | 0x61f788 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5c, 4) | inferred |
| 118 | 0x61f788 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x5c, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x5c, 4) | inferred |
| 119 | 0x61f788 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x5c, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x5c, 4) | inferred |
| 120 | 0x61f788 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x5c, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x5c, 4) | inferred |
| 121 | 0x61f788 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x5c, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x5c, 4) | inferred |
| 122 | 0x61f788 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x5c, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x5c, 4) | inferred |
| 123 | 0x61f788 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x5c, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x5c, 4) | inferred |
| 124 | 0x61f788 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x5c, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x5c, 4) | inferred |
| 125 | 0x61f788 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x5c, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x5c, 4) | inferred |
| 126 | 0x61f788 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x5c, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x5c, 4) | inferred |
| 127 | 0x61f788 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x5c, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x5c, 4) | inferred |
| 128 | 0x61f794 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 129 | 0x61f794 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x60, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x60, 4) | inferred |
| 130 | 0x61f794 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x60, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x60, 4) | inferred |
| 131 | 0x61f794 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x60, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x60, 4) | inferred |
| 132 | 0x61f794 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x60, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x60, 4) | inferred |
| 133 | 0x61f794 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x60, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x60, 4) | inferred |
| 134 | 0x61f794 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x60, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x60, 4) | inferred |
| 135 | 0x61f794 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x60, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x60, 4) | inferred |
| 136 | 0x61f794 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x60, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x60, 4) | inferred |
| 137 | 0x61f794 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x60, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x60, 4) | inferred |
| 138 | 0x61f794 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x60, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x60, 4) | inferred |
| 139 | 0x61f794 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x60, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x60, 4) | inferred |
| 140 | 0x61f794 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x60, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x60, 4) | inferred |
| 141 | 0x61f794 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x60, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x60, 4) | inferred |
| 142 | 0x61f794 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x60, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x60, 4) | inferred |
| 143 | 0x61f794 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x60, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x60, 4) | inferred |
| 144 | 0x61f794 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x60, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x60, 4) | inferred |
| 145 | 0x61f794 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x60, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x60, 4) | inferred |
| 146 | 0x61f794 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x60, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x60, 4) | inferred |
| 147 | 0x61f794 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x60, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x60, 4) | inferred |
| 148 | 0x61f7a0 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 149 | 0x61f7a0 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x66, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x66, 4) | inferred |
| 150 | 0x61f7a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x66, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x66, 4) | inferred |
| 151 | 0x61f7a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x66, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x66, 4) | inferred |
| 152 | 0x61f7a0 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x66, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x66, 4) | inferred |
| 153 | 0x61f7a0 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x66, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x66, 4) | inferred |
| 154 | 0x61f7a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x66, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x66, 4) | inferred |
| 155 | 0x61f7a0 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x66, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x66, 4) | inferred |
| 156 | 0x61f7a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x66, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x66, 4) | inferred |
| 157 | 0x61f7a0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x66, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x66, 4) | inferred |
| 158 | 0x61f7a0 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x66, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x66, 4) | inferred |
| 159 | 0x61f7a0 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x66, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x66, 4) | inferred |
| 160 | 0x61f7a0 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x66, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x66, 4) | inferred |
| 161 | 0x61f7a0 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x66, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x66, 4) | inferred |
| 162 | 0x61f7a0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x66, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x66, 4) | inferred |
| 163 | 0x61f7a0 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x66, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x66, 4) | inferred |
| 164 | 0x61f7a0 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x66, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x66, 4) | inferred |
| 165 | 0x61f7a0 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x66, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x66, 4) | inferred |
| 166 | 0x61f7a0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x66, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x66, 4) | inferred |
| 167 | 0x61f7a0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x66, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x66, 4) | inferred |
| 168 | 0x61f7ac | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 169 | 0x61f7ac | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x6a, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x6a, 4) | inferred |
| 170 | 0x61f7ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6a, 4) | inferred |
| 171 | 0x61f7ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6a, 4) | inferred |
| 172 | 0x61f7ac | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x6a, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x6a, 4) | inferred |
| 173 | 0x61f7ac | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x6a, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x6a, 4) | inferred |
| 174 | 0x61f7ac | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x6a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x6a, 4) | inferred |
| 175 | 0x61f7ac | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x6a, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x6a, 4) | inferred |
| 176 | 0x61f7ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6a, 4) | inferred |
| 177 | 0x61f7ac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x6a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x6a, 4) | inferred |
| 178 | 0x61f7ac | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x6a, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x6a, 4) | inferred |
| 179 | 0x61f7ac | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x6a, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x6a, 4) | inferred |
| 180 | 0x61f7ac | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x6a, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x6a, 4) | inferred |
| 181 | 0x61f7ac | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x6a, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x6a, 4) | inferred |
| 182 | 0x61f7ac | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x6a, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x6a, 4) | inferred |
| 183 | 0x61f7ac | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x6a, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x6a, 4) | inferred |
| 184 | 0x61f7ac | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x6a, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x6a, 4) | inferred |
| 185 | 0x61f7ac | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x6a, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x6a, 4) | inferred |
| 186 | 0x61f7ac | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x6a, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x6a, 4) | inferred |
| 187 | 0x61f7ac | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x6a, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x6a, 4) | inferred |
| 188 | 0x61f7b8 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 189 | 0x61f7b8 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x70, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x70, 4) | inferred |
| 190 | 0x61f7b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x70, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x70, 4) | inferred |
| 191 | 0x61f7b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x70, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x70, 4) | inferred |
| 192 | 0x61f7b8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x70, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x70, 4) | inferred |
| 193 | 0x61f7b8 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x70, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x70, 4) | inferred |
| 194 | 0x61f7b8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x70, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x70, 4) | inferred |
| 195 | 0x61f7b8 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x70, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x70, 4) | inferred |
| 196 | 0x61f7b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x70, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x70, 4) | inferred |
| 197 | 0x61f7b8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x70, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x70, 4) | inferred |
| 198 | 0x61f7b8 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x70, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x70, 4) | inferred |
| 199 | 0x61f7b8 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x70, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x70, 4) | inferred |
| 200 | 0x61f7b8 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x70, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x70, 4) | inferred |
| 201 | 0x61f7b8 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x70, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x70, 4) | inferred |
| 202 | 0x61f7b8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x70, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x70, 4) | inferred |
| 203 | 0x61f7b8 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x70, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x70, 4) | inferred |
| 204 | 0x61f7b8 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x70, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x70, 4) | inferred |
| 205 | 0x61f7b8 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x70, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x70, 4) | inferred |
| 206 | 0x61f7b8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x70, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x70, 4) | inferred |
| 207 | 0x61f7b8 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x70, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x70, 4) | inferred |
| 208 | 0x61f7c4 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 209 | 0x61f7c4 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x74, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x74, 4) | inferred |
| 210 | 0x61f7c4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x74, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x74, 4) | inferred |
| 211 | 0x61f7c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x74, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x74, 4) | inferred |
| 212 | 0x61f7c4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x74, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x74, 4) | inferred |
| 213 | 0x61f7c4 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x74, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x74, 4) | inferred |
| 214 | 0x61f7c4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x74, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x74, 4) | inferred |
| 215 | 0x61f7c4 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x74, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x74, 4) | inferred |
| 216 | 0x61f7c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x74, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x74, 4) | inferred |
| 217 | 0x61f7c4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x74, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x74, 4) | inferred |
| 218 | 0x61f7c4 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x74, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x74, 4) | inferred |
| 219 | 0x61f7c4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x74, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x74, 4) | inferred |
| 220 | 0x61f7c4 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x74, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x74, 4) | inferred |
| 221 | 0x61f7c4 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x74, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x74, 4) | inferred |
| 222 | 0x61f7c4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x74, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x74, 4) | inferred |
| 223 | 0x61f7c4 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x74, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x74, 4) | inferred |
| 224 | 0x61f7c4 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x74, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x74, 4) | inferred |
| 225 | 0x61f7c4 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x74, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x74, 4) | inferred |
| 226 | 0x61f7c4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x74, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x74, 4) | inferred |
| 227 | 0x61f7c4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x74, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x74, 4) | inferred |
| 228 | 0x61f7d0 | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 229 | 0x61f7d0 | (unique, 0x1000014b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000014b, 8) | (register, 0x4000, 4) | inferred |
| 230 | 0x61f7d0 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x7a, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x7a, 4) | inferred |
| 231 | 0x61f7d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7a, 4) | inferred |
| 232 | 0x61f7d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7a, 4) | inferred |
| 233 | 0x61f7d0 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x7a, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x7a, 4) | inferred |
| 234 | 0x61f7d0 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x7a, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x7a, 4) | inferred |
| 235 | 0x61f7d0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x7a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x7a, 4) | inferred |
| 236 | 0x61f7d0 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x7a, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x7a, 4) | inferred |
| 237 | 0x61f7d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7a, 4) | inferred |
| 238 | 0x61f7d0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7a, 4) | inferred |
| 239 | 0x61f7d0 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x7a, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x7a, 4) | inferred |
| 240 | 0x61f7d0 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x7a, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x7a, 4) | inferred |
| 241 | 0x61f7d0 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x7a, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x7a, 4) | inferred |
| 242 | 0x61f7d0 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x7a, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x7a, 4) | inferred |
| 243 | 0x61f7d0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x7a, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x7a, 4) | inferred |
| 244 | 0x61f7d0 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x7a, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x7a, 4) | inferred |
| 245 | 0x61f7d0 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x7a, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x7a, 4) | inferred |
| 246 | 0x61f7d0 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x7a, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x7a, 4) | inferred |
| 247 | 0x61f7d0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x7a, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x7a, 4) | inferred |
| 248 | 0x61f7d0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x7a, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x7a, 4) | inferred |
| 249 | 0x61f7d0 | (register, 0x4000, 8) = cast((unique, 0x1000014b, 8)) | (register, 0x4000, 8) | (unique, 0x1000014b, 8) | inferred |
| 250 | 0x61f7e0 | (unique, 0x31300, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 251 | 0x61f7e0 | if ((unique, 0x31300, 1)) goto (ram, 0x61f86c, 1) |  | (ram, 0x61f86c, 1), (unique, 0x31300, 1) | inferred |
| 252 | 0x61f7e4 | (ram, 0x61c694, 8)((register, 0x4000, 8)) |  | (ram, 0x61c694, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x61f7e4 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x84, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x84, 4) | inferred |
| 254 | 0x61f7e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x84, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x84, 4) | inferred |
| 255 | 0x61f7e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x84, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x84, 4) | inferred |
| 256 | 0x61f7e4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x84, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x84, 4) | inferred |
| 257 | 0x61f7e4 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x84, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x84, 4) | inferred |
| 258 | 0x61f7e4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x84, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x84, 4) | inferred |
| 259 | 0x61f7e4 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x84, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x84, 4) | inferred |
| 260 | 0x61f7e4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x84, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x84, 4) | inferred |
| 261 | 0x61f7e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x84, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x84, 4) | inferred |
| 262 | 0x61f7e4 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x84, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x84, 4) | inferred |
| 263 | 0x61f7e4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x84, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x84, 4) | inferred |
| 264 | 0x61f7e4 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x84, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x84, 4) | inferred |
| 265 | 0x61f7e4 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x84, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x84, 4) | inferred |
| 266 | 0x61f7e4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x84, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x84, 4) | inferred |
| 267 | 0x61f7e4 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x84, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x84, 4) | inferred |
| 268 | 0x61f7e4 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x84, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x84, 4) | inferred |
| 269 | 0x61f7e4 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x84, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x84, 4) | inferred |
| 270 | 0x61f7e4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x84, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x84, 4) | inferred |
| 271 | 0x61f7e4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x84, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x84, 4) | inferred |
| 272 | 0x61f7f4 | (unique, 0x31300, 1) = int_equal((ram, 0xd20dfe, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20dfe, 1), (const, 0x0, 1) | inferred |
| 273 | 0x61f7f4 | if ((unique, 0x31300, 1)) goto (ram, 0x61f7fc, 1) |  | (ram, 0x61f7fc, 1), (unique, 0x31300, 1) | inferred |
| 274 | 0x61f7f8 | (ram, 0x61db48, 8)() |  | (ram, 0x61db48, 8) | inferred |
| 275 | 0x61f7f8 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x8e, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x8e, 4) | inferred |
| 276 | 0x61f7f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 277 | 0x61f7f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 278 | 0x61f7f8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x8e, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x8e, 4) | inferred |
| 279 | 0x61f7f8 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x8e, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x8e, 4) | inferred |
| 280 | 0x61f7f8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8e, 4) | inferred |
| 281 | 0x61f7f8 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x8e, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x8e, 4) | inferred |
| 282 | 0x61f7f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8e, 4) | inferred |
| 283 | 0x61f7f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8e, 4) | inferred |
| 284 | 0x61f7f8 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x8e, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x8e, 4) | inferred |
| 285 | 0x61f7f8 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x8e, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x8e, 4) | inferred |
| 286 | 0x61f7f8 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x8e, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x8e, 4) | inferred |
| 287 | 0x61f7f8 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x8e, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x8e, 4) | inferred |
| 288 | 0x61f7f8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x8e, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x8e, 4) | inferred |
| 289 | 0x61f7f8 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x8e, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x8e, 4) | inferred |
| 290 | 0x61f7f8 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x8e, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x8e, 4) | inferred |
| 291 | 0x61f7f8 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x8e, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x8e, 4) | inferred |
| 292 | 0x61f7f8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x8e, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x8e, 4) | inferred |
| 293 | 0x61f7f8 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x8e, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x8e, 4) | inferred |
| 294 | 0x61f7fc | (ram, 0xd20e90, 1) = phi((ram, 0xd20e90, 1), (ram, 0xd20e90, 1)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (ram, 0xd20e90, 1) | inferred |
| 295 | 0x61f7fc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 296 | 0x61f7fc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 297 | 0x61f7fc | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 298 | 0x61f7fc | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1) | inferred |
| 299 | 0x61f7fc | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 300 | 0x61f7fc | (ram, 0xcbb690, 4) = phi((ram, 0xcbb690, 4), (ram, 0xcbb690, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (ram, 0xcbb690, 4) | inferred |
| 301 | 0x61f7fc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 302 | 0x61f7fc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 303 | 0x61f7fc | (ram, 0xcdc720, 1) = phi((ram, 0xcdc720, 1), (ram, 0xcdc720, 1)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (ram, 0xcdc720, 1) | inferred |
| 304 | 0x61f7fc | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2) | inferred |
| 305 | 0x61f7fc | (ram, 0xd20180, 2) = phi((ram, 0xd20180, 2), (ram, 0xd20180, 2)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (ram, 0xd20180, 2) | inferred |
| 306 | 0x61f7fc | (ram, 0xd20d8d, 1) = phi((ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1) | inferred |
| 307 | 0x61f7fc | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | inferred |
| 308 | 0x61f7fc | (ram, 0xd20dfc, 1) = phi((ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1) | inferred |
| 309 | 0x61f7fc | (ram, 0xd20dfd, 1) = phi((ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1) | inferred |
| 310 | 0x61f7fc | (ram, 0xd20dfe, 1) = phi((ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1) | inferred |
| 311 | 0x61f7fc | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 312 | 0x61f7fc | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 313 | 0x61f808 | (unique, 0x31300, 1) = int_equal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 314 | 0x61f808 | if ((unique, 0x31300, 1)) goto (ram, 0x61f86c, 1) |  | (ram, 0x61f86c, 1), (unique, 0x31300, 1) | inferred |
| 315 | 0x61f82c | (register, 0x108, 1) = int_equal((ram, 0xd20180, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xd20180, 2), (const, 0x0, 2) | inferred |
| 316 | 0x61f838 | (register, 0x108, 1) = int_notequal((ram, 0xd20dfd, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd20dfd, 1), (const, 0x0, 1) | inferred |
| 317 | 0x61f840 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdc720, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc720, 1), (const, 0x0, 1) | inferred |
| 318 | 0x61f840 | if ((unique, 0x31500, 1)) goto (ram, 0x61f86c, 1) |  | (ram, 0x61f86c, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x61f848 | if ((unique, 0x10000138, 1)) goto (ram, 0x61f86c, 1) |  | (ram, 0x61f86c, 1), (unique, 0x10000138, 1) | inferred |
| 320 | 0x61f848 | (unique, 0x10000138, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000138, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 321 | 0x61f858 | (unique, 0x31300, 1) = int_equal((ram, 0xa8556c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa8556c, 1), (const, 0x0, 1) | inferred |
| 322 | 0x61f858 | if ((unique, 0x31300, 1)) goto (ram, 0x61f86c, 1) |  | (ram, 0x61f86c, 1), (unique, 0x31300, 1) | inferred |
| 323 | 0x61f868 | (ram, 0x31c900, 8)((const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x31c900, 8), (const, 0xb0, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 324 | 0x61f868 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0xd2, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0xd2, 4) | inferred |
| 325 | 0x61f868 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd2, 4) | inferred |
| 326 | 0x61f868 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd2, 4) | inferred |
| 327 | 0x61f868 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xd2, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xd2, 4) | inferred |
| 328 | 0x61f868 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xd2, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xd2, 4) | inferred |
| 329 | 0x61f868 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xd2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xd2, 4) | inferred |
| 330 | 0x61f868 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0xd2, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0xd2, 4) | inferred |
| 331 | 0x61f868 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd2, 4) | inferred |
| 332 | 0x61f868 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd2, 4) | inferred |
| 333 | 0x61f868 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0xd2, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0xd2, 4) | inferred |
| 334 | 0x61f868 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xd2, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xd2, 4) | inferred |
| 335 | 0x61f868 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xd2, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xd2, 4) | inferred |
| 336 | 0x61f868 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0xd2, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0xd2, 4) | inferred |
| 337 | 0x61f868 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xd2, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xd2, 4) | inferred |
| 338 | 0x61f868 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xd2, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xd2, 4) | inferred |
| 339 | 0x61f868 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xd2, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xd2, 4) | inferred |
| 340 | 0x61f868 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xd2, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xd2, 4) | inferred |
| 341 | 0x61f868 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xd2, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xd2, 4) | inferred |
| 342 | 0x61f868 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xd2, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xd2, 4) | inferred |
| 343 | 0x61f86c | (ram, 0xd20e90, 1) = phi((ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0... | inferred |
| 344 | 0x61f86c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 345 | 0x61f86c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 346 | 0x61f86c | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0... | inferred |
| 347 | 0x61f86c | (ram, 0xaff3c3, 1) = phi((ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0... | inferred |
| 348 | 0x61f86c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 349 | 0x61f86c | (ram, 0xcbb690, 4) = phi((ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0xcbb690, 4), (ram, 0... | inferred |
| 350 | 0x61f86c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 351 | 0x61f86c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 352 | 0x61f86c | (ram, 0xcdc720, 1) = phi((ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0xcdc720, 1), (ram, 0... | inferred |
| 353 | 0x61f86c | (ram, 0xd1fd80, 2) = phi((ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0xd1fd80, 2), (ram, 0... | inferred |
| 354 | 0x61f86c | (ram, 0xd20180, 2) = phi((ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0... | inferred |
| 355 | 0x61f86c | (ram, 0xd20d8d, 1) = phi((ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0xd20d8d, 1), (ram, 0... | inferred |
| 356 | 0x61f86c | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 357 | 0x61f86c | (ram, 0xd20dfc, 1) = phi((ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0... | inferred |
| 358 | 0x61f86c | (ram, 0xd20dfd, 1) = phi((ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0... | inferred |
| 359 | 0x61f86c | (ram, 0xd20dfe, 1) = phi((ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0... | inferred |
| 360 | 0x61f86c | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0... | inferred |
| 361 | 0x61f86c | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0... | inferred |
| 362 | 0x61f884 | if ((unique, 0x1000013c, 1)) goto (ram, 0x61f90c, 1) |  | (ram, 0x61f90c, 1), (unique, 0x1000013c, 1) | inferred |
| 363 | 0x61f884 | (unique, 0x10000132, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x10000132, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 364 | 0x61f884 | (unique, 0x10000133, 1) = int_equal((ram, 0xd20dfc, 1), (const, 0x0, 1)) | (unique, 0x10000133, 1) | (ram, 0xd20dfc, 1), (const, 0x0, 1) | inferred |
| 365 | 0x61f884 | (unique, 0x1000013c, 1) = bool_and((unique, 0x10000132, 1), (unique, 0x10000133, 1)) | (unique, 0x1000013c, 1) | (unique, 0x10000132, 1), (unique, 0x10000133, 1) | inferred |
| 366 | 0x61f88c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 367 | 0x61f88c | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0xe5, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0xe5, 4) | inferred |
| 368 | 0x61f88c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe5, 4) | inferred |
| 369 | 0x61f88c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe5, 4) | inferred |
| 370 | 0x61f88c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xe5, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xe5, 4) | inferred |
| 371 | 0x61f88c | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xe5, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xe5, 4) | inferred |
| 372 | 0x61f88c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xe5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xe5, 4) | inferred |
| 373 | 0x61f88c | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0xe5, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0xe5, 4) | inferred |
| 374 | 0x61f88c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe5, 4) | inferred |
| 375 | 0x61f88c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe5, 4) | inferred |
| 376 | 0x61f88c | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0xe5, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0xe5, 4) | inferred |
| 377 | 0x61f88c | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xe5, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xe5, 4) | inferred |
| 378 | 0x61f88c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xe5, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xe5, 4) | inferred |
| 379 | 0x61f88c | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0xe5, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0xe5, 4) | inferred |
| 380 | 0x61f88c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xe5, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xe5, 4) | inferred |
| 381 | 0x61f88c | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xe5, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xe5, 4) | inferred |
| 382 | 0x61f88c | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xe5, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xe5, 4) | inferred |
| 383 | 0x61f88c | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xe5, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xe5, 4) | inferred |
| 384 | 0x61f88c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xe5, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xe5, 4) | inferred |
| 385 | 0x61f88c | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xe5, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xe5, 4) | inferred |
| 386 | 0x61f890 | (ram, 0x3214c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3214c0, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x61f890 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0xe7, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0xe7, 4) | inferred |
| 388 | 0x61f890 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe7, 4) | inferred |
| 389 | 0x61f890 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe7, 4) | inferred |
| 390 | 0x61f890 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xe7, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xe7, 4) | inferred |
| 391 | 0x61f890 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xe7, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xe7, 4) | inferred |
| 392 | 0x61f890 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xe7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xe7, 4) | inferred |
| 393 | 0x61f890 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0xe7, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0xe7, 4) | inferred |
| 394 | 0x61f890 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe7, 4) | inferred |
| 395 | 0x61f890 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe7, 4) | inferred |
| 396 | 0x61f890 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0xe7, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0xe7, 4) | inferred |
| 397 | 0x61f890 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xe7, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xe7, 4) | inferred |
| 398 | 0x61f890 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xe7, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xe7, 4) | inferred |
| 399 | 0x61f890 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0xe7, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0xe7, 4) | inferred |
| 400 | 0x61f890 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xe7, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xe7, 4) | inferred |
| 401 | 0x61f890 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xe7, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xe7, 4) | inferred |
| 402 | 0x61f890 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xe7, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xe7, 4) | inferred |
| 403 | 0x61f890 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xe7, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xe7, 4) | inferred |
| 404 | 0x61f890 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xe7, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xe7, 4) | inferred |
| 405 | 0x61f890 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xe7, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xe7, 4) | inferred |
| 406 | 0x61f898 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 407 | 0x61f898 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0xeb, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0xeb, 4) | inferred |
| 408 | 0x61f898 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xeb, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xeb, 4) | inferred |
| 409 | 0x61f898 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xeb, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xeb, 4) | inferred |
| 410 | 0x61f898 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xeb, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xeb, 4) | inferred |
| 411 | 0x61f898 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xeb, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xeb, 4) | inferred |
| 412 | 0x61f898 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xeb, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xeb, 4) | inferred |
| 413 | 0x61f898 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0xeb, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0xeb, 4) | inferred |
| 414 | 0x61f898 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xeb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xeb, 4) | inferred |
| 415 | 0x61f898 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xeb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xeb, 4) | inferred |
| 416 | 0x61f898 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0xeb, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0xeb, 4) | inferred |
| 417 | 0x61f898 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xeb, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xeb, 4) | inferred |
| 418 | 0x61f898 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xeb, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xeb, 4) | inferred |
| 419 | 0x61f898 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0xeb, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0xeb, 4) | inferred |
| 420 | 0x61f898 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xeb, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xeb, 4) | inferred |
| 421 | 0x61f898 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xeb, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xeb, 4) | inferred |
| 422 | 0x61f898 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xeb, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xeb, 4) | inferred |
| 423 | 0x61f898 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xeb, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xeb, 4) | inferred |
| 424 | 0x61f898 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xeb, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xeb, 4) | inferred |
| 425 | 0x61f898 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xeb, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xeb, 4) | inferred |
| 426 | 0x61f8a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 427 | 0x61f8a4 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0xef, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0xef, 4) | inferred |
| 428 | 0x61f8a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xef, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xef, 4) | inferred |
| 429 | 0x61f8a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xef, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xef, 4) | inferred |
| 430 | 0x61f8a4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xef, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xef, 4) | inferred |
| 431 | 0x61f8a4 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xef, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xef, 4) | inferred |
| 432 | 0x61f8a4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xef, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xef, 4) | inferred |
| 433 | 0x61f8a4 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0xef, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0xef, 4) | inferred |
| 434 | 0x61f8a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xef, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xef, 4) | inferred |
| 435 | 0x61f8a4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xef, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xef, 4) | inferred |
| 436 | 0x61f8a4 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0xef, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0xef, 4) | inferred |
| 437 | 0x61f8a4 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xef, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xef, 4) | inferred |
| 438 | 0x61f8a4 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xef, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xef, 4) | inferred |
| 439 | 0x61f8a4 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0xef, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0xef, 4) | inferred |
| 440 | 0x61f8a4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xef, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xef, 4) | inferred |
| 441 | 0x61f8a4 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xef, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xef, 4) | inferred |
| 442 | 0x61f8a4 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xef, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xef, 4) | inferred |
| 443 | 0x61f8a4 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xef, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xef, 4) | inferred |
| 444 | 0x61f8a4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xef, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xef, 4) | inferred |
| 445 | 0x61f8a4 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xef, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xef, 4) | inferred |
| 446 | 0x61f8b0 | (register, 0x4000, 2) = (ram, 0x32f5e0, 8)((register, 0x4000, 8), (unique, 0x10000153, 8)) | (register, 0x4000, 2) | (ram, 0x32f5e0, 8), (register, 0x4000, 8), (unique, 0x10000153, 8) | inferred |
| 447 | 0x61f8b0 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0xf3, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0xf3, 4) | inferred |
| 448 | 0x61f8b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf3, 4) | inferred |
| 449 | 0x61f8b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf3, 4) | inferred |
| 450 | 0x61f8b0 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xf3, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xf3, 4) | inferred |
| 451 | 0x61f8b0 | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0xf3, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0xf3, 4) | inferred |
| 452 | 0x61f8b0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xf3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xf3, 4) | inferred |
| 453 | 0x61f8b0 | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0xf3, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0xf3, 4) | inferred |
| 454 | 0x61f8b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf3, 4) | inferred |
| 455 | 0x61f8b0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf3, 4) | inferred |
| 456 | 0x61f8b0 | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0xf3, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0xf3, 4) | inferred |
| 457 | 0x61f8b0 | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0xf3, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0xf3, 4) | inferred |
| 458 | 0x61f8b0 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xf3, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xf3, 4) | inferred |
| 459 | 0x61f8b0 | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0xf3, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0xf3, 4) | inferred |
| 460 | 0x61f8b0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xf3, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xf3, 4) | inferred |
| 461 | 0x61f8b0 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xf3, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xf3, 4) | inferred |
| 462 | 0x61f8b0 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xf3, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xf3, 4) | inferred |
| 463 | 0x61f8b0 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xf3, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xf3, 4) | inferred |
| 464 | 0x61f8b0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xf3, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xf3, 4) | inferred |
| 465 | 0x61f8b0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0xf3, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0xf3, 4) | inferred |
| 466 | 0x61f8b0 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 467 | 0x61f8bc | (unique, 0x10000130, 2) = int_and((register, 0x4000, 2), (const, 0xff, 2)) | (unique, 0x10000130, 2) | (register, 0x4000, 2), (const, 0xff, 2) | inferred |
| 468 | 0x61f8c0 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 469 | 0x61f8c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000130, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000130, 2), (const, 0x0, 2) | inferred |
| 470 | 0x61f8c4 | if ((unique, 0x31500, 1)) goto (ram, 0x61f8e0, 1) |  | (ram, 0x61f8e0, 1), (unique, 0x31500, 1) | inferred |
| 471 | 0x61f8cc | (unique, 0x31300, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 472 | 0x61f8cc | if ((unique, 0x31300, 1)) goto (ram, 0x61f8e0, 1) |  | (ram, 0x61f8e0, 1), (unique, 0x31300, 1) | inferred |
| 473 | 0x61f8dc | (ram, 0x31c900, 8)((const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x31c900, 8), (const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 474 | 0x61f8dc | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x107, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x107, 4) | inferred |
| 475 | 0x61f8dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x107, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x107, 4) | inferred |
| 476 | 0x61f8dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x107, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x107, 4) | inferred |
| 477 | 0x61f8dc | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x107, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x107, 4) | inferred |
| 478 | 0x61f8dc | (ram, 0xaff3c3, 1) = indirect((ram, 0xaff3c3, 1), (const, 0x107, 4)) | (ram, 0xaff3c3, 1) | (ram, 0xaff3c3, 1), (const, 0x107, 4) | inferred |
| 479 | 0x61f8dc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x107, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x107, 4) | inferred |
| 480 | 0x61f8dc | (ram, 0xcbb690, 4) = indirect((ram, 0xcbb690, 4), (const, 0x107, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4), (const, 0x107, 4) | inferred |
| 481 | 0x61f8dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x107, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x107, 4) | inferred |
| 482 | 0x61f8dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x107, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x107, 4) | inferred |
| 483 | 0x61f8dc | (ram, 0xcdc720, 1) = indirect((ram, 0xcdc720, 1), (const, 0x107, 4)) | (ram, 0xcdc720, 1) | (ram, 0xcdc720, 1), (const, 0x107, 4) | inferred |
| 484 | 0x61f8dc | (ram, 0xd1fd80, 2) = indirect((ram, 0xd1fd80, 2), (const, 0x107, 4)) | (ram, 0xd1fd80, 2) | (ram, 0xd1fd80, 2), (const, 0x107, 4) | inferred |
| 485 | 0x61f8dc | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x107, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x107, 4) | inferred |
| 486 | 0x61f8dc | (ram, 0xd20d8d, 1) = indirect((ram, 0xd20d8d, 1), (const, 0x107, 4)) | (ram, 0xd20d8d, 1) | (ram, 0xd20d8d, 1), (const, 0x107, 4) | inferred |
| 487 | 0x61f8dc | (ram, 0xd20d8e, 1) = indirect((unique, 0x74700, 1), (const, 0x107, 4)) | (ram, 0xd20d8e, 1) | (unique, 0x74700, 1), (const, 0x107, 4) | inferred |
| 488 | 0x61f8dc | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x107, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x107, 4) | inferred |
| 489 | 0x61f8dc | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x107, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x107, 4) | inferred |
| 490 | 0x61f8dc | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x107, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x107, 4) | inferred |
| 491 | 0x61f8dc | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x107, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x107, 4) | inferred |
| 492 | 0x61f8dc | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x107, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x107, 4) | inferred |
| 493 | 0x61f8e0 | (ram, 0x61cff0, 8)() |  | (ram, 0x61cff0, 8) | inferred |
| 494 | 0x61f8e0 | (ram, 0xd20e90, 1) = indirect((ram, 0xd20e90, 1), (const, 0x109, 4)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (const, 0x109, 4) | inferred |
| 495 | 0x61f8e0 | (ram, 0xd20e90, 1) = phi((ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1)) | (ram, 0xd20e90, 1) | (ram, 0xd20e90, 1), (ram, 0xd20e90, 1), (ram, 0xd20e90, 1) | inferred |
| 496 | 0x61f8e0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x109, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x109, 4) | inferred |
| 497 | 0x61f8e0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 498 | 0x61f8e0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x109, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x109, 4) | inferred |
| 499 | 0x61f8e0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x61f6f0\n0x61f708"]
    BB1["Block 1\n0x61f70c\n0x61f718"]
    BB2["Block 2\n0x61f71c\n0x61f720"]
    BB3["Block 3\n0x61f724\n0x61f740"]
    BB4["Block 4\n0x61f744\n0x61f7e0"]
    BB5["Block 5\n0x61f7e4\n0x61f7f4"]
    BB6["Block 6\n0x61f7f8\n0x61f7f8"]
    BB7["Block 7\n0x61f7fc\n0x61f808"]
    BB8["Block 8\n0x61f80c\n0x61f840"]
    BB9["Block 9\n0x61f844\n0x61f848"]
    BB10["Block 10\n0x61f84c\n0x61f858"]
    BB11["Block 11\n0x61f85c\n0x61f868"]
    BB12["Block 12\n0x61f86c\n0x61f884"]
    BB13["Block 13\n0x61f888\n0x61f8c4"]
    BB14["Block 14\n0x61f8c8\n0x61f8cc"]
    BB15["Block 15\n0x61f8d0\n0x61f8dc"]
    BB16["Block 16\n0x61f8e0\n0x61f8e8"]
    BB17["Block 17\n0x61f900\n0x61f900"]
    BB18["Block 18\n0x61f8ec\n0x61f8f4"]
    BB19["Block 19\n0x61f8f8\n0x61f8fc"]
    BB20["Block 20\n0x61f90c\n0x61f918"]
    BB21["Block 21\n0x61f91c\n0x61f920"]
    BB22["Block 22\n0x61f924\n0x61f924"]
    BB23["Block 23\n0x61f928\n0x61f934"]
    BB24["Block 24\n0x61f944\n0x61f958"]
    BB25["Block 25\n0x61f95c\n0x61f968"]
    BB26["Block 26\n0x61f96c\n0x61f970"]
    BB27["Block 27\n0x61f974\n0x61f978"]
    BB28["Block 28\n0x61f97c\n0x61f988"]
    BB29["Block 29\n0x61f98c\n0x61f98c"]
    BB30["Block 30\n0x61f990\n0x61f9ac"]
    BB31["Block 31\n0x61f938\n0x61f940"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f6f0 | 0x61f708 | 0 | 2 |
| 1 | 0x61f70c | 0x61f718 | 1 | 2 |
| 2 | 0x61f71c | 0x61f720 | 1 | 2 |
| 3 | 0x61f724 | 0x61f740 | 1 | 2 |
| 4 | 0x61f744 | 0x61f7e0 | 1 | 2 |
| 5 | 0x61f7e4 | 0x61f7f4 | 1 | 2 |
| 6 | 0x61f7f8 | 0x61f7f8 | 1 | 1 |
| 7 | 0x61f7fc | 0x61f808 | 2 | 2 |
| 8 | 0x61f80c | 0x61f840 | 1 | 2 |
| 9 | 0x61f844 | 0x61f848 | 1 | 2 |
| 10 | 0x61f84c | 0x61f858 | 1 | 2 |
| 11 | 0x61f85c | 0x61f868 | 1 | 1 |
| 12 | 0x61f86c | 0x61f884 | 6 | 2 |
| 13 | 0x61f888 | 0x61f8c4 | 1 | 2 |
| 14 | 0x61f8c8 | 0x61f8cc | 1 | 2 |
| 15 | 0x61f8d0 | 0x61f8dc | 1 | 1 |
| 16 | 0x61f8e0 | 0x61f8e8 | 3 | 2 |
| 17 | 0x61f900 | 0x61f900 | 1 | 1 |
| 18 | 0x61f8ec | 0x61f8f4 | 1 | 2 |
| 19 | 0x61f8f8 | 0x61f8fc | 1 | 1 |
| 20 | 0x61f90c | 0x61f918 | 4 | 2 |
| 21 | 0x61f91c | 0x61f920 | 1 | 2 |
| 22 | 0x61f924 | 0x61f924 | 1 | 1 |
| 23 | 0x61f928 | 0x61f934 | 3 | 2 |
| 24 | 0x61f944 | 0x61f958 | 1 | 2 |
| 25 | 0x61f95c | 0x61f968 | 1 | 2 |
| 26 | 0x61f96c | 0x61f970 | 1 | 1 |
| 27 | 0x61f974 | 0x61f978 | 2 | 1 |
| 28 | 0x61f97c | 0x61f988 | 2 | 2 |
| 29 | 0x61f98c | 0x61f98c | 1 | 1 |
| 30 | 0x61f990 | 0x61f9ac | 2 | 0 |
| 31 | 0x61f938 | 0x61f940 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x61f6f0\n0x61f70b"]
    BB1["Block 1\n0x61f70c\n0x61f71b"]
    BB2["Block 2\n0x61f71c\n0x61f723"]
    BB3["Block 3\n0x61f724\n0x61f743"]
    BB4["Block 4\n0x61f744\n0x61f7e3"]
    BB5["Block 5\n0x61f7e4\n0x61f7f7"]
    BB6["Block 6\n0x61f7f8\n0x61f7fb"]
    BB7["Block 7\n0x61f7fc\n0x61f80b"]
    BB8["Block 8\n0x61f80c\n0x61f843"]
    BB9["Block 9\n0x61f844\n0x61f84b"]
    BB10["Block 10\n0x61f84c\n0x61f85b"]
    BB11["Block 11\n0x61f85c\n0x61f86b"]
    BB12["Block 12\n0x61f86c\n0x61f887"]
    BB13["Block 13\n0x61f888\n0x61f8c7"]
    BB14["Block 14\n0x61f8c8\n0x61f8cf"]
    BB15["Block 15\n0x61f8d0\n0x61f8df"]
    BB16["Block 16\n0x61f8e0\n0x61f8eb"]
    BB17["Block 17\n0x61f8ec\n0x61f8f7"]
    BB18["Block 18\n0x61f8f8\n0x61f8ff"]
    BB19["Block 19\n0x61f900\n0x61f903"]
    BB20["Block 20\n0x61f904\n0x61f90b"]
    BB21["Block 21\n0x61f90c\n0x61f91b"]
    BB22["Block 22\n0x61f91c\n0x61f923"]
    BB23["Block 23\n0x61f924\n0x61f927"]
    BB24["Block 24\n0x61f928\n0x61f937"]
    BB25["Block 25\n0x61f938\n0x61f943"]
    BB26["Block 26\n0x61f944\n0x61f95b"]
    BB27["Block 27\n0x61f95c\n0x61f96b"]
    BB28["Block 28\n0x61f96c\n0x61f973"]
    BB29["Block 29\n0x61f974\n0x61f97b"]
    BB30["Block 30\n0x61f97c\n0x61f98b"]
    BB31["Block 31\n0x61f98c\n0x61f98f"]
    BB32["Block 32\n0x61f990\n0x61f9af"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61f6f0 | 0x61f70b | 7 |
| 1 | 0x61f70c | 0x61f71b | 4 |
| 2 | 0x61f71c | 0x61f723 | 2 |
| 3 | 0x61f724 | 0x61f743 | 8 |
| 4 | 0x61f744 | 0x61f7e3 | 40 |
| 5 | 0x61f7e4 | 0x61f7f7 | 5 |
| 6 | 0x61f7f8 | 0x61f7fb | 1 |
| 7 | 0x61f7fc | 0x61f80b | 4 |
| 8 | 0x61f80c | 0x61f843 | 14 |
| 9 | 0x61f844 | 0x61f84b | 2 |
| 10 | 0x61f84c | 0x61f85b | 4 |
| 11 | 0x61f85c | 0x61f86b | 4 |
| 12 | 0x61f86c | 0x61f887 | 7 |
| 13 | 0x61f888 | 0x61f8c7 | 16 |
| 14 | 0x61f8c8 | 0x61f8cf | 2 |
| 15 | 0x61f8d0 | 0x61f8df | 4 |
| 16 | 0x61f8e0 | 0x61f8eb | 3 |
| 17 | 0x61f8ec | 0x61f8f7 | 3 |
| 18 | 0x61f8f8 | 0x61f8ff | 2 |
| 19 | 0x61f900 | 0x61f903 | 1 |
| 20 | 0x61f904 | 0x61f90b | 2 |
| 21 | 0x61f90c | 0x61f91b | 4 |
| 22 | 0x61f91c | 0x61f923 | 2 |
| 23 | 0x61f924 | 0x61f927 | 1 |
| 24 | 0x61f928 | 0x61f937 | 4 |
| 25 | 0x61f938 | 0x61f943 | 3 |
| 26 | 0x61f944 | 0x61f95b | 6 |
| 27 | 0x61f95c | 0x61f96b | 4 |
| 28 | 0x61f96c | 0x61f973 | 2 |
| 29 | 0x61f974 | 0x61f97b | 2 |
| 30 | 0x61f97c | 0x61f98b | 4 |
| 31 | 0x61f98c | 0x61f98f | 1 |
| 32 | 0x61f990 | 0x61f9af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x61c694, 8) |
| call_arg | callee: (ram, 0x61db48, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3214c0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32f5e0, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x61cff0, 8) |
| call_arg | callee: (ram, 0x32f730, 8) |
| call_arg | callee: (ram, 0x321480, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31e2f0, 8) |
| call_arg | callee: (ram, 0x331220, 8) |
| call_arg | callee: (ram, 0x61e02c, 8) |
| call_arg | callee: (ram, 0x61e21c, 8) |
| call_arg | callee: (ram, 0x61ed38, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    DrawCrossHairs_callee["DrawCrossHairs"]
    Draw -->|"call"| DrawCrossHairs_callee
    DrawVehicleName_callee["DrawVehicleName"]
    Draw -->|"call"| DrawVehicleName_callee
    IsReleased_callee["IsReleased"]
    Draw -->|"call"| IsReleased_callee
    GetPad_callee["GetPad"]
    Draw -->|"call"| GetPad_callee
    GetDisplayScreenRecord_callee["GetDisplayScreenRecord"]
    Draw -->|"call"| GetDisplayScreenRecord_callee
    GetPad_callee["GetPad"]
    Draw -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw -->|"call"| FindPlayerPed_callee
    GetDisplayVitalStats_callee["GetDisplayVitalStats"]
    Draw -->|"call"| GetDisplayVitalStats_callee
    IsReleased_callee["IsReleased"]
    Draw -->|"call"| IsReleased_callee
    DrawRadar_callee["DrawRadar"]
    Draw -->|"call"| DrawRadar_callee
    SkipCanBeActivated_callee["SkipCanBeActivated"]
    Draw -->|"call"| SkipCanBeActivated_callee
    Draw3dMarkers_callee["Draw3dMarkers"]
    Draw -->|"call"| Draw3dMarkers_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Draw -->|"call"| emu_GammaSet_callee
    Process_callee["Process"]
    Draw -->|"call"| Process_callee
    DrawScriptText_callee["DrawScriptText"]
    Draw -->|"call"| DrawScriptText_callee
    DrawSubtitles_callee["DrawSubtitles"]
    Draw -->|"call"| DrawSubtitles_callee
    DrawOddJobMessage_callee["DrawOddJobMessage"]
    Draw -->|"call"| DrawOddJobMessage_callee
    DrawSuccessFailedMessage_callee["DrawSuccessFailedMessage"]
    Draw -->|"call"| DrawSuccessFailedMessage_callee
    DrawBustedWastedMessage_callee["DrawBustedWastedMessage"]
    Draw -->|"call"| DrawBustedWastedMessage_callee
    emu_GammaSet_callee["emu_GammaSet"]
    Draw -->|"call"| emu_GammaSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x329c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f74c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f758` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f764` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f770` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f77c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f788` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f794` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f7a0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f7ac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f7b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f7c4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61f7d0` | No | Yes | RwRenderStateSet |
| `DrawCrossHairs` | `CHud` | `0x61c694` | `0x61f7e4` | No | No |  |
| `DrawVehicleName` | `CHud` | `0x61db48` | `0x61f7f8` | No | No |  |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x61f868` | No | Yes | IsReleased |
| `GetPad` | `CPad` | `0x32fa20` | `0x61f88c` | No | Yes | GetPad |
| `GetDisplayScreenRecord` | `CPad` | `0x3214c0` | `0x61f890` | No | Yes | GetDisplayScreenRecord |
| `GetPad` | `CPad` | `0x32fa20` | `0x61f898` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x61f8a4` | No | Yes | FindPlayerPed |
| `GetDisplayVitalStats` | `CPad` | `0x32f5e0` | `0x61f8b0` | No | Yes | GetDisplayVitalStats |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x61f8dc` | No | Yes | IsReleased |
| `DrawRadar` | `CHud` | `0x61cff0` | `0x61f8e0` | No | No |  |
| `SkipCanBeActivated` | `CGameLogic` | `0x32f730` | `0x61f8e4` | No | Yes | SkipCanBeActivated |
| `Draw3dMarkers` | `CRadar` | `0x321480` | `0x61f924` | No | Yes | Draw3dMarkers |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x61f948` | No | Yes | emu_GammaSet |
| `Process` | `CMenuSystem` | `0x331220` | `0x61f970` | No | Yes | Process |
| `DrawScriptText` | `CHud` | `0x61e02c` | `0x61f978` | No | No |  |
| `DrawSubtitles` | `CHud` | `0x61e21c` | `0x61f98c` | No | No |  |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` | `0x61f994` | No | No |  |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` | `0x61f998` | No | No |  |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` | `0x61f99c` | No | No |  |
| `emu_GammaSet` | `—` | `0x31e2f0` | `0x61f9ac` | No | Yes | emu_GammaSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ec8` | — | — | DATA | No | Yes |
| `0x329c3c` | CHud::Draw | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a1a8` | — | — | INDIRECTION | No | Yes |
| `0x8d6d48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHud::Draw | CHud | WRITE | Yes | Yes |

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

