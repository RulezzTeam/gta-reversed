# Function: `ProcessMenuOptions`

> **Qualified Name:** `CMenuManager::ProcessMenuOptions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617504` |
| **Signature** | `void ProcessMenuOptions(CMenuManager * this, int8 LeftRight, bool8 * GoBackOneMenu, bool8 EnterMenuOption)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 309 |
| **Body Range** | `0x617504` .. `0x6179d7` |

## Function Metadata

**Comment:**

Frontend.cpp:2022
DWARF DIE: aeb9e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMenuOptions(CMenuManager * this, int8 LeftRight, bool8 * GoBackOneMenu, bool8 EnterMenuOption)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617504
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ProcessMenuOptions(CMenuManager * this, int8 LeftRight, bool8 * GoBackOneMenu, bool8 EnterMenuOption)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckHover @ 0x325460 | CMenuManager
 * CALLEE: ProcessPCMenuOptions @ 0x32cd00 | CMenuManager
 * CALLEE: SwitchToNewScreen @ 0x6169a4 | CMenuManager
 * CALLEE: SetBassEnhanceOnOff @ 0x31eac0 | CAudioEngine
 * CALLEE: InitialiseChangedLanguageSettings @ 0x613f7c | CMenuManager
 * CALLEE: ProcessMissionPackNewGame @ 0x3308d0 | CMenuManager
 * CALLEE: ResetHelperText @ 0x330e20 | CMenuManager
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x31f1f0 | CAudioEngine
 * CALLEE: IsCutsceneTrackActive @ 0x31b620 | CAudioEngine
 * CALLEE: SaveSettings @ 0x31a390 | CMenuManager
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: long | long
 * TYPE: bool8 * | bool8
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:2022
   DWARF DIE: aeb9e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMenuOptions(CMenuManager * this, int8 LeftRight, bool8 *
   GoBackOneMenu, bool8 EnterMenuOption) */

void __thiscall
CMenuManager::ProcessMenuOptions
          (CMenuManager *this,int8 LeftRight,bool8 *GoBackOneMenu,bool8 EnterMenuOption)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint8 uVar6;
  bool bVar7;
  bool8 bVar8;
  Bool8 BVar9;
  Int32 btop;
  Int8 IVar10;
  long lVar11;
  long lVar12;
  char cVar13;
  float fVar14;
  
                    /* Unresolved local var: bool8 action_done@[???]
                       Unresolved local var: int y_pos@[???] */
  if (this->DisplayTheMouse != '\0') {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
    sVar4 = *(short *)(&DAT_00986b70 +
                      (long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12);
    btop = (Int32)sVar4;
    if (RsGlobal.screenHeight == 0x1c0) {
      fVar14 = (float)(sVar4 + 0x19);
    }
    else {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      btop = (Int32)(((float)(int)sVar4 / 448.0) * (float)RsGlobal.screenHeight);
      fVar14 = ((float)(sVar4 + 0x19) / 448.0) * (float)RsGlobal.screenHeight;
    }
    bVar8 = CheckHover(this,0,(int)(float)RsGlobal.screenWidth,btop,(int)fVar14);
    if (bVar8 == '\0') {
      return;
    }
  }
  bVar8 = ProcessPCMenuOptions(this,LeftRight,EnterMenuOption);
  if (bVar8 != '\0') {
    return;
  }
  cVar3 = this->CurrentScreen;
  lVar12 = (long)cVar3;
  iVar5 = this->CurrentOption;
  lVar11 = (long)iVar5;
  switch((&DAT_00986b62)[lVar12 * 0xe2 + lVar11 * 0x12]) {
  case 2:
    *GoBackOneMenu = '\x01';
    break;
  case 3:
  case 4:
  case 5:
    SwitchToNewScreen(this,(&DAT_00986b6c)[lVar12 * 0xe2 + lVar11 * 0x12]);
    return;
  case 10:
    ProcessMissionPackNewGame(this);
    return;
  case 0xb:
    uVar6 = *(uint8 *)((long)this + lVar11 * 0x105 + -0x6e);
                    /* Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    this->PreviousScreen = cVar3;
    this->CurrentSelectedMissionPack = uVar6;
    this->DisplayWarningScreenForUnboundControls = '\0';
    ResetHelperText(this);
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    this->CurrentOption = 0;
    this->CurrentScreen = '\b';
    if (this->m_MainMenu == '\0') {
      return;
    }
  case 0xc:
    CGame::bMissionPackGame = this->CurrentSelectedMissionPack;
    break;
  case 0xd:
    if (9 < (byte)(&DAT_00986b6b)[lVar12 * 0xe2 + lVar11 * 0x12] - 1) {
      return;
    }
    gMobileMenu.SelectedSlot = 8;
    if (iVar5 != 1) {
      gMobileMenu.SelectedSlot = iVar5 + -2;
    }
    if (cVar3 == '\n') {
                    /* Begin: inline int GetSlot(int32 i) */
      if (CGenericGameStorage::ms_Slots[gMobileMenu.SelectedSlot] == 1) {
        return;
      }
      this->PreviousScreen = '\n';
      this->DisplayWarningScreenForUnboundControls = '\0';
      ResetHelperText(this);
      if (this->CurrentScreen == '\x04') {
        this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
        this->m_PrefsResolutionDisp = this->m_PrefsResolution;
      }
      IVar10 = '\f';
      goto LAB_006178d8;
    }
    if (cVar3 != '\t') {
      return;
    }
                    /* Begin: inline int GetSlot(int32 i) */
    if (CGenericGameStorage::ms_Slots[gMobileMenu.SelectedSlot] - 1U < 2) {
      return;
    }
                    /* Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    this->PreviousScreen = '\t';
    this->DisplayWarningScreenForUnboundControls = '\0';
    ResetHelperText(this);
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    this->CurrentOption = 0;
    IVar10 = '\v';
    if (this->m_MainMenu != '\0') {
      IVar10 = '\r';
    }
    goto LAB_006178dc;
  case 0xe:
    CGame::bMissionPackGame = '\0';
    break;
  case 0x12:
    if (9 < (byte)(&DAT_00986b6b)[lVar12 * 0xe2 + lVar11 * 0x12] - 1) {
      return;
    }
    gMobileMenu.SelectedSlot = 8;
                    /* Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    if (iVar5 != 1) {
      gMobileMenu.SelectedSlot = iVar5 + -2;
    }
    this->PreviousScreen = cVar3;
    this->DisplayWarningScreenForUnboundControls = '\0';
    ResetHelperText(this);
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    IVar10 = '\x11';
LAB_006178d8:
                    /* Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    this->CurrentOption = 0;
LAB_006178dc:
    this->CurrentScreen = IVar10;
    break;
  case 0x17:
    this->m_DisplayControllerOnFoot = this->m_DisplayControllerOnFoot == '\0';
    break;
  case 0x19:
    this->m_PrefsShowSubtitles = this->m_PrefsShowSubtitles == '\0';
    goto LAB_00617974;
  case 0x1a:
    this->m_PrefsUseWideScreen = this->m_PrefsUseWideScreen == '\0';
    goto LAB_00617974;
  case 0x1e:
    bVar7 = this->m_PrefsUseBass == '\0';
    this->m_PrefsUseBass = bVar7;
    CAudioEngine::SetBassEnhanceOnOff(&AudioEngine,bVar7);
    goto LAB_00617974;
  case 0x1f:
    bVar7 = this->m_PrefsAutoRetune == '\0';
    this->m_PrefsAutoRetune = bVar7;
    CAudioEngine::SetRadioAutoRetuneOnOff(&AudioEngine,bVar7);
    goto LAB_00617974;
  case 0x20:
                    /* Begin: inline void ScrollRadioStations(CMenuManager * this, Int8 direction)
                        */
    if ((this->m_PrefsRadioStation != '\0') &&
       (BVar9 = CAudioEngine::IsCutsceneTrackActive(&AudioEngine), BVar9 == '\0')) {
      bVar1 = this->m_PrefsRadioStation + LeftRight;
      bVar2 = 0xd;
      if (0xffffff < (int)((uint)bVar1 * 0x1000000)) {
        bVar2 = bVar1;
      }
      if ('\r' < (char)bVar2) {
        bVar2 = 1;
      }
      this->m_PrefsRadioStation = bVar2;
      goto LAB_00617974;
    }
    break;
  case 0x21:
    this->m_PrefsShowLegend = this->m_PrefsShowLegend == '\0';
    break;
  case 0x23:
    this->m_PrefsDisplayHud = this->m_PrefsDisplayHud == '\0';
    goto LAB_00617974;
  case 0x24:
    this->m_previousLanguage = -99;
    cVar3 = -1;
    if ('\0' < LeftRight) {
      cVar3 = '\x01';
    }
    cVar13 = '\0';
    if (LeftRight < '\x01') {
      cVar13 = '\x04';
    }
    if (this->m_PrefsLanguage != (int8)(('\0' < LeftRight) * '\x04')) {
      cVar13 = this->m_PrefsLanguage + cVar3;
    }
    this->m_PrefsLanguage = cVar13;
    this->bFrontEnd_ReloadObrTxtGxt = '\x01';
    InitialiseChangedLanguageSettings(this,false);
LAB_00617974:
    SaveSettings(this);
    return;
  case 0x46:
    this->m_PrefsMarketing = this->m_PrefsMarketing == '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x617520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x617534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x617534` | **CBRANCH** | `` | `(ram, 0x6175c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61753c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x61753c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x61753c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x617540` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x617540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x617540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x617550` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 11 | `0x617560` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 12 | `0x617560` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 13 | `0x617564` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x617564` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8)` | Load value from memory address |
| 15 | `0x617564` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x617564` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x986b70, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x617564` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x617568` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 19 | `0x61756c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 20 | `0x617570` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x617574` | **CBRANCH** | `` | `(ram, 0x617584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x617578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x19, 4)` | Integer addition |
| 23 | `0x617578` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x61757c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 25 | `0x617580` | **BRANCH** | `` | `(ram, 0x6175b0, 1)` | Unconditional jump to target address |
| 26 | `0x617584` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 27 | `0x617590` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x19, 4)` | Integer addition |
| 28 | `0x617590` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x617594` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 30 | `0x617598` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 31 | `0x61759c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 32 | `0x6175a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 33 | `0x6175a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x6175a8` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 35 | `0x6175ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x6175b0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 37 | `0x6175b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6175b0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6175bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 40 | `0x6175bc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6175bc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6175bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6175bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6175c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x6175c4` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6175c8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6175c8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6175c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6175c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6175d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cd00, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 51 | `0x6175d4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6175d4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6175d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6175d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6175dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x6175dc` | **CBRANCH** | `` | `(ram, 0x6175f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6175e0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6175e0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6175e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6175e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 63 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 64 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 65 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 66 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 67 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 68 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 69 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 70 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 72 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 73 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 74 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 75 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 77 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 78 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 79 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 80 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 82 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 83 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 84 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 85 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 87 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 88 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 89 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 90 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 92 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 93 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 94 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 95 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 97 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 98 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 99 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 100 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x6175f0` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 102 | `0x6175f0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 103 | `0x6175f0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 104 | `0x6175f0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 105 | `0x6175f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x6175f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x6175f4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x6175f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6175f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6175f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x6175f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x617604` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 113 | `0x617608` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 114 | `0x617608` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 115 | `0x61760c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x61760c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x61760c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x617630` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 119 | `0x61763c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 120 | `0x617640` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 121 | `0x617640` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 122 | `0x617644` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x617644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x617644` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x986b6c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x61765c` | **CALL** | `` | `(ram, 0x6169a4, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 126 | `0x61765c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x61765c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61765c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 129 | `0x61765c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61765c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 131 | `0x61765c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61765c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 133 | `0x61765c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61765c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 135 | `0x617664` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 136 | `0x617664` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x617664` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x617664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x617664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x617668` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 141 | `0x61766c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x61766c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x617670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x617678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 145 | `0x617678` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x617678` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x617678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x617678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x617678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x61767c` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 151 | `0x617680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x617680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x617684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 154 | `0x61768c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 155 | `0x61768c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61768c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61768c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61768c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61768c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x617690` | **BRANCH** | `` | `(ram, 0x617974, 1)` | Unconditional jump to target address |
| 161 | `0x617694` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x617694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x617698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x6176a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 165 | `0x6176a0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6176a0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6176a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6176a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6176a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6176a4` | **BRANCH** | `` | `(ram, 0x617974, 1)` | Unconditional jump to target address |
| 171 | `0x6176a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x6176a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6176b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 174 | `0x6176b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 175 | `0x6176b8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6176b8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6176b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6176b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6176b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6176c0` | **CALL** | `` | `(ram, 0x31eac0, 8), (unique, 0x1000013f, 8), (register, 0x108, 1)` | Direct function call |
| 181 | `0x6176c0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6176c0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6176c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6176c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6176c0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6176c4` | **BRANCH** | `` | `(ram, 0x617974, 1)` | Unconditional jump to target address |
| 187 | `0x6176c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x6176c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6176e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1)` | Store value to memory address |
| 190 | `0x6176e0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6176e0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6176e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6176e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6176e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6176e4` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 1), (register, 0x4008, 1)` | Signed integer less-than (<) |
| 196 | `0x6176e8` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(const, 0x0, 1), (register, 0x4008, 1)` | Signed integer less-than (<) |
| 197 | `0x6176e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5d00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6176e8` | **COPY** | `(unique, 0x39c00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 199 | `0x6176e8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x6176e8` | **MULTIEQUAL** | `(unique, 0x39c00, 1)` | `(unique, 0x1000039b, 1), (unique, 0x1000039c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6176e8` | **COPY** | `(unique, 0x1000039b, 1)` | `(unique, 0x39c00, 1)` | Direct copy/assignment of a value |
| 202 | `0x6176e8` | **COPY** | `(unique, 0x1000039c, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 203 | `0x6176ec` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 204 | `0x6176ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6176ec` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x6176ec` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 207 | `0x6176ec` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6176f0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x4a100, 1), (unique, 0x39c00, 1)` | Integer addition |
| 209 | `0x6176f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x100003a5, 1)` | Integer inequality comparison (!=) |
| 210 | `0x6176f4` | **INT_MULT** | `(unique, 0x7d00, 1)` | `(unique, 0x5a00, 1), (const, 0x4, 1)` | Integer multiplication |
| 211 | `0x6176f4` | **CAST** | `(unique, 0x100003a5, 1)` | `(unique, 0x7d00, 1)` | Type cast without changing bit representation |
| 212 | `0x6176f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6176f8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000399, 1), (unique, 0x1000039a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6176f8` | **COPY** | `(unique, 0x10000399, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 215 | `0x6176f8` | **COPY** | `(unique, 0x1000039a, 1)` | `(unique, 0x23d00, 1)` | Direct copy/assignment of a value |
| 216 | `0x617704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 217 | `0x617704` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x617704` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x617704` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x617704` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x617704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x617708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 223 | `0x617708` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x617708` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x617708` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x617708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x617708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x61770c` | **CALL** | `` | `(ram, 0x613f7c, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 229 | `0x61770c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61770c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61770c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61770c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x617710` | **BRANCH** | `` | `(ram, 0x617974, 1)` | Unconditional jump to target address |
| 234 | `0x617714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x617714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x617718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x617720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 238 | `0x617720` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x617720` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x617720` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x617720` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x617720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x617724` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 244 | `0x61773c` | **CALL** | `` | `(ram, 0x3308d0, 8), (register, 0x4000, 8)` | Direct function call |
| 245 | `0x61773c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 246 | `0x61773c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61773c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 248 | `0x61773c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61773c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 250 | `0x61773c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61773c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 252 | `0x61773c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x61773c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 254 | `0x617744` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x105, 8)` | Integer multiplication |
| 255 | `0x617748` | **INT_ADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (unique, 0x100001ff, 8)` | Integer addition |
| 256 | `0x617748` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 257 | `0x617748` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x51700, 8), (const, 0xffffffffffffff92, 8)` | Integer addition |
| 258 | `0x617748` | **CAST** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 259 | `0x617748` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 260 | `0x617754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1)` | Store value to memory address |
| 261 | `0x617754` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x617754` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x617754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x617754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x617754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x617758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 267 | `0x617758` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x617758` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x617758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x617758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x617758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19b, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x61775c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 273 | `0x61775c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x61775c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61775c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61775c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61775c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x617760` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 279 | `0x617760` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x617760` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x617760` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x617760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x617764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x617764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x617768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 286 | `0x61776c` | **CBRANCH** | `` | `(ram, 0x617780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x617770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x617770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x617774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x617774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x617778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 292 | `0x617778` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x617778` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x617778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x617778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x617778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x61777c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 298 | `0x61777c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61777c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61777c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61777c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61777c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x617780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x617780` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x617780` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x617780` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x617780` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x617780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x617788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x617788` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x617788` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x617788` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x617788` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x617788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x61778c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 316 | `0x61778c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61778c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61778c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61778c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61778c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x617790` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 322 | `0x617790` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 323 | `0x617794` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x617794` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x617794` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x617798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x617798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19b, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6177a4` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 329 | `0x6177b0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 330 | `0x6177b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 331 | `0x6177b4` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 332 | `0x6177b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011f, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x6177b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 334 | `0x6177b8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6177bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 336 | `0x6177bc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100003ac, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0x6177bc` | **CAST** | `(unique, 0x100003ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 338 | `0x6177c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 339 | `0x6177c4` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6177d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 341 | `0x6177d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 342 | `0x6177dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6177dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6177dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 345 | `0x6177dc` | **COPY** | `(unique, 0x1000038f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 346 | `0x6177dc` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 347 | `0x6177e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 348 | `0x6177e8` | **CBRANCH** | `` | `(ram, 0x61798c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6177ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 350 | `0x6177f0` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6177fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 352 | `0x6177fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 353 | `0x6177fc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6177fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000157, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x617800` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 356 | `0x617804` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 357 | `0x617808` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 358 | `0x61780c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 359 | `0x61780c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x3b200, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61780c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x61780c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x61780c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x61780c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x617818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 365 | `0x617818` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x617818` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x617818` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x617818` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x617818` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x61781c` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 371 | `0x61781c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61781c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61781c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61781c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x617820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x617820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x617824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 378 | `0x617828` | **CBRANCH** | `` | `(ram, 0x61783c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x61782c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x61782c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x617830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x617830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x617834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 384 | `0x617834` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x617834` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x617834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x617834` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x617834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x617838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 390 | `0x617838` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x617838` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x617838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x617838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x617838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x61783c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 396 | `0x61783c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x61783c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x61783c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x61783c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x61783c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x617844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 402 | `0x617844` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x617844` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x617844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x617844` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x617844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x617848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 408 | `0x617850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x617850` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 410 | `0x617850` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 411 | `0x617860` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 412 | `0x617864` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 413 | `0x617870` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 414 | `0x617874` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 415 | `0x617874` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 416 | `0x617878` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x617878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 418 | `0x617878` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x61787c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 420 | `0x61787c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x100003ab, 1)` | Zero-extend integer to a larger bit-width |
| 421 | `0x61787c` | **CAST** | `(unique, 0x100003ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 422 | `0x617884` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 423 | `0x617884` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x617890` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 425 | `0x617894` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 426 | `0x6178a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x6178a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000387, 4), (unique, 0x1000038b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6178a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 429 | `0x6178a0` | **COPY** | `(unique, 0x10000387, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 430 | `0x6178a0` | **COPY** | `(unique, 0x1000038b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 431 | `0x6178ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1)` | Store value to memory address |
| 432 | `0x6178ac` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x3b200, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6178ac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6178ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6178ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6178ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6178b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 438 | `0x6178b0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6178b0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6178b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6178b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6178b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6178b4` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 444 | `0x6178b4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6178b4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6178b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6178b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6178b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 449 | `0x6178b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6178bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 451 | `0x6178c0` | **CBRANCH** | `` | `(ram, 0x6178d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x6178c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x6178c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6178c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x6178c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6178cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 457 | `0x6178cc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6178cc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6178cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6178cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6178cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6178d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 463 | `0x6178d0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6178d0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6178d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6178d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6178d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6178d4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| 469 | `0x6178d4` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6178d4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6178d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6178d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6178d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 474 | `0x6178d8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6178d8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6178d8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6178d8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6178d8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6178d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6178d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6178d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6178d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6178d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6178dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 485 | `0x6178dc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6178dc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6178dc` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6178dc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6178dc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6178dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6178dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6178dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6178dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6178dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6178e0` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 496 | `0x6178e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 497 | `0x6178e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6178ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 499 | `0x6178f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 500 | `0x6178f4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6178f4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6178f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6178f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6178f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6178fc` | **CALL** | `` | `(ram, 0x31f1f0, 8), (unique, 0x10000147, 8), (register, 0x108, 1)` | Direct function call |
| 506 | `0x6178fc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6178fc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6178fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6178fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6178fc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x617900` | **BRANCH** | `` | `(ram, 0x617974, 1)` | Unconditional jump to target address |
| 512 | `0x617904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 513 | `0x617904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x617908` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 515 | `0x617908` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 516 | `0x617914` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b620, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 517 | `0x617914` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x617914` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x617914` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x617914` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x617914` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x61791c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 523 | `0x61791c` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 524 | `0x617920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 525 | `0x617920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x617928` | **INT_ADD** | `(unique, 0x22400, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Integer addition |
| 527 | `0x61792c` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x100000ed, 4), (const, 0x1000000, 4)` | Integer multiplication |
| 528 | `0x617930` | **INT_ZEXT** | `(unique, 0x100000ed, 4)` | `(unique, 0x22400, 1)` | Zero-extend integer to a larger bit-width |
| 529 | `0x617938` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xffffff, 4), (unique, 0x100003a6, 4)` | Signed integer less-than (<) |
| 530 | `0x617938` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x617938` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000397, 1), (unique, 0x10000398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x617938` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 533 | `0x617938` | **COPY** | `(unique, 0x10000397, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 534 | `0x617938` | **COPY** | `(unique, 0x10000398, 1)` | `(unique, 0x22400, 1)` | Direct copy/assignment of a value |
| 535 | `0x617938` | **CAST** | `(unique, 0x100003a6, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 536 | `0x617944` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xd, 1), (unique, 0x100003aa, 1)` | Signed integer less-than (<) |
| 537 | `0x617944` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 538 | `0x617944` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x3b200, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x617944` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 540 | `0x617944` | **CAST** | `(unique, 0x100003aa, 1)` | `(unique, 0x3b200, 1)` | Type cast without changing bit representation |
| 541 | `0x617948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 542 | `0x617948` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x617948` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x617948` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x617948` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x617948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x61794c` | **BRANCH** | `` | `(ram, 0x617974, 1)` | Unconditional jump to target address |
| 548 | `0x617950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x617950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x617954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 551 | `0x61795c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 552 | `0x61795c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x61795c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x61795c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x61795c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61795c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x617960` | **BRANCH** | `` | `(ram, 0x6175e0, 1)` | Unconditional jump to target address |
| 558 | `0x617964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 559 | `0x617964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x617968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 561 | `0x617970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 562 | `0x617970` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x617970` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x617970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x617970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x617970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x617974` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x617974` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x617974` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x617974` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x617988` | **CALL** | `` | `(ram, 0x31a390, 8), (register, 0x4000, 8)` | Direct function call |
| 572 | `0x617988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 573 | `0x617988` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x617988` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 575 | `0x617988` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x617988` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 577 | `0x617988` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x617988` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 579 | `0x617988` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x617988` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 581 | `0x617994` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 582 | `0x617994` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 583 | `0x617994` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x617994` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015f, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x617998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 586 | `0x61799c` | **CBRANCH** | `` | `(ram, 0x6175e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6179a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 588 | `0x6179a0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x3b200, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6179a0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6179a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6179a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6179a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6179ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 594 | `0x6179ac` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6179ac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6179ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6179ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6179ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6179b0` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 600 | `0x6179b0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6179b0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6179b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6179b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6179b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 605 | `0x6179b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6179b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 607 | `0x6179bc` | **CBRANCH** | `` | `(ram, 0x6179d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 608 | `0x6179c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 609 | `0x6179c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6179c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x6179c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6179c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 613 | `0x6179c8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6179c8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6179c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6179c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6179c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6179cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 619 | `0x6179cc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6179cc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6179cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6179cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6179cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6179d0` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 625 | `0x6179d0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6179d0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6179d0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6179d0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6179d4` | **BRANCH** | `` | `(ram, 0x6178d8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x4d400, 1) | ? | — | 900 | 909 | 9 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 146 | 703 | 557 |
| bVar8 | (register, 0x4000, 1) | ? | — | 105 | 108 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 114 | 117 | 3 |
| bVar7 | (register, 0x108, 1) | ? | — | 477 | 489 | 12 |
| bVar7 | (register, 0x108, 1) | ? | — | 500 | 512 | 12 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 2378 | 3010 | 632 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 466 | 2383 | 1917 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 2383 | 2387 | 4 |
| bVar2 | (unique, 0x10000397, 1) | ? | — | 2378 | 3001 | 623 |
| bVar2 | (unique, 0x10000398, 1) | ? | — | 2378 | 3002 | 624 |
| bVar1 | (unique, 0x22400, 1) | ? | — | 2373 | 3002 | 629 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 65 | 1527 | 1462 |
| cVar3 | (unique, 0x39c00, 1) | ? | — | 309 | 2576 | 2267 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 143 | 906 | 763 |
| cVar3 | (unique, 0x1000039b, 1) | ? | — | 2576 | 3005 | 429 |
| cVar3 | (unique, 0x1000039c, 1) | ? | — | 2576 | 3006 | 430 |
| this | (register, 0x4000, 8) | ? | — | 105 | 3013 | 2908 |
| LeftRight | (register, 0x4008, 1) | ? | — | 114 | 2373 | 2259 |
| cVar13 | (unique, 0x3b200, 1) | ? | — | 332 | 2425 | 2093 |
| cVar13 | (unique, 0x3b200, 1) | ? | — | 2430 | 3003 | 573 |
| cVar13 | (unique, 0x3b200, 1) | ? | — | 2428 | 2430 | 2 |
| cVar13 | (unique, 0x10000399, 1) | ? | — | 2425 | 3003 | 578 |
| cVar13 | (unique, 0x1000039a, 1) | ? | — | 2425 | 3004 | 579 |
| cVar13 | (register, 0x4058, 1) | ? | — | 2429 | 2430 | 1 |
| lVar12 | (register, 0x4050, 8) | ? | — | 144 | 982 | 838 |
| EnterMenuOption | (register, 0x4018, 1) | ? | — | 114 | 114 | 0 |
| GoBackOneMenu | (register, 0x4010, 8) | ? | — | 1016 | 1016 | 0 |
| fVar14 | (register, 0x5000, 4) | ? | — | 99 | 1880 | 1781 |
| fVar14 | (register, 0x5000, 4) | ? | — | 93 | 1880 | 1787 |
| fVar14 | (register, 0x5000, 4) | ? | — | 243 | 1880 | 1637 |
| btop | (register, 0x4018, 4) | ? | — | 105 | 2284 | 2179 |
| btop | (register, 0x4018, 4) | ? | — | 66 | 2284 | 2218 |
| btop | (register, 0x4018, 4) | ? | — | 241 | 2284 | 2043 |
| BVar9 | (register, 0x4000, 1) | ? | — | 407 | 410 | 3 |
| lVar11 | (register, 0x4048, 8) | ? | — | 147 | 984 | 837 |
| IVar10 | (unique, 0x59b00, 1) | ? | — | 2596 | 2597 | 1 |
| IVar10 | (register, 0x4040, 1) | ? | — | 659 | 2586 | 1927 |
| IVar10 | (register, 0x4040, 1) | ? | — | 2586 | 2597 | 11 |
| IVar10 | (register, 0x4040, 1) | ? | — | 2586 | 2592 | 6 |
| IVar10 | (register, 0x4040, 1) | ? | — | 2595 | 2597 | 2 |
| IVar10 | (register, 0x4048, 1) | ? | — | 2586 | 2593 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| LeftRight | typedef int8 char | 1 |
| EnterMenuOption | typedef bool8 uchar | 1 |
| GoBackOneMenu | bool8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | 0x617938 | CAST@0x617944, MULTIEQUAL@0x617944 |
| bVar2 | (unique, 0x3c500, 1) | 0x617944 | STORE@0x617948 |
| cVar3 | (unique, 0x39c00, 1) | 0x6176e8 | INT_ADD@0x6176f0 |
| cVar13 | (unique, 0x3b200, 1) | 0x6176f8 | STORE@0x617704 |
| cVar13 | (unique, 0x3b200, 1) | 0x6176ec | COPY@0x6176f8 |
| fVar14 | (register, 0x5000, 4) | 0x6175b0 | TRUNC@0x6175b0 |
| btop | (register, 0x4018, 4) | 0x6175b0 | CALL@0x6175bc |
| IVar10 | (register, 0x4040, 1) | 0x6178dc | STORE@0x6178dc |
| IVar10 | (register, 0x4040, 1) | 0x6178d8 | MULTIEQUAL@0x6178dc |

### SSA Def-Use Graph

Nodes: 42 | Edges: 180

## Decompiler AST

Nodes: 1330 | Edges: 1329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617504 | — |
| block_1 | BlockNode | B1 | 0x617538 | — |
| block_2 | BlockNode | B2 | 0x617584 | — |
| block_3 | BlockNode | B3 | 0x617578 | — |
| block_4 | BlockNode | B4 | 0x6175b0 | — |
| block_5 | BlockNode | B5 | 0x6175e0 | — |
| block_6 | BlockNode | B6 | 0x6175c8 | — |
| block_7 | BlockNode | B7 | 0x6175e0 | — |
| block_8 | BlockNode | B8 | 0x6175f4 | — |
| block_9 | BlockNode | B9 | 0x617714 | — |
| block_10 | BlockNode | B10 | 0x6176c8 | — |
| block_11 | BlockNode | B11 | 0x6176e8 | — |
| block_12 | BlockNode | B12 | 0x6176e8 | — |
| block_13 | BlockNode | B13 | 0x6176ec | — |
| block_14 | BlockNode | B14 | 0x6176ec | — |
| block_15 | BlockNode | B15 | 0x6176f8 | — |
| block_16 | BlockNode | B16 | 0x6176f8 | — |
| block_17 | BlockNode | B17 | 0x617964 | — |
| block_18 | BlockNode | B18 | 0x617950 | — |
| block_19 | BlockNode | B19 | 0x617904 | — |
| block_20 | BlockNode | B20 | 0x61790c | — |
| block_21 | BlockNode | B21 | 0x617920 | — |
| block_22 | BlockNode | B22 | 0x617938 | — |
| block_23 | BlockNode | B23 | 0x617938 | — |
| block_24 | BlockNode | B24 | 0x617944 | — |
| block_25 | BlockNode | B25 | 0x617944 | — |
| block_26 | BlockNode | B26 | 0x6178e4 | — |
| block_27 | BlockNode | B27 | 0x6176a8 | — |
| block_28 | BlockNode | B28 | 0x617694 | — |
| block_29 | BlockNode | B29 | 0x617680 | — |
| block_30 | BlockNode | B30 | 0x617974 | — |
| block_31 | BlockNode | B31 | 0x61766c | — |
| block_32 | BlockNode | B32 | 0x617868 | — |
| block_33 | BlockNode | B33 | 0x6175e0 | — |
| block_34 | BlockNode | B34 | 0x617888 | — |
| block_35 | BlockNode | B35 | 0x6178a0 | — |
| block_36 | BlockNode | B36 | 0x6178a0 | — |
| block_37 | BlockNode | B37 | 0x6178c4 | — |
| block_38 | BlockNode | B38 | 0x6178d4 | — |
| block_39 | BlockNode | B39 | 0x617858 | — |
| block_40 | BlockNode | B40 | 0x6177a8 | — |
| block_41 | BlockNode | B41 | 0x6175e0 | — |
| block_42 | BlockNode | B42 | 0x6177c8 | — |
| block_43 | BlockNode | B43 | 0x6177dc | — |
| block_44 | BlockNode | B44 | 0x6177dc | — |
| block_45 | BlockNode | B45 | 0x61798c | — |
| block_46 | BlockNode | B46 | 0x6175e0 | — |
| block_47 | BlockNode | B47 | 0x6179a0 | — |
| block_48 | BlockNode | B48 | 0x6179c0 | — |
| block_49 | BlockNode | B49 | 0x6179d0 | — |
| block_50 | BlockNode | B50 | 0x6178d8 | — |
| block_51 | BlockNode | B51 | 0x6177ec | — |
| block_52 | BlockNode | B52 | 0x6175e0 | — |
| block_53 | BlockNode | B53 | 0x6177f4 | — |
| block_54 | BlockNode | B54 | 0x6175e0 | — |
| block_55 | BlockNode | B55 | 0x61780c | — |
| block_56 | BlockNode | B56 | 0x61782c | — |
| block_57 | BlockNode | B57 | 0x61783c | — |
| block_58 | BlockNode | B58 | 0x617850 | — |
| block_59 | BlockNode | B59 | 0x6178dc | — |
| block_60 | BlockNode | B60 | 0x617740 | — |
| block_61 | BlockNode | B61 | 0x617770 | — |
| block_62 | BlockNode | B62 | 0x617780 | — |
| block_63 | BlockNode | B63 | 0x6175e0 | — |
| block_64 | BlockNode | B64 | 0x617794 | — |
| block_65 | BlockNode | B65 | 0x617728 | — |
| block_66 | BlockNode | B66 | 0x617634 | — |
| block_67 | BlockNode | B67 | 0x617660 | — |
| block_68 | BlockNode | B68 | 0x6175e0 | — |
| stmt_0 | StmtNode | load | 0x617520 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x617520 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x617534 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x617534 | 3 |
| expr_7 | ExprNode | None (ram, 0x6175c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x61753c | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61753c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61753c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_14 | StmtNode | load | 0x617540 | 7 |
| expr_15 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x617540 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x617540 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x617550 | 10 |
| expr_21 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x617560 | 11 |
| expr_23 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x617560 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x617564 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x617564 | 14 |
| expr_29 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000039d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x617564 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x617564 | 16 |
| expr_33 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0x986b70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x617564 | 17 |
| expr_35 | ExprNode | (unique, 0x1000039d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x617568 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61756c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x617570 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x617574 | 21 |
| expr_43 | ExprNode | None (ram, 0x617584, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x617578 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x617578 | 23 |
| expr_47 | ExprNode | (register, 0x4018, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x61757c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x617580 | 25 |
| expr_51 | ExprNode | None (ram, 0x6175b0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x617584 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x617590 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x19, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x617590 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x617594 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x4018, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x617598 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61759c | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6175a0 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6175a4 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6175a8 | 34 |
| expr_69 | ExprNode | (register, 0x4018, 4) (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6175ac | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6175b0 | 36 |
| expr_73 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6175b0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6175b0 | 38 |
| expr_77 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_78 | StmtNode | call | 0x6175bc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_80 | StmtNode | assignment | 0x6175bc | 40 |
| expr_81 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6175bc | 41 |
| expr_83 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6175bc | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6175bc | 43 |
| expr_87 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6175c4 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6175c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x6175e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6175c8 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6175c8 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6175c8 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6175c8 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6175d4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x32cd00, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x6175d4 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6175d4 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x72, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6175d4 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x72, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6175d4 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6175dc | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x6175dc | 56 |
| expr_113 | ExprNode | None (ram, 0x6175f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6175e0 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x6175e0 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_118 | StmtNode | assignment | 0x6175e0 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_120 | StmtNode | assignment | 0x6175e0 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_122 | StmtNode | return | 0x6175f0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6175f0 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6175f0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6175f0 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6175f0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6175f0 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6175f0 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6175f0 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6175f0 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_140 | StmtNode | return | 0x6175f0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6175f0 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7f0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6175f0 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6175f0 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6175f0 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_150 | StmtNode | return | 0x6175f0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6175f0 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7f0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6175f0 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6175f0 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6175f0 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_160 | StmtNode | return | 0x6175f0 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6175f0 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7f0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6175f0 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6175f0 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6175f0 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_170 | StmtNode | return | 0x6175f0 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6175f0 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6175f0 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6175f0 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6175f0 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_180 | StmtNode | return | 0x6175f0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6175f0 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6175f0 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6175f0 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6175f0 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_190 | StmtNode | return | 0x6175f0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6175f0 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6175f0 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6175f0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6175f0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_200 | StmtNode | return | 0x6175f0 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6175f0 | 101 |
| expr_203 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6175f0 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6175f0 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6175f0 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_210 | StmtNode | return | 0x6175f0 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6175f4 | 106 |
| expr_213 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6175f4 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6175f4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6175f8 | 109 |
| expr_219 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6175f8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6175f8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x617604 | 112 |
| expr_225 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0xe2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x617608 | 113 |
| expr_227 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x617608 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x61760c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | load | 0x61760c | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x61760c | 117 |
| expr_235 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x617630 | 118 |
| expr_237 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x61763c | 119 |
| expr_239 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0xe2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x617640 | 120 |
| expr_241 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x617640 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x617644 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x617644 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x617644 | 124 |
| expr_249 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x986b6c, 8) | — | — |
| stmt_250 | StmtNode | call | 0x61765c | 125 |
| expr_251 | ExprNode | None (ram, 0x6169a4, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | return | 0x61765c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x61765c | 127 |
| expr_255 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x3f3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61765c | 128 |
| expr_257 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61765c | 129 |
| expr_259 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3f3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61765c | 130 |
| expr_261 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x61765c | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3f3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61765c | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61765c | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3f3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61765c | 134 |
| expr_269 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_270 | StmtNode | store | 0x617664 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x617664 | 136 |
| expr_273 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x3f8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x617664 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3f8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x617664 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3f8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x617664 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3f8, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x617668 | 140 |
| expr_281 | ExprNode | None (ram, 0x6175e0, 1) | — | — |
| stmt_282 | StmtNode | load | 0x61766c | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x61766c | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x617670 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | store | 0x617678 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x617678 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x236, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x617678 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x236, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x617678 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x236, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x617678 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x236, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x617678 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x61767c | 150 |
| expr_301 | ExprNode | None (ram, 0x6175e0, 1) | — | — |
| stmt_302 | StmtNode | load | 0x617680 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x617680 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x617684 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | store | 0x61768c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x61768c | 155 |
| expr_311 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x224, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61768c | 156 |
| expr_313 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x224, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61768c | 157 |
| expr_315 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x224, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61768c | 158 |
| expr_317 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x224, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61768c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x617690 | 160 |
| expr_321 | ExprNode | None (ram, 0x617974, 1) | — | — |
| stmt_322 | StmtNode | load | 0x617694 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x617694 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x617698 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | store | 0x6176a0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6176a0 | 165 |
| expr_331 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x212, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6176a0 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x212, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6176a0 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x212, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6176a0 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x212, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6176a0 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6176a4 | 170 |
| expr_341 | ExprNode | None (ram, 0x617974, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6176a8 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6176a8 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6176b0 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | store | 0x6176b8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6176b8 | 175 |
| expr_351 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x1fc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6176b8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1fc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6176b8 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1fc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6176b8 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1fc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6176b8 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6176c0 | 180 |
| expr_361 | ExprNode | None (ram, 0x31eac0, 8), (unique, 0x1000013f, 8), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6176c0 | 181 |
| expr_363 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6176c0 | 182 |
| expr_365 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6176c0 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x200, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6176c0 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x200, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6176c0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x6176c4 | 186 |
| expr_373 | ExprNode | None (ram, 0x617974, 1) | — | — |
| stmt_374 | StmtNode | load | 0x6176c8 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6176c8 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6176e0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6176e0 | 190 |
| expr_381 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x11f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6176e0 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x11f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6176e0 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6176e0 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6176e0 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6176e4 | 195 |
| expr_391 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 1), (register, 0x4008, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6176e8 | 196 |
| expr_393 | ExprNode | (unique, 0x5d00, 1) (const, 0x0, 1), (register, 0x4008, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x6176e8 | 197 |
| expr_395 | ExprNode | None (const, 0x2, 1), (unique, 0x5d00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6176e8 | 198 |
| expr_397 | ExprNode | (unique, 0x39c00, 1) (const, 0xff, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6176e8 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6176e8 | 200 |
| expr_401 | ExprNode | (unique, 0x39c00, 1) (unique, 0x1000039b, 1), (unique, 0x1000039c, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6176e8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000039b, 1) (unique, 0x39c00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6176e8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000039c, 1) (register, 0x4050, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6176ec | 203 |
| expr_407 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x6176ec | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6176ec | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6176ec | 206 |
| expr_413 | ExprNode | (register, 0x4058, 1) (const, 0x4, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6176ec | 207 |
| expr_415 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (register, 0x4058, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6176f0 | 208 |
| expr_417 | ExprNode | (unique, 0x23d00, 1) (unique, 0x4a100, 1), (unique, 0x39c00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6176f4 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x100003a5, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6176f4 | 210 |
| expr_421 | ExprNode | (unique, 0x7d00, 1) (unique, 0x5a00, 1), (const, 0x4, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6176f4 | 211 |
| expr_423 | ExprNode | (unique, 0x100003a5, 1) (unique, 0x7d00, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x6176f8 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6176f8 | 213 |
| expr_427 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000399, 1), (unique, 0x1000039a, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6176f8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000399, 1) (unique, 0x3b200, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x617520 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x617534 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x617534 | if ((unique, 0x31500, 1)) goto (ram, 0x6175c8, 1) |  | (ram, 0x6175c8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x61753c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x61753c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x61753c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 7 | 0x617540 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x617540 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x617540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x617550 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 11 | 0x617560 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 12 | 0x617560 | (register, 0x4048, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 13 | 0x617564 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 14 | 0x617564 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000039d, 8) | exact |
| 15 | 0x617564 | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 16 | 0x617564 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0x986b70, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0x986b70, 8) | inferred |
| 17 | 0x617564 | (unique, 0x1000039d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000039d, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x617568 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 19 | 0x61756c | (register, 0x108, 1) = int_equal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 20 | 0x617570 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x617574 | if ((register, 0x108, 1)) goto (ram, 0x617584, 1) |  | (ram, 0x617584, 1), (register, 0x108, 1) | inferred |
| 22 | 0x617578 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x19, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x19, 4) | exact |
| 23 | 0x617578 | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 24 | 0x61757c | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 25 | 0x617580 | branch((ram, 0x6175b0, 1)) |  | (ram, 0x6175b0, 1) | inferred |
| 26 | 0x617584 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 27 | 0x617590 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x19, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x19, 4) | exact |
| 28 | 0x617590 | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 29 | 0x617594 | (register, 0x5040, 4) = int2float((register, 0x4018, 4)) | (register, 0x5040, 4) | (register, 0x4018, 4) | inferred |
| 30 | 0x617598 | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x61759c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 32 | 0x6175a0 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 33 | 0x6175a4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x6175a8 | (register, 0x4018, 4) = trunc((register, 0x5040, 4)) | (register, 0x4018, 4) | (register, 0x5040, 4) | inferred |
| 35 | 0x6175ac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6175b0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x6175b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6175b0 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 39 | 0x6175bc | (register, 0x4000, 1) = (ram, 0x325460, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 40 | 0x6175bc | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x69, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x69, 4) | inferred |
| 41 | 0x6175bc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x69, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x69, 4) | inferred |
| 42 | 0x6175bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x69, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x69, 4) | inferred |
| 43 | 0x6175bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x69, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x69, 4) | inferred |
| 44 | 0x6175c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x6175c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6175e0, 1) |  | (ram, 0x6175e0, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x6175c8 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 47 | 0x6175c8 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 48 | 0x6175c8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 49 | 0x6175c8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 50 | 0x6175d4 | (register, 0x4000, 1) = (ram, 0x32cd00, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x32cd00, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 51 | 0x6175d4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x72, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x72, 4) | inferred |
| 52 | 0x6175d4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x72, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x72, 4) | inferred |
| 53 | 0x6175d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x72, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x72, 4) | inferred |
| 54 | 0x6175d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72, 4) | inferred |
| 55 | 0x6175dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 56 | 0x6175dc | if ((unique, 0x31500, 1)) goto (ram, 0x6175f4, 1) |  | (ram, 0x6175f4, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x6175e0 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0... | inferred |
| 58 | 0x6175e0 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (unique, 0x4a100, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 59 | 0x6175e0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 60 | 0x6175e0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 61 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 63 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 64 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 65 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 66 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 67 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 68 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 69 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 70 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9be7f0, 4) | (unique, 0x3b200, 4) | inferred |
| 72 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 73 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 74 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 75 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9be7f0, 4) | (unique, 0x3b200, 4) | inferred |
| 77 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 78 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 79 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 80 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9be7f0, 4) | (unique, 0x3b200, 4) | inferred |
| 82 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 83 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 84 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 85 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 87 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 88 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 89 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 90 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 92 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 93 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 94 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 95 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 97 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 98 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 99 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 100 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x6175f0 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 102 | 0x6175f0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 103 | 0x6175f0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 104 | 0x6175f0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 105 | 0x6175f0 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x6175f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x6175f4 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 108 | 0x6175f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 109 | 0x6175f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6175f8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 111 | 0x6175f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 112 | 0x617604 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe2, 8) | inferred |
| 113 | 0x617608 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 114 | 0x617608 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 115 | 0x61760c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 116 | 0x61760c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x61760c | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 118 | 0x617630 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 119 | 0x61763c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe2, 8) | inferred |
| 120 | 0x617640 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 121 | 0x617640 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 122 | 0x617644 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 123 | 0x617644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x617644 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x986b6c, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x986b6c, 8) | inferred |
| 125 | 0x61765c | (ram, 0x6169a4, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x6169a4, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 126 | 0x61765c | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x61765c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3f3, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3f3, 4) | inferred |
| 128 | 0x61765c | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 129 | 0x61765c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3f3, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3f3, 4) | inferred |
| 130 | 0x61765c | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 131 | 0x61765c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3f3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3f3, 4) | inferred |
| 132 | 0x61765c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 133 | 0x61765c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f3, 4) | inferred |
| 134 | 0x61765c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 135 | 0x617664 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 136 | 0x617664 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3f8, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3f8, 4) | inferred |
| 137 | 0x617664 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3f8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3f8, 4) | inferred |
| 138 | 0x617664 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3f8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3f8, 4) | inferred |
| 139 | 0x617664 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f8, 4) | inferred |
| 140 | 0x617668 | branch((ram, 0x6175e0, 1)) |  | (ram, 0x6175e0, 1) | inferred |
| 141 | 0x61766c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x61766c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x617670 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x617678 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 145 | 0x617678 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x236, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x236, 4) | inferred |
| 146 | 0x617678 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x236, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x236, 4) | inferred |
| 147 | 0x617678 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x236, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x236, 4) | inferred |
| 148 | 0x617678 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x236, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x236, 4) | inferred |
| 149 | 0x617678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 150 | 0x61767c | branch((ram, 0x6175e0, 1)) |  | (ram, 0x6175e0, 1) | inferred |
| 151 | 0x617680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x617680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 153 | 0x617684 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x61768c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 155 | 0x61768c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x224, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x224, 4) | inferred |
| 156 | 0x61768c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x224, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x224, 4) | inferred |
| 157 | 0x61768c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x224, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x224, 4) | inferred |
| 158 | 0x61768c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x224, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x224, 4) | inferred |
| 159 | 0x61768c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 160 | 0x617690 | branch((ram, 0x617974, 1)) |  | (ram, 0x617974, 1) | inferred |
| 161 | 0x617694 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x617694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 163 | 0x617698 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 164 | 0x6176a0 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 165 | 0x6176a0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x212, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x212, 4) | inferred |
| 166 | 0x6176a0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x212, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x212, 4) | inferred |
| 167 | 0x6176a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x212, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x212, 4) | inferred |
| 168 | 0x6176a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x212, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x212, 4) | inferred |
| 169 | 0x6176a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 170 | 0x6176a4 | branch((ram, 0x617974, 1)) |  | (ram, 0x617974, 1) | inferred |
| 171 | 0x6176a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x6176a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 173 | 0x6176b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 174 | 0x6176b8 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 175 | 0x6176b8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1fc, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1fc, 4) | inferred |
| 176 | 0x6176b8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1fc, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1fc, 4) | inferred |
| 177 | 0x6176b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fc, 4) | inferred |
| 178 | 0x6176b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fc, 4) | inferred |
| 179 | 0x6176b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 180 | 0x6176c0 | (ram, 0x31eac0, 8)((unique, 0x1000013f, 8), (register, 0x108, 1)) |  | (ram, 0x31eac0, 8), (unique, 0x1000013f, 8), (register, 0x108, 1) | inferred |
| 181 | 0x6176c0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x200, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x200, 4) | inferred |
| 182 | 0x6176c0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x200, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x200, 4) | inferred |
| 183 | 0x6176c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x200, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x200, 4) | inferred |
| 184 | 0x6176c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x200, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x200, 4) | inferred |
| 185 | 0x6176c0 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 186 | 0x6176c4 | branch((ram, 0x617974, 1)) |  | (ram, 0x617974, 1) | inferred |
| 187 | 0x6176c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x6176c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 189 | 0x6176e0 | *((unique, 0xbc00, 8)) = (const, 0x9d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | exact |
| 190 | 0x6176e0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x11f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x11f, 4) | inferred |
| 191 | 0x6176e0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x11f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x11f, 4) | inferred |
| 192 | 0x6176e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 193 | 0x6176e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 194 | 0x6176e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 195 | 0x6176e4 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 1), (register, 0x4008, 1)) | (unique, 0x5a00, 1) | (const, 0x0, 1), (register, 0x4008, 1) | inferred |
| 196 | 0x6176e8 | (unique, 0x5d00, 1) = int_sless((const, 0x0, 1), (register, 0x4008, 1)) | (unique, 0x5d00, 1) | (const, 0x0, 1), (register, 0x4008, 1) | inferred |
| 197 | 0x6176e8 | if ((unique, 0x5d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5d00, 1) | inferred |
| 198 | 0x6176e8 | (unique, 0x39c00, 1) = copy((const, 0xff, 1)) | (unique, 0x39c00, 1) | (const, 0xff, 1) | inferred |
| 199 | 0x6176e8 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x6176e8 | (unique, 0x39c00, 1) = phi((unique, 0x1000039b, 1), (unique, 0x1000039c, 1)) | (unique, 0x39c00, 1) | (unique, 0x1000039b, 1), (unique, 0x1000039c, 1) | inferred |
| 201 | 0x6176e8 | (unique, 0x1000039b, 1) = copy((unique, 0x39c00, 1)) | (unique, 0x1000039b, 1) | (unique, 0x39c00, 1) | inferred |
| 202 | 0x6176e8 | (unique, 0x1000039c, 1) = copy((register, 0x4050, 1)) | (unique, 0x1000039c, 1) | (register, 0x4050, 1) | inferred |
| 203 | 0x6176ec | (unique, 0x4100, 1) = int_sless((register, 0x4008, 1), (const, 0x1, 1)) | (unique, 0x4100, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 204 | 0x6176ec | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 205 | 0x6176ec | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 206 | 0x6176ec | (register, 0x4058, 1) = copy((const, 0x4, 1)) | (register, 0x4058, 1) | (const, 0x4, 1) | inferred |
| 207 | 0x6176ec | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (register, 0x4058, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (register, 0x4058, 1) | inferred |
| 208 | 0x6176f0 | (unique, 0x23d00, 1) = (unique, 0x4a100, 1) + (unique, 0x39c00, 1) | (unique, 0x23d00, 1) | (unique, 0x4a100, 1), (unique, 0x39c00, 1) | exact |
| 209 | 0x6176f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x100003a5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x100003a5, 1) | inferred |
| 210 | 0x6176f4 | (unique, 0x7d00, 1) = int_mult((unique, 0x5a00, 1), (const, 0x4, 1)) | (unique, 0x7d00, 1) | (unique, 0x5a00, 1), (const, 0x4, 1) | inferred |
| 211 | 0x6176f4 | (unique, 0x100003a5, 1) = cast((unique, 0x7d00, 1)) | (unique, 0x100003a5, 1) | (unique, 0x7d00, 1) | inferred |
| 212 | 0x6176f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 213 | 0x6176f8 | (unique, 0x3b200, 1) = phi((unique, 0x10000399, 1), (unique, 0x1000039a, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000399, 1), (unique, 0x1000039a, 1) | inferred |
| 214 | 0x6176f8 | (unique, 0x10000399, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000399, 1) | (unique, 0x3b200, 1) | inferred |
| 215 | 0x6176f8 | (unique, 0x1000039a, 1) = copy((unique, 0x23d00, 1)) | (unique, 0x1000039a, 1) | (unique, 0x23d00, 1) | inferred |
| 216 | 0x617704 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 217 | 0x617704 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x14c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x14c, 4) | inferred |
| 218 | 0x617704 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x14c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x14c, 4) | inferred |
| 219 | 0x617704 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14c, 4) | inferred |
| 220 | 0x617704 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14c, 4) | inferred |
| 221 | 0x617704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 222 | 0x617708 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 223 | 0x617708 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x14f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x14f, 4) | inferred |
| 224 | 0x617708 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x14f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x14f, 4) | inferred |
| 225 | 0x617708 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14f, 4) | inferred |
| 226 | 0x617708 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14f, 4) | inferred |
| 227 | 0x617708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 228 | 0x61770c | (ram, 0x613f7c, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x613f7c, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 229 | 0x61770c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x151, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x151, 4) | inferred |
| 230 | 0x61770c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x151, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x151, 4) | inferred |
| 231 | 0x61770c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x151, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x151, 4) | inferred |
| 232 | 0x61770c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x151, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x151, 4) | inferred |
| 233 | 0x617710 | branch((ram, 0x617974, 1)) |  | (ram, 0x617974, 1) | inferred |
| 234 | 0x617714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x617714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 236 | 0x617718 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 237 | 0x617720 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 238 | 0x617720 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x108, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x108, 4) | inferred |
| 239 | 0x617720 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x108, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x108, 4) | inferred |
| 240 | 0x617720 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x108, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x108, 4) | inferred |
| 241 | 0x617720 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x108, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x108, 4) | inferred |
| 242 | 0x617720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 243 | 0x617724 | branch((ram, 0x6175e0, 1)) |  | (ram, 0x6175e0, 1) | inferred |
| 244 | 0x61773c | (ram, 0x3308d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3308d0, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x61773c | return  |  | (const, 0x0, 8) | inferred |
| 246 | 0x61773c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3d2, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3d2, 4) | inferred |
| 247 | 0x61773c | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 248 | 0x61773c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3d2, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3d2, 4) | inferred |
| 249 | 0x61773c | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 250 | 0x61773c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d2, 4) | inferred |
| 251 | 0x61773c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 252 | 0x61773c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d2, 4) | inferred |
| 253 | 0x61773c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 254 | 0x617744 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x105, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x105, 8) | inferred |
| 255 | 0x617748 | (unique, 0x100003b5, 8) = (unique, 0x100003ad, 8) + (unique, 0x100001ff, 8) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (unique, 0x100001ff, 8) | exact |
| 256 | 0x617748 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 257 | 0x617748 | (unique, 0x100001ff, 8) = (unique, 0x51700, 8) + (const, 0xffffffffffffff92, 8) | (unique, 0x100001ff, 8) | (unique, 0x51700, 8), (const, 0xffffffffffffff92, 8) | exact |
| 258 | 0x617748 | (unique, 0x100003ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x617748 | (unique, 0xcb00, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003b5, 8) | inferred |
| 260 | 0x617754 | *((unique, 0xbc00, 8)) = (unique, 0x4b100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1) | exact |
| 261 | 0x617754 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x38a, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x38a, 4) | inferred |
| 262 | 0x617754 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x38a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x38a, 4) | inferred |
| 263 | 0x617754 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38a, 4) | inferred |
| 264 | 0x617754 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38a, 4) | inferred |
| 265 | 0x617754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 266 | 0x617758 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 267 | 0x617758 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x38d, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x38d, 4) | inferred |
| 268 | 0x617758 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x38d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x38d, 4) | inferred |
| 269 | 0x617758 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38d, 4) | inferred |
| 270 | 0x617758 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38d, 4) | inferred |
| 271 | 0x617758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19b, 8) | inferred |
| 272 | 0x61775c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 273 | 0x61775c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x394, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x394, 4) | inferred |
| 274 | 0x61775c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x394, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x394, 4) | inferred |
| 275 | 0x61775c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x394, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x394, 4) | inferred |
| 276 | 0x61775c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x394, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x394, 4) | inferred |
| 277 | 0x61775c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 278 | 0x617760 | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x617760 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x396, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x396, 4) | inferred |
| 280 | 0x617760 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x396, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x396, 4) | inferred |
| 281 | 0x617760 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x396, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x396, 4) | inferred |
| 282 | 0x617760 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x396, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x396, 4) | inferred |
| 283 | 0x617764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x617764 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 285 | 0x617768 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 286 | 0x61776c | if ((register, 0x108, 1)) goto (ram, 0x617780, 1) |  | (ram, 0x617780, 1), (register, 0x108, 1) | inferred |
| 287 | 0x617770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x617770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 289 | 0x617774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x617774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 291 | 0x617778 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 292 | 0x617778 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3ad, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3ad, 4) | inferred |
| 293 | 0x617778 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3ad, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3ad, 4) | inferred |
| 294 | 0x617778 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ad, 4) | inferred |
| 295 | 0x617778 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ad, 4) | inferred |
| 296 | 0x617778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 297 | 0x61777c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 298 | 0x61777c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3af, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3af, 4) | inferred |
| 299 | 0x61777c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3af, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3af, 4) | inferred |
| 300 | 0x61777c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3af, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3af, 4) | inferred |
| 301 | 0x61777c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3af, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3af, 4) | inferred |
| 302 | 0x61777c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 303 | 0x617780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x617780 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 305 | 0x617780 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 306 | 0x617780 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 307 | 0x617780 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 308 | 0x617780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 309 | 0x617788 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 310 | 0x617788 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3b6, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3b6, 4) | inferred |
| 311 | 0x617788 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3b6, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3b6, 4) | inferred |
| 312 | 0x617788 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b6, 4) | inferred |
| 313 | 0x617788 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b6, 4) | inferred |
| 314 | 0x617788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 315 | 0x61778c | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 316 | 0x61778c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x3b9, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x3b9, 4) | inferred |
| 317 | 0x61778c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3b9, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3b9, 4) | inferred |
| 318 | 0x61778c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b9, 4) | inferred |
| 319 | 0x61778c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b9, 4) | inferred |
| 320 | 0x61778c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 321 | 0x617790 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 322 | 0x617790 | if ((unique, 0x31500, 1)) goto (ram, 0x6175e0, 1) |  | (ram, 0x6175e0, 1), (unique, 0x31500, 1) | inferred |
| 323 | 0x617794 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 324 | 0x617794 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 325 | 0x617794 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 326 | 0x617798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x617798 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19b, 8) | inferred |
| 328 | 0x6177a4 | branch((ram, 0x6175e0, 1)) |  | (ram, 0x6175e0, 1) | inferred |
| 329 | 0x6177b0 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe2, 8) | inferred |
| 330 | 0x6177b4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 331 | 0x6177b4 | (register, 0x4058, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4058, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 332 | 0x6177b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011f, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 333 | 0x6177b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 334 | 0x6177b8 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0x986b6b, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0x986b6b, 8) | inferred |
| 335 | 0x6177bc | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 336 | 0x6177bc | (register, 0x4058, 4) = int_zext((unique, 0x100003ac, 1)) | (register, 0x4058, 4) | (unique, 0x100003ac, 1) | inferred |
| 337 | 0x6177bc | (unique, 0x100003ac, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ac, 1) | (unique, 0x4a100, 1) | inferred |
| 338 | 0x6177c4 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 339 | 0x6177c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6175e0, 1) |  | (ram, 0x6175e0, 1), (unique, 0x1d00, 1) | inferred |
| 340 | 0x6177d0 | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0xfffffffe, 4) | exact |
| 341 | 0x6177d4 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 342 | 0x6177dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 343 | 0x6177dc | (unique, 0x3b200, 4) = phi((unique, 0x1000038f, 4), (unique, 0x10000393, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | inferred |
| 344 | 0x6177dc | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 345 | 0x6177dc | (unique, 0x1000038f, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000038f, 4) | (register, 0x4048, 4) | inferred |
| 346 | 0x6177dc | (unique, 0x10000393, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000393, 4) | (unique, 0x78c00, 4) | inferred |
| 347 | 0x6177e0 | (register, 0x108, 1) = int_equal((unique, 0x4b100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0xa, 1) | inferred |
| 348 | 0x6177e8 | if ((register, 0x108, 1)) goto (ram, 0x61798c, 1) |  | (ram, 0x61798c, 1), (register, 0x108, 1) | inferred |
| 349 | 0x6177ec | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0x9, 1) | inferred |
| 350 | 0x6177f0 | if ((register, 0x108, 1)) goto (ram, 0x6175e0, 1) |  | (ram, 0x6175e0, 1), (register, 0x108, 1) | inferred |
| 351 | 0x6177fc | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 352 | 0x6177fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 353 | 0x6177fc | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 354 | 0x6177fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000157, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000157, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 355 | 0x617800 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 356 | 0x617804 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 357 | 0x617808 | if ((register, 0x105, 1)) goto (ram, 0x6175e0, 1) |  | (ram, 0x6175e0, 1), (register, 0x105, 1) | inferred |
| 358 | 0x61780c | *((unique, 0xbc00, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | exact |
| 359 | 0x61780c | (ram, 0x9be7f0, 4) = indirect((unique, 0x3b200, 4), (const, 0x2fb, 4)) | (ram, 0x9be7f0, 4) | (unique, 0x3b200, 4), (const, 0x2fb, 4) | inferred |
| 360 | 0x61780c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2fb, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2fb, 4) | inferred |
| 361 | 0x61780c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2fb, 4) | inferred |
| 362 | 0x61780c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2fb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2fb, 4) | inferred |
| 363 | 0x61780c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 364 | 0x617818 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 365 | 0x617818 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x304, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x304, 4) | inferred |
| 366 | 0x617818 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x304, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x304, 4) | inferred |
| 367 | 0x617818 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x304, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x304, 4) | inferred |
| 368 | 0x617818 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x304, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x304, 4) | inferred |
| 369 | 0x617818 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 370 | 0x61781c | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x61781c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x306, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x306, 4) | inferred |
| 372 | 0x61781c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x306, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x306, 4) | inferred |
| 373 | 0x61781c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x306, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x306, 4) | inferred |
| 374 | 0x61781c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x306, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x306, 4) | inferred |
| 375 | 0x617820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 376 | 0x617820 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 377 | 0x617824 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 378 | 0x617828 | if ((register, 0x108, 1)) goto (ram, 0x61783c, 1) |  | (ram, 0x61783c, 1), (register, 0x108, 1) | inferred |
| 379 | 0x61782c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x61782c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 381 | 0x617830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x617830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 383 | 0x617834 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 384 | 0x617834 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x31d, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x31d, 4) | inferred |
| 385 | 0x617834 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x31d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x31d, 4) | inferred |
| 386 | 0x617834 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31d, 4) | inferred |
| 387 | 0x617834 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31d, 4) | inferred |
| 388 | 0x617834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 389 | 0x617838 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 390 | 0x617838 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x31f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x31f, 4) | inferred |
| 391 | 0x617838 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x31f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x31f, 4) | inferred |
| 392 | 0x617838 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31f, 4) | inferred |
| 393 | 0x617838 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31f, 4) | inferred |
| 394 | 0x617838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 395 | 0x61783c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 396 | 0x61783c | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 397 | 0x61783c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 398 | 0x61783c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 399 | 0x61783c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 400 | 0x61783c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 401 | 0x617844 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 402 | 0x617844 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x326, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x326, 4) | inferred |
| 403 | 0x617844 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x326, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x326, 4) | inferred |
| 404 | 0x617844 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x326, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x326, 4) | inferred |
| 405 | 0x617844 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x326, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x326, 4) | inferred |
| 406 | 0x617844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 407 | 0x617848 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 408 | 0x617850 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 409 | 0x617850 | (register, 0x4040, 1) = copy((const, 0xb, 1)) | (register, 0x4040, 1) | (const, 0xb, 1) | inferred |
| 410 | 0x617850 | (register, 0x4048, 1) = copy((const, 0xd, 1)) | (register, 0x4048, 1) | (const, 0xd, 1) | inferred |
| 411 | 0x617860 | (ram, 0xcc2410, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2410, 1) | (const, 0x0, 1) | inferred |
| 412 | 0x617864 | branch((ram, 0x6175e0, 1)) |  | (ram, 0x6175e0, 1) | inferred |
| 413 | 0x617870 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe2, 8) | inferred |
| 414 | 0x617874 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 415 | 0x617874 | (register, 0x4050, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 416 | 0x617878 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 417 | 0x617878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 418 | 0x617878 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x986b6b, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x986b6b, 8) | inferred |
| 419 | 0x61787c | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 420 | 0x61787c | (register, 0x4050, 4) = int_zext((unique, 0x100003ab, 1)) | (register, 0x4050, 4) | (unique, 0x100003ab, 1) | inferred |
| 421 | 0x61787c | (unique, 0x100003ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ab, 1) | (unique, 0x4a100, 1) | inferred |
| 422 | 0x617884 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 423 | 0x617884 | if ((unique, 0x1d00, 1)) goto (ram, 0x6175e0, 1) |  | (ram, 0x6175e0, 1), (unique, 0x1d00, 1) | inferred |
| 424 | 0x617890 | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0xfffffffe, 4) | exact |
| 425 | 0x617894 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 426 | 0x6178a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 427 | 0x6178a0 | (unique, 0x3b200, 4) = phi((unique, 0x10000387, 4), (unique, 0x1000038b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000387, 4), (unique, 0x1000038b, 4) | inferred |
| 428 | 0x6178a0 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 429 | 0x6178a0 | (unique, 0x10000387, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000387, 4) | (register, 0x4048, 4) | inferred |
| 430 | 0x6178a0 | (unique, 0x1000038b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000038b, 4) | (unique, 0x78c00, 4) | inferred |
| 431 | 0x6178ac | *((unique, 0xbc00, 8)) = (unique, 0x4b100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1) | exact |
| 432 | 0x6178ac | (ram, 0x9be7f0, 4) = indirect((unique, 0x3b200, 4), (const, 0x26a, 4)) | (ram, 0x9be7f0, 4) | (unique, 0x3b200, 4), (const, 0x26a, 4) | inferred |
| 433 | 0x6178ac | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x26a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x26a, 4) | inferred |
| 434 | 0x6178ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26a, 4) | inferred |
| 435 | 0x6178ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26a, 4) | inferred |
| 436 | 0x6178ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 437 | 0x6178b0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 438 | 0x6178b0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x271, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x271, 4) | inferred |
| 439 | 0x6178b0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x271, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x271, 4) | inferred |
| 440 | 0x6178b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x271, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x271, 4) | inferred |
| 441 | 0x6178b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x271, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x271, 4) | inferred |
| 442 | 0x6178b0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 443 | 0x6178b4 | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x6178b4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x273, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x273, 4) | inferred |
| 445 | 0x6178b4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x273, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x273, 4) | inferred |
| 446 | 0x6178b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x273, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x273, 4) | inferred |
| 447 | 0x6178b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x273, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x273, 4) | inferred |
| 448 | 0x6178b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 449 | 0x6178b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 450 | 0x6178bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 451 | 0x6178c0 | if ((register, 0x108, 1)) goto (ram, 0x6178d4, 1) |  | (ram, 0x6178d4, 1), (register, 0x108, 1) | inferred |
| 452 | 0x6178c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x6178c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 454 | 0x6178c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x6178c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 456 | 0x6178cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 457 | 0x6178cc | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x28a, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x28a, 4) | inferred |
| 458 | 0x6178cc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x28a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x28a, 4) | inferred |
| 459 | 0x6178cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28a, 4) | inferred |
| 460 | 0x6178cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28a, 4) | inferred |
| 461 | 0x6178cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 462 | 0x6178d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 463 | 0x6178d0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x28c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x28c, 4) | inferred |
| 464 | 0x6178d0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x28c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x28c, 4) | inferred |
| 465 | 0x6178d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28c, 4) | inferred |
| 466 | 0x6178d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28c, 4) | inferred |
| 467 | 0x6178d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 468 | 0x6178d4 | (register, 0x4040, 1) = copy((const, 0x11, 1)) | (register, 0x4040, 1) | (const, 0x11, 1) | inferred |
| 469 | 0x6178d4 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 470 | 0x6178d4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 471 | 0x6178d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 472 | 0x6178d4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 473 | 0x6178d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 474 | 0x6178d8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x59b00, 1) | inferred |
| 475 | 0x6178d8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x290, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x290, 4) | inferred |
| 476 | 0x6178d8 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 477 | 0x6178d8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x290, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x290, 4) | inferred |
| 478 | 0x6178d8 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 479 | 0x6178d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x290, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x290, 4) | inferred |
| 480 | 0x6178d8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 481 | 0x6178d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x290, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x290, 4) | inferred |
| 482 | 0x6178d8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 483 | 0x6178d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 484 | 0x6178dc | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 485 | 0x6178dc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4048, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 486 | 0x6178dc | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x293, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x293, 4) | inferred |
| 487 | 0x6178dc | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 488 | 0x6178dc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x293, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x293, 4) | inferred |
| 489 | 0x6178dc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 490 | 0x6178dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x293, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x293, 4) | inferred |
| 491 | 0x6178dc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 492 | 0x6178dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x293, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x293, 4) | inferred |
| 493 | 0x6178dc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 494 | 0x6178dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 495 | 0x6178e0 | branch((ram, 0x6175e0, 1)) |  | (ram, 0x6175e0, 1) | inferred |
| 496 | 0x6178e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 497 | 0x6178e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 498 | 0x6178ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 499 | 0x6178f4 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x617504\n0x617534"]
    BB1["Block 1\n0x617538\n0x617574"]
    BB2["Block 2\n0x617584\n0x6175ac"]
    BB3["Block 3\n0x617578\n0x617580"]
    BB4["Block 4\n0x6175b0\n0x6175c4"]
    BB5["Block 5\n0x6175e0\n0x6175f0"]
    BB6["Block 6\n0x6175c8\n0x6175dc"]
    BB7["Block 7\n0x6175e0\n0x6175f0"]
    BB8["Block 8\n0x6175f4\n0x617630"]
    BB9["Block 9\n0x617714\n0x617724"]
    BB10["Block 10\n0x6176c8\n0x6176e8"]
    BB11["Block 11\n0x6176e8\n0x6176e8"]
    BB12["Block 12\n0x6176e8\n0x6176ec"]
    BB13["Block 13\n0x6176ec\n0x6176ec"]
    BB14["Block 14\n0x6176ec\n0x6176f8"]
    BB15["Block 15\n0x6176f8\n0x6176f8"]
    BB16["Block 16\n0x6176f8\n0x617710"]
    BB17["Block 17\n0x617964\n0x617970"]
    BB18["Block 18\n0x617950\n0x617960"]
    BB19["Block 19\n0x617904\n0x617908"]
    BB20["Block 20\n0x61790c\n0x61791c"]
    BB21["Block 21\n0x617920\n0x617938"]
    BB22["Block 22\n0x617938\n0x617938"]
    BB23["Block 23\n0x617938\n0x617944"]
    BB24["Block 24\n0x617944\n0x617944"]
    BB25["Block 25\n0x617944\n0x61794c"]
    BB26["Block 26\n0x6178e4\n0x617900"]
    BB27["Block 27\n0x6176a8\n0x6176c4"]
    BB28["Block 28\n0x617694\n0x6176a4"]
    BB29["Block 29\n0x617680\n0x617690"]
    BB30["Block 30\n0x617974\n0x617988"]
    BB31["Block 31\n0x61766c\n0x61767c"]
    BB32["Block 32\n0x617868\n0x617884"]
    BB33["Block 33\n0x6175e0\n0x6175f0"]
    BB34["Block 34\n0x617888\n0x6178a0"]
    BB35["Block 35\n0x6178a0\n0x6178a0"]
    BB36["Block 36\n0x6178a0\n0x6178c0"]
    BB37["Block 37\n0x6178c4\n0x6178d0"]
    BB38["Block 38\n0x6178d4\n0x6178d4"]
    BB39["Block 39\n0x617858\n0x617864"]
    BB40["Block 40\n0x6177a8\n0x6177c4"]
    BB41["Block 41\n0x6175e0\n0x6175f0"]
    BB42["Block 42\n0x6177c8\n0x6177dc"]
    BB43["Block 43\n0x6177dc\n0x6177dc"]
    BB44["Block 44\n0x6177dc\n0x6177e8"]
    BB45["Block 45\n0x61798c\n0x61799c"]
    BB46["Block 46\n0x6175e0\n0x6175f0"]
    BB47["Block 47\n0x6179a0\n0x6179bc"]
    BB48["Block 48\n0x6179c0\n0x6179cc"]
    BB49["Block 49\n0x6179d0\n0x6179d4"]
    BB50["Block 50\n0x6178d8\n0x6178d8"]
    BB51["Block 51\n0x6177ec\n0x6177f0"]
    BB52["Block 52\n0x6175e0\n0x6175f0"]
    BB53["Block 53\n0x6177f4\n0x617808"]
    BB54["Block 54\n0x6175e0\n0x6175f0"]
    BB55["Block 55\n0x61780c\n0x617828"]
    BB56["Block 56\n0x61782c\n0x617838"]
    BB57["Block 57\n0x61783c\n0x617850"]
    BB58["Block 58\n0x617850\n0x617850"]
    BB59["Block 59\n0x6178dc\n0x6178e0"]
    BB60["Block 60\n0x617740\n0x61776c"]
    BB61["Block 61\n0x617770\n0x61777c"]
    BB62["Block 62\n0x617780\n0x617790"]
    BB63["Block 63\n0x6175e0\n0x6175f0"]
    BB64["Block 64\n0x617794\n0x6177a4"]
    BB65["Block 65\n0x617728\n0x61773c"]
    BB66["Block 66\n0x617634\n0x61765c"]
    BB67["Block 67\n0x617660\n0x617668"]
    BB68["Block 68\n0x6175e0\n0x6175f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB68
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB68
    BB8 -->|"switch case"| BB67
    BB8 -->|"switch case"| BB66
    BB8 -->|"switch case"| BB68
    BB8 -->|"switch case"| BB65
    BB8 -->|"switch case"| BB60
    BB8 -->|"switch case"| BB64
    BB8 -->|"switch case"| BB40
    BB8 -->|"switch case"| BB39
    BB8 -->|"switch case"| BB32
    BB8 -->|"switch case"| BB31
    BB8 -->|"switch case"| BB29
    BB8 -->|"switch case"| BB28
    BB8 -->|"switch case"| BB27
    BB8 -->|"switch case"| BB26
    BB8 -->|"switch case"| BB19
    BB8 -->|"switch case"| BB18
    BB8 -->|"switch case"| BB17
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB9 -->|"fallthrough"| BB68
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB30
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"fallthrough"| BB68
    BB19 -->|"branch false"| BB68
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB68
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB68
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB68
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB50
    BB39 -->|"fallthrough"| BB68
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB68
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB51
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB68
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB59
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB68
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB68
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB68
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB68
    BB64 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617504 | 0x617534 | 0 | 2 |
| 1 | 0x617538 | 0x617574 | 1 | 2 |
| 2 | 0x617584 | 0x6175ac | 1 | 1 |
| 3 | 0x617578 | 0x617580 | 1 | 1 |
| 4 | 0x6175b0 | 0x6175c4 | 2 | 2 |
| 5 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 6 | 0x6175c8 | 0x6175dc | 2 | 2 |
| 7 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 8 | 0x6175f4 | 0x617630 | 1 | 19 |
| 9 | 0x617714 | 0x617724 | 1 | 1 |
| 10 | 0x6176c8 | 0x6176e8 | 1 | 2 |
| 11 | 0x6176e8 | 0x6176e8 | 1 | 1 |
| 12 | 0x6176e8 | 0x6176ec | 2 | 2 |
| 13 | 0x6176ec | 0x6176ec | 1 | 1 |
| 14 | 0x6176ec | 0x6176f8 | 2 | 2 |
| 15 | 0x6176f8 | 0x6176f8 | 1 | 1 |
| 16 | 0x6176f8 | 0x617710 | 2 | 1 |
| 17 | 0x617964 | 0x617970 | 1 | 1 |
| 18 | 0x617950 | 0x617960 | 1 | 1 |
| 19 | 0x617904 | 0x617908 | 1 | 2 |
| 20 | 0x61790c | 0x61791c | 1 | 2 |
| 21 | 0x617920 | 0x617938 | 1 | 2 |
| 22 | 0x617938 | 0x617938 | 1 | 1 |
| 23 | 0x617938 | 0x617944 | 2 | 2 |
| 24 | 0x617944 | 0x617944 | 1 | 1 |
| 25 | 0x617944 | 0x61794c | 2 | 1 |
| 26 | 0x6178e4 | 0x617900 | 1 | 1 |
| 27 | 0x6176a8 | 0x6176c4 | 1 | 1 |
| 28 | 0x617694 | 0x6176a4 | 1 | 1 |
| 29 | 0x617680 | 0x617690 | 1 | 1 |
| 30 | 0x617974 | 0x617988 | 7 | 0 |
| 31 | 0x61766c | 0x61767c | 1 | 1 |
| 32 | 0x617868 | 0x617884 | 1 | 2 |
| 33 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 34 | 0x617888 | 0x6178a0 | 1 | 2 |
| 35 | 0x6178a0 | 0x6178a0 | 1 | 1 |
| 36 | 0x6178a0 | 0x6178c0 | 2 | 2 |
| 37 | 0x6178c4 | 0x6178d0 | 1 | 1 |
| 38 | 0x6178d4 | 0x6178d4 | 2 | 1 |
| 39 | 0x617858 | 0x617864 | 1 | 1 |
| 40 | 0x6177a8 | 0x6177c4 | 1 | 2 |
| 41 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 42 | 0x6177c8 | 0x6177dc | 1 | 2 |
| 43 | 0x6177dc | 0x6177dc | 1 | 1 |
| 44 | 0x6177dc | 0x6177e8 | 2 | 2 |
| 45 | 0x61798c | 0x61799c | 1 | 2 |
| 46 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 47 | 0x6179a0 | 0x6179bc | 1 | 2 |
| 48 | 0x6179c0 | 0x6179cc | 1 | 1 |
| 49 | 0x6179d0 | 0x6179d4 | 2 | 1 |
| 50 | 0x6178d8 | 0x6178d8 | 2 | 1 |
| 51 | 0x6177ec | 0x6177f0 | 1 | 2 |
| 52 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 53 | 0x6177f4 | 0x617808 | 1 | 2 |
| 54 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 55 | 0x61780c | 0x617828 | 1 | 2 |
| 56 | 0x61782c | 0x617838 | 1 | 1 |
| 57 | 0x61783c | 0x617850 | 2 | 2 |
| 58 | 0x617850 | 0x617850 | 1 | 1 |
| 59 | 0x6178dc | 0x6178e0 | 3 | 1 |
| 60 | 0x617740 | 0x61776c | 1 | 2 |
| 61 | 0x617770 | 0x61777c | 1 | 1 |
| 62 | 0x617780 | 0x617790 | 2 | 2 |
| 63 | 0x6175e0 | 0x6175f0 | 1 | 0 |
| 64 | 0x617794 | 0x6177a4 | 2 | 1 |
| 65 | 0x617728 | 0x61773c | 1 | 0 |
| 66 | 0x617634 | 0x61765c | 1 | 0 |
| 67 | 0x617660 | 0x617668 | 1 | 1 |
| 68 | 0x6175e0 | 0x6175f0 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x617504\n0x617537"]
    BB1["Block 1\n0x617538\n0x617577"]
    BB2["Block 2\n0x617578\n0x617583"]
    BB3["Block 3\n0x617584\n0x6175af"]
    BB4["Block 4\n0x6175b0\n0x6175c7"]
    BB5["Block 5\n0x6175c8\n0x6175df"]
    BB6["Block 6\n0x6175e0\n0x6175f3"]
    BB7["Block 7\n0x6175f4\n0x61761b"]
    BB8["Block 8\n0x61761c\n0x61762f"]
    BB9["Block 9\n0x617630\n0x617633"]
    BB10["Block 10\n0x617634\n0x61765f"]
    BB11["Block 11\n0x617660\n0x61766b"]
    BB12["Block 12\n0x61766c\n0x61767f"]
    BB13["Block 13\n0x617680\n0x617693"]
    BB14["Block 14\n0x617694\n0x6176a7"]
    BB15["Block 15\n0x6176a8\n0x6176c7"]
    BB16["Block 16\n0x6176c8\n0x617713"]
    BB17["Block 17\n0x617714\n0x617727"]
    BB18["Block 18\n0x617728\n0x61773f"]
    BB19["Block 19\n0x617740\n0x61776f"]
    BB20["Block 20\n0x617770\n0x61777f"]
    BB21["Block 21\n0x617780\n0x617793"]
    BB22["Block 22\n0x617794\n0x6177a7"]
    BB23["Block 23\n0x6177a8\n0x6177c7"]
    BB24["Block 24\n0x6177c8\n0x6177eb"]
    BB25["Block 25\n0x6177ec\n0x6177f3"]
    BB26["Block 26\n0x6177f4\n0x61780b"]
    BB27["Block 27\n0x61780c\n0x61782b"]
    BB28["Block 28\n0x61782c\n0x61783b"]
    BB29["Block 29\n0x61783c\n0x617857"]
    BB30["Block 30\n0x617858\n0x617867"]
    BB31["Block 31\n0x617868\n0x617887"]
    BB32["Block 32\n0x617888\n0x6178c3"]
    BB33["Block 33\n0x6178c4\n0x6178d3"]
    BB34["Block 34\n0x6178d4\n0x6178d7"]
    BB35["Block 35\n0x6178d8\n0x6178db"]
    BB36["Block 36\n0x6178dc\n0x6178e3"]
    BB37["Block 37\n0x6178e4\n0x617903"]
    BB38["Block 38\n0x617904\n0x61790b"]
    BB39["Block 39\n0x61790c\n0x61791f"]
    BB40["Block 40\n0x617920\n0x61794f"]
    BB41["Block 41\n0x617950\n0x617963"]
    BB42["Block 42\n0x617964\n0x617973"]
    BB43["Block 43\n0x617974\n0x61798b"]
    BB44["Block 44\n0x61798c\n0x61799f"]
    BB45["Block 45\n0x6179a0\n0x6179bf"]
    BB46["Block 46\n0x6179c0\n0x6179cf"]
    BB47["Block 47\n0x6179d0\n0x6179d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB11
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB6
    BB9 -->|"COMPUTED JUMP"| BB18
    BB9 -->|"COMPUTED JUMP"| BB19
    BB9 -->|"COMPUTED JUMP"| BB22
    BB9 -->|"COMPUTED JUMP"| BB23
    BB9 -->|"COMPUTED JUMP"| BB30
    BB9 -->|"COMPUTED JUMP"| BB31
    BB9 -->|"COMPUTED JUMP"| BB12
    BB9 -->|"COMPUTED JUMP"| BB13
    BB9 -->|"COMPUTED JUMP"| BB14
    BB9 -->|"COMPUTED JUMP"| BB15
    BB9 -->|"COMPUTED JUMP"| BB37
    BB9 -->|"COMPUTED JUMP"| BB38
    BB9 -->|"COMPUTED JUMP"| BB41
    BB9 -->|"COMPUTED JUMP"| BB42
    BB9 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"COMPUTED JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"UNCONDITIONAL JUMP"| BB43
    BB14 -->|"UNCONDITIONAL JUMP"| BB43
    BB15 -->|"UNCONDITIONAL JUMP"| BB43
    BB16 -->|"UNCONDITIONAL JUMP"| BB43
    BB17 -->|"UNCONDITIONAL JUMP"| BB6
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB6
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB6
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB6
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"UNCONDITIONAL JUMP"| BB6
    BB31 -->|"CONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB6
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB6
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB6
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"UNCONDITIONAL JUMP"| BB6
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB6
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617504 | 0x617537 | 13 |
| 1 | 0x617538 | 0x617577 | 16 |
| 2 | 0x617578 | 0x617583 | 3 |
| 3 | 0x617584 | 0x6175af | 11 |
| 4 | 0x6175b0 | 0x6175c7 | 6 |
| 5 | 0x6175c8 | 0x6175df | 6 |
| 6 | 0x6175e0 | 0x6175f3 | 5 |
| 7 | 0x6175f4 | 0x61761b | 10 |
| 8 | 0x61761c | 0x61762f | 5 |
| 9 | 0x617630 | 0x617633 | 1 |
| 10 | 0x617634 | 0x61765f | 11 |
| 11 | 0x617660 | 0x61766b | 3 |
| 12 | 0x61766c | 0x61767f | 5 |
| 13 | 0x617680 | 0x617693 | 5 |
| 14 | 0x617694 | 0x6176a7 | 5 |
| 15 | 0x6176a8 | 0x6176c7 | 8 |
| 16 | 0x6176c8 | 0x617713 | 19 |
| 17 | 0x617714 | 0x617727 | 5 |
| 18 | 0x617728 | 0x61773f | 6 |
| 19 | 0x617740 | 0x61776f | 12 |
| 20 | 0x617770 | 0x61777f | 4 |
| 21 | 0x617780 | 0x617793 | 5 |
| 22 | 0x617794 | 0x6177a7 | 5 |
| 23 | 0x6177a8 | 0x6177c7 | 8 |
| 24 | 0x6177c8 | 0x6177eb | 9 |
| 25 | 0x6177ec | 0x6177f3 | 2 |
| 26 | 0x6177f4 | 0x61780b | 6 |
| 27 | 0x61780c | 0x61782b | 8 |
| 28 | 0x61782c | 0x61783b | 4 |
| 29 | 0x61783c | 0x617857 | 7 |
| 30 | 0x617858 | 0x617867 | 4 |
| 31 | 0x617868 | 0x617887 | 8 |
| 32 | 0x617888 | 0x6178c3 | 15 |
| 33 | 0x6178c4 | 0x6178d3 | 4 |
| 34 | 0x6178d4 | 0x6178d7 | 1 |
| 35 | 0x6178d8 | 0x6178db | 1 |
| 36 | 0x6178dc | 0x6178e3 | 2 |
| 37 | 0x6178e4 | 0x617903 | 8 |
| 38 | 0x617904 | 0x61790b | 2 |
| 39 | 0x61790c | 0x61791f | 5 |
| 40 | 0x617920 | 0x61794f | 12 |
| 41 | 0x617950 | 0x617963 | 5 |
| 42 | 0x617964 | 0x617973 | 4 |
| 43 | 0x617974 | 0x61798b | 6 |
| 44 | 0x61798c | 0x61799f | 5 |
| 45 | 0x6179a0 | 0x6179bf | 8 |
| 46 | 0x6179c0 | 0x6179cf | 4 |
| 47 | 0x6179d0 | 0x6179d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 17 |
| 8 | 18 |
| 8 | 19 |
| 19 | 20 |
| 20 | 21 |
| 8 | 26 |
| 8 | 27 |
| 8 | 28 |
| 8 | 29 |
| 8 | 31 |
| 8 | 32 |
| 32 | 34 |
| 36 | 37 |
| 36 | 38 |
| 8 | 39 |
| 8 | 40 |
| 40 | 42 |
| 44 | 45 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 44 | 51 |
| 51 | 53 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 8 | 60 |
| 60 | 61 |
| 60 | 62 |
| 8 | 64 |
| 8 | 65 |
| 8 | 66 |
| 8 | 67 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 19 | 0..18 | 67, 66, 68, 65, 60, 64, 40, 39, 32, 31, 29, 28, 27, 26, 19, 18, 17, 10, 9 | out_edges=19 |
| jump_table_candidate | 8 | 0x617630 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | LeftRight | typedef int8 char |
| parameter | EnterMenuOption | typedef bool8 uchar |
| parameter | GoBackOneMenu | bool8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325460, 8) |
| call_arg | callee: (ram, 0x32cd00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6169a4, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31eac0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x613f7c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3308d0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e20, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessMenuOptions["ProcessMenuOptions"]
    ProcessUserInput_caller["ProcessUserInput"]
    ProcessUserInput_caller --> ProcessMenuOptions
    CheckHover_callee["CheckHover"]
    ProcessMenuOptions -->|"call"| CheckHover_callee
    ProcessPCMenuOptions_callee["ProcessPCMenuOptions"]
    ProcessMenuOptions -->|"call"| ProcessPCMenuOptions_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessMenuOptions -->|"call"| SwitchToNewScreen_callee
    SetBassEnhanceOnOff_callee["SetBassEnhanceOnOff"]
    ProcessMenuOptions -->|"call"| SetBassEnhanceOnOff_callee
    InitialiseChangedLanguageSettings_callee["InitialiseChangedLanguageSettings"]
    ProcessMenuOptions -->|"call"| InitialiseChangedLanguageSettings_callee
    ProcessMissionPackNewGame_callee["ProcessMissionPackNewGame"]
    ProcessMenuOptions -->|"call"| ProcessMissionPackNewGame_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessMenuOptions -->|"call"| ResetHelperText_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessMenuOptions -->|"call"| ResetHelperText_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessMenuOptions -->|"call"| ResetHelperText_callee
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    ProcessMenuOptions -->|"call"| SetRadioAutoRetuneOnOff_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    ProcessMenuOptions -->|"call"| IsCutsceneTrackActive_callee
    SaveSettings_callee["SaveSettings"]
    ProcessMenuOptions -->|"call"| SaveSettings_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessMenuOptions -->|"call"| ResetHelperText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessUserInput` | `CMenuManager` | `0x617030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckHover` | `CMenuManager` | `0x325460` | `0x6175bc` | No | Yes | CheckHover |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x32cd00` | `0x6175d4` | No | Yes | ProcessPCMenuOptions |
| `SwitchToNewScreen` | `CMenuManager` | `0x6169a4` | `0x61765c` | No | No |  |
| `SetBassEnhanceOnOff` | `CAudioEngine` | `0x31eac0` | `0x6176c0` | No | Yes | SetBassEnhanceOnOff |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` | `0x61770c` | No | No |  |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x3308d0` | `0x61773c` | No | Yes | ProcessMissionPackNewGame |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x617760` | No | Yes | ResetHelperText |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x61781c` | No | Yes | ResetHelperText |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x6178b4` | No | Yes | ResetHelperText |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x31f1f0` | `0x6178fc` | No | Yes | SetRadioAutoRetuneOnOff |
| `IsCutsceneTrackActive` | `CAudioEngine` | `0x31b620` | `0x617914` | No | Yes | IsCutsceneTrackActive |
| `SaveSettings` | `CMenuManager` | `0x31a390` | `0x617988` | No | Yes | SaveSettings |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x6179b0` | No | Yes | ResetHelperText |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879fd0` | — | — | INDIRECTION | No | Yes |
| `0x8d64b0` | — | — | DATA | No | Yes |
| `0x617258` | CMenuManager::ProcessUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6172a0` | CMenuManager::ProcessUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::ProcessMenuOptions | CMenuManager | WRITE | Yes | Yes |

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

