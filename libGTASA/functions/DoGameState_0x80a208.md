# Function: `DoGameState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a208` |
| **Signature** | `void DoGameState(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x80a208` .. `0x80a527` |

## Function Metadata

**Comment:**

GameState.cpp:58
DWARF DIE: 1344727
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a208
 * Signature: void DoGameState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePads @ 0x3207a0 | CPad
 * CALLEE: GetJoyButtonJustDown @ 0x31b340 | CControllerConfigManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CheckForInput @ 0x32fab0 | CControllerState
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: Initialize @ 0x322590 | MobileMenu
 * CALLEE: InitialiseEssentialsAfterRW @ 0x323e70 | CGame
 * CALLEE: InitialiseCoreDataAfterRW @ 0x3294f0 | CGame
 * CALLEE: CheckAniso @ 0x32cfe0 | (global)
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: InitForDownload @ 0x31e6d0 | MobileMenu
 * CALLEE: RsEventHandler @ 0x3206a0 | (global)
 * CALLEE: ProcessDataDownload @ 0x31dad0 | (global)
 * CALLEE: StartLoadingTune @ 0x32a4d0 | CAudioEngine
 * CALLEE: DoPCScreenChange @ 0x330d20 | CLoadingScreen
 * CALLEE: SetChunksToLoad @ 0x329330 | CLoadingScreen
 * CALLEE: InitialiseGame @ 0x32b8e0 | (global)
 * CALLEE: InitialisePostLoading @ 0x322d60 | CAudioEngine
 * CALLEE: Shutdown @ 0x325f10 | CLoadingScreen
 * CALLEE: GetCurrentTimeInCycles @ 0x32e740 | CTimer
 * CALLEE: GetCyclesPerMillisecond @ 0x320030 | CTimer
 * CALLEE: UpdateInput @ 0x32d4f0 | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: InitForTitle @ 0x31c850 | MobileMenu
 * CALLEE: SendLanguageToSC @ 0x323a10 | (global)
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: int | int
 * TYPE: eJOY_BUTTONS | eJOY_BUTTONS
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* GameState.cpp:58
   DWARF DIE: 1344727
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DoGameState(void)

{
  bool bVar1;
  eJOY_BUTTONS eVar2;
  int iVar3;
  OSKeyboardKey key;
  uint32 uVar4;
  uint32 uVar5;
  CPad *this;
  
                    /* Unresolved local var: bool isInDownload@[???]
                       Unresolved local var: int curPercent@[???]
                       Unresolved local var: bool InitInMovie@[???]
                       Unresolved local var: bool InitIsDone@[???] */
  switch(gGameState) {
  case 0:
    MobileMenu::Initialize(&gMobileMenu);
    gGameState = 5;
    break;
  case 1:
    gGameState = 2;
    break;
  case 2:
  case 4:
    CPad::UpdatePads();
    if ((startupDeactivate == 0) &&
       (eVar2 = CControllerConfigManager::GetJoyButtonJustDown(&ControlsManager),
       eVar2 == NO_JOYBUTTONS)) {
      this = CPad::GetPad(0);
      bVar1 = CControllerState::CheckForInput(&this->NewState);
                    /* Begin: inline bool8 GetLeftMouseButtonJustDown(CPad * this) */
      if ((!bVar1) &&
         ((CPad::GetPad(0), CPad::NewMouseControllerState.m_bLeftButton == '\0' ||
          (CPad::OldMouseControllerState.m_bLeftButton != '\0')))) {
        CPad::GetPad(0);
                    /* Begin: inline bool GetReturnJustDown(CPad * this) */
        iVar3 = LIB_KeyboardPressed(KK_ENTER);
        if (iVar3 == 0) {
          CPad::GetPad(0);
                    /* Begin: inline bool GetKeyJustDown(CPad * this, char key)
                       Unresolved local var: OSKeyboardKey osKey@[???] */
          key = RsKeyToOSWKey(0x20);
          if ((key == KK_MAX) || (iVar3 = LIB_KeyboardPressed(key), iVar3 == 0)) {
            CPad::GetPad(0);
                    /* Begin: inline bool GetAltJustDown(CPad * this) */
            iVar3 = LIB_KeyboardPressed(KK_LEFTALT);
            if ((iVar3 == 0) && (iVar3 = LIB_KeyboardPressed(KK_RIGHTALT), iVar3 == 0)) {
              CPad::GetPad(0);
                    /* Begin: inline bool GetTabJustDown(CPad * this) */
              iVar3 = LIB_KeyboardPressed(KK_TAB);
              if (iVar3 == 0) break;
            }
          }
        }
      }
    }
    gGameState = gGameState + 1;
    break;
  case 3:
    gGameState = 4;
    break;
  case 5:
    bVar1 = CGame::InitialiseEssentialsAfterRW();
    if (!bVar1) {
      RsGlobal.quit = 1;
    }
    CGame::InitialiseCoreDataAfterRW();
    gGameState = 6;
    CheckAniso();
    break;
  case 6:
    DoGameState::needsDownload = NeedsAmazonDownload();
    if (DoGameState::needsDownload) {
      MobileMenu::InitForDownload(&gMobileMenu);
    }
    else {
      MobileMenu::InitForTitle(&gMobileMenu);
    }
    gGameState = 7;
    SkipBankLoader = 0;
    SendLanguageToSC();
    break;
  case 7:
    RsGlobal.maxFPS = 0x1e;
    RsEventHandler(rsFRONTENDIDLE,(void *)0x0);
    if (DoGameState::needsDownload != false) {
      DoGameState::needsDownload = ProcessDataDownload();
    }
    if (gMobileMenu.WantsToLoad == false) break;
  case 8:
    CAudioEngine::StartLoadingTune(&AudioEngine);
    CLoadingScreen::DoPCScreenChange(0,1);
    if (gMobileMenu.WantsToLoad != false) {
      CLoadingScreen::SetChunksToLoad(0x1e,true);
    }
    InitialiseGame();
    gGameState = 9;
    FrontEndMenuManager.m_MainMenu = '\0';
    CAudioEngine::InitialisePostLoading(&AudioEngine);
    if (gMobileMenu.WantsToLoad == false) {
      CLoadingScreen::Shutdown(false);
    }
    break;
  case 9:
                    /* Begin: lexical_block_5
                       Unresolved local var: float microsecondsPassed@[???]
                       Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    RsGlobal.maxFPS = 0x1e;
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (((gMobileMenu.screenStack.numEntries == 0) &&
        (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) &&
       (RsGlobal.maxFPS = 0x14, MobileSettings::settings[0x1e].value == 0)) {
      RsGlobal.maxFPS = 0x1e;
    }
    uVar4 = CTimer::GetCurrentTimeInCycles();
    uVar5 = CTimer::GetCyclesPerMillisecond();
    if ((RwInitialized == 0) ||
       ((float)uVar4 / ((float)uVar5 * 0.001) <= 1e+06 / (float)RsGlobal.maxFPS)) {
      OS_ThreadSleep(100);
    }
    else {
      UpdateInput();
      RsEventHandler(rsIDLE,(void *)0x1);
    }
  }
  if (WasForegroundApp == 0) {
    WasForegroundApp = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a238` | **BRANCHIND** | `` | `(ram, 0xe3d640, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x80a23c` | **CALL** | `` | `(ram, 0x3207a0, 8)` | Direct function call |
| 2 | `0x80a23c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x80a23c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80a23c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x80a23c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x80a23c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80a23c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80a23c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80a23c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x80a23c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80a23c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x80a23c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80a23c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80a23c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80a23c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x80a23c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x80a24c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe3d63c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x80a24c` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x80a258` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b340, 8), (unique, 0x10000194, 8)` | Direct function call |
| 20 | `0x80a258` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x80a258` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x80a258` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x80a258` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x80a258` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x80a258` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x80a258` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x80a258` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80a258` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80a258` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80a258` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80a258` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80a258` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80a258` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x80a258` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80a258` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x80a25c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x80a25c` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x80a260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 39 | `0x80a260` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80a260` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80a260` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80a260` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80a260` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80a260` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x80a260` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80a260` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x80a260` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x80a260` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x80a260` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x80a260` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x80a260` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x80a260` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x80a260` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x80a264` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fab0, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 55 | `0x80a264` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x80a264` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x80a264` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x80a264` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x80a264` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x80a264` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x80a264` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x80a264` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x80a264` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x80a264` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x80a264` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x80a264` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x80a264` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x80a264` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x80a264` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80a264` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x80a268` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 72 | `0x80a268` | **BOOL_NEGATE** | `(unique, 0x10000159, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 73 | `0x80a270` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 74 | `0x80a270` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x80a270` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x80a270` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x80a270` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x80a270` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x80a270` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x80a270` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x80a270` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x80a270` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80a270` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80a270` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80a270` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80a270` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x80a270` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x80a270` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x80a280` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x80a280` | **CBRANCH** | `` | `(ram, 0x80a294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x80a290` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x80a290` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x80a298` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 94 | `0x80a298` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x80a298` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x80a298` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x80a298` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x80a298` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x80a298` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x80a298` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x80a298` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x80a298` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x80a298` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x80a298` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80a298` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x80a298` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80a298` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x80a298` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x80a2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 110 | `0x80a2a0` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x80a2a0` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x80a2a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x80a2a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x80a2a0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x80a2a0` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x80a2a0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x80a2a0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x80a2a0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x80a2a0` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x80a2a0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x80a2a0` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x80a2a0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x80a2a0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x80a2a0` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x80a2a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x80a2a4` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x80a2a8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 128 | `0x80a2a8` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x80a2a8` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x80a2a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x80a2a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x80a2a8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x80a2a8` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x80a2a8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x80a2a8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x80a2a8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x80a2a8` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x80a2a8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x80a2a8` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x80a2a8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x80a2a8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x80a2a8` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x80a2b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (const, 0x20, 4)` | Direct function call |
| 144 | `0x80a2b0` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x80a2b0` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x80a2b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x80a2b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x80a2b0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x80a2b0` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x80a2b0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x80a2b0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x80a2b0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x80a2b0` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x80a2b0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x80a2b0` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x80a2b0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x80a2b0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x80a2b0` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x80a2b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 160 | `0x80a2b8` | **CBRANCH** | `` | `(ram, 0x80a2c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x80a2bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (register, 0x4000, 4)` | Direct function call |
| 162 | `0x80a2bc` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x80a2bc` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x80a2bc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x80a2bc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x80a2bc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x80a2bc` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x80a2bc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x80a2bc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x80a2bc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x80a2bc` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x80a2bc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x80a2bc` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x80a2bc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x80a2bc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x80a2bc` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x80a2c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 178 | `0x80a2c0` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (ram, 0xe2d610, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x80a2c4` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x80a2c8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 195 | `0x80a2c8` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x80a2c8` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x80a2c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x80a2c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x80a2c8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x80a2c8` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x80a2c8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x80a2c8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x80a2c8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x80a2c8` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x80a2c8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x80a2c8` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x80a2c8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x80a2c8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x80a2c8` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x80a2d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x43, 4)` | Direct function call |
| 211 | `0x80a2d0` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x80a2d0` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x80a2d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x80a2d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x80a2d0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x80a2d0` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x80a2d0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x80a2d0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x80a2d0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x80a2d0` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x80a2d0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x80a2d0` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x80a2d0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x80a2d0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x80a2d0` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x80a2d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x80a2d4` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x80a2dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x45, 4)` | Direct function call |
| 229 | `0x80a2dc` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x80a2dc` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x80a2dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x80a2dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x80a2dc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x80a2dc` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x80a2dc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x80a2dc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x80a2dc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x80a2dc` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x80a2dc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x80a2dc` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x80a2dc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x80a2dc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x80a2dc` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x80a2e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x80a2e0` | **CBRANCH** | `` | `(ram, 0x80a2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x80a2e4` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 247 | `0x80a2e4` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x80a2e4` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x80a2e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x80a2e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x80a2e4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x80a2e4` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x80a2e4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x80a2e4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x80a2e4` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x80a2e4` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x80a2e4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x80a2e4` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x80a2e4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x80a2e4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x80a2e4` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x80a2ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x1b, 4)` | Direct function call |
| 263 | `0x80a2ec` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x80a2ec` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x80a2ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x80a2ec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x80a2ec` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x80a2ec` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x80a2ec` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x80a2ec` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x80a2ec` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x80a2ec` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x80a2ec` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x80a2ec` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x80a2ec` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x80a2ec` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x80a2ec` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x80a2f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 279 | `0x80a2f0` | **CBRANCH** | `` | `(ram, 0x80a504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x80a2f4` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x80a2f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe3d640, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x80a300` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 297 | `0x80a30c` | **CALL** | `` | `(ram, 0x322590, 8), (unique, 0x1000016c, 8)` | Direct function call |
| 298 | `0x80a30c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x80a30c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x80a30c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x80a30c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x80a30c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x80a30c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x80a30c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x80a30c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x80a30c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x80a30c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x80a30c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x80a30c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x80a30c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x80a30c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x80a30c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x80a30c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x80a314` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 315 | `0x80a318` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 316 | `0x80a320` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 317 | `0x80a324` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 318 | `0x80a32c` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 319 | `0x80a330` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 320 | `0x80a334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323e70, 8)` | Direct function call |
| 321 | `0x80a334` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x80a334` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x80a334` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x80a334` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x80a334` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x80a334` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x80a334` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x80a334` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x80a334` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x80a334` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x80a334` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x80a334` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x80a334` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x80a334` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x80a334` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x80a338` | **CBRANCH** | `` | `(ram, 0x80a34c, 1), (unique, 0x1000015f, 1)` | Conditional branch based on boolean condition |
| 337 | `0x80a338` | **BOOL_NEGATE** | `(unique, 0x1000015f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 338 | `0x80a348` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 339 | `0x80a34c` | **CALL** | `` | `(ram, 0x3294f0, 8)` | Direct function call |
| 340 | `0x80a34c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x80a34c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x80a34c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x80a34c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x80a34c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x80a34c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x80a34c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x80a34c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x80a34c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x80a34c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x80a34c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x80a34c` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x80a34c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x80a34c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x80a34c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x80a34c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x80a354` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 357 | `0x80a358` | **CALL** | `` | `(ram, 0x32cfe0, 8)` | Direct function call |
| 358 | `0x80a358` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x80a358` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x80a358` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x80a358` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x80a358` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x80a358` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x80a358` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x80a358` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x80a358` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x80a358` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x80a358` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x80a358` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x80a358` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x80a358` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x80a358` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x80a35c` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 374 | `0x80a360` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 375 | `0x80a360` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x80a360` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x80a360` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x80a360` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x80a360` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x80a360` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x80a360` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x80a360` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x80a360` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x80a360` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x80a360` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x80a360` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x80a360` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x80a360` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x80a360` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x80a378` | **CBRANCH** | `` | `(ram, 0x80a4e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 391 | `0x80a37c` | **CALL** | `` | `(ram, 0x31e6d0, 8), (unique, 0x10000174, 8)` | Direct function call |
| 392 | `0x80a37c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(register, 0x4000, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x80a37c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x80a37c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x80a37c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x80a37c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x80a37c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x80a37c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x80a37c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x80a37c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x80a37c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x80a37c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x80a37c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x80a37c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x80a37c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x80a37c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x80a37c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x80a380` | **BRANCH** | `` | `(ram, 0x80a4ec, 1)` | Unconditional jump to target address |
| 409 | `0x80a398` | **COPY** | `(ram, 0xd9b330, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 410 | `0x80a39c` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x1b, 4), (const, 0x0, 8)` | Direct function call |
| 411 | `0x80a39c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x80a39c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x80a39c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x80a39c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x80a39c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x80a39c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x80a39c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x80a39c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x80a39c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x80a39c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x80a39c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x80a39c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x80a39c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x80a39c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x80a39c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x80a3a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2d610, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 427 | `0x80a3a8` | **CBRANCH** | `` | `(ram, 0x80a3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 428 | `0x80a3ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dad0, 8)` | Direct function call |
| 429 | `0x80a3ac` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x80a3ac` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x80a3ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x80a3ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x80a3ac` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x80a3ac` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x80a3ac` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x80a3ac` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x80a3ac` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x80a3ac` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x80a3ac` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x80a3ac` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x80a3ac` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x80a3ac` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x80a3ac` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x80a3b8` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x80a3c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 460 | `0x80a3c4` | **CBRANCH** | `` | `(ram, 0x80a504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 461 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (ram, 0xe2d610, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x80a3c8` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x80a3d0` | **CALL** | `` | `(ram, 0x32a4d0, 8), (unique, 0x10000184, 8)` | Direct function call |
| 477 | `0x80a3d0` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x80a3d0` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x80a3d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x80a3d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x80a3d0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x80a3d0` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x80a3d0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x80a3d0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x80a3d0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x80a3d0` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x80a3d0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x80a3d0` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x80a3d0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x80a3d0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x80a3d0` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x80a3d0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x80a3dc` | **CALL** | `` | `(ram, 0x330d20, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 494 | `0x80a3dc` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x80a3dc` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x80a3dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x80a3dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x80a3dc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x80a3dc` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x80a3dc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x80a3dc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x80a3dc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x80a3dc` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x80a3dc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x80a3dc` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x80a3dc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x80a3dc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x80a3dc` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x80a3ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 510 | `0x80a3ec` | **CBRANCH** | `` | `(ram, 0x80a3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 511 | `0x80a3f8` | **CALL** | `` | `(ram, 0x329330, 8), (const, 0x1e, 4), (const, 0x1, 1)` | Direct function call |
| 512 | `0x80a3f8` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x80a3f8` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x80a3f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x80a3f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x80a3f8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x80a3f8` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x80a3f8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x80a3f8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x80a3f8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x80a3f8` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x80a3f8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x80a3f8` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x80a3f8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x80a3f8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x80a3f8` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x80a3fc` | **CALL** | `` | `(ram, 0x32b8e0, 8)` | Direct function call |
| 528 | `0x80a3fc` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (ram, 0xe2d610, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x80a3fc` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x80a3fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x80a3fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x80a3fc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x80a3fc` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x80a3fc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x80a3fc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x80a3fc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x80a3fc` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x80a3fc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x80a3fc` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x80a3fc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x80a3fc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x80a3fc` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x80a3fc` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x80a40c` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 559 | `0x80a414` | **COPY** | `(ram, 0xd1def9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 560 | `0x80a41c` | **CALL** | `` | `(ram, 0x322d60, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 561 | `0x80a41c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x80a41c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x80a41c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x80a41c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x80a41c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x80a41c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x80a41c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x80a41c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x80a41c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x80a41c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x80a41c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x80a41c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x80a41c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x80a41c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x80a41c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x80a41c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x80a424` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 578 | `0x80a424` | **CBRANCH** | `` | `(ram, 0x80a504, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 579 | `0x80a42c` | **CALL** | `` | `(ram, 0x325f10, 8), (const, 0x0, 1)` | Direct function call |
| 580 | `0x80a42c` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x80a42c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x80a42c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x80a42c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x80a42c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x80a42c` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x80a42c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x80a42c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x80a42c` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x80a42c` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x80a42c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x80a42c` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x80a42c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x80a42c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x80a42c` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x80a430` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 596 | `0x80a43c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 597 | `0x80a444` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 598 | `0x80a444` | **CBRANCH** | `` | `(ram, 0x80a46c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 599 | `0x80a44c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 600 | `0x80a44c` | **CBRANCH** | `` | `(ram, 0x80a46c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 601 | `0x80a460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 602 | `0x80a468` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x80a468` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 604 | `0x80a468` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 605 | `0x80a46c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x80a478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 607 | `0x80a478` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x80a478` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x80a478` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x80a478` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x80a478` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x80a478` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x80a478` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x80a478` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x80a478` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x80a478` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(register, 0x4040, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x80a478` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x80a478` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x80a478` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x80a478` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x80a478` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x80a47c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 623 | `0x80a480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 624 | `0x80a480` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x80a480` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x80a480` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x80a480` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x80a480` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x80a480` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x80a480` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x80a480` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x80a480` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x80a480` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x80a480` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x80a480` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x80a480` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x80a480` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x80a480` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x80a490` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3d668, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 640 | `0x80a490` | **CBRANCH** | `` | `(ram, 0x80a4dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 641 | `0x80a4a8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 642 | `0x80a4a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 643 | `0x80a4ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4098, 8)` | P-code operation |
| 644 | `0x80a4b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b330, 4)` | P-code operation |
| 645 | `0x80a4b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 646 | `0x80a4b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 647 | `0x80a4bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x49742400, 4), (register, 0x5040, 4)` | Floating-point division |
| 648 | `0x80a4c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 649 | `0x80a4c4` | **CBRANCH** | `` | `(ram, 0x80a4dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 650 | `0x80a4c8` | **CALL** | `` | `(ram, 0x32d4f0, 8)` | Direct function call |
| 651 | `0x80a4c8` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x80a4c8` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x80a4c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x80a4c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x80a4c8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x80a4c8` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x80a4c8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x80a4c8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x80a4c8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x80a4c8` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x80a4c8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x80a4c8` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x80a4c8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x80a4c8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x80a4c8` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x80a4d4` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x1a, 4), (const, 0x1, 8)` | Direct function call |
| 667 | `0x80a4d4` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x80a4d4` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x80a4d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x80a4d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x80a4d4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x80a4d4` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x80a4d4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x80a4d4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x80a4d4` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x80a4d4` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x80a4d4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x80a4d4` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x80a4d4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x80a4d4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x80a4d4` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x80a4d8` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 683 | `0x80a4e0` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x64, 4)` | Direct function call |
| 684 | `0x80a4e0` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x80a4e0` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x80a4e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x80a4e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x80a4e0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x80a4e0` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x80a4e0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x80a4e0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x80a4e0` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x80a4e0` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x80a4e0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x80a4e0` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x80a4e0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x80a4e0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x80a4e0` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x80a4e4` | **BRANCH** | `` | `(ram, 0x80a504, 1)` | Unconditional jump to target address |
| 700 | `0x80a4e8` | **CALL** | `` | `(ram, 0x31c850, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 701 | `0x80a4e8` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(register, 0x4000, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x80a4e8` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x80a4e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x80a4e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x80a4e8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x80a4e8` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x80a4e8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x80a4e8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x80a4e8` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x80a4e8` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x80a4e8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x80a4e8` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x80a4e8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x80a4e8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x80a4e8` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x80a4e8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (ram, 0xe2d610, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x80a4ec` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x80a4f8` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 731 | `0x80a4fc` | **COPY** | `(ram, 0x95dce8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 732 | `0x80a500` | **CALL** | `` | `(ram, 0x323a10, 8)` | Direct function call |
| 733 | `0x80a500` | **INDIRECT** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x80a500` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x80a500` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x80a500` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x80a500` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x80a500` | **INDIRECT** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x80a500` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x80a500` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x80a500` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x80a500` | **INDIRECT** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x80a500` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x80a500` | **INDIRECT** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x80a500` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x80a500` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x80a500` | **INDIRECT** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x80a504` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x80a504` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x80a504` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x80a504` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x80a504` | **MULTIEQUAL** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x80a504` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x80a510` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe3d66c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 764 | `0x80a510` | **CBRANCH** | `` | `(ram, 0x80a51c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 765 | `0x80a518` | **COPY** | `(ram, 0xe3d66c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 766 | `0x80a51c` | **MULTIEQUAL** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x80a524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 768 | `0x80a524` | **COPY** | `(ram, 0xe2d610, 1)` | `(ram, 0xe2d610, 1)` | Direct copy/assignment of a value |
| 769 | `0x80a524` | **COPY** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4)` | Direct copy/assignment of a value |
| 770 | `0x80a524` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 771 | `0x80a524` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 772 | `0x80a524` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 773 | `0x80a524` | **COPY** | `(ram, 0x9beff8, 4)` | `(ram, 0x9beff8, 4)` | Direct copy/assignment of a value |
| 774 | `0x80a524` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 775 | `0x80a524` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 776 | `0x80a524` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 777 | `0x80a524` | **COPY** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 4)` | Direct copy/assignment of a value |
| 778 | `0x80a524` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 779 | `0x80a524` | **COPY** | `(ram, 0xe3d63c, 4)` | `(ram, 0xe3d63c, 4)` | Direct copy/assignment of a value |
| 780 | `0x80a524` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 781 | `0x80a524` | **COPY** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4)` | Direct copy/assignment of a value |
| 782 | `0x80a524` | **COPY** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 423 | 436 | 13 |
| iVar3 | (register, 0x4000, 4) | ? | — | 416 | 417 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 436 | 437 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 445 | 446 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 450 | 451 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 457 | 458 | 1 |
| eVar2 | (register, 0x4000, 4) | ? | — | 378 | 379 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 342 | 2817 | 2475 |
| bVar1 | (register, 0x4000, 1) | ? | — | 384 | 2811 | 2427 |
| this | (register, 0x4000, 8) | ? | — | 382 | 3456 | 3074 |
| uVar5 | (register, 0x4000, 4) | ? | — | 136 | 165 | 29 |
| uVar4 | (register, 0x4000, 4) | ? | — | 133 | 134 | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 1608 | Edges: 1607

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a208 | — |
| block_1 | BlockNode | B1 | 0x80a434 | — |
| block_2 | BlockNode | B2 | 0x80a448 | — |
| block_3 | BlockNode | B3 | 0x80a450 | — |
| block_4 | BlockNode | B4 | 0x80a468 | — |
| block_5 | BlockNode | B5 | 0x80a46c | — |
| block_6 | BlockNode | B6 | 0x80a494 | — |
| block_7 | BlockNode | B7 | 0x80a4c8 | — |
| block_8 | BlockNode | B8 | 0x80a4dc | — |
| block_9 | BlockNode | B9 | 0x80a384 | — |
| block_10 | BlockNode | B10 | 0x80a3ac | — |
| block_11 | BlockNode | B11 | 0x80a3b8 | — |
| block_12 | BlockNode | B12 | 0x80a3c8 | — |
| block_13 | BlockNode | B13 | 0x80a3f0 | — |
| block_14 | BlockNode | B14 | 0x80a3fc | — |
| block_15 | BlockNode | B15 | 0x80a428 | — |
| block_16 | BlockNode | B16 | 0x80a360 | — |
| block_17 | BlockNode | B17 | 0x80a4e8 | — |
| block_18 | BlockNode | B18 | 0x80a37c | — |
| block_19 | BlockNode | B19 | 0x80a4ec | — |
| block_20 | BlockNode | B20 | 0x80a334 | — |
| block_21 | BlockNode | B21 | 0x80a33c | — |
| block_22 | BlockNode | B22 | 0x80a34c | — |
| block_23 | BlockNode | B23 | 0x80a328 | — |
| block_24 | BlockNode | B24 | 0x80a23c | — |
| block_25 | BlockNode | B25 | 0x80a250 | — |
| block_26 | BlockNode | B26 | 0x80a260 | — |
| block_27 | BlockNode | B27 | 0x80a26c | — |
| block_28 | BlockNode | B28 | 0x80a284 | — |
| block_29 | BlockNode | B29 | 0x80a294 | — |
| block_30 | BlockNode | B30 | 0x80a2a8 | — |
| block_31 | BlockNode | B31 | 0x80a2bc | — |
| block_32 | BlockNode | B32 | 0x80a2c4 | — |
| block_33 | BlockNode | B33 | 0x80a2d8 | — |
| block_34 | BlockNode | B34 | 0x80a2e4 | — |
| block_35 | BlockNode | B35 | 0x80a2f4 | — |
| block_36 | BlockNode | B36 | 0x80a31c | — |
| block_37 | BlockNode | B37 | 0x80a304 | — |
| block_38 | BlockNode | B38 | 0x80a504 | — |
| block_39 | BlockNode | B39 | 0x80a514 | — |
| block_40 | BlockNode | B40 | 0x80a51c | — |
| stmt_0 | StmtNode | branch | 0x80a238 | 0 |
| expr_1 | ExprNode | None (ram, 0xe3d640, 4) | — | — |
| stmt_2 | StmtNode | call | 0x80a23c | 1 |
| expr_3 | ExprNode | None (ram, 0x3207a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a23c | 2 |
| expr_5 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x16d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80a23c | 3 |
| expr_7 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x16d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a23c | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a23c | 5 |
| expr_11 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80a23c | 6 |
| expr_13 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x16d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80a23c | 7 |
| expr_15 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x16d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a23c | 8 |
| expr_17 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x16d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80a23c | 9 |
| expr_19 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x16d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80a23c | 10 |
| expr_21 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x16d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a23c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x16d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80a23c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x16d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80a23c | 13 |
| expr_27 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x16d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80a23c | 14 |
| expr_29 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x16d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80a23c | 15 |
| expr_31 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x16d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80a23c | 16 |
| expr_33 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x16d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80a24c | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (ram, 0xe3d63c, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x80a24c | 18 |
| expr_37 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | call | 0x80a258 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x31b340, 8), (unique, 0x10000194, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x80a258 | 20 |
| expr_41 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x17a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80a258 | 21 |
| expr_43 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x17a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x80a258 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x17a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80a258 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x17a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80a258 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x17a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80a258 | 25 |
| expr_51 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x17a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80a258 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x17a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80a258 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x17a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80a258 | 28 |
| expr_57 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x17a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80a258 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x17a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80a258 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x17a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80a258 | 31 |
| expr_63 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x17a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80a258 | 32 |
| expr_65 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x17a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80a258 | 33 |
| expr_67 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x17a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80a258 | 34 |
| expr_69 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x17a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80a258 | 35 |
| expr_71 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x80a25c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x80a25c | 37 |
| expr_75 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | call | 0x80a260 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80a260 | 39 |
| expr_79 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x17e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80a260 | 40 |
| expr_81 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x17e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80a260 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x17e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80a260 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x17e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80a260 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x17e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80a260 | 44 |
| expr_89 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x17e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80a260 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x17e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80a260 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x17e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x80a260 | 47 |
| expr_95 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x17e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80a260 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x17e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80a260 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x17e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x80a260 | 50 |
| expr_101 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x17e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80a260 | 51 |
| expr_103 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x17e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80a260 | 52 |
| expr_105 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x17e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80a260 | 53 |
| expr_107 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x17e, 4) | — | — |
| stmt_108 | StmtNode | call | 0x80a264 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x32fab0, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x80a264 | 55 |
| expr_111 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x180, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80a264 | 56 |
| expr_113 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x180, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80a264 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x180, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80a264 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x180, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80a264 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x180, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80a264 | 60 |
| expr_121 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x180, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80a264 | 61 |
| expr_123 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x180, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80a264 | 62 |
| expr_125 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x180, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80a264 | 63 |
| expr_127 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x180, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80a264 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x180, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80a264 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x180, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80a264 | 66 |
| expr_133 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x180, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x80a264 | 67 |
| expr_135 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x180, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x80a264 | 68 |
| expr_137 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x180, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80a264 | 69 |
| expr_139 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x180, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80a264 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x80a268 | 71 |
| expr_143 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x10000159, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x80a268 | 72 |
| expr_145 | ExprNode | (unique, 0x10000159, 1) (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | call | 0x80a270 | 73 |
| expr_147 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80a270 | 74 |
| expr_149 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x189, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80a270 | 75 |
| expr_151 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x189, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80a270 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x189, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80a270 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x189, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80a270 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x189, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x80a270 | 79 |
| expr_159 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x189, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x80a270 | 80 |
| expr_161 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x189, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80a270 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x189, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80a270 | 82 |
| expr_165 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x189, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80a270 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x189, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80a270 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x189, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80a270 | 85 |
| expr_171 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x189, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80a270 | 86 |
| expr_173 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x189, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80a270 | 87 |
| expr_175 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x189, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x80a270 | 88 |
| expr_177 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x189, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x80a280 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29b8, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x80a280 | 90 |
| expr_181 | ExprNode | None (ram, 0x80a294, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x80a290 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29cc, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x80a290 | 92 |
| expr_185 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x80a298 | 93 |
| expr_187 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80a298 | 94 |
| expr_189 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x19d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80a298 | 95 |
| expr_191 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x19d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x80a298 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x19d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x80a298 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x19d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x80a298 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x19d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80a298 | 99 |
| expr_199 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x19d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80a298 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x19d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80a298 | 101 |
| expr_203 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x19d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x80a298 | 102 |
| expr_205 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x19d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80a298 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x19d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80a298 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x19d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80a298 | 105 |
| expr_211 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x19d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80a298 | 106 |
| expr_213 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x19d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80a298 | 107 |
| expr_215 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x19d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x80a298 | 108 |
| expr_217 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x19d, 4) | — | — |
| stmt_218 | StmtNode | call | 0x80a2a0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x35, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80a2a0 | 110 |
| expr_221 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x1a0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80a2a0 | 111 |
| expr_223 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x1a0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80a2a0 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1a0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80a2a0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1a0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x80a2a0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x80a2a0 | 115 |
| expr_231 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x1a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x80a2a0 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x80a2a0 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x1a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x80a2a0 | 118 |
| expr_237 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x80a2a0 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x1a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x80a2a0 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x80a2a0 | 121 |
| expr_243 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x1a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x80a2a0 | 122 |
| expr_245 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x80a2a0 | 123 |
| expr_247 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x80a2a0 | 124 |
| expr_249 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x1a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x80a2a4 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x80a2a4 | 126 |
| expr_253 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | call | 0x80a2a8 | 127 |
| expr_255 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x80a2a8 | 128 |
| expr_257 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x1a4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x80a2a8 | 129 |
| expr_259 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x1a4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x80a2a8 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1a4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x80a2a8 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1a4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x80a2a8 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1a4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x80a2a8 | 133 |
| expr_267 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x1a4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x80a2a8 | 134 |
| expr_269 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1a4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x80a2a8 | 135 |
| expr_271 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x1a4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x80a2a8 | 136 |
| expr_273 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1a4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x80a2a8 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x1a4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x80a2a8 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1a4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x80a2a8 | 139 |
| expr_279 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x1a4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x80a2a8 | 140 |
| expr_281 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1a4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x80a2a8 | 141 |
| expr_283 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1a4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x80a2a8 | 142 |
| expr_285 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x1a4, 4) | — | — |
| stmt_286 | StmtNode | call | 0x80a2b0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (const, 0x20, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x80a2b0 | 144 |
| expr_289 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x1a7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x80a2b0 | 145 |
| expr_291 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x1a7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x80a2b0 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1a7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x80a2b0 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1a7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x80a2b0 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1a7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x80a2b0 | 149 |
| expr_299 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x1a7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x80a2b0 | 150 |
| expr_301 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1a7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x80a2b0 | 151 |
| expr_303 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x1a7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x80a2b0 | 152 |
| expr_305 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1a7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x80a2b0 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x1a7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x80a2b0 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1a7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x80a2b0 | 155 |
| expr_311 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x1a7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x80a2b0 | 156 |
| expr_313 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1a7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x80a2b0 | 157 |
| expr_315 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1a7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x80a2b0 | 158 |
| expr_317 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x1a7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x80a2b4 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x80a2b8 | 160 |
| expr_321 | ExprNode | None (ram, 0x80a2c4, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | call | 0x80a2bc | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x80a2bc | 162 |
| expr_325 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x1b4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x80a2bc | 163 |
| expr_327 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x1b4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x80a2bc | 164 |
| expr_329 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1b4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x80a2bc | 165 |
| expr_331 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1b4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x80a2bc | 166 |
| expr_333 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1b4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x80a2bc | 167 |
| expr_335 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x1b4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x80a2bc | 168 |
| expr_337 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1b4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x80a2bc | 169 |
| expr_339 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x1b4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x80a2bc | 170 |
| expr_341 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1b4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x80a2bc | 171 |
| expr_343 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x1b4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x80a2bc | 172 |
| expr_345 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1b4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x80a2bc | 173 |
| expr_347 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x1b4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x80a2bc | 174 |
| expr_349 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1b4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x80a2bc | 175 |
| expr_351 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1b4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x80a2bc | 176 |
| expr_353 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x1b4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x80a2c0 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x80a2c0 | 178 |
| expr_357 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x80a2c4 | 179 |
| expr_359 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (ram, 0xe2d610, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x80a2c4 | 180 |
| expr_361 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x80a2c4 | 181 |
| expr_363 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x80a2c4 | 182 |
| expr_365 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x80a2c4 | 183 |
| expr_367 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x80a2c4 | 184 |
| expr_369 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (ram, 0x9beff8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x80a2c4 | 185 |
| expr_371 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x80a2c4 | 186 |
| expr_373 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x80a2c4 | 187 |
| expr_375 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x80a2c4 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (ram, 0xd9b330, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x80a2c4 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x80a2c4 | 190 |
| expr_381 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x80a2c4 | 191 |
| expr_383 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x80a2c4 | 192 |
| expr_385 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x80a2c4 | 193 |
| expr_387 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4) | — | — |
| stmt_388 | StmtNode | call | 0x80a2c8 | 194 |
| expr_389 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x80a2c8 | 195 |
| expr_391 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x1ba, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x80a2c8 | 196 |
| expr_393 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x1ba, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x80a2c8 | 197 |
| expr_395 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1ba, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x80a2c8 | 198 |
| expr_397 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1ba, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x80a2c8 | 199 |
| expr_399 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1ba, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x80a2c8 | 200 |
| expr_401 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x1ba, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x80a2c8 | 201 |
| expr_403 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1ba, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x80a2c8 | 202 |
| expr_405 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x1ba, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x80a2c8 | 203 |
| expr_407 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1ba, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x80a2c8 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x1ba, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x80a2c8 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1ba, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x80a2c8 | 206 |
| expr_413 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x1ba, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x80a2c8 | 207 |
| expr_415 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1ba, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x80a2c8 | 208 |
| expr_417 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1ba, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x80a2c8 | 209 |
| expr_419 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x1ba, 4) | — | — |
| stmt_420 | StmtNode | call | 0x80a2d0 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x43, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x80a2d0 | 211 |
| expr_423 | ExprNode | (ram, 0xe2d610, 1) (ram, 0xe2d610, 1), (const, 0x1bd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x80a2d0 | 212 |
| expr_425 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x1bd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x80a2d0 | 213 |
| expr_427 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1bd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x80a2d0 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1bd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x80a2d0 | 215 |
| expr_431 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1bd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x80a2d0 | 216 |
| expr_433 | ExprNode | (ram, 0x9beff8, 4) (ram, 0x9beff8, 4), (const, 0x1bd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x80a2d0 | 217 |
| expr_435 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x1bd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x80a2d0 | 218 |
| expr_437 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x1bd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x80a2d0 | 219 |
| expr_439 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x1bd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x80a2d0 | 220 |
| expr_441 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 4), (const, 0x1bd, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x80a2d0 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1bd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x80a2d0 | 222 |
| expr_445 | ExprNode | (ram, 0xe3d63c, 4) (ram, 0xe3d63c, 4), (const, 0x1bd, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x80a2d0 | 223 |
| expr_447 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1bd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x80a2d0 | 224 |
| expr_449 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1bd, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x80a2d0 | 225 |
| expr_451 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4), (const, 0x1bd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x80a2d4 | 226 |
| expr_453 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x80a2d4 | 227 |
| expr_455 | ExprNode | None (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_456 | StmtNode | call | 0x80a2dc | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x45, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a238 | goto *((ram, 0xe3d640, 4)) |  | (ram, 0xe3d640, 4) | inferred |
| 1 | 0x80a23c | (ram, 0x3207a0, 8)() |  | (ram, 0x3207a0, 8) | inferred |
| 2 | 0x80a23c | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x16d, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x16d, 4) | inferred |
| 3 | 0x80a23c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x16d, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x16d, 4) | inferred |
| 4 | 0x80a23c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16d, 4) | inferred |
| 5 | 0x80a23c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16d, 4) | inferred |
| 6 | 0x80a23c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x16d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x16d, 4) | inferred |
| 7 | 0x80a23c | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x16d, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x16d, 4) | inferred |
| 8 | 0x80a23c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x16d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x16d, 4) | inferred |
| 9 | 0x80a23c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x16d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x16d, 4) | inferred |
| 10 | 0x80a23c | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x16d, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x16d, 4) | inferred |
| 11 | 0x80a23c | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x16d, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x16d, 4) | inferred |
| 12 | 0x80a23c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x16d, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x16d, 4) | inferred |
| 13 | 0x80a23c | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x16d, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x16d, 4) | inferred |
| 14 | 0x80a23c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x16d, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x16d, 4) | inferred |
| 15 | 0x80a23c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x16d, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x16d, 4) | inferred |
| 16 | 0x80a23c | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x16d, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x16d, 4) | inferred |
| 17 | 0x80a24c | (unique, 0x31300, 1) = int_equal((ram, 0xe3d63c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xe3d63c, 4), (const, 0x0, 4) | inferred |
| 18 | 0x80a24c | if ((unique, 0x31300, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x80a258 | (register, 0x4000, 4) = (ram, 0x31b340, 8)((unique, 0x10000194, 8)) | (register, 0x4000, 4) | (ram, 0x31b340, 8), (unique, 0x10000194, 8) | inferred |
| 20 | 0x80a258 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x17a, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x17a, 4) | inferred |
| 21 | 0x80a258 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x17a, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x17a, 4) | inferred |
| 22 | 0x80a258 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x17a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x17a, 4) | inferred |
| 23 | 0x80a258 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x17a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x17a, 4) | inferred |
| 24 | 0x80a258 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x17a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x17a, 4) | inferred |
| 25 | 0x80a258 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x17a, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x17a, 4) | inferred |
| 26 | 0x80a258 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x17a, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x17a, 4) | inferred |
| 27 | 0x80a258 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x17a, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x17a, 4) | inferred |
| 28 | 0x80a258 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x17a, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x17a, 4) | inferred |
| 29 | 0x80a258 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x17a, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x17a, 4) | inferred |
| 30 | 0x80a258 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x17a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x17a, 4) | inferred |
| 31 | 0x80a258 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x17a, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x17a, 4) | inferred |
| 32 | 0x80a258 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x17a, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x17a, 4) | inferred |
| 33 | 0x80a258 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x17a, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x17a, 4) | inferred |
| 34 | 0x80a258 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x17a, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x17a, 4) | inferred |
| 35 | 0x80a258 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 36 | 0x80a25c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x80a25c | if ((unique, 0x31300, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x80a260 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 39 | 0x80a260 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x17e, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x17e, 4) | inferred |
| 40 | 0x80a260 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x17e, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x17e, 4) | inferred |
| 41 | 0x80a260 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x17e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x17e, 4) | inferred |
| 42 | 0x80a260 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x17e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x17e, 4) | inferred |
| 43 | 0x80a260 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x17e, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x17e, 4) | inferred |
| 44 | 0x80a260 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x17e, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x17e, 4) | inferred |
| 45 | 0x80a260 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x17e, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x17e, 4) | inferred |
| 46 | 0x80a260 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x17e, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x17e, 4) | inferred |
| 47 | 0x80a260 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x17e, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x17e, 4) | inferred |
| 48 | 0x80a260 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x17e, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x17e, 4) | inferred |
| 49 | 0x80a260 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x17e, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x17e, 4) | inferred |
| 50 | 0x80a260 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x17e, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x17e, 4) | inferred |
| 51 | 0x80a260 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x17e, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x17e, 4) | inferred |
| 52 | 0x80a260 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x17e, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x17e, 4) | inferred |
| 53 | 0x80a260 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x17e, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x17e, 4) | inferred |
| 54 | 0x80a264 | (register, 0x4000, 1) = (ram, 0x32fab0, 8)((unique, 0x1000019e, 8)) | (register, 0x4000, 1) | (ram, 0x32fab0, 8), (unique, 0x1000019e, 8) | inferred |
| 55 | 0x80a264 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x180, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x180, 4) | inferred |
| 56 | 0x80a264 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x180, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x180, 4) | inferred |
| 57 | 0x80a264 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x180, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x180, 4) | inferred |
| 58 | 0x80a264 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x180, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x180, 4) | inferred |
| 59 | 0x80a264 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x180, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x180, 4) | inferred |
| 60 | 0x80a264 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x180, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x180, 4) | inferred |
| 61 | 0x80a264 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x180, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x180, 4) | inferred |
| 62 | 0x80a264 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x180, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x180, 4) | inferred |
| 63 | 0x80a264 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x180, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x180, 4) | inferred |
| 64 | 0x80a264 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x180, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x180, 4) | inferred |
| 65 | 0x80a264 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x180, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x180, 4) | inferred |
| 66 | 0x80a264 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x180, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x180, 4) | inferred |
| 67 | 0x80a264 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x180, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x180, 4) | inferred |
| 68 | 0x80a264 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x180, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x180, 4) | inferred |
| 69 | 0x80a264 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x180, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x180, 4) | inferred |
| 70 | 0x80a264 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x80a268 | if ((unique, 0x10000159, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x10000159, 1) | inferred |
| 72 | 0x80a268 | (unique, 0x10000159, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000159, 1) | (register, 0x4000, 1) | inferred |
| 73 | 0x80a270 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 74 | 0x80a270 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x189, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x189, 4) | inferred |
| 75 | 0x80a270 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x189, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x189, 4) | inferred |
| 76 | 0x80a270 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x189, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x189, 4) | inferred |
| 77 | 0x80a270 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x189, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x189, 4) | inferred |
| 78 | 0x80a270 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x189, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x189, 4) | inferred |
| 79 | 0x80a270 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x189, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x189, 4) | inferred |
| 80 | 0x80a270 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x189, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x189, 4) | inferred |
| 81 | 0x80a270 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x189, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x189, 4) | inferred |
| 82 | 0x80a270 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x189, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x189, 4) | inferred |
| 83 | 0x80a270 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x189, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x189, 4) | inferred |
| 84 | 0x80a270 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x189, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x189, 4) | inferred |
| 85 | 0x80a270 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x189, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x189, 4) | inferred |
| 86 | 0x80a270 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x189, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x189, 4) | inferred |
| 87 | 0x80a270 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x189, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x189, 4) | inferred |
| 88 | 0x80a270 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x189, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x189, 4) | inferred |
| 89 | 0x80a280 | (unique, 0x31500, 1) = int_equal((ram, 0xcc29b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29b8, 1), (const, 0x0, 1) | inferred |
| 90 | 0x80a280 | if ((unique, 0x31500, 1)) goto (ram, 0x80a294, 1) |  | (ram, 0x80a294, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x80a290 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29cc, 1), (const, 0x0, 1) | inferred |
| 92 | 0x80a290 | if ((unique, 0x31500, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x80a298 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 94 | 0x80a298 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x19d, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x19d, 4) | inferred |
| 95 | 0x80a298 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x19d, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x19d, 4) | inferred |
| 96 | 0x80a298 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x19d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x19d, 4) | inferred |
| 97 | 0x80a298 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x19d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x19d, 4) | inferred |
| 98 | 0x80a298 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x19d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x19d, 4) | inferred |
| 99 | 0x80a298 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x19d, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x19d, 4) | inferred |
| 100 | 0x80a298 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x19d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x19d, 4) | inferred |
| 101 | 0x80a298 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x19d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x19d, 4) | inferred |
| 102 | 0x80a298 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x19d, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x19d, 4) | inferred |
| 103 | 0x80a298 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x19d, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x19d, 4) | inferred |
| 104 | 0x80a298 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x19d, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x19d, 4) | inferred |
| 105 | 0x80a298 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x19d, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x19d, 4) | inferred |
| 106 | 0x80a298 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x19d, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x19d, 4) | inferred |
| 107 | 0x80a298 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x19d, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x19d, 4) | inferred |
| 108 | 0x80a298 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x19d, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x19d, 4) | inferred |
| 109 | 0x80a2a0 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x35, 4) | inferred |
| 110 | 0x80a2a0 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1a0, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1a0, 4) | inferred |
| 111 | 0x80a2a0 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1a0, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1a0, 4) | inferred |
| 112 | 0x80a2a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a0, 4) | inferred |
| 113 | 0x80a2a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a0, 4) | inferred |
| 114 | 0x80a2a0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1a0, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1a0, 4) | inferred |
| 115 | 0x80a2a0 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1a0, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1a0, 4) | inferred |
| 116 | 0x80a2a0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1a0, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1a0, 4) | inferred |
| 117 | 0x80a2a0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1a0, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1a0, 4) | inferred |
| 118 | 0x80a2a0 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1a0, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1a0, 4) | inferred |
| 119 | 0x80a2a0 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1a0, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1a0, 4) | inferred |
| 120 | 0x80a2a0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1a0, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1a0, 4) | inferred |
| 121 | 0x80a2a0 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1a0, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1a0, 4) | inferred |
| 122 | 0x80a2a0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1a0, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1a0, 4) | inferred |
| 123 | 0x80a2a0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1a0, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1a0, 4) | inferred |
| 124 | 0x80a2a0 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1a0, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1a0, 4) | inferred |
| 125 | 0x80a2a4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x80a2a4 | if ((unique, 0x31300, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x80a2a8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 128 | 0x80a2a8 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1a4, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1a4, 4) | inferred |
| 129 | 0x80a2a8 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1a4, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1a4, 4) | inferred |
| 130 | 0x80a2a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a4, 4) | inferred |
| 131 | 0x80a2a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a4, 4) | inferred |
| 132 | 0x80a2a8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1a4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1a4, 4) | inferred |
| 133 | 0x80a2a8 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1a4, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1a4, 4) | inferred |
| 134 | 0x80a2a8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1a4, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1a4, 4) | inferred |
| 135 | 0x80a2a8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1a4, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1a4, 4) | inferred |
| 136 | 0x80a2a8 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1a4, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1a4, 4) | inferred |
| 137 | 0x80a2a8 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1a4, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1a4, 4) | inferred |
| 138 | 0x80a2a8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1a4, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1a4, 4) | inferred |
| 139 | 0x80a2a8 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1a4, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1a4, 4) | inferred |
| 140 | 0x80a2a8 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1a4, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1a4, 4) | inferred |
| 141 | 0x80a2a8 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1a4, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1a4, 4) | inferred |
| 142 | 0x80a2a8 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1a4, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1a4, 4) | inferred |
| 143 | 0x80a2b0 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (const, 0x20, 4) | inferred |
| 144 | 0x80a2b0 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1a7, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1a7, 4) | inferred |
| 145 | 0x80a2b0 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1a7, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1a7, 4) | inferred |
| 146 | 0x80a2b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a7, 4) | inferred |
| 147 | 0x80a2b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a7, 4) | inferred |
| 148 | 0x80a2b0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1a7, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1a7, 4) | inferred |
| 149 | 0x80a2b0 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1a7, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1a7, 4) | inferred |
| 150 | 0x80a2b0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1a7, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1a7, 4) | inferred |
| 151 | 0x80a2b0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1a7, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1a7, 4) | inferred |
| 152 | 0x80a2b0 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1a7, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1a7, 4) | inferred |
| 153 | 0x80a2b0 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1a7, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1a7, 4) | inferred |
| 154 | 0x80a2b0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1a7, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1a7, 4) | inferred |
| 155 | 0x80a2b0 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1a7, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1a7, 4) | inferred |
| 156 | 0x80a2b0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1a7, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1a7, 4) | inferred |
| 157 | 0x80a2b0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1a7, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1a7, 4) | inferred |
| 158 | 0x80a2b0 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1a7, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1a7, 4) | inferred |
| 159 | 0x80a2b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 160 | 0x80a2b8 | if ((register, 0x108, 1)) goto (ram, 0x80a2c4, 1) |  | (ram, 0x80a2c4, 1), (register, 0x108, 1) | inferred |
| 161 | 0x80a2bc | (register, 0x4000, 4) = (ram, 0x319020, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (register, 0x4000, 4) | inferred |
| 162 | 0x80a2bc | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1b4, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1b4, 4) | inferred |
| 163 | 0x80a2bc | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1b4, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1b4, 4) | inferred |
| 164 | 0x80a2bc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b4, 4) | inferred |
| 165 | 0x80a2bc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b4, 4) | inferred |
| 166 | 0x80a2bc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1b4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1b4, 4) | inferred |
| 167 | 0x80a2bc | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1b4, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1b4, 4) | inferred |
| 168 | 0x80a2bc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1b4, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1b4, 4) | inferred |
| 169 | 0x80a2bc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1b4, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1b4, 4) | inferred |
| 170 | 0x80a2bc | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1b4, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1b4, 4) | inferred |
| 171 | 0x80a2bc | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1b4, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1b4, 4) | inferred |
| 172 | 0x80a2bc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1b4, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1b4, 4) | inferred |
| 173 | 0x80a2bc | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1b4, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1b4, 4) | inferred |
| 174 | 0x80a2bc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1b4, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1b4, 4) | inferred |
| 175 | 0x80a2bc | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1b4, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1b4, 4) | inferred |
| 176 | 0x80a2bc | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1b4, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1b4, 4) | inferred |
| 177 | 0x80a2c0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 178 | 0x80a2c0 | if ((unique, 0x31300, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x80a2c4 | (ram, 0xe2d610, 1) = phi((ram, 0xe2d610, 1), (ram, 0xe2d610, 1)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (ram, 0xe2d610, 1) | inferred |
| 180 | 0x80a2c4 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 181 | 0x80a2c4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 182 | 0x80a2c4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 183 | 0x80a2c4 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 184 | 0x80a2c4 | (ram, 0x9beff8, 4) = phi((ram, 0x9beff8, 4), (ram, 0x9beff8, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (ram, 0x9beff8, 4) | inferred |
| 185 | 0x80a2c4 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 186 | 0x80a2c4 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 187 | 0x80a2c4 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | inferred |
| 188 | 0x80a2c4 | (ram, 0xd9b330, 4) = phi((ram, 0xd9b330, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (ram, 0xd9b330, 4) | inferred |
| 189 | 0x80a2c4 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 190 | 0x80a2c4 | (ram, 0xe3d63c, 4) = phi((ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4) | inferred |
| 191 | 0x80a2c4 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 192 | 0x80a2c4 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 193 | 0x80a2c4 | (ram, 0xe3d66c, 4) = phi((ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4) | inferred |
| 194 | 0x80a2c8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 195 | 0x80a2c8 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1ba, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1ba, 4) | inferred |
| 196 | 0x80a2c8 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1ba, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1ba, 4) | inferred |
| 197 | 0x80a2c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1ba, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1ba, 4) | inferred |
| 198 | 0x80a2c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1ba, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1ba, 4) | inferred |
| 199 | 0x80a2c8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1ba, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1ba, 4) | inferred |
| 200 | 0x80a2c8 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1ba, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1ba, 4) | inferred |
| 201 | 0x80a2c8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1ba, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1ba, 4) | inferred |
| 202 | 0x80a2c8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1ba, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1ba, 4) | inferred |
| 203 | 0x80a2c8 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1ba, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1ba, 4) | inferred |
| 204 | 0x80a2c8 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1ba, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1ba, 4) | inferred |
| 205 | 0x80a2c8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1ba, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1ba, 4) | inferred |
| 206 | 0x80a2c8 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1ba, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1ba, 4) | inferred |
| 207 | 0x80a2c8 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1ba, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1ba, 4) | inferred |
| 208 | 0x80a2c8 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1ba, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1ba, 4) | inferred |
| 209 | 0x80a2c8 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1ba, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1ba, 4) | inferred |
| 210 | 0x80a2d0 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x43, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x43, 4) | inferred |
| 211 | 0x80a2d0 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1bd, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1bd, 4) | inferred |
| 212 | 0x80a2d0 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1bd, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1bd, 4) | inferred |
| 213 | 0x80a2d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1bd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1bd, 4) | inferred |
| 214 | 0x80a2d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1bd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1bd, 4) | inferred |
| 215 | 0x80a2d0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1bd, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1bd, 4) | inferred |
| 216 | 0x80a2d0 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1bd, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1bd, 4) | inferred |
| 217 | 0x80a2d0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1bd, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1bd, 4) | inferred |
| 218 | 0x80a2d0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1bd, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1bd, 4) | inferred |
| 219 | 0x80a2d0 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1bd, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1bd, 4) | inferred |
| 220 | 0x80a2d0 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1bd, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1bd, 4) | inferred |
| 221 | 0x80a2d0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1bd, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1bd, 4) | inferred |
| 222 | 0x80a2d0 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1bd, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1bd, 4) | inferred |
| 223 | 0x80a2d0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1bd, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1bd, 4) | inferred |
| 224 | 0x80a2d0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1bd, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1bd, 4) | inferred |
| 225 | 0x80a2d0 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1bd, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1bd, 4) | inferred |
| 226 | 0x80a2d4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x80a2d4 | if ((unique, 0x31300, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | inferred |
| 228 | 0x80a2dc | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x45, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x45, 4) | inferred |
| 229 | 0x80a2dc | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1c2, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1c2, 4) | inferred |
| 230 | 0x80a2dc | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1c2, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1c2, 4) | inferred |
| 231 | 0x80a2dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1c2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1c2, 4) | inferred |
| 232 | 0x80a2dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1c2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1c2, 4) | inferred |
| 233 | 0x80a2dc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1c2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1c2, 4) | inferred |
| 234 | 0x80a2dc | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1c2, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1c2, 4) | inferred |
| 235 | 0x80a2dc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1c2, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1c2, 4) | inferred |
| 236 | 0x80a2dc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1c2, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1c2, 4) | inferred |
| 237 | 0x80a2dc | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1c2, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1c2, 4) | inferred |
| 238 | 0x80a2dc | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1c2, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1c2, 4) | inferred |
| 239 | 0x80a2dc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1c2, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1c2, 4) | inferred |
| 240 | 0x80a2dc | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1c2, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1c2, 4) | inferred |
| 241 | 0x80a2dc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1c2, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1c2, 4) | inferred |
| 242 | 0x80a2dc | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1c2, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1c2, 4) | inferred |
| 243 | 0x80a2dc | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1c2, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1c2, 4) | inferred |
| 244 | 0x80a2e0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 245 | 0x80a2e0 | if ((unique, 0x31300, 1)) goto (ram, 0x80a2f4, 1) |  | (ram, 0x80a2f4, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x80a2e4 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 247 | 0x80a2e4 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1c6, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1c6, 4) | inferred |
| 248 | 0x80a2e4 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1c6, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1c6, 4) | inferred |
| 249 | 0x80a2e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1c6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1c6, 4) | inferred |
| 250 | 0x80a2e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1c6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1c6, 4) | inferred |
| 251 | 0x80a2e4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1c6, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1c6, 4) | inferred |
| 252 | 0x80a2e4 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1c6, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1c6, 4) | inferred |
| 253 | 0x80a2e4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1c6, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1c6, 4) | inferred |
| 254 | 0x80a2e4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1c6, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1c6, 4) | inferred |
| 255 | 0x80a2e4 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1c6, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1c6, 4) | inferred |
| 256 | 0x80a2e4 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1c6, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1c6, 4) | inferred |
| 257 | 0x80a2e4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1c6, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1c6, 4) | inferred |
| 258 | 0x80a2e4 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1c6, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1c6, 4) | inferred |
| 259 | 0x80a2e4 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1c6, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1c6, 4) | inferred |
| 260 | 0x80a2e4 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1c6, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1c6, 4) | inferred |
| 261 | 0x80a2e4 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1c6, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1c6, 4) | inferred |
| 262 | 0x80a2ec | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x1b, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x1b, 4) | inferred |
| 263 | 0x80a2ec | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1c9, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1c9, 4) | inferred |
| 264 | 0x80a2ec | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1c9, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1c9, 4) | inferred |
| 265 | 0x80a2ec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1c9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1c9, 4) | inferred |
| 266 | 0x80a2ec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1c9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1c9, 4) | inferred |
| 267 | 0x80a2ec | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1c9, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1c9, 4) | inferred |
| 268 | 0x80a2ec | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1c9, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1c9, 4) | inferred |
| 269 | 0x80a2ec | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1c9, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1c9, 4) | inferred |
| 270 | 0x80a2ec | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1c9, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1c9, 4) | inferred |
| 271 | 0x80a2ec | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1c9, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1c9, 4) | inferred |
| 272 | 0x80a2ec | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1c9, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1c9, 4) | inferred |
| 273 | 0x80a2ec | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1c9, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1c9, 4) | inferred |
| 274 | 0x80a2ec | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1c9, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1c9, 4) | inferred |
| 275 | 0x80a2ec | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1c9, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1c9, 4) | inferred |
| 276 | 0x80a2ec | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1c9, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1c9, 4) | inferred |
| 277 | 0x80a2ec | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1c9, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1c9, 4) | inferred |
| 278 | 0x80a2f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 279 | 0x80a2f0 | if ((unique, 0x31500, 1)) goto (ram, 0x80a504, 1) |  | (ram, 0x80a504, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x80a2f4 | (ram, 0xe2d610, 1) = phi((ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0xe2d610, 1), (ram, 0... | inferred |
| 281 | 0x80a2f4 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0... | inferred |
| 282 | 0x80a2f4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 283 | 0x80a2f4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 284 | 0x80a2f4 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0... | inferred |
| 285 | 0x80a2f4 | (ram, 0x9beff8, 4) = phi((ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0x9beff8, 4), (ram, 0... | inferred |
| 286 | 0x80a2f4 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 287 | 0x80a2f4 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 288 | 0x80a2f4 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0xd1def9, 1), (ram, 0... | inferred |
| 289 | 0x80a2f4 | (ram, 0xd9b330, 4) = phi((ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0xd9b330, 4), (ram, 0... | inferred |
| 290 | 0x80a2f4 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0... | inferred |
| 291 | 0x80a2f4 | (ram, 0xe3d63c, 4) = phi((ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4), (ram, 0... | inferred |
| 292 | 0x80a2f4 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0... | inferred |
| 293 | 0x80a2f4 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0... | inferred |
| 294 | 0x80a2f4 | (ram, 0xe3d66c, 4) = phi((ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4), (ram, 0... | inferred |
| 295 | 0x80a2f8 | (unique, 0x22f00, 4) = (ram, 0xe3d640, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe3d640, 4), (const, 0x1, 4) | exact |
| 296 | 0x80a300 | branch((ram, 0x80a504, 1)) |  | (ram, 0x80a504, 1) | inferred |
| 297 | 0x80a30c | (ram, 0x322590, 8)((unique, 0x1000016c, 8)) |  | (ram, 0x322590, 8), (unique, 0x1000016c, 8) | inferred |
| 298 | 0x80a30c | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x1e5, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x1e5, 4) | inferred |
| 299 | 0x80a30c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x1e5, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x1e5, 4) | inferred |
| 300 | 0x80a30c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e5, 4) | inferred |
| 301 | 0x80a30c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e5, 4) | inferred |
| 302 | 0x80a30c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1e5, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1e5, 4) | inferred |
| 303 | 0x80a30c | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x1e5, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x1e5, 4) | inferred |
| 304 | 0x80a30c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1e5, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1e5, 4) | inferred |
| 305 | 0x80a30c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1e5, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1e5, 4) | inferred |
| 306 | 0x80a30c | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x1e5, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x1e5, 4) | inferred |
| 307 | 0x80a30c | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x1e5, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x1e5, 4) | inferred |
| 308 | 0x80a30c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1e5, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1e5, 4) | inferred |
| 309 | 0x80a30c | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x1e5, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x1e5, 4) | inferred |
| 310 | 0x80a30c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1e5, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1e5, 4) | inferred |
| 311 | 0x80a30c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1e5, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1e5, 4) | inferred |
| 312 | 0x80a30c | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x1e5, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x1e5, 4) | inferred |
| 313 | 0x80a30c | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 314 | 0x80a314 | (ram, 0xe3d640, 4) = copy((const, 0x5, 4)) | (ram, 0xe3d640, 4) | (const, 0x5, 4) | inferred |
| 315 | 0x80a318 | branch((ram, 0x80a504, 1)) |  | (ram, 0x80a504, 1) | inferred |
| 316 | 0x80a320 | (ram, 0xe3d640, 4) = copy((const, 0x2, 4)) | (ram, 0xe3d640, 4) | (const, 0x2, 4) | inferred |
| 317 | 0x80a324 | branch((ram, 0x80a504, 1)) |  | (ram, 0x80a504, 1) | inferred |
| 318 | 0x80a32c | (ram, 0xe3d640, 4) = copy((const, 0x4, 4)) | (ram, 0xe3d640, 4) | (const, 0x4, 4) | inferred |
| 319 | 0x80a330 | branch((ram, 0x80a504, 1)) |  | (ram, 0x80a504, 1) | inferred |
| 320 | 0x80a334 | (register, 0x4000, 1) = (ram, 0x323e70, 8)() | (register, 0x4000, 1) | (ram, 0x323e70, 8) | inferred |
| 321 | 0x80a334 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x156, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x156, 4) | inferred |
| 322 | 0x80a334 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x156, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x156, 4) | inferred |
| 323 | 0x80a334 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x156, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x156, 4) | inferred |
| 324 | 0x80a334 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x156, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x156, 4) | inferred |
| 325 | 0x80a334 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x156, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x156, 4) | inferred |
| 326 | 0x80a334 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x156, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x156, 4) | inferred |
| 327 | 0x80a334 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x156, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x156, 4) | inferred |
| 328 | 0x80a334 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x156, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x156, 4) | inferred |
| 329 | 0x80a334 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x156, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x156, 4) | inferred |
| 330 | 0x80a334 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x156, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x156, 4) | inferred |
| 331 | 0x80a334 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x156, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x156, 4) | inferred |
| 332 | 0x80a334 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x156, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x156, 4) | inferred |
| 333 | 0x80a334 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x156, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x156, 4) | inferred |
| 334 | 0x80a334 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x156, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x156, 4) | inferred |
| 335 | 0x80a334 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x156, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x156, 4) | inferred |
| 336 | 0x80a338 | if ((unique, 0x1000015f, 1)) goto (ram, 0x80a34c, 1) |  | (ram, 0x80a34c, 1), (unique, 0x1000015f, 1) | inferred |
| 337 | 0x80a338 | (unique, 0x1000015f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000015f, 1) | (register, 0x4000, 1) | inferred |
| 338 | 0x80a348 | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 339 | 0x80a34c | (ram, 0x3294f0, 8)() |  | (ram, 0x3294f0, 8) | inferred |
| 340 | 0x80a34c | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x163, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x163, 4) | inferred |
| 341 | 0x80a34c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x163, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x163, 4) | inferred |
| 342 | 0x80a34c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x163, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x163, 4) | inferred |
| 343 | 0x80a34c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x163, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x163, 4) | inferred |
| 344 | 0x80a34c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x163, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x163, 4) | inferred |
| 345 | 0x80a34c | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x163, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x163, 4) | inferred |
| 346 | 0x80a34c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x163, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x163, 4) | inferred |
| 347 | 0x80a34c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x163, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x163, 4) | inferred |
| 348 | 0x80a34c | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x163, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x163, 4) | inferred |
| 349 | 0x80a34c | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x163, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x163, 4) | inferred |
| 350 | 0x80a34c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x163, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x163, 4) | inferred |
| 351 | 0x80a34c | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 352 | 0x80a34c | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x163, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x163, 4) | inferred |
| 353 | 0x80a34c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x163, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x163, 4) | inferred |
| 354 | 0x80a34c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x163, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x163, 4) | inferred |
| 355 | 0x80a34c | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x163, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x163, 4) | inferred |
| 356 | 0x80a354 | (ram, 0xe3d640, 4) = copy((const, 0x6, 4)) | (ram, 0xe3d640, 4) | (const, 0x6, 4) | inferred |
| 357 | 0x80a358 | (ram, 0x32cfe0, 8)() |  | (ram, 0x32cfe0, 8) | inferred |
| 358 | 0x80a358 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x16a, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x16a, 4) | inferred |
| 359 | 0x80a358 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x16a, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x16a, 4) | inferred |
| 360 | 0x80a358 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16a, 4) | inferred |
| 361 | 0x80a358 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16a, 4) | inferred |
| 362 | 0x80a358 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x16a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x16a, 4) | inferred |
| 363 | 0x80a358 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x16a, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x16a, 4) | inferred |
| 364 | 0x80a358 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x16a, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x16a, 4) | inferred |
| 365 | 0x80a358 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x16a, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x16a, 4) | inferred |
| 366 | 0x80a358 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x16a, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x16a, 4) | inferred |
| 367 | 0x80a358 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x16a, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x16a, 4) | inferred |
| 368 | 0x80a358 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x16a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x16a, 4) | inferred |
| 369 | 0x80a358 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x16a, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x16a, 4) | inferred |
| 370 | 0x80a358 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x16a, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x16a, 4) | inferred |
| 371 | 0x80a358 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x16a, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x16a, 4) | inferred |
| 372 | 0x80a358 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x16a, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x16a, 4) | inferred |
| 373 | 0x80a35c | branch((ram, 0x80a504, 1)) |  | (ram, 0x80a504, 1) | inferred |
| 374 | 0x80a360 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 375 | 0x80a360 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x134, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x134, 4) | inferred |
| 376 | 0x80a360 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x134, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x134, 4) | inferred |
| 377 | 0x80a360 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x134, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x134, 4) | inferred |
| 378 | 0x80a360 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x134, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x134, 4) | inferred |
| 379 | 0x80a360 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x134, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x134, 4) | inferred |
| 380 | 0x80a360 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x134, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x134, 4) | inferred |
| 381 | 0x80a360 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x134, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x134, 4) | inferred |
| 382 | 0x80a360 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x134, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x134, 4) | inferred |
| 383 | 0x80a360 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x134, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x134, 4) | inferred |
| 384 | 0x80a360 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x134, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x134, 4) | inferred |
| 385 | 0x80a360 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x134, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x134, 4) | inferred |
| 386 | 0x80a360 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x134, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x134, 4) | inferred |
| 387 | 0x80a360 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x134, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x134, 4) | inferred |
| 388 | 0x80a360 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x134, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x134, 4) | inferred |
| 389 | 0x80a360 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x134, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x134, 4) | inferred |
| 390 | 0x80a378 | if ((register, 0x4000, 1)) goto (ram, 0x80a4e8, 1) |  | (ram, 0x80a4e8, 1), (register, 0x4000, 1) | inferred |
| 391 | 0x80a37c | (ram, 0x31e6d0, 8)((unique, 0x10000174, 8)) |  | (ram, 0x31e6d0, 8), (unique, 0x10000174, 8) | inferred |
| 392 | 0x80a37c | (ram, 0xe2d610, 1) = indirect((register, 0x4000, 1), (const, 0x144, 4)) | (ram, 0xe2d610, 1) | (register, 0x4000, 1), (const, 0x144, 4) | inferred |
| 393 | 0x80a37c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x144, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x144, 4) | inferred |
| 394 | 0x80a37c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x144, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x144, 4) | inferred |
| 395 | 0x80a37c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x144, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x144, 4) | inferred |
| 396 | 0x80a37c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x144, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x144, 4) | inferred |
| 397 | 0x80a37c | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x144, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x144, 4) | inferred |
| 398 | 0x80a37c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x144, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x144, 4) | inferred |
| 399 | 0x80a37c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x144, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x144, 4) | inferred |
| 400 | 0x80a37c | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x144, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x144, 4) | inferred |
| 401 | 0x80a37c | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x144, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x144, 4) | inferred |
| 402 | 0x80a37c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x144, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x144, 4) | inferred |
| 403 | 0x80a37c | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x144, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x144, 4) | inferred |
| 404 | 0x80a37c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x144, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x144, 4) | inferred |
| 405 | 0x80a37c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x144, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x144, 4) | inferred |
| 406 | 0x80a37c | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x144, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x144, 4) | inferred |
| 407 | 0x80a37c | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 408 | 0x80a380 | branch((ram, 0x80a4ec, 1)) |  | (ram, 0x80a4ec, 1) | inferred |
| 409 | 0x80a398 | (ram, 0xd9b330, 4) = copy((const, 0x1e, 4)) | (ram, 0xd9b330, 4) | (const, 0x1e, 4) | inferred |
| 410 | 0x80a39c | (ram, 0x3206a0, 8)((const, 0x1b, 4), (const, 0x0, 8)) |  | (ram, 0x3206a0, 8), (const, 0x1b, 4), (const, 0x0, 8) | inferred |
| 411 | 0x80a39c | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x11d, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x11d, 4) | inferred |
| 412 | 0x80a39c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x11d, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x11d, 4) | inferred |
| 413 | 0x80a39c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11d, 4) | inferred |
| 414 | 0x80a39c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11d, 4) | inferred |
| 415 | 0x80a39c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x11d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x11d, 4) | inferred |
| 416 | 0x80a39c | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x11d, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x11d, 4) | inferred |
| 417 | 0x80a39c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x11d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x11d, 4) | inferred |
| 418 | 0x80a39c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x11d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x11d, 4) | inferred |
| 419 | 0x80a39c | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x11d, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x11d, 4) | inferred |
| 420 | 0x80a39c | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x11d, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x11d, 4) | inferred |
| 421 | 0x80a39c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x11d, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x11d, 4) | inferred |
| 422 | 0x80a39c | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x11d, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x11d, 4) | inferred |
| 423 | 0x80a39c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x11d, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x11d, 4) | inferred |
| 424 | 0x80a39c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x11d, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x11d, 4) | inferred |
| 425 | 0x80a39c | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x11d, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x11d, 4) | inferred |
| 426 | 0x80a3a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xe2d610, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe2d610, 1), (const, 0x0, 1) | inferred |
| 427 | 0x80a3a8 | if ((unique, 0x31500, 1)) goto (ram, 0x80a3b8, 1) |  | (ram, 0x80a3b8, 1), (unique, 0x31500, 1) | inferred |
| 428 | 0x80a3ac | (register, 0x4000, 1) = (ram, 0x31dad0, 8)() | (register, 0x4000, 1) | (ram, 0x31dad0, 8) | inferred |
| 429 | 0x80a3ac | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0x125, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0x125, 4) | inferred |
| 430 | 0x80a3ac | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x125, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x125, 4) | inferred |
| 431 | 0x80a3ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x125, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x125, 4) | inferred |
| 432 | 0x80a3ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x125, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x125, 4) | inferred |
| 433 | 0x80a3ac | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x125, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x125, 4) | inferred |
| 434 | 0x80a3ac | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0x125, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0x125, 4) | inferred |
| 435 | 0x80a3ac | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x125, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x125, 4) | inferred |
| 436 | 0x80a3ac | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x125, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x125, 4) | inferred |
| 437 | 0x80a3ac | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x125, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x125, 4) | inferred |
| 438 | 0x80a3ac | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0x125, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0x125, 4) | inferred |
| 439 | 0x80a3ac | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x125, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x125, 4) | inferred |
| 440 | 0x80a3ac | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0x125, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0x125, 4) | inferred |
| 441 | 0x80a3ac | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x125, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x125, 4) | inferred |
| 442 | 0x80a3ac | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x125, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x125, 4) | inferred |
| 443 | 0x80a3ac | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0x125, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0x125, 4) | inferred |
| 444 | 0x80a3b8 | (ram, 0xe2d610, 1) = phi((ram, 0xe2d610, 1), (register, 0x4000, 1)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (register, 0x4000, 1) | inferred |
| 445 | 0x80a3b8 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 446 | 0x80a3b8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 447 | 0x80a3b8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 448 | 0x80a3b8 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 449 | 0x80a3b8 | (ram, 0x9beff8, 4) = phi((ram, 0x9beff8, 4), (ram, 0x9beff8, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (ram, 0x9beff8, 4) | inferred |
| 450 | 0x80a3b8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 451 | 0x80a3b8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 452 | 0x80a3b8 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | inferred |
| 453 | 0x80a3b8 | (ram, 0xd9b330, 4) = phi((ram, 0xd9b330, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (ram, 0xd9b330, 4) | inferred |
| 454 | 0x80a3b8 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 455 | 0x80a3b8 | (ram, 0xe3d63c, 4) = phi((ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4) | inferred |
| 456 | 0x80a3b8 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 457 | 0x80a3b8 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 458 | 0x80a3b8 | (ram, 0xe3d66c, 4) = phi((ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4) | inferred |
| 459 | 0x80a3c4 | (unique, 0x31500, 1) = int_equal((ram, 0x9be7ed, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be7ed, 1), (const, 0x0, 1) | inferred |
| 460 | 0x80a3c4 | if ((unique, 0x31500, 1)) goto (ram, 0x80a504, 1) |  | (ram, 0x80a504, 1), (unique, 0x31500, 1) | inferred |
| 461 | 0x80a3c8 | (ram, 0xe2d610, 1) = phi((ram, 0xe2d610, 1), (ram, 0xe2d610, 1)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (ram, 0xe2d610, 1) | inferred |
| 462 | 0x80a3c8 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 463 | 0x80a3c8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 464 | 0x80a3c8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 465 | 0x80a3c8 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 466 | 0x80a3c8 | (ram, 0x9beff8, 4) = phi((ram, 0x9beff8, 4), (ram, 0x9beff8, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (ram, 0x9beff8, 4) | inferred |
| 467 | 0x80a3c8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 468 | 0x80a3c8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 469 | 0x80a3c8 | (ram, 0xd1def9, 1) = phi((ram, 0xd1def9, 1), (ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (ram, 0xd1def9, 1) | inferred |
| 470 | 0x80a3c8 | (ram, 0xd9b330, 4) = phi((ram, 0xd9b330, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (ram, 0xd9b330, 4) | inferred |
| 471 | 0x80a3c8 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 472 | 0x80a3c8 | (ram, 0xe3d63c, 4) = phi((ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (ram, 0xe3d63c, 4) | inferred |
| 473 | 0x80a3c8 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 474 | 0x80a3c8 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 475 | 0x80a3c8 | (ram, 0xe3d66c, 4) = phi((ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (ram, 0xe3d66c, 4) | inferred |
| 476 | 0x80a3d0 | (ram, 0x32a4d0, 8)((unique, 0x10000184, 8)) |  | (ram, 0x32a4d0, 8), (unique, 0x10000184, 8) | inferred |
| 477 | 0x80a3d0 | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0xe3, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0xe3, 4) | inferred |
| 478 | 0x80a3d0 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xe3, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xe3, 4) | inferred |
| 479 | 0x80a3d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe3, 4) | inferred |
| 480 | 0x80a3d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe3, 4) | inferred |
| 481 | 0x80a3d0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xe3, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xe3, 4) | inferred |
| 482 | 0x80a3d0 | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0xe3, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0xe3, 4) | inferred |
| 483 | 0x80a3d0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xe3, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xe3, 4) | inferred |
| 484 | 0x80a3d0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xe3, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xe3, 4) | inferred |
| 485 | 0x80a3d0 | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0xe3, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0xe3, 4) | inferred |
| 486 | 0x80a3d0 | (ram, 0xd9b330, 4) = indirect((ram, 0xd9b330, 4), (const, 0xe3, 4)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 4), (const, 0xe3, 4) | inferred |
| 487 | 0x80a3d0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xe3, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xe3, 4) | inferred |
| 488 | 0x80a3d0 | (ram, 0xe3d63c, 4) = indirect((ram, 0xe3d63c, 4), (const, 0xe3, 4)) | (ram, 0xe3d63c, 4) | (ram, 0xe3d63c, 4), (const, 0xe3, 4) | inferred |
| 489 | 0x80a3d0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xe3, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xe3, 4) | inferred |
| 490 | 0x80a3d0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xe3, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xe3, 4) | inferred |
| 491 | 0x80a3d0 | (ram, 0xe3d66c, 4) = indirect((ram, 0xe3d66c, 4), (const, 0xe3, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4), (const, 0xe3, 4) | inferred |
| 492 | 0x80a3d0 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 493 | 0x80a3dc | (ram, 0x330d20, 8)((const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x330d20, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 494 | 0x80a3dc | (ram, 0xe2d610, 1) = indirect((ram, 0xe2d610, 1), (const, 0xe8, 4)) | (ram, 0xe2d610, 1) | (ram, 0xe2d610, 1), (const, 0xe8, 4) | inferred |
| 495 | 0x80a3dc | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xe8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xe8, 4) | inferred |
| 496 | 0x80a3dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe8, 4) | inferred |
| 497 | 0x80a3dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe8, 4) | inferred |
| 498 | 0x80a3dc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xe8, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xe8, 4) | inferred |
| 499 | 0x80a3dc | (ram, 0x9beff8, 4) = indirect((ram, 0x9beff8, 4), (const, 0xe8, 4)) | (ram, 0x9beff8, 4) | (ram, 0x9beff8, 4), (const, 0xe8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x80a208\n0x80a238"]
    BB1["Block 1\n0x80a434\n0x80a444"]
    BB2["Block 2\n0x80a448\n0x80a44c"]
    BB3["Block 3\n0x80a450\n0x80a468"]
    BB4["Block 4\n0x80a468\n0x80a468"]
    BB5["Block 5\n0x80a46c\n0x80a490"]
    BB6["Block 6\n0x80a494\n0x80a4c4"]
    BB7["Block 7\n0x80a4c8\n0x80a4d8"]
    BB8["Block 8\n0x80a4dc\n0x80a4e4"]
    BB9["Block 9\n0x80a384\n0x80a3a8"]
    BB10["Block 10\n0x80a3ac\n0x80a3b4"]
    BB11["Block 11\n0x80a3b8\n0x80a3c4"]
    BB12["Block 12\n0x80a3c8\n0x80a3ec"]
    BB13["Block 13\n0x80a3f0\n0x80a3f8"]
    BB14["Block 14\n0x80a3fc\n0x80a424"]
    BB15["Block 15\n0x80a428\n0x80a430"]
    BB16["Block 16\n0x80a360\n0x80a378"]
    BB17["Block 17\n0x80a4e8\n0x80a4e8"]
    BB18["Block 18\n0x80a37c\n0x80a380"]
    BB19["Block 19\n0x80a4ec\n0x80a500"]
    BB20["Block 20\n0x80a334\n0x80a338"]
    BB21["Block 21\n0x80a33c\n0x80a348"]
    BB22["Block 22\n0x80a34c\n0x80a35c"]
    BB23["Block 23\n0x80a328\n0x80a330"]
    BB24["Block 24\n0x80a23c\n0x80a24c"]
    BB25["Block 25\n0x80a250\n0x80a25c"]
    BB26["Block 26\n0x80a260\n0x80a268"]
    BB27["Block 27\n0x80a26c\n0x80a280"]
    BB28["Block 28\n0x80a284\n0x80a290"]
    BB29["Block 29\n0x80a294\n0x80a2a4"]
    BB30["Block 30\n0x80a2a8\n0x80a2b8"]
    BB31["Block 31\n0x80a2bc\n0x80a2c0"]
    BB32["Block 32\n0x80a2c4\n0x80a2d4"]
    BB33["Block 33\n0x80a2d8\n0x80a2e0"]
    BB34["Block 34\n0x80a2e4\n0x80a2f0"]
    BB35["Block 35\n0x80a2f4\n0x80a300"]
    BB36["Block 36\n0x80a31c\n0x80a324"]
    BB37["Block 37\n0x80a304\n0x80a318"]
    BB38["Block 38\n0x80a504\n0x80a510"]
    BB39["Block 39\n0x80a514\n0x80a518"]
    BB40["Block 40\n0x80a51c\n0x80a524"]
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB38
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB38
    BB8 -->|"fallthrough"| BB38
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB38
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB38
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB38
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB38
    BB23 -->|"fallthrough"| BB38
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a208 | 0x80a238 | 0 | 10 |
| 1 | 0x80a434 | 0x80a444 | 1 | 2 |
| 2 | 0x80a448 | 0x80a44c | 1 | 2 |
| 3 | 0x80a450 | 0x80a468 | 1 | 2 |
| 4 | 0x80a468 | 0x80a468 | 1 | 1 |
| 5 | 0x80a46c | 0x80a490 | 4 | 2 |
| 6 | 0x80a494 | 0x80a4c4 | 1 | 2 |
| 7 | 0x80a4c8 | 0x80a4d8 | 1 | 1 |
| 8 | 0x80a4dc | 0x80a4e4 | 2 | 1 |
| 9 | 0x80a384 | 0x80a3a8 | 1 | 2 |
| 10 | 0x80a3ac | 0x80a3b4 | 1 | 1 |
| 11 | 0x80a3b8 | 0x80a3c4 | 2 | 2 |
| 12 | 0x80a3c8 | 0x80a3ec | 2 | 2 |
| 13 | 0x80a3f0 | 0x80a3f8 | 1 | 1 |
| 14 | 0x80a3fc | 0x80a424 | 2 | 2 |
| 15 | 0x80a428 | 0x80a430 | 1 | 1 |
| 16 | 0x80a360 | 0x80a378 | 1 | 2 |
| 17 | 0x80a4e8 | 0x80a4e8 | 1 | 1 |
| 18 | 0x80a37c | 0x80a380 | 1 | 1 |
| 19 | 0x80a4ec | 0x80a500 | 2 | 1 |
| 20 | 0x80a334 | 0x80a338 | 1 | 2 |
| 21 | 0x80a33c | 0x80a348 | 1 | 1 |
| 22 | 0x80a34c | 0x80a35c | 2 | 1 |
| 23 | 0x80a328 | 0x80a330 | 1 | 1 |
| 24 | 0x80a23c | 0x80a24c | 1 | 2 |
| 25 | 0x80a250 | 0x80a25c | 1 | 2 |
| 26 | 0x80a260 | 0x80a268 | 1 | 2 |
| 27 | 0x80a26c | 0x80a280 | 1 | 2 |
| 28 | 0x80a284 | 0x80a290 | 1 | 2 |
| 29 | 0x80a294 | 0x80a2a4 | 2 | 2 |
| 30 | 0x80a2a8 | 0x80a2b8 | 1 | 2 |
| 31 | 0x80a2bc | 0x80a2c0 | 1 | 2 |
| 32 | 0x80a2c4 | 0x80a2d4 | 2 | 2 |
| 33 | 0x80a2d8 | 0x80a2e0 | 1 | 2 |
| 34 | 0x80a2e4 | 0x80a2f0 | 1 | 2 |
| 35 | 0x80a2f4 | 0x80a300 | 9 | 1 |
| 36 | 0x80a31c | 0x80a324 | 1 | 1 |
| 37 | 0x80a304 | 0x80a318 | 1 | 1 |
| 38 | 0x80a504 | 0x80a510 | 13 | 2 |
| 39 | 0x80a514 | 0x80a518 | 1 | 1 |
| 40 | 0x80a51c | 0x80a524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x80a208\n0x80a227"]
    BB1["Block 1\n0x80a228\n0x80a237"]
    BB2["Block 2\n0x80a238\n0x80a23b"]
    BB3["Block 3\n0x80a23c\n0x80a24f"]
    BB4["Block 4\n0x80a250\n0x80a25f"]
    BB5["Block 5\n0x80a260\n0x80a26b"]
    BB6["Block 6\n0x80a26c\n0x80a283"]
    BB7["Block 7\n0x80a284\n0x80a293"]
    BB8["Block 8\n0x80a294\n0x80a2a7"]
    BB9["Block 9\n0x80a2a8\n0x80a2bb"]
    BB10["Block 10\n0x80a2bc\n0x80a2c3"]
    BB11["Block 11\n0x80a2c4\n0x80a2d7"]
    BB12["Block 12\n0x80a2d8\n0x80a2e3"]
    BB13["Block 13\n0x80a2e4\n0x80a2f3"]
    BB14["Block 14\n0x80a2f4\n0x80a303"]
    BB15["Block 15\n0x80a304\n0x80a31b"]
    BB16["Block 16\n0x80a31c\n0x80a327"]
    BB17["Block 17\n0x80a328\n0x80a333"]
    BB18["Block 18\n0x80a334\n0x80a33b"]
    BB19["Block 19\n0x80a33c\n0x80a34b"]
    BB20["Block 20\n0x80a34c\n0x80a35f"]
    BB21["Block 21\n0x80a360\n0x80a37b"]
    BB22["Block 22\n0x80a37c\n0x80a383"]
    BB23["Block 23\n0x80a384\n0x80a3ab"]
    BB24["Block 24\n0x80a3ac\n0x80a3b7"]
    BB25["Block 25\n0x80a3b8\n0x80a3c7"]
    BB26["Block 26\n0x80a3c8\n0x80a3ef"]
    BB27["Block 27\n0x80a3f0\n0x80a3fb"]
    BB28["Block 28\n0x80a3fc\n0x80a427"]
    BB29["Block 29\n0x80a428\n0x80a433"]
    BB30["Block 30\n0x80a434\n0x80a447"]
    BB31["Block 31\n0x80a448\n0x80a44f"]
    BB32["Block 32\n0x80a450\n0x80a46b"]
    BB33["Block 33\n0x80a46c\n0x80a493"]
    BB34["Block 34\n0x80a494\n0x80a4c7"]
    BB35["Block 35\n0x80a4c8\n0x80a4db"]
    BB36["Block 36\n0x80a4dc\n0x80a4e7"]
    BB37["Block 37\n0x80a4e8\n0x80a4eb"]
    BB38["Block 38\n0x80a4ec\n0x80a503"]
    BB39["Block 39\n0x80a504\n0x80a513"]
    BB40["Block 40\n0x80a514\n0x80a51b"]
    BB41["Block 41\n0x80a51c\n0x80a527"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB30
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB39
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB39
    BB15 -->|"UNCONDITIONAL JUMP"| BB39
    BB16 -->|"UNCONDITIONAL JUMP"| BB39
    BB17 -->|"UNCONDITIONAL JUMP"| BB39
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB39
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB38
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB39
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB39
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a208 | 0x80a227 | 8 |
| 1 | 0x80a228 | 0x80a237 | 4 |
| 2 | 0x80a238 | 0x80a23b | 1 |
| 3 | 0x80a23c | 0x80a24f | 5 |
| 4 | 0x80a250 | 0x80a25f | 4 |
| 5 | 0x80a260 | 0x80a26b | 3 |
| 6 | 0x80a26c | 0x80a283 | 6 |
| 7 | 0x80a284 | 0x80a293 | 4 |
| 8 | 0x80a294 | 0x80a2a7 | 5 |
| 9 | 0x80a2a8 | 0x80a2bb | 5 |
| 10 | 0x80a2bc | 0x80a2c3 | 2 |
| 11 | 0x80a2c4 | 0x80a2d7 | 5 |
| 12 | 0x80a2d8 | 0x80a2e3 | 3 |
| 13 | 0x80a2e4 | 0x80a2f3 | 4 |
| 14 | 0x80a2f4 | 0x80a303 | 4 |
| 15 | 0x80a304 | 0x80a31b | 6 |
| 16 | 0x80a31c | 0x80a327 | 3 |
| 17 | 0x80a328 | 0x80a333 | 3 |
| 18 | 0x80a334 | 0x80a33b | 2 |
| 19 | 0x80a33c | 0x80a34b | 4 |
| 20 | 0x80a34c | 0x80a35f | 5 |
| 21 | 0x80a360 | 0x80a37b | 7 |
| 22 | 0x80a37c | 0x80a383 | 2 |
| 23 | 0x80a384 | 0x80a3ab | 10 |
| 24 | 0x80a3ac | 0x80a3b7 | 3 |
| 25 | 0x80a3b8 | 0x80a3c7 | 4 |
| 26 | 0x80a3c8 | 0x80a3ef | 10 |
| 27 | 0x80a3f0 | 0x80a3fb | 3 |
| 28 | 0x80a3fc | 0x80a427 | 11 |
| 29 | 0x80a428 | 0x80a433 | 3 |
| 30 | 0x80a434 | 0x80a447 | 5 |
| 31 | 0x80a448 | 0x80a44f | 2 |
| 32 | 0x80a450 | 0x80a46b | 7 |
| 33 | 0x80a46c | 0x80a493 | 10 |
| 34 | 0x80a494 | 0x80a4c7 | 13 |
| 35 | 0x80a4c8 | 0x80a4db | 5 |
| 36 | 0x80a4dc | 0x80a4e7 | 3 |
| 37 | 0x80a4e8 | 0x80a4eb | 1 |
| 38 | 0x80a4ec | 0x80a503 | 6 |
| 39 | 0x80a504 | 0x80a513 | 4 |
| 40 | 0x80a514 | 0x80a51b | 2 |
| 41 | 0x80a51c | 0x80a527 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 0 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 24 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 38 | 39 |
| 38 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 37, 36, 24, 23, 20, 16, 9, 12, 1, 38 | out_edges=10 |
| indirect_branch | 0 | 0x80a238 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3207a0, 8) |
| call_arg | callee: (ram, 0x31b340, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fab0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x322590, 8) |
| call_arg | callee: (ram, 0x323e70, 8) |
| call_arg | callee: (ram, 0x3294f0, 8) |
| call_arg | callee: (ram, 0x32cfe0, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31e6d0, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| call_arg | callee: (ram, 0x31dad0, 8) |
| call_arg | callee: (ram, 0x32a4d0, 8) |
| call_arg | callee: (ram, 0x330d20, 8) |
| call_arg | callee: (ram, 0x329330, 8) |
| call_arg | callee: (ram, 0x32b8e0, 8) |
| call_arg | callee: (ram, 0x322d60, 8) |
| call_arg | callee: (ram, 0x325f10, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |

## Call Graph

```mermaid
flowchart LR
    DoGameState["DoGameState"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> DoGameState
    UpdatePads_callee["UpdatePads"]
    DoGameState -->|"call"| UpdatePads_callee
    GetJoyButtonJustDown_callee["GetJoyButtonJustDown"]
    DoGameState -->|"call"| GetJoyButtonJustDown_callee
    GetPad_callee["GetPad"]
    DoGameState -->|"call"| GetPad_callee
    CheckForInput_callee["CheckForInput"]
    DoGameState -->|"call"| CheckForInput_callee
    GetPad_callee["GetPad"]
    DoGameState -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    DoGameState -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    DoGameState -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    DoGameState -->|"call"| GetPad_callee
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    DoGameState -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    DoGameState -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    DoGameState -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    DoGameState -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    DoGameState -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    DoGameState -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    DoGameState -->|"call"| LIB_KeyboardPressed_callee
    Initialize_callee["Initialize"]
    DoGameState -->|"call"| Initialize_callee
    InitialiseEssentialsAfterRW_callee["InitialiseEssentialsAfterRW"]
    DoGameState -->|"call"| InitialiseEssentialsAfterRW_callee
    InitialiseCoreDataAfterRW_callee["InitialiseCoreDataAfterRW"]
    DoGameState -->|"call"| InitialiseCoreDataAfterRW_callee
    CheckAniso_callee["CheckAniso"]
    DoGameState -->|"call"| CheckAniso_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    DoGameState -->|"call"| NeedsAmazonDownload_callee
    InitForDownload_callee["InitForDownload"]
    DoGameState -->|"call"| InitForDownload_callee
    RsEventHandler_callee["RsEventHandler"]
    DoGameState -->|"call"| RsEventHandler_callee
    ProcessDataDownload_callee["ProcessDataDownload"]
    DoGameState -->|"call"| ProcessDataDownload_callee
    StartLoadingTune_callee["StartLoadingTune"]
    DoGameState -->|"call"| StartLoadingTune_callee
    DoPCScreenChange_callee["DoPCScreenChange"]
    DoGameState -->|"call"| DoPCScreenChange_callee
    SetChunksToLoad_callee["SetChunksToLoad"]
    DoGameState -->|"call"| SetChunksToLoad_callee
    InitialiseGame_callee["InitialiseGame"]
    DoGameState -->|"call"| InitialiseGame_callee
    InitialisePostLoading_callee["InitialisePostLoading"]
    DoGameState -->|"call"| InitialisePostLoading_callee
    Shutdown_callee["Shutdown"]
    DoGameState -->|"call"| Shutdown_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    DoGameState -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    DoGameState -->|"call"| GetCyclesPerMillisecond_callee
    UpdateInput_callee["UpdateInput"]
    DoGameState -->|"call"| UpdateInput_callee
    RsEventHandler_callee["RsEventHandler"]
    DoGameState -->|"call"| RsEventHandler_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    DoGameState -->|"call"| OS_ThreadSleep_callee
    InitForTitle_callee["InitForTitle"]
    DoGameState -->|"call"| InitForTitle_callee
    SendLanguageToSC_callee["SendLanguageToSC"]
    DoGameState -->|"call"| SendLanguageToSC_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x32dda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePads` | `CPad` | `0x3207a0` | `0x80a23c` | No | Yes | UpdatePads |
| `GetJoyButtonJustDown` | `CControllerConfigManager` | `0x31b340` | `0x80a258` | No | Yes | GetJoyButtonJustDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x80a260` | No | Yes | GetPad |
| `CheckForInput` | `CControllerState` | `0x32fab0` | `0x80a264` | No | Yes | CheckForInput |
| `GetPad` | `CPad` | `0x32fa20` | `0x80a270` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x80a298` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x80a2a0` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x80a2a8` | No | Yes | GetPad |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x80a2b0` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x80a2bc` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x80a2c8` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x80a2d0` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x80a2dc` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x80a2e4` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x80a2ec` | No | Yes | LIB_KeyboardPressed |
| `Initialize` | `MobileMenu` | `0x322590` | `0x80a30c` | No | Yes | Initialize |
| `InitialiseEssentialsAfterRW` | `CGame` | `0x323e70` | `0x80a334` | No | Yes | InitialiseEssentialsAfterRW |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x3294f0` | `0x80a34c` | No | Yes | InitialiseCoreDataAfterRW |
| `CheckAniso` | `—` | `0x32cfe0` | `0x80a358` | No | Yes | CheckAniso |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x80a360` | No | Yes | NeedsAmazonDownload |
| `InitForDownload` | `MobileMenu` | `0x31e6d0` | `0x80a37c` | No | Yes | InitForDownload |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80a39c` | No | Yes | RsEventHandler |
| `ProcessDataDownload` | `—` | `0x31dad0` | `0x80a3ac` | No | Yes | ProcessDataDownload |
| `StartLoadingTune` | `CAudioEngine` | `0x32a4d0` | `0x80a3d0` | No | Yes | StartLoadingTune |
| `DoPCScreenChange` | `CLoadingScreen` | `0x330d20` | `0x80a3dc` | No | Yes | DoPCScreenChange |
| `SetChunksToLoad` | `CLoadingScreen` | `0x329330` | `0x80a3f8` | No | Yes | SetChunksToLoad |
| `InitialiseGame` | `—` | `0x32b8e0` | `0x80a3fc` | No | Yes | InitialiseGame |
| `InitialisePostLoading` | `CAudioEngine` | `0x322d60` | `0x80a41c` | No | Yes | InitialisePostLoading |
| `Shutdown` | `CLoadingScreen` | `0x325f10` | `0x80a42c` | No | Yes | Shutdown |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x80a478` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x80a480` | No | Yes | GetCyclesPerMillisecond |
| `UpdateInput` | `—` | `0x32d4f0` | `0x80a4c8` | No | Yes | UpdateInput |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80a4d4` | No | Yes | RsEventHandler |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x80a4e0` | No | Yes | OS_ThreadSleep |
| `InitForTitle` | `MobileMenu` | `0x31c850` | `0x80a4e8` | No | Yes | InitForTitle |
| `SendLanguageToSC` | `—` | `0x323a10` | `0x80a500` | No | Yes | SendLanguageToSC |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f80` | — | — | DATA | No | Yes |
| `0x32ddac` | DoGameState | — | COMPUTED_CALL | Yes | Yes |
| `0x887ca0` | — | — | INDIRECTION | No | Yes |
| `0x910950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DoGameState | — | WRITE | Yes | Yes |
