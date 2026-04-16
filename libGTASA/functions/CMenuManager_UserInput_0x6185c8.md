# Function: `UserInput`

> **Qualified Name:** `CMenuManager::UserInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6185c8` |
| **Signature** | `void UserInput(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 530 |
| **Body Range** | `0x6185c8` .. `0x618e0f` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:118
DWARF DIE: af1135
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UserInput(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6185c8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void UserInput(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: StretchY @ 0x325640 | CMenuManager
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: RedefineScreenUserInput @ 0x618e10 | CMenuManager
 * CALLEE: GetNumberOfMenuOptions @ 0x32d3b0 | CMenuManager
 * CALLEE: AdditionalOptionInput @ 0x323760 | CMenuManager
 * CALLEE: CheckFrontEndDownInput @ 0x323190 | CMenuManager
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: CheckFrontEndUpInput @ 0x319ec0 | CMenuManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: CheckSliderMovement @ 0x321ec0 | CMenuManager
 * CALLEE: GetEscapeJustDown @ 0x31a100 | CPad
 * CALLEE: LIB_KeyboardIsDown @ 0x3224e0 | (global)
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: CheckFrontEndRightInput @ 0x31dbe0 | CMenuManager
 * CALLEE: CheckFrontEndLeftInput @ 0x326780 | CMenuManager
 * CALLEE: ProcessUserInput @ 0x31cb10 | CMenuManager
 * TYPE: bool8[4] | bool8[4
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char * | char
 * TYPE: OSPointerState | OSPointerState
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPad * | CPad
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend_PC.cpp:118
   DWARF DIE: af1135
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UserInput(CMenuManager * this) */

void __thiscall CMenuManager::UserInput(CMenuManager *this)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  bool8 bVar5;
  int16 iVar6;
  int iVar7;
  OSPointerState OVar8;
  GxtChar *pInCharacters;
  CPad *pCVar9;
  int8 LeftRight;
  tAudioEvent AudioEvent;
  Int8 IVar10;
  Int8 LeftRight_00;
  char *pcVar11;
  long lVar12;
  int iVar13;
  float fVar14;
  bool8 local_68 [4];
  bool8 local_64 [4];
  bool8 local_58 [4];
  bool8 local_54 [4];
  
                    /* Unresolved local var: Int8 oldMouseOption@[???]
                       Unresolved local var: Int32 oldScreen@[???]
                       Unresolved local var: bool8 GoBackOneMenu@[???]
                       Unresolved local var: bool8 GoDownMenu@[???]
                       Unresolved local var: bool8 GoUpMenu@[???]
                       Unresolved local var: bool8 EnterMenuOption@[???]
                       Unresolved local var: Int8 LeftRight@[???] */
  if (this->DisplayWarningScreenForUserTrackScanning != false) {
    return;
  }
  if (this->DisplayWarningScreenForUnboundControls != '\0') {
    return;
  }
  local_68[0] = '\0';
  local_64[0] = '\0';
  local_58[0] = '\0';
  local_54[0] = '\0';
  if ((((this->DisplayTheMouse == '\0') && (this->oldMousePosX != 0)) && (this->oldMousePosY != 0))
     && ((this->oldMousePosX != this->MousePosX || (this->oldMousePosY != this->MousePosY)))) {
    this->DisplayTheMouse = '\x01';
  }
  pcVar11 = aScreens;
  UserInput::oldOption = (Int8)this->CurrentOption;
  lVar12 = -1;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int8 OptionLoop@[???] */
    if (1 < (byte)pcVar11[(long)this->CurrentScreen * 0xe2 + 10]) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 text_size@[???] */
      pInCharacters = CText::Get(&TheText,pcVar11 + (long)this->CurrentScreen * 0xe2 + 0xb);
      CFont::GetStringWidth(pInCharacters,'\x01','\0');
      iVar13 = this->MousePosY;
      fVar14 = StretchY(this,(float)(int)*(short *)(pcVar11 +
                                                   (long)this->CurrentScreen * 0xe2 + 0x18));
      if ((fVar14 < (float)iVar13) &&
         (iVar13 = this->MousePosY,
         fVar14 = StretchY(this,(float)(*(short *)(pcVar11 + (long)this->CurrentScreen * 0xe2 + 0x18
                                                  ) + 0x1a)), (float)iVar13 < fVar14)) {
        iVar13 = (int)lVar12 + 1;
        if (((UserInput()::oldScreen & 1) == 0) &&
           (iVar7 = __cxa_guard_acquire(&UserInput()::oldScreen), iVar7 != 0)) {
          __cxa_guard_release(&UserInput()::oldScreen);
        }
        this->CurrentMouseOption = iVar13;
        if (((this->oldMousePosX != 0) && (this->oldMousePosY != 0)) &&
           ((this->oldMousePosX != this->MousePosX || (this->oldMousePosY != this->MousePosY)))) {
          this->CurrentOption = iVar13;
          this->DisplayTheMouse = '\x01';
        }
        if ((0x26 < (byte)pcVar11[(long)this->CurrentScreen * 0xe2 + 10] - 0x1b) ||
           ((1L << ((ulong)((byte)pcVar11[(long)this->CurrentScreen * 0xe2 + 10] - 0x1b) & 0x3f) &
            0x6000000007U) == 0)) {
          this->MouseInBounds = 2;
          bVar5 = this->DisplayTheMouse;
          goto joined_r0x00618900;
        }
        break;
      }
      if (this->DisplayTheMouse != '\0') {
        iVar13 = (int)UserInput::oldOption;
        this->CurrentMouseOption = iVar13;
        this->CurrentOption = iVar13;
      }
    }
    lVar12 = lVar12 + 1;
    pcVar11 = pcVar11 + 0x12;
  } while (lVar12 < 0xb);
  bVar5 = this->DisplayTheMouse;
joined_r0x00618900:
  if (bVar5 != '\0') {
    iVar13 = this->CurrentOption;
    if (iVar13 != UserInput::oldOption) {
      if ((&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + (long)iVar13 * 0x12] == '\x01') {
        this->CurrentOption = iVar13 + 1;
        this->CurrentMouseOption = this->CurrentMouseOption + 1;
      }
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
    }
  }
  iVar13 = this->WinMousePosX;
  iVar7 = this->WinMousePosY;
  this->oldMousePosX = this->MousePosX;
  this->oldMousePosY = this->MousePosY;
  this->MousePosX = iVar13;
  this->MousePosY = iVar7;
  if (iVar13 < 0) {
    iVar13 = 0;
    this->MousePosX = 0;
  }
  if (RsGlobal.screenWidth < iVar13) {
    this->MousePosX = RsGlobal.screenWidth;
  }
  if (iVar7 < 0) {
    iVar7 = 0;
    this->MousePosY = 0;
  }
  if (RsGlobal.screenHeight < iVar7) {
    this->MousePosY = RsGlobal.screenHeight;
  }
  if (this->CurrentScreen == '\'') {
    if (this->DisplayWarningScreenForUnboundControls == '\0') {
      RedefineScreenUserInput(this,local_64,local_68);
    }
  }
  else {
    bVar3 = GetNumberOfMenuOptions(this);
    if (bVar3 < 2) {
LAB_00618924:
      if (this->CurrentOption != 0) goto LAB_00618968;
LAB_0061892c:
      if (this->CurrentScreen != '*') goto LAB_00618968;
      CPad::GetPad(0);
                    /* Begin: inline bool GetReturnJustUp(CPad * this) */
      OVar8 = LIB_KeyboardState(KK_ENTER);
                    /* Begin: inline bool ButtonCrossJustUp(CPad * this) */
      if ((OVar8 == OSPS_ButtonReleased) ||
         ((pCVar9 = CPad::GetPad(0), (pCVar9->NewState).ButtonCross == 0 &&
          ((pCVar9->OldState).ButtonCross != 0)))) goto LAB_0061897c;
    }
    else {
      AdditionalOptionInput(this,local_58,local_54);
      bVar5 = CheckFrontEndDownInput(this);
      if (bVar5 == '\0') {
        bVar5 = CheckFrontEndUpInput(this);
        if (bVar5 != '\0') {
          this->DisplayTheMouse = '\0';
          local_58[0] = '\x01';
        }
        goto LAB_00618924;
      }
      this->DisplayTheMouse = '\0';
      local_54[0] = '\x01';
      if (this->CurrentOption == 0) goto LAB_0061892c;
LAB_00618968:
      CPad::GetPad(0);
                    /* Begin: inline bool GetReturnJustDown(CPad * this) */
      iVar13 = LIB_KeyboardPressed(KK_ENTER);
                    /* Begin: inline bool ButtonCrossJustDown(CPad * this) */
      if ((iVar13 != 0) ||
         ((pCVar9 = CPad::GetPad(0), (pCVar9->NewState).ButtonCross != 0 &&
          ((pCVar9->OldState).ButtonCross == 0)))) {
LAB_0061897c:
        this->DisplayTheMouse = '\0';
        local_64[0] = '\x01';
      }
    }
    CPad::GetPad(0);
                    /* Begin: inline bool8 GetLeftMouseButtonJustUp(CPad * this) */
    if (((CPad::NewMouseControllerState.m_bLeftButton == '\0') &&
        (CPad::OldMouseControllerState.m_bLeftButton != '\0')) && (this->MouseInBounds == 2)) {
      if (this->CurrentScreen == '\x05') {
        iVar13 = this->MousePosY;
        fVar14 = StretchY(this,388.0);
        if (fVar14 < (float)iVar13) {
LAB_00618a0c:
          local_64[0] = '\x01';
        }
      }
      else if (this->DisplayTheMouse != '\0') goto LAB_00618a0c;
    }
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bLeftButton != '\0') && ((uint)this->MouseInBounds < 0x10))
    {
      uVar1 = 1 << (ulong)(this->MouseInBounds & 0x1f);
      if ((uVar1 & 0x5540) == 0) {
        if ((uVar1 & 0xaa80) == 0) goto LAB_00618a64;
        LeftRight = -1;
      }
      else {
        LeftRight = '\x01';
      }
      CheckSliderMovement(this,LeftRight);
    }
LAB_00618a64:
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bLeftButton == '\0') ||
       (CPad::OldMouseControllerState.m_bLeftButton != '\0')) {
      CPad::GetPad(0);
                    /* Begin: inline bool GetLeftArrowJustDown(CPad * this) */
      iVar13 = LIB_KeyboardPressed(KK_ARROWLEFT);
      if (iVar13 != 0) goto LAB_00618aa0;
      CPad::GetPad(0);
                    /* Begin: inline bool GetRightArrowJustDown(CPad * this) */
      iVar13 = LIB_KeyboardPressed(KK_ARROWRIGHT);
                    /* Begin: inline bool DPadLeftJustDown(CPad * this) */
                    /* Begin: inline bool DPadRightJustDown(CPad * this) */
      if ((((iVar13 != 0) ||
           ((pCVar9 = CPad::GetPad(0), (pCVar9->NewState).DPadLeft != 0 &&
            ((pCVar9->OldState).DPadLeft == 0)))) ||
          ((pCVar9 = CPad::GetPad(0), (pCVar9->NewState).DPadRight != 0 &&
           ((pCVar9->OldState).DPadRight == 0)))) ||
         (((CPad::GetPad(0), CPad::NewMouseControllerState.m_bWheelMovedUp != '\0' &&
           (CPad::OldMouseControllerState.m_bWheelMovedUp == '\0')) ||
          ((CPad::GetPad(0), CPad::NewMouseControllerState.m_bWheelMovedDown != '\0' &&
           (CPad::OldMouseControllerState.m_bWheelMovedDown == '\0')))))) goto LAB_00618aa0;
    }
    else {
LAB_00618aa0:
      uVar1 = (byte)(&DAT_00986b62)
                    [(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12] - 0x1b;
      if (uVar1 < 0x27) {
        if ((1L << ((ulong)uVar1 & 0x3f) & 0x6000000003U) == 0) {
          if ((ulong)uVar1 != 2) goto LAB_00618b14;
          AudioEvent = 5;
        }
        else {
          AudioEvent = 1;
        }
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,AudioEvent,0.0,1.0);
      }
    }
LAB_00618b14:
    pCVar9 = CPad::GetPad(0);
                    /* Begin: inline bool ButtonTriangleJustDown(CPad * this) */
    if (((pCVar9->NewState).ButtonTriangle == 0) || ((pCVar9->OldState).ButtonTriangle != 0)) {
      pCVar9 = CPad::GetPad(0);
      bVar4 = CPad::GetEscapeJustDown(pCVar9);
      if (bVar4) goto LAB_00618b3c;
    }
    else {
LAB_00618b3c:
      uVar2 = (byte)this->CurrentScreen - 0xe;
      uVar1 = uVar2 >> 1;
      if ((0xf < (uVar2 * 0x80 & 0xff | uVar1 & 0x7f)) ||
         ((1 << (ulong)(uVar1 & 0x1f) & 0xc417U) == 0)) {
        this->DisplayTheMouse = '\0';
        local_68[0] = '\x01';
      }
    }
    if ((local_58[0] != '\0' || local_54[0] != '\0') || local_64[0] != '\0') {
      local_68[0] = '\0';
    }
  }
  iVar13 = LIB_KeyboardIsDown(KK_ARROWLEFT);
  if (iVar13 == 0) {
    CPad::GetPad(0);
    pCVar9 = CPad::GetPad(0);
    iVar6 = CPad::GetPedWalkLeftRight(pCVar9);
    if ((iVar6 < 0) || (pCVar9 = CPad::GetPad(0), (pCVar9->NewState).DPadLeft != 0))
    goto LAB_00618b98;
    iVar13 = LIB_KeyboardIsDown(KK_ARROWRIGHT);
    if (iVar13 == 0) {
      CPad::GetPad(0);
      pCVar9 = CPad::GetPad(0);
      iVar6 = CPad::GetPedWalkLeftRight(pCVar9);
      if ((0 < iVar6) || (pCVar9 = CPad::GetPad(0), (pCVar9->NewState).DPadRight != 0))
      goto LAB_00618c68;
      goto LAB_00618cd8;
    }
LAB_00618c68:
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    if (CTimer::m_snTimeInMillisecondsPauseMode - UserInput::LastKeyPress_1 < 0xc9)
    goto LAB_00618cd8;
    LeftRight_00 = '\0';
    UserInput::LastKeyPress_1 = CTimer::m_snTimeInMillisecondsPauseMode;
    if (((byte)(&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12]
         - 0x15 < 0x2d) &&
       ((1L << ((ulong)((byte)(&DAT_00986b62)
                              [(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12]
                       - 0x15) & 0x3f) & 0x1800000001c1U) != 0)) {
      LeftRight_00 = '\x01';
    }
  }
  else {
LAB_00618b98:
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    if (CTimer::m_snTimeInMillisecondsPauseMode - UserInput::LastKeyPress < 0xc9) {
LAB_00618cd8:
      LeftRight_00 = '\0';
    }
    else {
      LeftRight_00 = '\0';
      UserInput::LastKeyPress = CTimer::m_snTimeInMillisecondsPauseMode;
      if (((byte)(&DAT_00986b62)
                 [(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12] - 0x15 < 0x2d
          ) && ((1L << ((ulong)((byte)(&DAT_00986b62)
                                      [(long)this->CurrentScreen * 0xe2 +
                                       (long)this->CurrentOption * 0x12] - 0x15) & 0x3f) &
                0x1800000001c1U) != 0)) {
        LeftRight_00 = -1;
      }
    }
  }
  CPad::GetPad(0);
                    /* Begin: inline bool8 GetMouseWheelForwardJustDown(CPad * this) */
  if ((CPad::NewMouseControllerState.m_bWheelMovedUp == '\0') ||
     (CPad::OldMouseControllerState.m_bWheelMovedUp != '\0')) {
    CPad::GetPad(0);
    if ((CPad::NewMouseControllerState.m_bWheelMovedDown != '\0') &&
       (CPad::OldMouseControllerState.m_bWheelMovedDown == '\0')) {
      IVar10 = -1;
      goto LAB_00618d28;
    }
  }
  else {
    IVar10 = '\x01';
LAB_00618d28:
    if (this->CurrentScreen != '\x05') {
      LeftRight_00 = IVar10;
    }
  }
  bVar5 = CheckFrontEndRightInput(this);
  if (bVar5 == '\0') {
    bVar5 = CheckFrontEndLeftInput(this);
    if (bVar5 == '\0') goto LAB_00618d64;
    LeftRight_00 = -1;
  }
  else {
    LeftRight_00 = '\x01';
  }
  this->DisplayTheMouse = '\0';
LAB_00618d64:
  ProcessUserInput(this,local_54[0],local_58[0],local_64[0],local_68[0],LeftRight_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6185f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x6185f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b26, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6185f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6185f4` | **CBRANCH** | `` | `(ram, 0x618d80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6185fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x618600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x618604` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x618604` | **CBRANCH** | `` | `(ram, 0x618d80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x618608` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x61860c` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x618610` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x618614` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x618618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x618618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x61861c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x61861c` | **CBRANCH** | `` | `(ram, 0x618824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x618620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x618620` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x618620` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x618620` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x618620` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x618620` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x618620` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x618620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x61862c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x618630` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x61863c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 33 | `0x618648` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x618648` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x618648` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x618648` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x618648` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(unique, 0x74700, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x618648` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x618648` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x618648` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x618648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x618648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x618648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x618648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x618648` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x618648` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x618648` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x618648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x618650` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 56 | `0x618654` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (unique, 0x10000369, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x618654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x618654` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(unique, 0x51700, 8), (const, 0xa, 8)` | Integer addition |
| 59 | `0x618658` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x10000716, 1)` | Unsigned integer less-than (<) |
| 60 | `0x618658` | **CAST** | `(unique, 0x10000716, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x61865c` | **CBRANCH** | `` | `(ram, 0x6186e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x618660` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 63 | `0x618664` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (unique, 0x10000371, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x618664` | **INT_ADD** | `(unique, 0x10000371, 8)` | `(unique, 0x51700, 8), (const, 0xb, 8)` | Integer addition |
| 65 | `0x61866c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000339, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x61866c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61866c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61866c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61866c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61866c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61866c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61866c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61866c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61866c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61866c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61866c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61866c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61866c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61866c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61866c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61866c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61866c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61866c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x618678` | **CALL** | `` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 85 | `0x618678` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x618678` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x618678` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x618678` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x618678` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x618678` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x618678` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x618678` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x618678` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x618678` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x618678` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x618678` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x618678` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x618678` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x618678` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x618678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x618678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61867c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x61867c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x61867c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x618680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x618680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x618688` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 108 | `0x61868c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (unique, 0x10000389, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x61868c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x10000717, 8)` | Load value from memory address |
| 110 | `0x61868c` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(unique, 0x51700, 8), (const, 0x18, 8)` | Integer addition |
| 111 | `0x61868c` | **CAST** | `(unique, 0x10000717, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 112 | `0x618690` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 113 | `0x618694` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x618698` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 115 | `0x61869c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 116 | `0x61869c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61869c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61869c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61869c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61869c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61869c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61869c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61869c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61869c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61869c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61869c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61869c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61869c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61869c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61869c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61869c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61869c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6186a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 134 | `0x6186a4` | **CBRANCH** | `` | `(ram, 0x6186d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6186a8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x6186a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6186a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6186ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x6186ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6186b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 141 | `0x6186b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (unique, 0x100003a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6186b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 143 | `0x6186b8` | **INT_ADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x51700, 8), (const, 0x18, 8)` | Integer addition |
| 144 | `0x6186b8` | **CAST** | `(unique, 0x1000071f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 145 | `0x6186bc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 146 | `0x6186c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Integer addition |
| 147 | `0x6186c0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x6186c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 149 | `0x6186c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 150 | `0x6186c8` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6186c8` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6186c8` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6186c8` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6186c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6186c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6186c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6186c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6186c8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6186c8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6186c8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6186c8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6186c8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6186c8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6186c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6186c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6186c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6186d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 168 | `0x6186d0` | **CBRANCH** | `` | `(ram, 0x618858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6186d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6186d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6186d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6186d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6186d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6186d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6186d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6186d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x6186d8` | **CBRANCH** | `` | `(ram, 0x6186e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6186e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 191 | `0x6186e0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0x986b40, 1)` | Sign-extend integer to a larger bit-width |
| 192 | `0x6186e0` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6186e0` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6186e0` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6186e0` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6186e0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6186e0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6186e0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6186e0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6186e0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6186e0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6186e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6186e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6186e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6186e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b40, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6186e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 207 | `0x6186e4` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6186e4` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6186e4` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6186e4` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6186e4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6186e4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6186e4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6186e4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6186e4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6186e4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6186e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6186e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6186e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6186e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6186e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6186e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6186e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6186e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6186e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6186e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6186f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6186f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0xb, 8)` | Signed integer less-than (<) |
| 241 | `0x6186f4` | **CBRANCH** | `` | `(ram, 0x618648, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6186f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6186f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6186f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6186f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6186f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6186f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6186f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x618704` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x618704` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x618704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x618708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 265 | `0x618708` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x100006c5, 1)` | Sign-extend integer to a larger bit-width |
| 266 | `0x61870c` | **CBRANCH** | `` | `(ram, 0x61875c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x618710` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x618710` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 269 | `0x618710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x61871c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe2, 8)` | Integer multiplication |
| 271 | `0x618720` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer multiplication |
| 272 | `0x618720` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 273 | `0x618724` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f9, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x618724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x618724` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x618728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 277 | `0x61872c` | **CBRANCH** | `` | `(ram, 0x618744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x618730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x618730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x618734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 281 | `0x618738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 282 | `0x618738` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(unique, 0x100006c5, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x618738` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(unique, 0x100006c6, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x618738` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(unique, 0x100006c7, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x618738` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(unique, 0x100006cb, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x618738` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(unique, 0x100006d3, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x618738` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(unique, 0x100006d4, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x618738` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(unique, 0x100006d5, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x618738` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(unique, 0x100006d6, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x618738` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(unique, 0x100006d7, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x618738` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(unique, 0x100006d8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x618738` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x100006d9, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x618738` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006dd, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x618738` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100006e1, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x618738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x61873c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x618740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 298 | `0x618740` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x618740` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x618740` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x618740` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x618740` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x618740` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x618740` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x618740` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x618740` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x618740` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x618740` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x618740` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x618740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x618740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b40, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x618744` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(unique, 0x100006c5, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x618744` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(unique, 0x100006c6, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x618744` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(unique, 0x100006c7, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x618744` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(unique, 0x100006cb, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(unique, 0x100006d3, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(unique, 0x100006d4, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(unique, 0x100006d5, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(unique, 0x100006d6, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(unique, 0x100006d7, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(unique, 0x100006d8, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x618744` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(unique, 0x100006d9, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x618744` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006dd, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x618744` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100006e1, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x618758` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000319, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 326 | `0x618758` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x618758` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x618758` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x618758` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x618758` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x100006cf, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x618758` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x100006d0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x618758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100006d1, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x618758` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x100006d2, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x618758` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x618758` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x618758` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x618758` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x618758` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x618758` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x618758` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x618758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x618758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x618758` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x61875c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 345 | `0x61875c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 346 | `0x61875c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(unique, 0x100006c5, 1), (unique, 0x100006c5, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(unique, 0x100006c6, 1), (unique, 0x100006c6, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(unique, 0x100006c7, 4), (unique, 0x100006c7, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(unique, 0x100006cb, 4), (unique, 0x100006cb, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x61875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x100006cf, 1), (unique, 0x100006cf, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x61875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x100006d0, 1), (unique, 0x100006d0, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x61875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100006d1, 1), (unique, 0x100006d1, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x61875c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x100006d2, 1), (unique, 0x100006d2, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(unique, 0x100006d3, 1), (unique, 0x100006d3, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(unique, 0x100006d4, 1), (unique, 0x100006d4, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(unique, 0x100006d5, 1), (unique, 0x100006d5, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(unique, 0x100006d6, 1), (unique, 0x100006d6, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(unique, 0x100006d7, 1), (unique, 0x100006d7, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(unique, 0x100006d8, 1), (unique, 0x100006d8, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(unique, 0x100006d9, 4), (unique, 0x100006d9, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006dd, 4), (unique, 0x100006dd, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x61875c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100006e1, 4), (unique, 0x100006e1, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x61875c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x61875c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x618760` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 366 | `0x618760` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 367 | `0x618760` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x618760` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x618764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 370 | `0x618764` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x618764` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x618764` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x618764` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x618764` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x618764` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x618764` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x618764` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x618764` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x618764` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x618764` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x618764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x618764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x618764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b34, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x618768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 385 | `0x618768` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x618768` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x618768` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x618768` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x618768` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x618768` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x618768` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x618768` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x618768` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x618768` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x618768` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x618768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x618768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x618768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b38, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x61876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 400 | `0x61876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 401 | `0x61876c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61876c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61876c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61876c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61876c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x61876c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x61876c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x61876c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61876c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61876c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61876c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61876c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x61876c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x618770` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 430 | `0x618770` | **CBRANCH** | `` | `(ram, 0x61877c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 431 | `0x618774` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 432 | `0x618778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 433 | `0x618778` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x618778` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x618778` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x618778` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x618778` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x618778` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x618778` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x618778` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x618778` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x618778` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x618778` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x618778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x618778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x618778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x61877c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x47c00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x61877c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x61877c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x61878c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xd9b328, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 462 | `0x61878c` | **CBRANCH** | `` | `(ram, 0x618794, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 463 | `0x618790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd9b328, 4)` | Store value to memory address |
| 464 | `0x618790` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x618790` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x618790` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x618790` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x618790` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x618790` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x618790` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x618790` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x618790` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x618790` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x618790` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x618790` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x618790` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x618790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x618794` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 479 | `0x618794` | **CBRANCH** | `` | `(ram, 0x6187a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x618794` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x618794` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x618794` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x618794` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x618794` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x618794` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x618794` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x618798` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x61879c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 495 | `0x61879c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x61879c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61879c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61879c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61879c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61879c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x61879c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61879c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61879c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x61879c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61879c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x61879c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61879c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61879c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6187a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6187a0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6187a8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xd9b32c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 524 | `0x6187a8` | **CBRANCH** | `` | `(ram, 0x6187b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 525 | `0x6187ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd9b32c, 4)` | Store value to memory address |
| 526 | `0x6187ac` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6187ac` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6187ac` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6187ac` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6187ac` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6187ac` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6187ac` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6187ac` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6187ac` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6187ac` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6187ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6187ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6187ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6187ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6187b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 541 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6187b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6187b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6187b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 556 | `0x6187b8` | **CBRANCH** | `` | `(ram, 0x6187d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x6187bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 558 | `0x6187c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 559 | `0x6187c0` | **CBRANCH** | `` | `(ram, 0x618b8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 560 | `0x6187c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6187c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6187d0` | **CALL** | `` | `(ram, 0x618e10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 563 | `0x6187d0` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6187d0` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6187d0` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6187d0` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6187d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6187d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6187d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6187d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6187d0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6187d0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6187d0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6187d0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6187d0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6187d0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6187d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6187d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6187d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6187d4` | **BRANCH** | `` | `(ram, 0x618b8c, 1)` | Unconditional jump to target address |
| 581 | `0x6187dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 582 | `0x6187dc` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6187dc` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6187dc` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6187dc` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6187dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6187dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6187dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6187dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6187dc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6187dc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6187dc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6187dc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6187dc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6187dc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6187dc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6187dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6187dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6187e4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 600 | `0x6187e8` | **CBRANCH** | `` | `(ram, 0x618924, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 601 | `0x6187ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6187f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6187f8` | **CALL** | `` | `(ram, 0x323760, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 604 | `0x6187f8` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6187f8` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6187f8` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6187f8` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6187f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6187f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6187f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6187f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6187f8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6187f8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6187f8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6187f8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6187f8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6187f8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6187f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6187f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6187f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x618800` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323190, 8), (register, 0x4000, 8)` | Direct function call |
| 622 | `0x618800` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x618800` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x618800` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x618800` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x618800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x618800` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x618800` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x618800` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x618800` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x618800` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x618800` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x618800` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x618800` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x618800` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x618800` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x618800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x618800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x618808` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 640 | `0x618808` | **CBRANCH** | `` | `(ram, 0x618908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 641 | `0x618810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 642 | `0x618810` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x618810` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x618810` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x618810` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x618810` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x618810` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x618810` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x618810` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x618810` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x618810` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x618810` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x618810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x618810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x618810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x618814` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 657 | `0x618818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x618818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x61881c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 660 | `0x61881c` | **CBRANCH** | `` | `(ram, 0x618968, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 661 | `0x618824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 662 | `0x618824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b34, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x618828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x618828` | **CBRANCH** | `` | `(ram, 0x618620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x61882c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 666 | `0x61882c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b38, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x618830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 668 | `0x618830` | **CBRANCH** | `` | `(ram, 0x618620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 669 | `0x618834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 670 | `0x618834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x618838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 672 | `0x61883c` | **CBRANCH** | `` | `(ram, 0x61884c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x618840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x618840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x618844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 676 | `0x618848` | **CBRANCH** | `` | `(ram, 0x618620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 677 | `0x618850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 678 | `0x618850` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x618850` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x618850` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x618850` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x618850` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x618850` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x618850` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x618850` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x618850` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x618850` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x618850` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x618850` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x618850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x618854` | **BRANCH** | `` | `(ram, 0x618620, 1)` | Unconditional jump to target address |
| 692 | `0x618864` | **INT_ADD** | `(register, 0x40a0, 4)` | `(unique, 0x1000028d, 4), (const, 0x1, 4)` | Integer addition |
| 693 | `0x618868` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 694 | `0x618868` | **CBRANCH** | `` | `(ram, 0x618888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 695 | `0x618868` | **INT_AND** | `(unique, 0x1000028c, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x1, 1)` | Bitwise AND |
| 696 | `0x618874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000329, 8)` | Direct function call |
| 697 | `0x618874` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x618874` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x618874` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x618874` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x618874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x618874` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x618874` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x618874` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x618874` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x618874` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x618874` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x618874` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x618874` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x618874` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x618874` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x618874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x618874` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x618874` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xd1f9e8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x618878` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 716 | `0x618878` | **CBRANCH** | `` | `(ram, 0x618888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 717 | `0x618884` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000331, 8)` | Direct function call |
| 718 | `0x618884` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x618884` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x618884` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x618884` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x618884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x618884` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x618884` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x618884` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x618884` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x618884` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x618884` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x618884` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x618884` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x618884` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x618884` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x618884` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x618884` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x618884` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xd1f9e8, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x618888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x618888` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x618888` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x618888` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x618888` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x618888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x618888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x618888` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x618888` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x618888` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x618888` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x618888` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x618888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b34, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x61888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 756 | `0x61888c` | **SUBPIECE** | `(unique, 0x1000028d, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x61888c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x61888c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x61888c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x61888c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x61888c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x61888c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x61888c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x61888c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x61888c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x61888c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x61888c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x61888c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x61888c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x61888c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b40, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x618890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 772 | `0x618890` | **CBRANCH** | `` | `(ram, 0x6188c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 773 | `0x618894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 774 | `0x618894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b38, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x618898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 776 | `0x618898` | **CBRANCH** | `` | `(ram, 0x6188c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 777 | `0x61889c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x61889c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6188a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 780 | `0x6188a4` | **CBRANCH** | `` | `(ram, 0x6188b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 781 | `0x6188a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 782 | `0x6188a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6188ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 784 | `0x6188b0` | **CBRANCH** | `` | `(ram, 0x6188c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 785 | `0x6188b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 786 | `0x6188b8` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6188b8` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6188b8` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6188b8` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6188b8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6188b8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6188b8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6188b8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6188b8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6188b8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6188b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6188b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6188b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6188b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x6188bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 801 | `0x6188bc` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6188bc` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6188bc` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6188bc` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6188bc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6188bc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6188bc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6188bc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6188bc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6188bc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6188bc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6188bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6188bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6188bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6188c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 816 | `0x6188c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 817 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x6188c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x6188c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x6188c8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 832 | `0x6188cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (unique, 0x100004f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x6188cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 834 | `0x6188cc` | **INT_ADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x51700, 8), (const, 0xa, 8)` | Integer addition |
| 835 | `0x6188d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Integer subtraction |
| 836 | `0x6188d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 837 | `0x6188d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000727, 1)` | Zero-extend integer to a larger bit-width |
| 838 | `0x6188d0` | **CAST** | `(unique, 0x10000727, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 839 | `0x6188d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x26, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 840 | `0x6188d8` | **CBRANCH** | `` | `(ram, 0x6188f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 841 | `0x6188e0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 842 | `0x6188e0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 843 | `0x6188ec` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6000000007, 8)` | Bitwise AND |
| 844 | `0x6188f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 845 | `0x6188f0` | **CBRANCH** | `` | `(ram, 0x6186f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 846 | `0x6188f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 847 | `0x6188f8` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6188f8` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6188f8` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6188f8` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6188f8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6188f8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6188f8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6188f8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6188f8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6188f8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6188f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6188f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6188f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6188f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x6188fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 862 | `0x6188fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x618900` | **INT_NOTEQUAL** | `(unique, 0x100006c4, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 864 | `0x618900` | **CBRANCH** | `` | `(ram, 0x618700, 1), (unique, 0x100006c4, 1)` | Conditional branch based on boolean condition |
| 865 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006c5, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006c6, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006c7, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006cb, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006cf, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d0, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d1, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d2, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d3, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d4, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d5, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d6, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d7, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d8, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006d9, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006dd, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x618900` | **MULTIEQUAL** | `(unique, 0x100006e1, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x618900` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x61890c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319ec0, 8), (register, 0x4000, 8)` | Direct function call |
| 884 | `0x61890c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x61890c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x61890c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x61890c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x61890c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x61890c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x61890c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x61890c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x61890c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x61890c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x61890c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x61890c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x61890c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x61890c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x61890c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x61890c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x61890c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x618914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 902 | `0x618914` | **CBRANCH** | `` | `(ram, 0x618924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 903 | `0x61891c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 904 | `0x61891c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x61891c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x61891c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x61891c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x61891c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x61891c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x61891c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x61891c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x61891c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x61891c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x61891c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x61891c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x61891c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x61891c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x618920` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 919 | `0x618924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 920 | `0x618924` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x618924` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x618924` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x618924` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x618924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x618924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x618924` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x618924` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x618924` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x618924` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x618924` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x618924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x618928` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 939 | `0x618928` | **CBRANCH** | `` | `(ram, 0x618968, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 940 | `0x61892c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 941 | `0x61892c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x61892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x61892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x61892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x61892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x61892c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x61892c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x618930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 960 | `0x618934` | **CBRANCH** | `` | `(ram, 0x618968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 961 | `0x61893c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 962 | `0x61893c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x61893c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x61893c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x61893c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x61893c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x61893c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x61893c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x61893c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x61893c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x61893c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x61893c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x61893c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x61893c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x61893c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x61893c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x61893c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x61893c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x618944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x35, 4)` | Direct function call |
| 980 | `0x618944` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x618944` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x618944` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x618944` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x618944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x618944` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x618944` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x618944` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x618944` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x618944` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x618944` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x618944` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x618944` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x618944` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x618944` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x618944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x618944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x618948` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 998 | `0x618948` | **CBRANCH** | `` | `(ram, 0x61897c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 999 | `0x618950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1000 | `0x618950` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x618950` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x618950` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x618950` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x618950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x618950` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x618950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x618950` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x618950` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x618950` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x618950` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x618950` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x618950` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x618950` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x618950` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x618950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x618950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x618954` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1018 | `0x618954` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x618954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000521, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x618958` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1021 | `0x618958` | **CBRANCH** | `` | `(ram, 0x618988, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x61895c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1023 | `0x61895c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x61895c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000531, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x618960` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1026 | `0x618960` | **CBRANCH** | `` | `(ram, 0x61897c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x618968` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x618968` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x618968` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x618968` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x618968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x618968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x618968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x618968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x618968` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x618968` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x618968` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x61896c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1045 | `0x61896c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x61896c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x61896c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x61896c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x61896c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x61896c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x61896c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x61896c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x61896c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x61896c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x61896c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x61896c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x61896c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x61896c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x61896c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x61896c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x61896c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x618974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 1063 | `0x618974` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x618974` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x618974` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x618974` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x618974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x618974` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x618974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x618974` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x618974` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x618974` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x618974` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x618974` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x618974` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x618974` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x618974` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x618974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x618974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x618978` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1081 | `0x618978` | **CBRANCH** | `` | `(ram, 0x6189ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x61897c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x61897c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x61897c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x61897c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x61897c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x618980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1099 | `0x618980` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x618980` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x618980` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x618980` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x618980` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x618980` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x618980` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x618980` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x618980` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x618980` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x618980` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x618980` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x618980` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x618980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x618984` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1114 | `0x618988` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x618988` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x618988` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x618988` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x618988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x618988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x618988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x618988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x618988` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x618988` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x618988` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x61898c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1132 | `0x61898c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x61898c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x61898c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x61898c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x61898c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x61898c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x61898c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x61898c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x61898c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x61898c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x61898c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x61898c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x61898c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x61898c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x61898c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x61898c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x61898c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x6189a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1150 | `0x6189a4` | **CBRANCH** | `` | `(ram, 0x618a14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x6189ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1152 | `0x6189ac` | **CBRANCH** | `` | `(ram, 0x618a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x6189b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1154 | `0x6189b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x6189b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1156 | `0x6189b8` | **CBRANCH** | `` | `(ram, 0x618a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x6189bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1158 | `0x6189bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x6189c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 1160 | `0x6189c4` | **CBRANCH** | `` | `(ram, 0x618a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x6189c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1162 | `0x6189c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x6189d4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1164 | `0x6189dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (const, 0x43c20000, 4)` | Direct function call |
| 1165 | `0x6189dc` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6189dc` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6189dc` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6189dc` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6189dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x6189dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x6189dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6189dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6189dc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x6189dc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x6189dc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x6189dc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6189dc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6189dc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6189dc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6189dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6189dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6189e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1183 | `0x6189e4` | **CBRANCH** | `` | `(ram, 0x618a0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x6189ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1185 | `0x6189ec` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x6189ec` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6189ec` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x6189ec` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x6189ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6189ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6189ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6189ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6189ec` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6189ec` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6189ec` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6189ec` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6189ec` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6189ec` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6189ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6189ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6189ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6189f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1203 | `0x6189f0` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x6189f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000561, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x6189f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1206 | `0x6189f4` | **CBRANCH** | `` | `(ram, 0x618988, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x6189f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1208 | `0x6189f8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x6189f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000571, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x6189fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1211 | `0x6189fc` | **CBRANCH** | `` | `(ram, 0x618988, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x618a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1213 | `0x618a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x618a08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1215 | `0x618a08` | **CBRANCH** | `` | `(ram, 0x618a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x618a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x618a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x618a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x618a0c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x618a10` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1233 | `0x618a14` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x618a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x618a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x618a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x618a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x618a14` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x618a18` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1251 | `0x618a18` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x618a18` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x618a18` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x618a18` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x618a18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x618a18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x618a18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x618a18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x618a18` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x618a18` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x618a18` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x618a18` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x618a18` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x618a18` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x618a18` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x618a18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x618a18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x618a20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1269 | `0x618a20` | **CBRANCH** | `` | `(ram, 0x618a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x618a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1271 | `0x618a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x618a2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000728, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 1273 | `0x618a2c` | **CBRANCH** | `` | `(ram, 0x618a64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1274 | `0x618a2c` | **CAST** | `(unique, 0x10000728, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1275 | `0x618a34` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1276 | `0x618a34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1277 | `0x618a34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1278 | `0x618a3c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x5540, 4)` | Bitwise AND |
| 1279 | `0x618a40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1280 | `0x618a40` | **CBRANCH** | `` | `(ram, 0x618a58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x618a48` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xaa80, 4)` | Bitwise AND |
| 1282 | `0x618a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1283 | `0x618a4c` | **CBRANCH** | `` | `(ram, 0x618a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x618a50` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1285 | `0x618a54` | **BRANCH** | `` | `(ram, 0x618a5c, 1)` | Unconditional jump to target address |
| 1286 | `0x618a58` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1287 | `0x618a5c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x618a60` | **CALL** | `` | `(ram, 0x321ec0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1289 | `0x618a60` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x618a60` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x618a60` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x618a60` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x618a60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x618a60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x618a60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x618a60` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x618a60` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x618a60` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x618a60` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x618a60` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x618a60` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x618a60` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x618a60` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x618a60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x618a60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x618a64` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x618a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x618a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x618a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x618a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x618a64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x618a68` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1324 | `0x618a68` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x618a68` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x618a68` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x618a68` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x618a68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x618a68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x618a68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x618a68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x618a68` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x618a68` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x618a68` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x618a68` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x618a68` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x618a68` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x618a68` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x618a68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x618a68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x618a70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1342 | `0x618a70` | **CBRANCH** | `` | `(ram, 0x618a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x618a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1344 | `0x618a78` | **CBRANCH** | `` | `(ram, 0x618aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x618a80` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1346 | `0x618a80` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x618a80` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x618a80` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x618a80` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x618a80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x618a80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x618a80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x618a80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x618a80` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x618a80` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x618a80` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x618a80` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x618a80` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x618a80` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x618a80` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x618a80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x618a80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x618a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x51, 4)` | Direct function call |
| 1364 | `0x618a88` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x618a88` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x618a88` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x618a88` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x618a88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x618a88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x618a88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x618a88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x618a88` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x618a88` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x618a88` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x618a88` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x618a88` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x618a88` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x618a88` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x618a88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x618a88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x618a8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1382 | `0x618a8c` | **CBRANCH** | `` | `(ram, 0x618aa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x618a90` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1384 | `0x618a90` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x618a90` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x618a90` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x618a90` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x618a90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x618a90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x618a90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x618a90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x618a90` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x618a90` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x618a90` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x618a90` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x618a90` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x618a90` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x618a90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x618a90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x618a90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x618a98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x52, 4)` | Direct function call |
| 1402 | `0x618a98` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x618a98` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x618a98` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x618a98` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x618a98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x618a98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x618a98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x618a98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x618a98` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x618a98` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x618a98` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x618a98` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x618a98` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x618a98` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x618a98` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x618a98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x618a98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x618a9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1420 | `0x618a9c` | **CBRANCH** | `` | `(ram, 0x618db0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x618aa0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1422 | `0x618aa0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1423 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x618aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x618aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x618aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x618aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x618aa0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x618aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x618aa4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1442 | `0x618aa4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1443 | `0x618aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x618ab0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1445 | `0x618ab4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 1446 | `0x618ab4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 1447 | `0x618ab8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000301, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x618ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1449 | `0x618ab8` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x618abc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1b, 4)` | Integer subtraction |
| 1451 | `0x618abc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1452 | `0x618abc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000072c, 1)` | Zero-extend integer to a larger bit-width |
| 1453 | `0x618abc` | **CAST** | `(unique, 0x1000072c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1454 | `0x618ac4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x27, 4)` | Unsigned integer less-than (<) |
| 1455 | `0x618ac4` | **CBRANCH** | `` | `(ram, 0x618b14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1456 | `0x618ad0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1457 | `0x618ad0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1458 | `0x618ad8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6000000003, 8)` | Bitwise AND |
| 1459 | `0x618adc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1460 | `0x618adc` | **CBRANCH** | `` | `(ram, 0x618af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x618aec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1462 | `0x618af0` | **BRANCH** | `` | `(ram, 0x618b0c, 1)` | Unconditional jump to target address |
| 1463 | `0x618af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 1464 | `0x618af8` | **CBRANCH** | `` | `(ram, 0x618b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x618b08` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1466 | `0x618b0c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x618b10` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000321, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1468 | `0x618b10` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x618b10` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x618b10` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x618b10` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x618b10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x618b10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x618b10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x618b10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x618b10` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x618b10` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x618b10` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x618b10` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x618b10` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x618b10` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x618b10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x618b10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x618b10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x618b10` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x618b14` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x618b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x618b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x618b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x618b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x618b14` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x618b18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1504 | `0x618b18` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x618b18` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x618b18` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x618b18` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x618b18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x618b18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x618b18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x618b18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x618b18` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x618b18` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x618b18` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x618b18` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x618b18` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x618b18` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x618b18` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x618b18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x618b18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x618b1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1522 | `0x618b1c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x618b1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a1, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x618b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1525 | `0x618b20` | **CBRANCH** | `` | `(ram, 0x618b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1526 | `0x618b24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1527 | `0x618b24` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x618b24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b1, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x618b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1530 | `0x618b28` | **CBRANCH** | `` | `(ram, 0x618b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1531 | `0x618b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1532 | `0x618b30` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x618b30` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x618b30` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x618b30` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x618b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x618b30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x618b30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x618b30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x618b30` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x618b30` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x618b30` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x618b30` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x618b30` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x618b30` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x618b30` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x618b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x618b30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x618b34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a100, 8), (register, 0x4000, 8)` | Direct function call |
| 1550 | `0x618b34` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x618b34` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x618b34` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x618b34` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x618b34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x618b34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x618b34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x618b34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x618b34` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x618b34` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x618b34` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x618b34` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x618b34` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x618b34` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x618b34` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x618b34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x618b34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x618b38` | **CBRANCH** | `` | `(ram, 0x618b6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1568 | `0x618b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1569 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x618b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x618b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x618b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x618b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x618b3c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x618b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x618b40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Integer subtraction |
| 1588 | `0x618b40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000072d, 1)` | Zero-extend integer to a larger bit-width |
| 1589 | `0x618b40` | **CAST** | `(unique, 0x1000072d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1590 | `0x618b44` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x80, 4)` | Integer multiplication |
| 1591 | `0x618b48` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1592 | `0x618b48` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1593 | `0x618b4c` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x100002de, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 1594 | `0x618b4c` | **INT_AND** | `(unique, 0x100002de, 4)` | `(unique, 0x4fd00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1595 | `0x618b54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1596 | `0x618b54` | **CBRANCH** | `` | `(ram, 0x618da0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x618b5c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x100002a7, 4)` | Zero-extend integer to a larger bit-width |
| 1598 | `0x618b5c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1599 | `0x618b5c` | **INT_AND** | `(unique, 0x100002a7, 4)` | `(unique, 0x2a200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1600 | `0x618b64` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc417, 4)` | Bitwise AND |
| 1601 | `0x618b68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1602 | `0x618b68` | **CBRANCH** | `` | `(ram, 0x618da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x618b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x618b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x618b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x618b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x618b6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x618b84` | **CBRANCH** | `` | `(ram, 0x618b8c, 1), (unique, 0x100002e6, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x618b84` | **INT_NOTEQUAL** | `(unique, 0x100002ac, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1622 | `0x618b84` | **INT_NOTEQUAL** | `(unique, 0x100002ad, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1623 | `0x618b84` | **INT_NOTEQUAL** | `(unique, 0x100002ae, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1624 | `0x618b84` | **BOOL_OR** | `(unique, 0x100002e6, 1)` | `(unique, 0x100002e7, 1), (unique, 0x100002ac, 1)` | Boolean OR |
| 1625 | `0x618b84` | **BOOL_OR** | `(unique, 0x100002e7, 1)` | `(unique, 0x100002ad, 1), (unique, 0x100002ae, 1)` | Boolean OR |
| 1626 | `0x618b88` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1627 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x618b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x618b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x618b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x618b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x618b8c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x618b90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (const, 0x51, 4)` | Direct function call |
| 1645 | `0x618b90` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x618b90` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x618b90` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x618b90` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x618b90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x618b90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x618b90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x618b90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x618b90` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x618b90` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x618b90` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x618b90` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x618b90` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x618b90` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x618b90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x618b90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x618b90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x618b94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1663 | `0x618b94` | **CBRANCH** | `` | `(ram, 0x618c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1664 | `0x618b98` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x618b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x618b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x618b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x618b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x618b98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x618ba8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1682 | `0x618bac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1f9f0, 4)` | Integer subtraction |
| 1683 | `0x618bb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 1684 | `0x618bb4` | **CBRANCH** | `` | `(ram, 0x618cd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1685 | `0x618bb8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1686 | `0x618bb8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1687 | `0x618bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x618bbc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1689 | `0x618bbc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1690 | `0x618bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x618bc8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1692 | `0x618bcc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0x12, 8)` | Integer multiplication |
| 1693 | `0x618bcc` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 1694 | `0x618bd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000309, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1695 | `0x618bd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1696 | `0x618bd0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x618bd4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1698 | `0x618bd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 1699 | `0x618bd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1700 | `0x618bd8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000072f, 1)` | Zero-extend integer to a larger bit-width |
| 1701 | `0x618bd8` | **CAST** | `(unique, 0x1000072f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1702 | `0x618be0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| 1703 | `0x618be0` | **CBRANCH** | `` | `(ram, 0x618c00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x618be0` | **COPY** | `(unique, 0x100006f6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1705 | `0x618be8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1706 | `0x618be8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1707 | `0x618bf4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1800000001c1, 8)` | Bitwise AND |
| 1708 | `0x618bf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1709 | `0x618bf8` | **CBRANCH** | `` | `(ram, 0x618c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x618bfc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1711 | `0x618c08` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1712 | `0x618c08` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x618c08` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x618c08` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x618c08` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x618c08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x618c08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x618c08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x618c08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x618c08` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x618c08` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x618c08` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x618c08` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x618c08` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x618c08` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x618c08` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x618c08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x618c08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x618c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1730 | `0x618c10` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x618c10` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x618c10` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x618c10` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x618c10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x618c10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x618c10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x618c10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x618c10` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x618c10` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x618c10` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x618c10` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x618c10` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x618c10` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x618c10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x618c10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x618c10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x618c14` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 1748 | `0x618c14` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x618c14` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x618c14` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x618c14` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x618c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x618c14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x618c14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x618c14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x618c14` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x618c14` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x618c14` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x618c14` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x618c14` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x618c14` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x618c14` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x618c14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x618c14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x618c1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1766 | `0x618c1c` | **CBRANCH** | `` | `(ram, 0x618b98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1767 | `0x618c24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1768 | `0x618c24` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x618c24` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x618c24` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x618c24` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x618c24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x618c24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x618c24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x618c24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x618c24` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x618c24` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x618c24` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x618c24` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x618c24` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x618c24` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x618c24` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x618c24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x618c24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x618c28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1786 | `0x618c28` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x618c28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x618c2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1789 | `0x618c2c` | **CBRANCH** | `` | `(ram, 0x618b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x618c34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (const, 0x52, 4)` | Direct function call |
| 1791 | `0x618c34` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x618c34` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x618c34` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x618c34` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x618c34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x618c34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x618c34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x618c34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x618c34` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x618c34` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x618c34` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x618c34` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x618c34` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x618c34` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x618c34` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x618c34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x618c34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x618c38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1809 | `0x618c38` | **CBRANCH** | `` | `(ram, 0x618c68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1810 | `0x618c3c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1811 | `0x618c3c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x618c3c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x618c3c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x618c3c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x618c3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x618c3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x618c3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x618c3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x618c3c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x618c3c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x618c3c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x618c3c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x618c3c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x618c3c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x618c3c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x618c3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x618c3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x618c44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1829 | `0x618c44` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x618c44` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x618c44` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x618c44` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x618c44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x618c44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x618c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x618c44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x618c44` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x618c44` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x618c44` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x618c44` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x618c44` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x618c44` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x618c44` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x618c44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x618c44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x618c48` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 1847 | `0x618c48` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x618c48` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x618c48` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x618c48` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x618c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x618c48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x618c48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x618c48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x618c48` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x618c48` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x618c48` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x618c48` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x618c48` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x618c48` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x618c48` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x618c48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x618c48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x618c54` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 1865 | `0x618c54` | **CBRANCH** | `` | `(ram, 0x618c68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1866 | `0x618c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1867 | `0x618c5c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x618c5c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x618c5c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x618c5c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x618c5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x618c5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x618c5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x618c5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x618c5c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x618c5c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x618c5c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x618c5c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x618c5c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x618c5c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x618c5c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x618c5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x618c5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x618c60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1885 | `0x618c60` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x618c60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e9, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x618c64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1888 | `0x618c64` | **CBRANCH** | `` | `(ram, 0x618cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1889 | `0x618c68` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x618c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x618c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x618c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x618c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x618c68` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x618c78` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1907 | `0x618c7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1f9f4, 4)` | Integer subtraction |
| 1908 | `0x618c80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 1909 | `0x618c84` | **CBRANCH** | `` | `(ram, 0x618cd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1910 | `0x618c88` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1911 | `0x618c88` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1912 | `0x618c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x618c8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1914 | `0x618c8c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1915 | `0x618c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x618c98` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1917 | `0x618c9c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0x12, 8)` | Integer multiplication |
| 1918 | `0x618c9c` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 1919 | `0x618ca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000311, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1920 | `0x618ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1921 | `0x618ca0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x618ca4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1923 | `0x618ca8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 1924 | `0x618ca8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1925 | `0x618ca8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000072e, 1)` | Zero-extend integer to a larger bit-width |
| 1926 | `0x618ca8` | **CAST** | `(unique, 0x1000072e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1927 | `0x618cb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| 1928 | `0x618cb0` | **CBRANCH** | `` | `(ram, 0x618cd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1929 | `0x618cb0` | **COPY** | `(unique, 0x100006ea, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 1930 | `0x618cb0` | **COPY** | `(unique, 0x10000706, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1931 | `0x618cb8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1932 | `0x618cb8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1933 | `0x618cc4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1800000001c1, 8)` | Bitwise AND |
| 1934 | `0x618cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1935 | `0x618cc8` | **CBRANCH** | `` | `(ram, 0x618cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1936 | `0x618cc8` | **COPY** | `(unique, 0x100006ee, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 1937 | `0x618ccc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1938 | `0x618ccc` | **COPY** | `(unique, 0x100006f2, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 1939 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x618cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x618cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x618cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x618cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x618cd8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1948 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x618cd8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x618cd8` | **COPY** | `(unique, 0x100006e6, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 1958 | `0x618cd8` | **COPY** | `(unique, 0x10000702, 4)` | `(ram, 0xd1f9f4, 4)` | Direct copy/assignment of a value |
| 1959 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(unique, 0x100006e6, 4), (unique, 0x100006ea, 4), (unique, 0x100006ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(unique, 0x10000702, 4), (unique, 0x10000706, 4), (unique, 0x10000706...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x618cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x618cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x618cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x618cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x618cdc` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x618cdc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x618ce0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1978 | `0x618ce0` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x618ce0` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x618ce0` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x618ce0` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x618ce0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x618ce0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x618ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x618ce0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x618ce0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x618ce0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x618ce0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x618ce0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x618ce0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x618ce0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x618ce0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x618ce0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x618ce0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x618cf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1996 | `0x618cf8` | **CBRANCH** | `` | `(ram, 0x618d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1997 | `0x618d00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29cf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1998 | `0x618d00` | **CBRANCH** | `` | `(ram, 0x618d0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1999 | `0x618d04` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2000 | `0x618d08` | **BRANCH** | `` | `(ram, 0x618d28, 1)` | Unconditional jump to target address |
| 2001 | `0x618d10` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2002 | `0x618d10` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x618d10` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x618d10` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x618d10` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x618d10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x618d10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x618d10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x618d10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x618d10` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x618d10` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x618d10` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x618d10` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x618d10` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x618d10` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x618d10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x618d10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x618d10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x618d18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2020 | `0x618d18` | **CBRANCH** | `` | `(ram, 0x618d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2021 | `0x618d18` | **COPY** | `(unique, 0x10000712, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 2022 | `0x618d20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29d0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2023 | `0x618d20` | **CBRANCH** | `` | `(ram, 0x618d34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2024 | `0x618d20` | **COPY** | `(unique, 0x10000713, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 2025 | `0x618d24` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2026 | `0x618d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2027 | `0x618d28` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x618d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x618d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x618d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x618d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x618d28` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x618d28` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x618d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x618d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 2047 | `0x618d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2048 | `0x618d30` | **COPY** | `(unique, 0x10000714, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 2049 | `0x618d30` | **COPY** | `(unique, 0x10000715, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 2050 | `0x618d34` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x618d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x618d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x618d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x618d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x618d34` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x10000712, 1), (unique, 0x10000713, 1), (unique, 0x10000714...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x618d34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x618d38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dbe0, 8), (register, 0x4000, 8)` | Direct function call |
| 2069 | `0x618d38` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x618d38` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x618d38` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x618d38` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x618d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x618d38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x618d38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x618d38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x618d38` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x618d38` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x618d38` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x618d38` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x618d38` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x618d38` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x618d38` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x618d38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x618d38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x618d40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2087 | `0x618d40` | **CBRANCH** | `` | `(ram, 0x618d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x618d44` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2089 | `0x618d48` | **BRANCH** | `` | `(ram, 0x618d60, 1)` | Unconditional jump to target address |
| 2090 | `0x618d50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326780, 8), (register, 0x4000, 8)` | Direct function call |
| 2091 | `0x618d50` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x618d50` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x618d50` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x618d50` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x618d50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x618d50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x618d50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x618d50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x618d50` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x618d50` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x618d50` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x618d50` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x618d50` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x618d50` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x618d50` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x618d50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x618d50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x618d58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2109 | `0x618d58` | **CBRANCH** | `` | `(ram, 0x618d64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2110 | `0x618d5c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2111 | `0x618d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2112 | `0x618d60` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x618d60` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x618d60` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x618d60` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x618d60` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x618d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x618d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x618d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x618d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x618d60` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x618d60` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x618d60` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x618d60` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x618d60` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x618d60` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x618d60` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x618d60` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x618d60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x618d60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x618d60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x618d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x618d64` | **MULTIEQUAL** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (ram, 0x986b40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x618d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x618d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x618d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x618d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x618d64` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x618d64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x618d7c` | **CALL** | `` | `(ram, 0x31cb10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffac...` | Direct function call |
| 2163 | `0x618d7c` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x618d7c` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x618d7c` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x618d7c` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x618d7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x618d7c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x618d7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x618d7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x618d7c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x618d7c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x618d7c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x618d7c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x618d7c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x618d7c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x618d7c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x618d7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x618d7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x618d80` | **COPY** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1)` | Direct copy/assignment of a value |
| 2181 | `0x618d80` | **COPY** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1)` | Direct copy/assignment of a value |
| 2182 | `0x618d80` | **COPY** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 2183 | `0x618d80` | **COPY** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4)` | Direct copy/assignment of a value |
| 2184 | `0x618d80` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 2185 | `0x618d80` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 2186 | `0x618d80` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 2187 | `0x618d80` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 2188 | `0x618d80` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 2189 | `0x618d80` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 2190 | `0x618d80` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2191 | `0x618d80` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2192 | `0x618d80` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2193 | `0x618d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2194 | `0x618d9c` | **COPY** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1)` | Direct copy/assignment of a value |
| 2195 | `0x618d9c` | **COPY** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1)` | Direct copy/assignment of a value |
| 2196 | `0x618d9c` | **COPY** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 2197 | `0x618d9c` | **COPY** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4)` | Direct copy/assignment of a value |
| 2198 | `0x618d9c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 2199 | `0x618d9c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 2200 | `0x618d9c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 2201 | `0x618d9c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 2202 | `0x618d9c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 2203 | `0x618d9c` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 2204 | `0x618d9c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2205 | `0x618d9c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2206 | `0x618d9c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2207 | `0x618d9c` | **COPY** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1)` | Direct copy/assignment of a value |
| 2208 | `0x618d9c` | **COPY** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1)` | Direct copy/assignment of a value |
| 2209 | `0x618d9c` | **COPY** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 2210 | `0x618d9c` | **COPY** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4)` | Direct copy/assignment of a value |
| 2211 | `0x618d9c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 2212 | `0x618d9c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 2213 | `0x618d9c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 2214 | `0x618d9c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 2215 | `0x618d9c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 2216 | `0x618d9c` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 2217 | `0x618d9c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2218 | `0x618d9c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2219 | `0x618d9c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2220 | `0x618d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2221 | `0x618d9c` | **COPY** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1)` | Direct copy/assignment of a value |
| 2222 | `0x618d9c` | **COPY** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1)` | Direct copy/assignment of a value |
| 2223 | `0x618d9c` | **COPY** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4)` | Direct copy/assignment of a value |
| 2224 | `0x618d9c` | **COPY** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4)` | Direct copy/assignment of a value |
| 2225 | `0x618d9c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 2226 | `0x618d9c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 2227 | `0x618d9c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 2228 | `0x618d9c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 2229 | `0x618d9c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 2230 | `0x618d9c` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 2231 | `0x618d9c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 2232 | `0x618d9c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2233 | `0x618d9c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2234 | `0x618d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2235 | `0x618da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2236 | `0x618da4` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x618da4` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x618da4` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x618da4` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x618da4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x618da4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x618da4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x618da4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x618da4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x618da4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x618da4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x618da4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x618da4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x618da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x618da8` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2251 | `0x618dac` | **BRANCH** | `` | `(ram, 0x618b6c, 1)` | Unconditional jump to target address |
| 2252 | `0x618db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2253 | `0x618db0` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x618db0` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x618db0` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x618db0` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x618db0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x618db0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x618db0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x618db0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x618db0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x618db0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x618db0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x618db0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x618db0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x618db0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x618db0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x618db0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x618db0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x618db4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2271 | `0x618db4` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x618db4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000621, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x618db8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2274 | `0x618db8` | **CBRANCH** | `` | `(ram, 0x618dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x618dbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2276 | `0x618dbc` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x618dbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x618dc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2279 | `0x618dc0` | **CBRANCH** | `` | `(ram, 0x618aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2280 | `0x618dc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2281 | `0x618dc8` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x618dc8` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x618dc8` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x618dc8` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x618dc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x618dc8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x618dc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x618dc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x618dc8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x618dc8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x618dc8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x618dc8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x618dc8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x618dc8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x618dc8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x618dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x618dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x618dcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2299 | `0x618dcc` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x618dcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000641, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x618dd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2302 | `0x618dd0` | **CBRANCH** | `` | `(ram, 0x618ddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2303 | `0x618dd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2304 | `0x618dd4` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x618dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000651, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x618dd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2307 | `0x618dd8` | **CBRANCH** | `` | `(ram, 0x618aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2308 | `0x618de0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2309 | `0x618de0` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x618de0` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x618de0` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x618de0` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x618de0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x618de0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x618de0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x618de0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x618de0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x618de0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x618de0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x618de0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x618de0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x618de0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x618de0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x618de0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x618de0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x618de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2327 | `0x618de8` | **CBRANCH** | `` | `(ram, 0x618df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2328 | `0x618df0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2329 | `0x618df0` | **CBRANCH** | `` | `(ram, 0x618aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2330 | `0x618df8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2331 | `0x618df8` | **INDIRECT** | `(ram, 0x986b40, 1)` | `(ram, 0x986b40, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x618df8` | **INDIRECT** | `(ram, 0xd1f9e8, 1)` | `(ram, 0xd1f9e8, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x618df8` | **INDIRECT** | `(ram, 0xd1f9f0, 4)` | `(ram, 0xd1f9f0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x618df8` | **INDIRECT** | `(ram, 0xd1f9f4, 4)` | `(ram, 0xd1f9f4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x618df8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x618df8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x618df8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x618df8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x618df8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x618df8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x618df8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x618df8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x618df8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x618df8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x618df8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x618df8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x618df8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x618e00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2349 | `0x618e00` | **CBRANCH** | `` | `(ram, 0x618b14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2350 | `0x618e08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29d0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2351 | `0x618e08` | **CBRANCH** | `` | `(ram, 0x618aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (unique, 0x100006d1, 1) | ? | — | 6589 | 8734 | 2145 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 74 | 6661 | 6587 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6583 | 6661 | 78 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6583 | 6584 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6584 | 6585 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6585 | 6659 | 74 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6586 | 6659 | 73 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6659 | 6660 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6656 | 6661 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6656 | 8734 | 2078 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6589 | 6658 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6590 | 6658 | 68 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6617 | 6639 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6590 | 6649 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6591 | 6592 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6592 | 6654 | 62 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6587 | 6655 | 68 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6588 | 6655 | 67 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6655 | 8734 | 2079 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6593 | 6649 | 56 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1374 | 6649 | 5275 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6649 | 6654 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6597 | 6654 | 57 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6597 | 6598 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6598 | 6648 | 50 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6599 | 6648 | 49 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6594 | 6654 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6594 | 6595 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6595 | 6648 | 53 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6647 | 6648 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6600 | 6647 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6600 | 6642 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6601 | 6642 | 41 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6596 | 6648 | 52 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6641 | 6642 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6602 | 6641 | 39 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6602 | 6640 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6603 | 6640 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6604 | 6640 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6604 | 6634 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6605 | 6606 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6606 | 6634 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6607 | 6608 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6608 | 6634 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6613 | 6634 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6613 | 6633 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6614 | 6633 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6614 | 6637 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6615 | 6616 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6616 | 6638 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6637 | 6638 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 5908 | 6639 | 731 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6618 | 6639 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6618 | 6652 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6635 | 6652 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6619 | 6620 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6620 | 6621 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6621 | 6652 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6622 | 6652 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6623 | 6636 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6624 | 6625 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6625 | 6626 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6626 | 6636 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6627 | 6636 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6635 | 6643 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6635 | 6643 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6628 | 6643 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6628 | 6651 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6629 | 6651 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6650 | 6651 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6630 | 6650 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6630 | 6646 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6631 | 6646 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6645 | 6646 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 626 | 6645 | 6019 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6632 | 6632 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6609 | 6634 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6610 | 6634 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6611 | 6634 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6612 | 6634 | 22 |
| local_68 | (unique, 0x100006cf, 1) | ? | — | 6352 | 8732 | 2380 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 66 | 6424 | 6358 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6346 | 6424 | 78 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6346 | 6347 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6347 | 6348 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6348 | 6422 | 74 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6349 | 6422 | 73 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6422 | 6423 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6419 | 6424 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6419 | 8732 | 2313 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6352 | 6421 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6353 | 6421 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6380 | 6399 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6353 | 6415 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6354 | 6355 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6355 | 6417 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6350 | 6418 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6351 | 6418 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6418 | 8732 | 2314 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6356 | 6415 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6415 | 6417 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6360 | 6417 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6360 | 6361 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6361 | 6411 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6362 | 6411 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6357 | 6417 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6357 | 6358 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6358 | 6411 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6410 | 6411 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6363 | 6410 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6363 | 6405 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6364 | 6405 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6359 | 6411 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6404 | 6405 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6365 | 6404 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6365 | 6403 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6366 | 6403 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6367 | 6403 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6367 | 6397 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6368 | 6369 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6369 | 6397 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6370 | 6371 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6371 | 6397 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6376 | 6397 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6376 | 6396 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6377 | 6396 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6377 | 6402 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6378 | 6379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6379 | 6402 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6398 | 6402 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6398 | 6399 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1234 | 6399 | 5165 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6381 | 6399 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6381 | 6414 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6400 | 6414 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6382 | 6383 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6383 | 6384 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6384 | 6414 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6385 | 6414 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6386 | 6401 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6387 | 6388 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6388 | 6389 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6389 | 6401 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6390 | 6401 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6400 | 6406 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6400 | 6406 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6391 | 6406 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6391 | 6413 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6392 | 6413 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6412 | 6413 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6393 | 6412 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6393 | 6409 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6394 | 6409 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6408 | 6409 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 626 | 6408 | 5782 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6395 | 6395 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1242 | 6398 | 5156 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6372 | 6397 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6373 | 6397 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6374 | 6397 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 6375 | 6397 | 22 |
| local_64 | (unique, 0x100006d0, 1) | ? | — | 6431 | 8733 | 2302 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 70 | 6503 | 6433 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6425 | 6503 | 78 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6425 | 6426 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6426 | 6427 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6427 | 6501 | 74 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6428 | 6501 | 73 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6501 | 6502 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6498 | 6503 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6498 | 8733 | 2235 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6431 | 6500 | 69 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6432 | 6500 | 68 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6459 | 6481 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6432 | 6494 | 62 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6433 | 6434 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6434 | 6496 | 62 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6429 | 6497 | 68 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6430 | 6497 | 67 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6497 | 8733 | 2236 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6435 | 6494 | 59 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6494 | 6496 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6439 | 6496 | 57 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6439 | 6440 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6440 | 6441 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6441 | 6489 | 48 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6436 | 6496 | 60 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6436 | 6437 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6437 | 6438 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1337 | 6489 | 5152 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6442 | 6489 | 47 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6442 | 6483 | 41 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6443 | 6483 | 40 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6438 | 6489 | 51 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1324 | 6483 | 5159 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6444 | 6483 | 39 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6444 | 6482 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6445 | 6482 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6446 | 6482 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6446 | 6476 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6447 | 6448 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6448 | 6476 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6449 | 6450 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6450 | 6476 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6455 | 6476 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6455 | 6475 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6456 | 6475 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6456 | 6479 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6457 | 6458 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6458 | 6480 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6479 | 6480 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 5903 | 6481 | 578 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6460 | 6481 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6460 | 6493 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6477 | 6493 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6461 | 6462 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6462 | 6463 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6463 | 6493 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6464 | 6493 | 29 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6465 | 6478 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6466 | 6467 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6467 | 6468 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6468 | 6478 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6469 | 6478 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6477 | 6485 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6477 | 6485 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6470 | 6485 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6470 | 6492 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6471 | 6492 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6491 | 6492 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6472 | 6491 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6472 | 6488 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6473 | 6488 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6487 | 6488 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 626 | 6487 | 5861 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6474 | 6474 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6451 | 6476 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6452 | 6476 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6453 | 6476 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 6454 | 6476 | 22 |
| local_54 | (unique, 0x100006d2, 1) | ? | — | 6668 | 8735 | 2067 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 78 | 6740 | 6662 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6662 | 6740 | 78 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6662 | 6663 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6663 | 6664 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6664 | 6738 | 74 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6665 | 6738 | 73 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6738 | 6739 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6735 | 6740 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6735 | 8735 | 2000 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6668 | 6737 | 69 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6669 | 6737 | 68 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6696 | 6718 | 22 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6669 | 6731 | 62 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6670 | 6671 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6671 | 6672 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 882 | 6733 | 5851 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6666 | 6734 | 68 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6667 | 6734 | 67 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6734 | 8735 | 2001 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6672 | 6731 | 59 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6731 | 6733 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6676 | 6733 | 57 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6676 | 6677 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6677 | 6727 | 50 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6678 | 6727 | 49 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6673 | 6732 | 59 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6673 | 6674 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6674 | 6727 | 53 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6726 | 6727 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6679 | 6726 | 47 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6679 | 6721 | 42 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6680 | 6721 | 41 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6675 | 6727 | 52 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6720 | 6721 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6681 | 6720 | 39 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6681 | 6719 | 38 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6682 | 6719 | 37 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6683 | 6719 | 36 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6683 | 6713 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6684 | 6685 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6685 | 6713 | 28 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6686 | 6687 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6687 | 6713 | 26 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6692 | 6713 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6692 | 6712 | 20 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6693 | 6712 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6693 | 6716 | 23 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6694 | 6695 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6695 | 6717 | 22 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6716 | 6717 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 5909 | 6718 | 809 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6697 | 6718 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6697 | 6730 | 33 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6714 | 6730 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6698 | 6699 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6699 | 6700 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6700 | 6730 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6701 | 6730 | 29 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6702 | 6715 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6703 | 6704 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6704 | 6705 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6705 | 6715 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6706 | 6715 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6714 | 6722 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6714 | 6722 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6707 | 6722 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6707 | 6729 | 22 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6708 | 6729 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6728 | 6729 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6709 | 6728 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6709 | 6725 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6710 | 6725 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6724 | 6725 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 626 | 6724 | 6098 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6711 | 6711 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6688 | 6713 | 25 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6689 | 6713 | 24 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6690 | 6713 | 23 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 6691 | 6713 | 22 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 253 | 4418 | 4165 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 253 | 5893 | 5640 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 97 | 4418 | 4321 |
| iVar13 | (unique, 0x47c00, 4) | ? | — | 370 | 5730 | 5360 |
| iVar13 | (unique, 0x4cd00, 4) | ? | — | 285 | 327 | 42 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1344 | 1345 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1081 | 1082 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1088 | 1089 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 484 | 485 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 727 | 728 | 1 |
| iVar13 | (register, 0x4040, 4) | ? | — | 247 | 3697 | 3450 |
| iVar13 | (register, 0x4050, 4) | ? | — | 413 | 5730 | 5317 |
| iVar13 | (register, 0x4050, 4) | ? | — | 5730 | 5731 | 1 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 1393 | 1465 | 72 |
| iVar13 | (register, 0x5000, 4) | ? | — | 141 | 155 | 14 |
| iVar13 | (register, 0x5000, 4) | ? | — | 192 | 203 | 11 |
| iVar13 | (register, 0x5000, 4) | ? | — | 979 | 986 | 7 |
| fVar14 | (register, 0x5000, 4) | ? | — | 173 | 5703 | 5530 |
| fVar14 | (register, 0x5000, 4) | ? | — | 221 | 236 | 15 |
| fVar14 | (register, 0x5000, 4) | ? | — | 998 | 5789 | 4791 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1148 | 5815 | 4667 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 5813 | 5815 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 5814 | 5815 | 1 |
| IVar10 | (register, 0x4040, 1) | ? | — | 7619 | 8815 | 1196 |
| IVar10 | (register, 0x4040, 1) | ? | — | 7619 | 7621 | 2 |
| IVar10 | (register, 0x4040, 1) | ? | — | 7619 | 7620 | 1 |
| LeftRight_00 | (unique, 0x10000712, 1) | ? | — | 7605 | 8812 | 1207 |
| LeftRight_00 | (unique, 0x10000713, 1) | ? | — | 7605 | 8813 | 1208 |
| LeftRight_00 | (unique, 0x10000714, 1) | ? | — | 7605 | 8814 | 1209 |
| LeftRight_00 | (unique, 0x10000715, 1) | ? | — | 7605 | 8815 | 1210 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 626 | 7606 | 6980 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7606 | 7607 | 1 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7605 | 7606 | 1 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7607 | 7609 | 2 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7607 | 7608 | 1 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7610 | 8814 | 1204 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7610 | 7614 | 4 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7610 | 7613 | 3 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7610 | 7612 | 2 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7610 | 7617 | 7 |
| LeftRight_00 | (register, 0x40a0, 1) | ? | — | 7610 | 7616 | 6 |
| pcVar11 | (unique, 0x23700, 8) | ? | — | 270 | 4413 | 4143 |
| pcVar11 | (register, 0x40a8, 8) | ? | — | 90 | 4413 | 4323 |
| pcVar11 | (register, 0x40c0, 8) | ? | — | 105 | 4413 | 4308 |
| OVar8 | (register, 0x4000, 4) | ? | — | 910 | 911 | 1 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 131 | 136 | 5 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 916 | 8674 | 7758 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1348 | 8682 | 7334 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1266 | 8706 | 7440 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1280 | 8710 | 7430 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1152 | 8690 | 7538 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1166 | 1168 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 705 | 707 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 719 | 8695 | 7976 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 735 | 737 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 758 | 8697 | 7939 |
| LeftRight | (register, 0x4008, 1) | ? | — | 1060 | 7575 | 6515 |
| LeftRight | (register, 0x4008, 1) | ? | — | 7573 | 7575 | 2 |
| LeftRight | (register, 0x4008, 1) | ? | — | 7574 | 7575 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1168 | 1173 | 5 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1509 | 8745 | 7236 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1507 | 8745 | 7238 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 277 | 8745 | 8468 |
| bVar5 | (register, 0x4000, 1) | ? | — | 870 | 873 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1362 | 1365 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 600 | 603 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 673 | 676 | 3 |
| iVar6 | (register, 0x4000, 2) | ? | — | 707 | 713 | 6 |
| iVar6 | (register, 0x4000, 2) | ? | — | 737 | 753 | 16 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 373 | 5734 | 5361 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1411 | 1412 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 440 | 5734 | 5294 |
| iVar7 | (register, 0x4040, 4) | ? | — | 5734 | 5735 | 1 |
| this | (register, 0x4000, 8) | ? | — | 173 | 8703 | 8530 |
| uVar1 | (unique, 0x2a200, 4) | ? | — | 1183 | 5901 | 4718 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 1042 | 1050 | 8 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 1106 | 1119 | 13 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 1177 | 1183 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 836 | 840 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (unique, 0x100006d1, 1) | 0x618900 | INDIRECT@0x618758, MULTIEQUAL@0x61875c, MULTIEQUAL@0x61875c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618648 | INDIRECT@0x61866c, MULTIEQUAL@0x6186e8 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6186d4 | MULTIEQUAL@0x6186e8, MULTIEQUAL@0x6186e8 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6186e8 | MULTIEQUAL@0x618648, MULTIEQUAL@0x6186f8 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6186f8 | MULTIEQUAL@0x618900 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x61875c | INDIRECT@0x6187dc, INDIRECT@0x6187d0, MULTIEQUAL@0x618b8c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618888 | MULTIEQUAL@0x6186f8, MULTIEQUAL@0x618900 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618924 | MULTIEQUAL@0x61892c, MULTIEQUAL@0x618968 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x61892c | INDIRECT@0x61893c, MULTIEQUAL@0x618968 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618968 | INDIRECT@0x61896c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x61897c | MULTIEQUAL@0x618988 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618988 | INDIRECT@0x61898c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618a0c | MULTIEQUAL@0x618a14 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618a14 | INDIRECT@0x618a18 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618a64 | INDIRECT@0x618a68 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618aa0 | INDIRECT@0x618b10, MULTIEQUAL@0x618b14, MULTIEQUAL@0x618b14 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618b14 | INDIRECT@0x618b18 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618b3c | MULTIEQUAL@0x618b6c, MULTIEQUAL@0x618b6c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618b6c | INT_NOTEQUAL@0x618b84, MULTIEQUAL@0x618b8c, MULTIEQUAL@0x618b8c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618b8c | INDIRECT@0x618b90 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618b98 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618c68 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618cd8 | MULTIEQUAL@0x618cdc |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618cdc | INDIRECT@0x618ce0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618d28 | MULTIEQUAL@0x618d34, MULTIEQUAL@0x618d34 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618d34 | INDIRECT@0x618d38 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618d60 | MULTIEQUAL@0x618d64 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x618d64 | INDIRECT@0x618d7c, CALL@0x618d7c |
| local_68 | (unique, 0x100006cf, 1) | 0x618900 | INDIRECT@0x618758, MULTIEQUAL@0x61875c, MULTIEQUAL@0x61875c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618648 | INDIRECT@0x61866c, MULTIEQUAL@0x6186e8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x6186d4 | MULTIEQUAL@0x6186e8, MULTIEQUAL@0x6186e8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x6186e8 | MULTIEQUAL@0x618648, MULTIEQUAL@0x6186f8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x6186f8 | MULTIEQUAL@0x618900 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x61875c | INDIRECT@0x6187dc, INDIRECT@0x6187d0, MULTIEQUAL@0x618b8c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618888 | MULTIEQUAL@0x6186f8, MULTIEQUAL@0x618900 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618924 | MULTIEQUAL@0x61892c, MULTIEQUAL@0x618968 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x61892c | INDIRECT@0x61893c, MULTIEQUAL@0x618968 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618968 | INDIRECT@0x61896c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x61897c | MULTIEQUAL@0x618988 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618988 | INDIRECT@0x61898c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618a0c | MULTIEQUAL@0x618a14 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618a14 | INDIRECT@0x618a18 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618a64 | INDIRECT@0x618a68 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618aa0 | INDIRECT@0x618b10, MULTIEQUAL@0x618b14, MULTIEQUAL@0x618b14 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618b14 | INDIRECT@0x618b18 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618b3c | MULTIEQUAL@0x618b6c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618b6c | MULTIEQUAL@0x618b8c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618b8c | INDIRECT@0x618b90 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618b98 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618c68 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618cd8 | MULTIEQUAL@0x618cdc |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618cdc | INDIRECT@0x618ce0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618d28 | MULTIEQUAL@0x618d34, MULTIEQUAL@0x618d34 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618d34 | INDIRECT@0x618d38 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618d60 | MULTIEQUAL@0x618d64 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x618d64 | INDIRECT@0x618d7c, CALL@0x618d7c |
| local_64 | (unique, 0x100006d0, 1) | 0x618900 | INDIRECT@0x618758, MULTIEQUAL@0x61875c, MULTIEQUAL@0x61875c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618648 | INDIRECT@0x61866c, MULTIEQUAL@0x6186e8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6186d4 | MULTIEQUAL@0x6186e8, MULTIEQUAL@0x6186e8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6186e8 | MULTIEQUAL@0x618648, MULTIEQUAL@0x6186f8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6186f8 | MULTIEQUAL@0x618900 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x61875c | INDIRECT@0x6187dc, INDIRECT@0x6187d0, MULTIEQUAL@0x618b8c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618888 | MULTIEQUAL@0x6186f8, MULTIEQUAL@0x618900 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618924 | MULTIEQUAL@0x61892c, MULTIEQUAL@0x618968 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x61892c | INDIRECT@0x61893c, MULTIEQUAL@0x618968 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618968 | INDIRECT@0x61896c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618988 | INDIRECT@0x61898c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618a14 | INDIRECT@0x618a18 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618a64 | INDIRECT@0x618a68 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618aa0 | INDIRECT@0x618b10, MULTIEQUAL@0x618b14, MULTIEQUAL@0x618b14 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618b14 | INDIRECT@0x618b18 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618b3c | MULTIEQUAL@0x618b6c, MULTIEQUAL@0x618b6c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618b6c | INT_NOTEQUAL@0x618b84, MULTIEQUAL@0x618b8c, MULTIEQUAL@0x618b8c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618b8c | INDIRECT@0x618b90 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618b98 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618c68 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618cd8 | MULTIEQUAL@0x618cdc |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618cdc | INDIRECT@0x618ce0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618d28 | MULTIEQUAL@0x618d34, MULTIEQUAL@0x618d34 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618d34 | INDIRECT@0x618d38 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618d60 | MULTIEQUAL@0x618d64 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x618d64 | INDIRECT@0x618d7c, CALL@0x618d7c |
| local_54 | (unique, 0x100006d2, 1) | 0x618900 | INDIRECT@0x618758, MULTIEQUAL@0x61875c, MULTIEQUAL@0x61875c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618648 | INDIRECT@0x61866c, MULTIEQUAL@0x6186e8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x6186d4 | MULTIEQUAL@0x6186e8, MULTIEQUAL@0x6186e8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x6186e8 | MULTIEQUAL@0x618648, MULTIEQUAL@0x6186f8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x6186f8 | MULTIEQUAL@0x618900 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x61875c | INDIRECT@0x6187dc, INDIRECT@0x6187d0, MULTIEQUAL@0x618b8c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618888 | MULTIEQUAL@0x6186f8, MULTIEQUAL@0x618900 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618924 | MULTIEQUAL@0x61892c, MULTIEQUAL@0x618968 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x61892c | INDIRECT@0x61893c, MULTIEQUAL@0x618968 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618968 | INDIRECT@0x61896c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x61897c | MULTIEQUAL@0x618988 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618988 | INDIRECT@0x61898c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618a0c | MULTIEQUAL@0x618a14 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618a14 | INDIRECT@0x618a18 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618a64 | INDIRECT@0x618a68 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618aa0 | INDIRECT@0x618b10, MULTIEQUAL@0x618b14, MULTIEQUAL@0x618b14 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618b14 | INDIRECT@0x618b18 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618b3c | MULTIEQUAL@0x618b6c, MULTIEQUAL@0x618b6c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618b6c | INT_NOTEQUAL@0x618b84, MULTIEQUAL@0x618b8c, MULTIEQUAL@0x618b8c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618b8c | INDIRECT@0x618b90 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618b98 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618c68 | MULTIEQUAL@0x618cd8, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc, MULTIEQUAL@0x618cdc |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618cd8 | MULTIEQUAL@0x618cdc |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618cdc | INDIRECT@0x618ce0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618d28 | MULTIEQUAL@0x618d34, MULTIEQUAL@0x618d34 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618d34 | INDIRECT@0x618d38 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618d60 | MULTIEQUAL@0x618d64 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x618d64 | INDIRECT@0x618d7c, CALL@0x618d7c |
| lVar12 | (register, 0x40c8, 8) | 0x618648 | SUBPIECE@0x61888c, INT_ADD@0x6186e8 |
| iVar13 | (register, 0x4050, 4) | 0x61877c | INT_SLESS@0x61878c |
| AudioEvent | (register, 0x4008, 4) | 0x618b0c | CALL@0x618b10 |
| IVar10 | (register, 0x4040, 1) | 0x618d28 | COPY@0x618d30 |
| LeftRight_00 | (register, 0x40a0, 1) | 0x618d64 | CALL@0x618d7c |
| LeftRight_00 | (register, 0x40a0, 1) | 0x618d60 | MULTIEQUAL@0x618d64 |
| LeftRight_00 | (register, 0x40a0, 1) | 0x618d34 | MULTIEQUAL@0x618d64 |
| LeftRight_00 | (register, 0x40a0, 1) | 0x618cdc | COPY@0x618d18, COPY@0x618d20, COPY@0x618d30 |
| pcVar11 | (register, 0x40c0, 8) | 0x618648 | PTRADD@0x618654, PTRADD@0x618664, PTRADD@0x61868c, PTRADD@0x6186b8, PTRADD@0x6188cc, PT... |
| LeftRight | (register, 0x4008, 1) | 0x618a5c | CALL@0x618a60 |
| bVar5 | (unique, 0x4a100, 1) | 0x618900 | INT_NOTEQUAL@0x618900 |
| iVar7 | (register, 0x4040, 4) | 0x6187a0 | INT_SLESS@0x6187a8 |

### SSA Def-Use Graph

Nodes: 399 | Edges: 1156

## Decompiler AST

Nodes: 4833 | Edges: 4832

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6185c8 | — |
| block_1 | BlockNode | B1 | 0x618d80 | — |
| block_2 | BlockNode | B2 | 0x6185f8 | — |
| block_3 | BlockNode | B3 | 0x618d80 | — |
| block_4 | BlockNode | B4 | 0x618608 | — |
| block_5 | BlockNode | B5 | 0x618824 | — |
| block_6 | BlockNode | B6 | 0x61882c | — |
| block_7 | BlockNode | B7 | 0x618834 | — |
| block_8 | BlockNode | B8 | 0x618840 | — |
| block_9 | BlockNode | B9 | 0x61884c | — |
| block_10 | BlockNode | B10 | 0x618620 | — |
| block_11 | BlockNode | B11 | 0x618648 | — |
| block_12 | BlockNode | B12 | 0x618660 | — |
| block_13 | BlockNode | B13 | 0x6186a8 | — |
| block_14 | BlockNode | B14 | 0x618858 | — |
| block_15 | BlockNode | B15 | 0x61886c | — |
| block_16 | BlockNode | B16 | 0x61887c | — |
| block_17 | BlockNode | B17 | 0x618888 | — |
| block_18 | BlockNode | B18 | 0x618894 | — |
| block_19 | BlockNode | B19 | 0x61889c | — |
| block_20 | BlockNode | B20 | 0x6188a8 | — |
| block_21 | BlockNode | B21 | 0x6188b4 | — |
| block_22 | BlockNode | B22 | 0x6188c0 | — |
| block_23 | BlockNode | B23 | 0x6188dc | — |
| block_24 | BlockNode | B24 | 0x6188f4 | — |
| block_25 | BlockNode | B25 | 0x6186d4 | — |
| block_26 | BlockNode | B26 | 0x6186dc | — |
| block_27 | BlockNode | B27 | 0x6186e8 | — |
| block_28 | BlockNode | B28 | 0x6186f8 | — |
| block_29 | BlockNode | B29 | 0x618900 | — |
| block_30 | BlockNode | B30 | 0x618700 | — |
| block_31 | BlockNode | B31 | 0x618710 | — |
| block_32 | BlockNode | B32 | 0x618730 | — |
| block_33 | BlockNode | B33 | 0x618744 | — |
| block_34 | BlockNode | B34 | 0x61875c | — |
| block_35 | BlockNode | B35 | 0x618774 | — |
| block_36 | BlockNode | B36 | 0x61877c | — |
| block_37 | BlockNode | B37 | 0x618790 | — |
| block_38 | BlockNode | B38 | 0x618794 | — |
| block_39 | BlockNode | B39 | 0x618798 | — |
| block_40 | BlockNode | B40 | 0x6187a0 | — |
| block_41 | BlockNode | B41 | 0x6187ac | — |
| block_42 | BlockNode | B42 | 0x6187b0 | — |
| block_43 | BlockNode | B43 | 0x6187d8 | — |
| block_44 | BlockNode | B44 | 0x6187ec | — |
| block_45 | BlockNode | B45 | 0x618908 | — |
| block_46 | BlockNode | B46 | 0x618918 | — |
| block_47 | BlockNode | B47 | 0x618924 | — |
| block_48 | BlockNode | B48 | 0x61880c | — |
| block_49 | BlockNode | B49 | 0x61892c | — |
| block_50 | BlockNode | B50 | 0x618938 | — |
| block_51 | BlockNode | B51 | 0x61894c | — |
| block_52 | BlockNode | B52 | 0x61895c | — |
| block_53 | BlockNode | B53 | 0x618968 | — |
| block_54 | BlockNode | B54 | 0x6189ec | — |
| block_55 | BlockNode | B55 | 0x6189f8 | — |
| block_56 | BlockNode | B56 | 0x61897c | — |
| block_57 | BlockNode | B57 | 0x618988 | — |
| block_58 | BlockNode | B58 | 0x6189a8 | — |
| block_59 | BlockNode | B59 | 0x6189b0 | — |
| block_60 | BlockNode | B60 | 0x6189bc | — |
| block_61 | BlockNode | B61 | 0x618a04 | — |
| block_62 | BlockNode | B62 | 0x6189c8 | — |
| block_63 | BlockNode | B63 | 0x618a0c | — |
| block_64 | BlockNode | B64 | 0x618a14 | — |
| block_65 | BlockNode | B65 | 0x618a24 | — |
| block_66 | BlockNode | B66 | 0x618a30 | — |
| block_67 | BlockNode | B67 | 0x618a58 | — |
| block_68 | BlockNode | B68 | 0x618a44 | — |
| block_69 | BlockNode | B69 | 0x618a50 | — |
| block_70 | BlockNode | B70 | 0x618a5c | — |
| block_71 | BlockNode | B71 | 0x618a64 | — |
| block_72 | BlockNode | B72 | 0x618a74 | — |
| block_73 | BlockNode | B73 | 0x618a7c | — |
| block_74 | BlockNode | B74 | 0x618a90 | — |
| block_75 | BlockNode | B75 | 0x618db0 | — |
| block_76 | BlockNode | B76 | 0x618dbc | — |
| block_77 | BlockNode | B77 | 0x618dc4 | — |
| block_78 | BlockNode | B78 | 0x618dd4 | — |
| block_79 | BlockNode | B79 | 0x618ddc | — |
| block_80 | BlockNode | B80 | 0x618dec | — |
| block_81 | BlockNode | B81 | 0x618df4 | — |
| block_82 | BlockNode | B82 | 0x618e04 | — |
| block_83 | BlockNode | B83 | 0x618aa0 | — |
| block_84 | BlockNode | B84 | 0x618ac8 | — |
| block_85 | BlockNode | B85 | 0x618af4 | — |
| block_86 | BlockNode | B86 | 0x618afc | — |
| block_87 | BlockNode | B87 | 0x618ae0 | — |
| block_88 | BlockNode | B88 | 0x618b0c | — |
| block_89 | BlockNode | B89 | 0x618b14 | — |
| block_90 | BlockNode | B90 | 0x618b24 | — |
| block_91 | BlockNode | B91 | 0x618b2c | — |
| block_92 | BlockNode | B92 | 0x618b3c | — |
| block_93 | BlockNode | B93 | 0x618b58 | — |
| block_94 | BlockNode | B94 | 0x618da0 | — |
| block_95 | BlockNode | B95 | 0x618b6c | — |
| block_96 | BlockNode | B96 | 0x618b88 | — |
| block_97 | BlockNode | B97 | 0x6187bc | — |
| block_98 | BlockNode | B98 | 0x6187c4 | — |
| block_99 | BlockNode | B99 | 0x618b8c | — |
| block_100 | BlockNode | B100 | 0x618c08 | — |
| block_101 | BlockNode | B101 | 0x618c20 | — |
| block_102 | BlockNode | B102 | 0x618c30 | — |
| block_103 | BlockNode | B103 | 0x618c3c | — |
| block_104 | BlockNode | B104 | 0x618c58 | — |
| block_105 | BlockNode | B105 | 0x618c68 | — |
| block_106 | BlockNode | B106 | 0x618c88 | — |
| block_107 | BlockNode | B107 | 0x618cb4 | — |
| block_108 | BlockNode | B108 | 0x618ccc | — |
| block_109 | BlockNode | B109 | 0x618b98 | — |
| block_110 | BlockNode | B110 | 0x618cd8 | — |
| block_111 | BlockNode | B111 | 0x618bb8 | — |
| block_112 | BlockNode | B112 | 0x618be4 | — |
| block_113 | BlockNode | B113 | 0x618bfc | — |
| block_114 | BlockNode | B114 | 0x618cdc | — |
| block_115 | BlockNode | B115 | 0x618cfc | — |
| block_116 | BlockNode | B116 | 0x618d0c | — |
| block_117 | BlockNode | B117 | 0x618d1c | — |
| block_118 | BlockNode | B118 | 0x618d24 | — |
| block_119 | BlockNode | B119 | 0x618d04 | — |
| block_120 | BlockNode | B120 | 0x618d28 | — |
| block_121 | BlockNode | B121 | 0x618d30 | — |
| block_122 | BlockNode | B122 | 0x618d34 | — |
| block_123 | BlockNode | B123 | 0x618d4c | — |
| block_124 | BlockNode | B124 | 0x618d5c | — |
| block_125 | BlockNode | B125 | 0x618d44 | — |
| block_126 | BlockNode | B126 | 0x618d60 | — |
| block_127 | BlockNode | B127 | 0x618d64 | — |
| stmt_0 | StmtNode | load | 0x6185f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6185f0 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b26, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6185f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6185f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x618d80, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6185fc | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b25, 8) | — | — |
| stmt_10 | StmtNode | load | 0x618600 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x618604 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x618604 | 7 |
| expr_15 | ExprNode | None (ram, 0x618d80, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x618608 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61860c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x618610 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x618614 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x618618 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x618618 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61861c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x61861c | 15 |
| expr_31 | ExprNode | None (ram, 0x618824, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x618620 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x618620 | 17 |
| expr_35 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)... | — | — |
| stmt_36 | StmtNode | assignment | 0x618620 | 18 |
| expr_37 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)... | — | — |
| stmt_38 | StmtNode | assignment | 0x618620 | 19 |
| expr_39 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)... | — | — |
| stmt_40 | StmtNode | assignment | 0x618620 | 20 |
| expr_41 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)... | — | — |
| stmt_42 | StmtNode | assignment | 0x618620 | 21 |
| expr_43 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)... | — | — |
| stmt_44 | StmtNode | assignment | 0x618620 | 22 |
| expr_45 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)... | — | — |
| stmt_46 | StmtNode | assignment | 0x618620 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)... | — | — |
| stmt_48 | StmtNode | assignment | 0x618620 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)... | — | — |
| stmt_50 | StmtNode | assignment | 0x618620 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)... | — | — |
| stmt_52 | StmtNode | assignment | 0x618620 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)... | — | — |
| stmt_54 | StmtNode | assignment | 0x618620 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_56 | StmtNode | assignment | 0x618620 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_58 | StmtNode | assignment | 0x618620 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61862c | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x986b58, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x618630 | 31 |
| expr_63 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61863c | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | load | 0x618648 | 33 |
| expr_67 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x618648 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x618648 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x618648 | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x618648 | 37 |
| expr_75 | ExprNode | (ram, 0x986b40, 1) (unique, 0x74700, 1), (ram, 0x986b40, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x618648 | 38 |
| expr_77 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x618648 | 39 |
| expr_79 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x618648 | 40 |
| expr_81 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x618648 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x618648 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x618648 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x618648 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x618648 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x618648 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x618648 | 47 |
| expr_95 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x618648 | 48 |
| expr_97 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x618648 | 49 |
| expr_99 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x618648 | 50 |
| expr_101 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x618648 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x618648 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x618648 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x618648 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x618650 | 55 |
| expr_111 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x618654 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (unique, 0x10000369, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x618654 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x618654 | 58 |
| expr_117 | ExprNode | (unique, 0x10000369, 8) (unique, 0x51700, 8), (const, 0xa, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x618658 | 59 |
| expr_119 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (unique, 0x10000716, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x618658 | 60 |
| expr_121 | ExprNode | (unique, 0x10000716, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x61865c | 61 |
| expr_123 | ExprNode | None (ram, 0x6186e8, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x618660 | 62 |
| expr_125 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x618664 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (unique, 0x10000371, 8), (const, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x618664 | 64 |
| expr_129 | ExprNode | (unique, 0x10000371, 8) (unique, 0x51700, 8), (const, 0xb, 8) | — | — |
| stmt_130 | StmtNode | call | 0x61866c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000339, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x61866c | 66 |
| expr_133 | ExprNode | (ram, 0x986b40, 1) (ram, 0x986b40, 1), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61866c | 67 |
| expr_135 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (const, 0x83, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61866c | 68 |
| expr_137 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61866c | 69 |
| expr_139 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61866c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61866c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61866c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61866c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61866c | 74 |
| expr_149 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61866c | 75 |
| expr_151 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61866c | 76 |
| expr_153 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61866c | 77 |
| expr_155 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61866c | 78 |
| expr_157 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61866c | 79 |
| expr_159 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61866c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61866c | 81 |
| expr_163 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61866c | 82 |
| expr_165 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61866c | 83 |
| expr_167 | ExprNode | (unique, 0x10000339, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_168 | StmtNode | call | 0x618678 | 84 |
| expr_169 | ExprNode | None (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x618678 | 85 |
| expr_171 | ExprNode | (ram, 0x986b40, 1) (ram, 0x986b40, 1), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x618678 | 86 |
| expr_173 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (const, 0x88, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x618678 | 87 |
| expr_175 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (const, 0x88, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x618678 | 88 |
| expr_177 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (const, 0x88, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x618678 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x618678 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x88, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x618678 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x88, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x618678 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x618678 | 93 |
| expr_187 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x88, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x618678 | 94 |
| expr_189 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x88, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x618678 | 95 |
| expr_191 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x88, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x618678 | 96 |
| expr_193 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x88, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x618678 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x88, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x618678 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x88, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x618678 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x88, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x618678 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x618678 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88, 4) | — | — |
| stmt_204 | StmtNode | load | 0x61867c | 102 |
| expr_205 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x61867c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x61867c | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_210 | StmtNode | load | 0x618680 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x618680 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x618688 | 107 |
| expr_215 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x61868c | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (unique, 0x10000389, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | load | 0x61868c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x10000717, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x61868c | 110 |
| expr_221 | ExprNode | (unique, 0x10000389, 8) (unique, 0x51700, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x61868c | 111 |
| expr_223 | ExprNode | (unique, 0x10000717, 8) (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x618690 | 112 |
| expr_225 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x618694 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x618698 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | call | 0x61869c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x61869c | 116 |
| expr_233 | ExprNode | (ram, 0x986b40, 1) (ram, 0x986b40, 1), (const, 0xad, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61869c | 117 |
| expr_235 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (const, 0xad, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61869c | 118 |
| expr_237 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (const, 0xad, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61869c | 119 |
| expr_239 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (const, 0xad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61869c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xad, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61869c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xad, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61869c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xad, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61869c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xad, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61869c | 124 |
| expr_249 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xad, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61869c | 125 |
| expr_251 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61869c | 126 |
| expr_253 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61869c | 127 |
| expr_255 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xad, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61869c | 128 |
| expr_257 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61869c | 129 |
| expr_259 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61869c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xad, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61869c | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xad, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61869c | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xad, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6186a0 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6186a4 | 134 |
| expr_269 | ExprNode | None (ram, 0x6186d4, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6186a8 | 135 |
| expr_271 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6186a8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6186a8 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6186ac | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6186ac | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6186b4 | 140 |
| expr_281 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6186b8 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (unique, 0x100003a1, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | load | 0x6186b8 | 142 |
| expr_285 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000071f, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6186b8 | 143 |
| expr_287 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x51700, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6186b8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000071f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6186bc | 145 |
| expr_291 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6186c0 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6186c0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x6186c4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | call | 0x6186c8 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_300 | StmtNode | assignment | 0x6186c8 | 150 |
| expr_301 | ExprNode | (ram, 0x986b40, 1) (ram, 0x986b40, 1), (const, 0xdd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6186c8 | 151 |
| expr_303 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (const, 0xdd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6186c8 | 152 |
| expr_305 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (const, 0xdd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6186c8 | 153 |
| expr_307 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (const, 0xdd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6186c8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xdd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6186c8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xdd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6186c8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6186c8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xdd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6186c8 | 158 |
| expr_317 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xdd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6186c8 | 159 |
| expr_319 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xdd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6186c8 | 160 |
| expr_321 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xdd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6186c8 | 161 |
| expr_323 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xdd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6186c8 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xdd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6186c8 | 163 |
| expr_327 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xdd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6186c8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xdd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6186c8 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6186c8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6186d0 | 167 |
| expr_335 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6186d0 | 168 |
| expr_337 | ExprNode | None (ram, 0x618858, 1), (unique, 0x2800, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6186d4 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6186d4 | 170 |
| expr_341 | ExprNode | (ram, 0x986b40, 1) (ram, 0x986b40, 1), (ram, 0x986b40, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6186d4 | 171 |
| expr_343 | ExprNode | (ram, 0xd1f9e8, 1) (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6186d4 | 172 |
| expr_345 | ExprNode | (ram, 0xd1f9f0, 4) (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6186d4 | 173 |
| expr_347 | ExprNode | (ram, 0xd1f9f4, 4) (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6186d4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6186d4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x6186d4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x6186d4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6186d4 | 178 |
| expr_357 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6186d4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6186d4 | 180 |
| expr_361 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6186d4 | 181 |
| expr_363 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6186d4 | 182 |
| expr_365 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6186d4 | 183 |
| expr_367 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6186d4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6186d4 | 185 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6185f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x6185f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b26, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b26, 8) | inferred |
| 2 | 0x6185f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6185f4 | if ((unique, 0x31300, 1)) goto (ram, 0x618d80, 1) |  | (ram, 0x618d80, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x6185fc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 5 | 0x618600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x618604 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x618604 | if ((unique, 0x31300, 1)) goto (ram, 0x618d80, 1) |  | (ram, 0x618d80, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x618608 | (stack, 0xffffffffffffff98, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x61860c | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x618610 | (stack, 0xffffffffffffffa8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa8, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x618614 | (stack, 0xffffffffffffffac, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffac, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x618618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x618618 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 14 | 0x61861c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x61861c | if ((unique, 0x31500, 1)) goto (ram, 0x618824, 1) |  | (ram, 0x618824, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x618620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x618620 | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0... | inferred |
| 18 | 0x618620 | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0... | inferred |
| 19 | 0x618620 | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0... | inferred |
| 20 | 0x618620 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 21 | 0x618620 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 22 | 0x618620 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 23 | 0x618620 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 24 | 0x618620 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 25 | 0x618620 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 26 | 0x618620 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 27 | 0x618620 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 28 | 0x618620 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 29 | 0x618620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x61862c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x986b58, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x986b58, 8) | inferred |
| 31 | 0x618630 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x61863c | (register, 0x40c8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 33 | 0x618648 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x618648 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 35 | 0x618648 | (register, 0x40c0, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x618648 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x618648 | (ram, 0x986b40, 1) = phi((unique, 0x74700, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (unique, 0x74700, 1), (ram, 0x986b40, 1) | inferred |
| 38 | 0x618648 | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | inferred |
| 39 | 0x618648 | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | inferred |
| 40 | 0x618648 | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | inferred |
| 41 | 0x618648 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 42 | 0x618648 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 43 | 0x618648 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 44 | 0x618648 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 45 | 0x618648 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 46 | 0x618648 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 47 | 0x618648 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 48 | 0x618648 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 49 | 0x618648 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 50 | 0x618648 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 51 | 0x618648 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 52 | 0x618648 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 53 | 0x618648 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 54 | 0x618648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 55 | 0x618650 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 56 | 0x618654 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (unique, 0x10000369, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (unique, 0x10000369, 8), (const, 0x1, 8) | inferred |
| 57 | 0x618654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x618654 | (unique, 0x10000369, 8) = (unique, 0x51700, 8) + (const, 0xa, 8) | (unique, 0x10000369, 8) | (unique, 0x51700, 8), (const, 0xa, 8) | exact |
| 59 | 0x618658 | (register, 0x105, 1) = int_less((const, 0x1, 1), (unique, 0x10000716, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (unique, 0x10000716, 1) | inferred |
| 60 | 0x618658 | (unique, 0x10000716, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000716, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x61865c | if ((register, 0x105, 1)) goto (ram, 0x6186e8, 1) |  | (ram, 0x6186e8, 1), (register, 0x105, 1) | inferred |
| 62 | 0x618660 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 63 | 0x618664 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (unique, 0x10000371, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (unique, 0x10000371, 8), (const, 0x1, 8) | inferred |
| 64 | 0x618664 | (unique, 0x10000371, 8) = (unique, 0x51700, 8) + (const, 0xb, 8) | (unique, 0x10000371, 8) | (unique, 0x51700, 8), (const, 0xb, 8) | exact |
| 65 | 0x61866c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000339, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000339, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x61866c | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x83, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x83, 4) | inferred |
| 67 | 0x61866c | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x83, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x83, 4) | inferred |
| 68 | 0x61866c | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x83, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x83, 4) | inferred |
| 69 | 0x61866c | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x83, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x83, 4) | inferred |
| 70 | 0x61866c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x83, 4) | inferred |
| 71 | 0x61866c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x83, 4) | inferred |
| 72 | 0x61866c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x83, 4) | inferred |
| 73 | 0x61866c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x83, 4) | inferred |
| 74 | 0x61866c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x83, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x83, 4) | inferred |
| 75 | 0x61866c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x83, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x83, 4) | inferred |
| 76 | 0x61866c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x83, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x83, 4) | inferred |
| 77 | 0x61866c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x83, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x83, 4) | inferred |
| 78 | 0x61866c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x83, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x83, 4) | inferred |
| 79 | 0x61866c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x83, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x83, 4) | inferred |
| 80 | 0x61866c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x83, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x83, 4) | inferred |
| 81 | 0x61866c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 82 | 0x61866c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 83 | 0x61866c | (unique, 0x10000339, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000339, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 84 | 0x618678 | (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 85 | 0x618678 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x88, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x88, 4) | inferred |
| 86 | 0x618678 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x88, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x88, 4) | inferred |
| 87 | 0x618678 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x88, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x88, 4) | inferred |
| 88 | 0x618678 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x88, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x88, 4) | inferred |
| 89 | 0x618678 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x88, 4) | inferred |
| 90 | 0x618678 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x88, 4) | inferred |
| 91 | 0x618678 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x88, 4) | inferred |
| 92 | 0x618678 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x88, 4) | inferred |
| 93 | 0x618678 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x88, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x88, 4) | inferred |
| 94 | 0x618678 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x88, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x88, 4) | inferred |
| 95 | 0x618678 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x88, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x88, 4) | inferred |
| 96 | 0x618678 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x88, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x88, 4) | inferred |
| 97 | 0x618678 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x88, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x88, 4) | inferred |
| 98 | 0x618678 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x88, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x88, 4) | inferred |
| 99 | 0x618678 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x88, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x88, 4) | inferred |
| 100 | 0x618678 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88, 4) | inferred |
| 101 | 0x618678 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88, 4) | inferred |
| 102 | 0x61867c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x61867c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 104 | 0x61867c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 105 | 0x618680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x618680 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 107 | 0x618688 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 108 | 0x61868c | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (unique, 0x10000389, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (unique, 0x10000389, 8), (const, 0x1, 8) | inferred |
| 109 | 0x61868c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x10000717, 8) | exact |
| 110 | 0x61868c | (unique, 0x10000389, 8) = (unique, 0x51700, 8) + (const, 0x18, 8) | (unique, 0x10000389, 8) | (unique, 0x51700, 8), (const, 0x18, 8) | exact |
| 111 | 0x61868c | (unique, 0x10000717, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000717, 8) | (unique, 0xbe00, 8) | inferred |
| 112 | 0x618690 | (register, 0x5100, 4) = int2float((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x618694 | (register, 0x5000, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5000, 4) | (register, 0x5020, 2) | inferred |
| 114 | 0x618698 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x61869c | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 116 | 0x61869c | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0xad, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0xad, 4) | inferred |
| 117 | 0x61869c | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0xad, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0xad, 4) | inferred |
| 118 | 0x61869c | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0xad, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0xad, 4) | inferred |
| 119 | 0x61869c | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0xad, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0xad, 4) | inferred |
| 120 | 0x61869c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xad, 4) | inferred |
| 121 | 0x61869c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xad, 4) | inferred |
| 122 | 0x61869c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xad, 4) | inferred |
| 123 | 0x61869c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xad, 4) | inferred |
| 124 | 0x61869c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xad, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xad, 4) | inferred |
| 125 | 0x61869c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xad, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xad, 4) | inferred |
| 126 | 0x61869c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xad, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xad, 4) | inferred |
| 127 | 0x61869c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xad, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xad, 4) | inferred |
| 128 | 0x61869c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xad, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xad, 4) | inferred |
| 129 | 0x61869c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xad, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xad, 4) | inferred |
| 130 | 0x61869c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xad, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xad, 4) | inferred |
| 131 | 0x61869c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xad, 4) | inferred |
| 132 | 0x61869c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xad, 4) | inferred |
| 133 | 0x6186a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x6186a4 | if ((register, 0x100, 1)) goto (ram, 0x6186d4, 1) |  | (ram, 0x6186d4, 1), (register, 0x100, 1) | inferred |
| 135 | 0x6186a8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x6186a8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 137 | 0x6186a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 138 | 0x6186ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x6186ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 140 | 0x6186b4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 141 | 0x6186b8 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (unique, 0x100003a1, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (unique, 0x100003a1, 8), (const, 0x1, 8) | inferred |
| 142 | 0x6186b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000071f, 8) | exact |
| 143 | 0x6186b8 | (unique, 0x100003a1, 8) = (unique, 0x51700, 8) + (const, 0x18, 8) | (unique, 0x100003a1, 8) | (unique, 0x51700, 8), (const, 0x18, 8) | exact |
| 144 | 0x6186b8 | (unique, 0x1000071f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000071f, 8) | (unique, 0xbe00, 8) | inferred |
| 145 | 0x6186bc | (register, 0x5100, 4) = int2float((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x6186c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1a, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1a, 4) | exact |
| 147 | 0x6186c0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 148 | 0x6186c4 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 149 | 0x6186c8 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 150 | 0x6186c8 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0xdd, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0xdd, 4) | inferred |
| 151 | 0x6186c8 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0xdd, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0xdd, 4) | inferred |
| 152 | 0x6186c8 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0xdd, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0xdd, 4) | inferred |
| 153 | 0x6186c8 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0xdd, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0xdd, 4) | inferred |
| 154 | 0x6186c8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xdd, 4) | inferred |
| 155 | 0x6186c8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xdd, 4) | inferred |
| 156 | 0x6186c8 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xdd, 4) | inferred |
| 157 | 0x6186c8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xdd, 4) | inferred |
| 158 | 0x6186c8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xdd, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xdd, 4) | inferred |
| 159 | 0x6186c8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xdd, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xdd, 4) | inferred |
| 160 | 0x6186c8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xdd, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xdd, 4) | inferred |
| 161 | 0x6186c8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xdd, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xdd, 4) | inferred |
| 162 | 0x6186c8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xdd, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xdd, 4) | inferred |
| 163 | 0x6186c8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xdd, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xdd, 4) | inferred |
| 164 | 0x6186c8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xdd, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xdd, 4) | inferred |
| 165 | 0x6186c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 166 | 0x6186c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 167 | 0x6186d0 | (unique, 0x2800, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x6186d0 | if ((unique, 0x2800, 1)) goto (ram, 0x618858, 1) |  | (ram, 0x618858, 1), (unique, 0x2800, 1) | inferred |
| 169 | 0x6186d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x6186d4 | (ram, 0x986b40, 1) = phi((ram, 0x986b40, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (ram, 0x986b40, 1) | inferred |
| 171 | 0x6186d4 | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | inferred |
| 172 | 0x6186d4 | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | inferred |
| 173 | 0x6186d4 | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | inferred |
| 174 | 0x6186d4 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 175 | 0x6186d4 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 176 | 0x6186d4 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 177 | 0x6186d4 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 178 | 0x6186d4 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 179 | 0x6186d4 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 180 | 0x6186d4 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 181 | 0x6186d4 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 182 | 0x6186d4 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 183 | 0x6186d4 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 184 | 0x6186d4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 185 | 0x6186d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 186 | 0x6186d4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 187 | 0x6186d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 188 | 0x6186d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 189 | 0x6186d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6186e8, 1) |  | (ram, 0x6186e8, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x6186e0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 191 | 0x6186e0 | (register, 0x4040, 4) = int_sext((ram, 0x986b40, 1)) | (register, 0x4040, 4) | (ram, 0x986b40, 1) | inferred |
| 192 | 0x6186e0 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0xf7, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0xf7, 4) | inferred |
| 193 | 0x6186e0 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0xf7, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0xf7, 4) | inferred |
| 194 | 0x6186e0 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0xf7, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0xf7, 4) | inferred |
| 195 | 0x6186e0 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0xf7, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0xf7, 4) | inferred |
| 196 | 0x6186e0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf7, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf7, 4) | inferred |
| 197 | 0x6186e0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xf7, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xf7, 4) | inferred |
| 198 | 0x6186e0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xf7, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xf7, 4) | inferred |
| 199 | 0x6186e0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xf7, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xf7, 4) | inferred |
| 200 | 0x6186e0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xf7, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xf7, 4) | inferred |
| 201 | 0x6186e0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xf7, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xf7, 4) | inferred |
| 202 | 0x6186e0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf7, 4) | inferred |
| 203 | 0x6186e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 204 | 0x6186e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 205 | 0x6186e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b40, 8) | inferred |
| 206 | 0x6186e4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 207 | 0x6186e4 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0xf9, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0xf9, 4) | inferred |
| 208 | 0x6186e4 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0xf9, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0xf9, 4) | inferred |
| 209 | 0x6186e4 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0xf9, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0xf9, 4) | inferred |
| 210 | 0x6186e4 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0xf9, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0xf9, 4) | inferred |
| 211 | 0x6186e4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf9, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf9, 4) | inferred |
| 212 | 0x6186e4 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xf9, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xf9, 4) | inferred |
| 213 | 0x6186e4 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xf9, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xf9, 4) | inferred |
| 214 | 0x6186e4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xf9, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xf9, 4) | inferred |
| 215 | 0x6186e4 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xf9, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xf9, 4) | inferred |
| 216 | 0x6186e4 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xf9, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xf9, 4) | inferred |
| 217 | 0x6186e4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf9, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf9, 4) | inferred |
| 218 | 0x6186e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf9, 4) | inferred |
| 219 | 0x6186e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf9, 4) | inferred |
| 220 | 0x6186e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 221 | 0x6186e8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 222 | 0x6186e8 | (ram, 0x986b40, 1) = phi((ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (ram, 0x986b40, 1), (ram, 0x986b40, 1) | inferred |
| 223 | 0x6186e8 | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | inferred |
| 224 | 0x6186e8 | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | inferred |
| 225 | 0x6186e8 | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | inferred |
| 226 | 0x6186e8 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (st... | inferred |
| 227 | 0x6186e8 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 228 | 0x6186e8 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (st... | inferred |
| 229 | 0x6186e8 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (st... | inferred |
| 230 | 0x6186e8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 231 | 0x6186e8 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 232 | 0x6186e8 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 233 | 0x6186e8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 234 | 0x6186e8 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 235 | 0x6186e8 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 236 | 0x6186e8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 237 | 0x6186e8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 238 | 0x6186e8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 239 | 0x6186f0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 240 | 0x6186f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0xb, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0xb, 8) | inferred |
| 241 | 0x6186f4 | if ((unique, 0x2400, 1)) goto (ram, 0x618648, 1) |  | (ram, 0x618648, 1), (unique, 0x2400, 1) | inferred |
| 242 | 0x6186f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x6186f8 | (ram, 0x986b40, 1) = phi((ram, 0x986b40, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (ram, 0x986b40, 1) | inferred |
| 244 | 0x6186f8 | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | inferred |
| 245 | 0x6186f8 | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | inferred |
| 246 | 0x6186f8 | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | inferred |
| 247 | 0x6186f8 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 248 | 0x6186f8 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 249 | 0x6186f8 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 250 | 0x6186f8 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 251 | 0x6186f8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 252 | 0x6186f8 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 253 | 0x6186f8 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 254 | 0x6186f8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 255 | 0x6186f8 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 256 | 0x6186f8 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 257 | 0x6186f8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 258 | 0x6186f8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 259 | 0x6186f8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 260 | 0x6186f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 261 | 0x618704 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x618704 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 263 | 0x618704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 264 | 0x618708 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (register, 0x4048, 4) | inferred |
| 265 | 0x618708 | (register, 0x4048, 4) = int_sext((unique, 0x100006c5, 1)) | (register, 0x4048, 4) | (unique, 0x100006c5, 1) | inferred |
| 266 | 0x61870c | if ((register, 0x108, 1)) goto (ram, 0x61875c, 1) |  | (ram, 0x61875c, 1), (register, 0x108, 1) | inferred |
| 267 | 0x618710 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x618710 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 269 | 0x618710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 270 | 0x61871c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xe2, 8) | inferred |
| 271 | 0x618720 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 272 | 0x618720 | (register, 0x4048, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 273 | 0x618724 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002f9, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f9, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 274 | 0x618724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x618724 | (unique, 0x100002f9, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x100002f9, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 276 | 0x618728 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 277 | 0x61872c | if ((register, 0x108, 1)) goto (ram, 0x618744, 1) |  | (ram, 0x618744, 1), (register, 0x108, 1) | inferred |
| 278 | 0x618730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x618730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b40, 8) | inferred |
| 280 | 0x618734 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 281 | 0x618738 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 282 | 0x618738 | (ram, 0x986b40, 1) = indirect((unique, 0x100006c5, 1), (const, 0x14c, 4)) | (ram, 0x986b40, 1) | (unique, 0x100006c5, 1), (const, 0x14c, 4) | inferred |
| 283 | 0x618738 | (ram, 0xd1f9e8, 1) = indirect((unique, 0x100006c6, 1), (const, 0x14c, 4)) | (ram, 0xd1f9e8, 1) | (unique, 0x100006c6, 1), (const, 0x14c, 4) | inferred |
| 284 | 0x618738 | (ram, 0xd1f9f0, 4) = indirect((unique, 0x100006c7, 4), (const, 0x14c, 4)) | (ram, 0xd1f9f0, 4) | (unique, 0x100006c7, 4), (const, 0x14c, 4) | inferred |
| 285 | 0x618738 | (ram, 0xd1f9f4, 4) = indirect((unique, 0x100006cb, 4), (const, 0x14c, 4)) | (ram, 0xd1f9f4, 4) | (unique, 0x100006cb, 4), (const, 0x14c, 4) | inferred |
| 286 | 0x618738 | (ram, 0xcc29b8, 1) = indirect((unique, 0x100006d3, 1), (const, 0x14c, 4)) | (ram, 0xcc29b8, 1) | (unique, 0x100006d3, 1), (const, 0x14c, 4) | inferred |
| 287 | 0x618738 | (ram, 0xcc29bb, 1) = indirect((unique, 0x100006d4, 1), (const, 0x14c, 4)) | (ram, 0xcc29bb, 1) | (unique, 0x100006d4, 1), (const, 0x14c, 4) | inferred |
| 288 | 0x618738 | (ram, 0xcc29bc, 1) = indirect((unique, 0x100006d5, 1), (const, 0x14c, 4)) | (ram, 0xcc29bc, 1) | (unique, 0x100006d5, 1), (const, 0x14c, 4) | inferred |
| 289 | 0x618738 | (ram, 0xcc29cc, 1) = indirect((unique, 0x100006d6, 1), (const, 0x14c, 4)) | (ram, 0xcc29cc, 1) | (unique, 0x100006d6, 1), (const, 0x14c, 4) | inferred |
| 290 | 0x618738 | (ram, 0xcc29cf, 1) = indirect((unique, 0x100006d7, 1), (const, 0x14c, 4)) | (ram, 0xcc29cf, 1) | (unique, 0x100006d7, 1), (const, 0x14c, 4) | inferred |
| 291 | 0x618738 | (ram, 0xcc29d0, 1) = indirect((unique, 0x100006d8, 1), (const, 0x14c, 4)) | (ram, 0xcc29d0, 1) | (unique, 0x100006d8, 1), (const, 0x14c, 4) | inferred |
| 292 | 0x618738 | (ram, 0xcdc560, 4) = indirect((unique, 0x100006d9, 4), (const, 0x14c, 4)) | (ram, 0xcdc560, 4) | (unique, 0x100006d9, 4), (const, 0x14c, 4) | inferred |
| 293 | 0x618738 | (ram, 0xd9b328, 4) = indirect((unique, 0x100006dd, 4), (const, 0x14c, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100006dd, 4), (const, 0x14c, 4) | inferred |
| 294 | 0x618738 | (ram, 0xd9b32c, 4) = indirect((unique, 0x100006e1, 4), (const, 0x14c, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x100006e1, 4), (const, 0x14c, 4) | inferred |
| 295 | 0x618738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 296 | 0x61873c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 297 | 0x618740 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 298 | 0x618740 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x155, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x155, 4) | inferred |
| 299 | 0x618740 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x155, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x155, 4) | inferred |
| 300 | 0x618740 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x155, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x155, 4) | inferred |
| 301 | 0x618740 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x155, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x155, 4) | inferred |
| 302 | 0x618740 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x155, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x155, 4) | inferred |
| 303 | 0x618740 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x155, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x155, 4) | inferred |
| 304 | 0x618740 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x155, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x155, 4) | inferred |
| 305 | 0x618740 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x155, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x155, 4) | inferred |
| 306 | 0x618740 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x155, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x155, 4) | inferred |
| 307 | 0x618740 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x155, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x155, 4) | inferred |
| 308 | 0x618740 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x155, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x155, 4) | inferred |
| 309 | 0x618740 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 310 | 0x618740 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x155, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x155, 4) | inferred |
| 311 | 0x618740 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b40, 8) | inferred |
| 312 | 0x618744 | (ram, 0x986b40, 1) = phi((unique, 0x100006c5, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (unique, 0x100006c5, 1), (ram, 0x986b40, 1) | inferred |
| 313 | 0x618744 | (ram, 0xd1f9e8, 1) = phi((unique, 0x100006c6, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (unique, 0x100006c6, 1), (ram, 0xd1f9e8, 1) | inferred |
| 314 | 0x618744 | (ram, 0xd1f9f0, 4) = phi((unique, 0x100006c7, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (unique, 0x100006c7, 4), (ram, 0xd1f9f0, 4) | inferred |
| 315 | 0x618744 | (ram, 0xd1f9f4, 4) = phi((unique, 0x100006cb, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (unique, 0x100006cb, 4), (ram, 0xd1f9f4, 4) | inferred |
| 316 | 0x618744 | (ram, 0xcc29b8, 1) = phi((unique, 0x100006d3, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (unique, 0x100006d3, 1), (ram, 0xcc29b8, 1) | inferred |
| 317 | 0x618744 | (ram, 0xcc29bb, 1) = phi((unique, 0x100006d4, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (unique, 0x100006d4, 1), (ram, 0xcc29bb, 1) | inferred |
| 318 | 0x618744 | (ram, 0xcc29bc, 1) = phi((unique, 0x100006d5, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (unique, 0x100006d5, 1), (ram, 0xcc29bc, 1) | inferred |
| 319 | 0x618744 | (ram, 0xcc29cc, 1) = phi((unique, 0x100006d6, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (unique, 0x100006d6, 1), (ram, 0xcc29cc, 1) | inferred |
| 320 | 0x618744 | (ram, 0xcc29cf, 1) = phi((unique, 0x100006d7, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (unique, 0x100006d7, 1), (ram, 0xcc29cf, 1) | inferred |
| 321 | 0x618744 | (ram, 0xcc29d0, 1) = phi((unique, 0x100006d8, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (unique, 0x100006d8, 1), (ram, 0xcc29d0, 1) | inferred |
| 322 | 0x618744 | (ram, 0xcdc560, 4) = phi((unique, 0x100006d9, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (unique, 0x100006d9, 4), (ram, 0xcdc560, 4) | inferred |
| 323 | 0x618744 | (ram, 0xd9b328, 4) = phi((unique, 0x100006dd, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100006dd, 4), (ram, 0xd9b328, 4) | inferred |
| 324 | 0x618744 | (ram, 0xd9b32c, 4) = phi((unique, 0x100006e1, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x100006e1, 4), (ram, 0xd9b32c, 4) | inferred |
| 325 | 0x618758 | (ram, 0x31f390, 8)((unique, 0x10000319, 8), (const, 0x3, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000319, 8), (const, 0x3, 4), (cons... | inferred |
| 326 | 0x618758 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x168, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x168, 4) | inferred |
| 327 | 0x618758 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x168, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x168, 4) | inferred |
| 328 | 0x618758 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x168, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x168, 4) | inferred |
| 329 | 0x618758 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x168, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x168, 4) | inferred |
| 330 | 0x618758 | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x100006cf, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x100006cf, 1), (const, 0x168, 4) | inferred |
| 331 | 0x618758 | (stack, 0xffffffffffffff9c, 1) = indirect((unique, 0x100006d0, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x100006d0, 1), (const, 0x168, 4) | inferred |
| 332 | 0x618758 | (stack, 0xffffffffffffffa8, 1) = indirect((unique, 0x100006d1, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x100006d1, 1), (const, 0x168, 4) | inferred |
| 333 | 0x618758 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x100006d2, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x100006d2, 1), (const, 0x168, 4) | inferred |
| 334 | 0x618758 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x168, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x168, 4) | inferred |
| 335 | 0x618758 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x168, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x168, 4) | inferred |
| 336 | 0x618758 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x168, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x168, 4) | inferred |
| 337 | 0x618758 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x168, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x168, 4) | inferred |
| 338 | 0x618758 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x168, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x168, 4) | inferred |
| 339 | 0x618758 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x168, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x168, 4) | inferred |
| 340 | 0x618758 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x168, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x168, 4) | inferred |
| 341 | 0x618758 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 342 | 0x618758 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x168, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x168, 4) | inferred |
| 343 | 0x618758 | (unique, 0x10000319, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000319, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 344 | 0x61875c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 345 | 0x61875c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 346 | 0x61875c | (ram, 0x986b40, 1) = phi((unique, 0x100006c5, 1), (unique, 0x100006c5, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (unique, 0x100006c5, 1), (unique, 0x100006c5, 1), (ram, 0x986b40, 1) | inferred |
| 347 | 0x61875c | (ram, 0xd1f9e8, 1) = phi((unique, 0x100006c6, 1), (unique, 0x100006c6, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (unique, 0x100006c6, 1), (unique, 0x100006c6, 1), (ram, 0xd1f9e8, 1) | inferred |
| 348 | 0x61875c | (ram, 0xd1f9f0, 4) = phi((unique, 0x100006c7, 4), (unique, 0x100006c7, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (unique, 0x100006c7, 4), (unique, 0x100006c7, 4), (ram, 0xd1f9f0, 4) | inferred |
| 349 | 0x61875c | (ram, 0xd1f9f4, 4) = phi((unique, 0x100006cb, 4), (unique, 0x100006cb, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (unique, 0x100006cb, 4), (unique, 0x100006cb, 4), (ram, 0xd1f9f4, 4) | inferred |
| 350 | 0x61875c | (stack, 0xffffffffffffff98, 1) = phi((unique, 0x100006cf, 1), (unique, 0x100006cf, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x100006cf, 1), (unique, 0x100006cf, 1), (stack, 0xfffffff... | inferred |
| 351 | 0x61875c | (stack, 0xffffffffffffff9c, 1) = phi((unique, 0x100006d0, 1), (unique, 0x100006d0, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x100006d0, 1), (unique, 0x100006d0, 1), (stack, 0xfffffff... | inferred |
| 352 | 0x61875c | (stack, 0xffffffffffffffa8, 1) = phi((unique, 0x100006d1, 1), (unique, 0x100006d1, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x100006d1, 1), (unique, 0x100006d1, 1), (stack, 0xfffffff... | inferred |
| 353 | 0x61875c | (stack, 0xffffffffffffffac, 1) = phi((unique, 0x100006d2, 1), (unique, 0x100006d2, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x100006d2, 1), (unique, 0x100006d2, 1), (stack, 0xfffffff... | inferred |
| 354 | 0x61875c | (ram, 0xcc29b8, 1) = phi((unique, 0x100006d3, 1), (unique, 0x100006d3, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (unique, 0x100006d3, 1), (unique, 0x100006d3, 1), (ram, 0xcc29b8, 1) | inferred |
| 355 | 0x61875c | (ram, 0xcc29bb, 1) = phi((unique, 0x100006d4, 1), (unique, 0x100006d4, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (unique, 0x100006d4, 1), (unique, 0x100006d4, 1), (ram, 0xcc29bb, 1) | inferred |
| 356 | 0x61875c | (ram, 0xcc29bc, 1) = phi((unique, 0x100006d5, 1), (unique, 0x100006d5, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (unique, 0x100006d5, 1), (unique, 0x100006d5, 1), (ram, 0xcc29bc, 1) | inferred |
| 357 | 0x61875c | (ram, 0xcc29cc, 1) = phi((unique, 0x100006d6, 1), (unique, 0x100006d6, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (unique, 0x100006d6, 1), (unique, 0x100006d6, 1), (ram, 0xcc29cc, 1) | inferred |
| 358 | 0x61875c | (ram, 0xcc29cf, 1) = phi((unique, 0x100006d7, 1), (unique, 0x100006d7, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (unique, 0x100006d7, 1), (unique, 0x100006d7, 1), (ram, 0xcc29cf, 1) | inferred |
| 359 | 0x61875c | (ram, 0xcc29d0, 1) = phi((unique, 0x100006d8, 1), (unique, 0x100006d8, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (unique, 0x100006d8, 1), (unique, 0x100006d8, 1), (ram, 0xcc29d0, 1) | inferred |
| 360 | 0x61875c | (ram, 0xcdc560, 4) = phi((unique, 0x100006d9, 4), (unique, 0x100006d9, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (unique, 0x100006d9, 4), (unique, 0x100006d9, 4), (ram, 0xcdc560, 4) | inferred |
| 361 | 0x61875c | (ram, 0xd9b328, 4) = phi((unique, 0x100006dd, 4), (unique, 0x100006dd, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100006dd, 4), (unique, 0x100006dd, 4), (ram, 0xd9b328, 4) | inferred |
| 362 | 0x61875c | (ram, 0xd9b32c, 4) = phi((unique, 0x100006e1, 4), (unique, 0x100006e1, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x100006e1, 4), (unique, 0x100006e1, 4), (ram, 0xd9b32c, 4) | inferred |
| 363 | 0x61875c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 364 | 0x61875c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 365 | 0x618760 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 366 | 0x618760 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 367 | 0x618760 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 368 | 0x618760 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 369 | 0x618764 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 370 | 0x618764 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x17a, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x17a, 4) | inferred |
| 371 | 0x618764 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x17a, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x17a, 4) | inferred |
| 372 | 0x618764 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x17a, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x17a, 4) | inferred |
| 373 | 0x618764 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x17a, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x17a, 4) | inferred |
| 374 | 0x618764 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x17a, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x17a, 4) | inferred |
| 375 | 0x618764 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x17a, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x17a, 4) | inferred |
| 376 | 0x618764 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x17a, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x17a, 4) | inferred |
| 377 | 0x618764 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x17a, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x17a, 4) | inferred |
| 378 | 0x618764 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x17a, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x17a, 4) | inferred |
| 379 | 0x618764 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x17a, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x17a, 4) | inferred |
| 380 | 0x618764 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x17a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x17a, 4) | inferred |
| 381 | 0x618764 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17a, 4) | inferred |
| 382 | 0x618764 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17a, 4) | inferred |
| 383 | 0x618764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b34, 8) | inferred |
| 384 | 0x618768 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 385 | 0x618768 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x17c, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x17c, 4) | inferred |
| 386 | 0x618768 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x17c, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x17c, 4) | inferred |
| 387 | 0x618768 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x17c, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x17c, 4) | inferred |
| 388 | 0x618768 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x17c, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x17c, 4) | inferred |
| 389 | 0x618768 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x17c, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x17c, 4) | inferred |
| 390 | 0x618768 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x17c, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x17c, 4) | inferred |
| 391 | 0x618768 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x17c, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x17c, 4) | inferred |
| 392 | 0x618768 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x17c, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x17c, 4) | inferred |
| 393 | 0x618768 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x17c, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x17c, 4) | inferred |
| 394 | 0x618768 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x17c, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x17c, 4) | inferred |
| 395 | 0x618768 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x17c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x17c, 4) | inferred |
| 396 | 0x618768 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17c, 4) | inferred |
| 397 | 0x618768 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17c, 4) | inferred |
| 398 | 0x618768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b38, 8) | inferred |
| 399 | 0x61876c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 400 | 0x61876c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 401 | 0x61876c | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x180, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x180, 4) | inferred |
| 402 | 0x61876c | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x182, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x182, 4) | inferred |
| 403 | 0x61876c | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x180, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x180, 4) | inferred |
| 404 | 0x61876c | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x182, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x182, 4) | inferred |
| 405 | 0x61876c | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x180, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x180, 4) | inferred |
| 406 | 0x61876c | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x182, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x182, 4) | inferred |
| 407 | 0x61876c | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x180, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x180, 4) | inferred |
| 408 | 0x61876c | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x182, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x182, 4) | inferred |
| 409 | 0x61876c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x180, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x180, 4) | inferred |
| 410 | 0x61876c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x182, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x182, 4) | inferred |
| 411 | 0x61876c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x180, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x180, 4) | inferred |
| 412 | 0x61876c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x182, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x182, 4) | inferred |
| 413 | 0x61876c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x180, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x180, 4) | inferred |
| 414 | 0x61876c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x182, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x182, 4) | inferred |
| 415 | 0x61876c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x180, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x180, 4) | inferred |
| 416 | 0x61876c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x182, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x182, 4) | inferred |
| 417 | 0x61876c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x180, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x180, 4) | inferred |
| 418 | 0x61876c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x182, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x182, 4) | inferred |
| 419 | 0x61876c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x180, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x180, 4) | inferred |
| 420 | 0x61876c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x182, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x182, 4) | inferred |
| 421 | 0x61876c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x180, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x180, 4) | inferred |
| 422 | 0x61876c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x182, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x182, 4) | inferred |
| 423 | 0x61876c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x180, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x180, 4) | inferred |
| 424 | 0x61876c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x182, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x182, 4) | inferred |
| 425 | 0x61876c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x180, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x180, 4) | inferred |
| 426 | 0x61876c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x182, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x182, 4) | inferred |
| 427 | 0x61876c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 428 | 0x61876c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 429 | 0x618770 | (unique, 0x30c00, 1) = int_sless((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 430 | 0x618770 | if ((unique, 0x30c00, 1)) goto (ram, 0x61877c, 1) |  | (ram, 0x61877c, 1), (unique, 0x30c00, 1) | inferred |
| 431 | 0x618774 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 432 | 0x618778 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 433 | 0x618778 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x18c, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x18c, 4) | inferred |
| 434 | 0x618778 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x18c, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x18c, 4) | inferred |
| 435 | 0x618778 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x18c, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x18c, 4) | inferred |
| 436 | 0x618778 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x18c, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x18c, 4) | inferred |
| 437 | 0x618778 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x18c, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x18c, 4) | inferred |
| 438 | 0x618778 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x18c, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x18c, 4) | inferred |
| 439 | 0x618778 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x18c, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x18c, 4) | inferred |
| 440 | 0x618778 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x18c, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x18c, 4) | inferred |
| 441 | 0x618778 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x18c, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x18c, 4) | inferred |
| 442 | 0x618778 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x18c, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x18c, 4) | inferred |
| 443 | 0x618778 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x18c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x18c, 4) | inferred |
| 444 | 0x618778 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18c, 4) | inferred |
| 445 | 0x618778 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18c, 4) | inferred |
| 446 | 0x618778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 447 | 0x61877c | (register, 0x4050, 4) = phi((unique, 0x47c00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x47c00, 4), (register, 0x4050, 4) | inferred |
| 448 | 0x61877c | (ram, 0x986b40, 1) = phi((ram, 0x986b40, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (ram, 0x986b40, 1) | inferred |
| 449 | 0x61877c | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | inferred |
| 450 | 0x61877c | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | inferred |
| 451 | 0x61877c | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | inferred |
| 452 | 0x61877c | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 453 | 0x61877c | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 454 | 0x61877c | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 455 | 0x61877c | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 456 | 0x61877c | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 457 | 0x61877c | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 458 | 0x61877c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 459 | 0x61877c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 460 | 0x61877c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 461 | 0x61878c | (unique, 0x2b00, 1) = int_sless((ram, 0xd9b328, 4), (register, 0x4050, 4)) | (unique, 0x2b00, 1) | (ram, 0xd9b328, 4), (register, 0x4050, 4) | inferred |
| 462 | 0x61878c | if ((unique, 0x2b00, 1)) goto (ram, 0x618794, 1) |  | (ram, 0x618794, 1), (unique, 0x2b00, 1) | inferred |
| 463 | 0x618790 | *((unique, 0xc000, 8)) = (ram, 0xd9b328, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd9b328, 4) | exact |
| 464 | 0x618790 | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x1a0, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x1a0, 4) | inferred |
| 465 | 0x618790 | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x1a0, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x1a0, 4) | inferred |
| 466 | 0x618790 | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x1a0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x1a0, 4) | inferred |
| 467 | 0x618790 | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x1a0, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x1a0, 4) | inferred |
| 468 | 0x618790 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1a0, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1a0, 4) | inferred |
| 469 | 0x618790 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x1a0, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x1a0, 4) | inferred |
| 470 | 0x618790 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x1a0, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x1a0, 4) | inferred |
| 471 | 0x618790 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1a0, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1a0, 4) | inferred |
| 472 | 0x618790 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x1a0, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x1a0, 4) | inferred |
| 473 | 0x618790 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x1a0, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x1a0, 4) | inferred |
| 474 | 0x618790 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a0, 4) | inferred |
| 475 | 0x618790 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a0, 4) | inferred |
| 476 | 0x618790 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a0, 4) | inferred |
| 477 | 0x618790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 478 | 0x618794 | (unique, 0x30c00, 1) = int_sless((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 479 | 0x618794 | if ((unique, 0x30c00, 1)) goto (ram, 0x6187a0, 1) |  | (ram, 0x6187a0, 1), (unique, 0x30c00, 1) | inferred |
| 480 | 0x618794 | (ram, 0x986b40, 1) = phi((ram, 0x986b40, 1), (ram, 0x986b40, 1)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (ram, 0x986b40, 1) | inferred |
| 481 | 0x618794 | (ram, 0xd1f9e8, 1) = phi((ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (ram, 0xd1f9e8, 1) | inferred |
| 482 | 0x618794 | (ram, 0xd1f9f0, 4) = phi((ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (ram, 0xd1f9f0, 4) | inferred |
| 483 | 0x618794 | (ram, 0xd1f9f4, 4) = phi((ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (ram, 0xd1f9f4, 4) | inferred |
| 484 | 0x618794 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 485 | 0x618794 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 486 | 0x618794 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 487 | 0x618794 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 488 | 0x618794 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 489 | 0x618794 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 490 | 0x618794 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 491 | 0x618794 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 492 | 0x618794 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 493 | 0x618798 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 494 | 0x61879c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 495 | 0x61879c | (ram, 0x986b40, 1) = indirect((ram, 0x986b40, 1), (const, 0x1aa, 4)) | (ram, 0x986b40, 1) | (ram, 0x986b40, 1), (const, 0x1aa, 4) | inferred |
| 496 | 0x61879c | (ram, 0xd1f9e8, 1) = indirect((ram, 0xd1f9e8, 1), (const, 0x1aa, 4)) | (ram, 0xd1f9e8, 1) | (ram, 0xd1f9e8, 1), (const, 0x1aa, 4) | inferred |
| 497 | 0x61879c | (ram, 0xd1f9f0, 4) = indirect((ram, 0xd1f9f0, 4), (const, 0x1aa, 4)) | (ram, 0xd1f9f0, 4) | (ram, 0xd1f9f0, 4), (const, 0x1aa, 4) | inferred |
| 498 | 0x61879c | (ram, 0xd1f9f4, 4) = indirect((ram, 0xd1f9f4, 4), (const, 0x1aa, 4)) | (ram, 0xd1f9f4, 4) | (ram, 0xd1f9f4, 4), (const, 0x1aa, 4) | inferred |
| 499 | 0x61879c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1aa, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1aa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 128 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x6185c8\n0x6185f4"]
    BB1["Block 1\n0x618d80\n0x618d9c"]
    BB2["Block 2\n0x6185f8\n0x618604"]
    BB3["Block 3\n0x618d80\n0x618d9c"]
    BB4["Block 4\n0x618608\n0x61861c"]
    BB5["Block 5\n0x618824\n0x618828"]
    BB6["Block 6\n0x61882c\n0x618830"]
    BB7["Block 7\n0x618834\n0x61883c"]
    BB8["Block 8\n0x618840\n0x618848"]
    BB9["Block 9\n0x61884c\n0x618854"]
    BB10["Block 10\n0x618620\n0x618644"]
    BB11["Block 11\n0x618648\n0x61865c"]
    BB12["Block 12\n0x618660\n0x6186a4"]
    BB13["Block 13\n0x6186a8\n0x6186d0"]
    BB14["Block 14\n0x618858\n0x618868"]
    BB15["Block 15\n0x61886c\n0x618878"]
    BB16["Block 16\n0x61887c\n0x618884"]
    BB17["Block 17\n0x618888\n0x618890"]
    BB18["Block 18\n0x618894\n0x618898"]
    BB19["Block 19\n0x61889c\n0x6188a4"]
    BB20["Block 20\n0x6188a8\n0x6188b0"]
    BB21["Block 21\n0x6188b4\n0x6188bc"]
    BB22["Block 22\n0x6188c0\n0x6188d8"]
    BB23["Block 23\n0x6188dc\n0x6188f0"]
    BB24["Block 24\n0x6188f4\n0x618900"]
    BB25["Block 25\n0x6186d4\n0x6186d8"]
    BB26["Block 26\n0x6186dc\n0x6186e4"]
    BB27["Block 27\n0x6186e8\n0x6186f4"]
    BB28["Block 28\n0x6186f8\n0x6186fc"]
    BB29["Block 29\n0x618900\n0x618900"]
    BB30["Block 30\n0x618700\n0x61870c"]
    BB31["Block 31\n0x618710\n0x61872c"]
    BB32["Block 32\n0x618730\n0x618740"]
    BB33["Block 33\n0x618744\n0x618758"]
    BB34["Block 34\n0x61875c\n0x618770"]
    BB35["Block 35\n0x618774\n0x618778"]
    BB36["Block 36\n0x61877c\n0x61878c"]
    BB37["Block 37\n0x618790\n0x618790"]
    BB38["Block 38\n0x618794\n0x618794"]
    BB39["Block 39\n0x618798\n0x61879c"]
    BB40["Block 40\n0x6187a0\n0x6187a8"]
    BB41["Block 41\n0x6187ac\n0x6187ac"]
    BB42["Block 42\n0x6187b0\n0x6187b8"]
    BB43["Block 43\n0x6187d8\n0x6187e8"]
    BB44["Block 44\n0x6187ec\n0x618808"]
    BB45["Block 45\n0x618908\n0x618914"]
    BB46["Block 46\n0x618918\n0x618920"]
    BB47["Block 47\n0x618924\n0x618928"]
    BB48["Block 48\n0x61880c\n0x61881c"]
    BB49["Block 49\n0x61892c\n0x618934"]
    BB50["Block 50\n0x618938\n0x618948"]
    BB51["Block 51\n0x61894c\n0x618958"]
    BB52["Block 52\n0x61895c\n0x618960"]
    BB53["Block 53\n0x618968\n0x618978"]
    BB54["Block 54\n0x6189ec\n0x6189f4"]
    BB55["Block 55\n0x6189f8\n0x6189fc"]
    BB56["Block 56\n0x61897c\n0x618984"]
    BB57["Block 57\n0x618988\n0x6189a4"]
    BB58["Block 58\n0x6189a8\n0x6189ac"]
    BB59["Block 59\n0x6189b0\n0x6189b8"]
    BB60["Block 60\n0x6189bc\n0x6189c4"]
    BB61["Block 61\n0x618a04\n0x618a08"]
    BB62["Block 62\n0x6189c8\n0x6189e4"]
    BB63["Block 63\n0x618a0c\n0x618a10"]
    BB64["Block 64\n0x618a14\n0x618a20"]
    BB65["Block 65\n0x618a24\n0x618a2c"]
    BB66["Block 66\n0x618a30\n0x618a40"]
    BB67["Block 67\n0x618a58\n0x618a58"]
    BB68["Block 68\n0x618a44\n0x618a4c"]
    BB69["Block 69\n0x618a50\n0x618a54"]
    BB70["Block 70\n0x618a5c\n0x618a60"]
    BB71["Block 71\n0x618a64\n0x618a70"]
    BB72["Block 72\n0x618a74\n0x618a78"]
    BB73["Block 73\n0x618a7c\n0x618a8c"]
    BB74["Block 74\n0x618a90\n0x618a9c"]
    BB75["Block 75\n0x618db0\n0x618db8"]
    BB76["Block 76\n0x618dbc\n0x618dc0"]
    BB77["Block 77\n0x618dc4\n0x618dd0"]
    BB78["Block 78\n0x618dd4\n0x618dd8"]
    BB79["Block 79\n0x618ddc\n0x618de8"]
    BB80["Block 80\n0x618dec\n0x618df0"]
    BB81["Block 81\n0x618df4\n0x618e00"]
    BB82["Block 82\n0x618e04\n0x618e08"]
    BB83["Block 83\n0x618aa0\n0x618ac4"]
    BB84["Block 84\n0x618ac8\n0x618adc"]
    BB85["Block 85\n0x618af4\n0x618af8"]
    BB86["Block 86\n0x618afc\n0x618b08"]
    BB87["Block 87\n0x618ae0\n0x618af0"]
    BB88["Block 88\n0x618b0c\n0x618b10"]
    BB89["Block 89\n0x618b14\n0x618b20"]
    BB90["Block 90\n0x618b24\n0x618b28"]
    BB91["Block 91\n0x618b2c\n0x618b38"]
    BB92["Block 92\n0x618b3c\n0x618b54"]
    BB93["Block 93\n0x618b58\n0x618b68"]
    BB94["Block 94\n0x618da0\n0x618dac"]
    BB95["Block 95\n0x618b6c\n0x618b84"]
    BB96["Block 96\n0x618b88\n0x618b88"]
    BB97["Block 97\n0x6187bc\n0x6187c0"]
    BB98["Block 98\n0x6187c4\n0x6187d4"]
    BB99["Block 99\n0x618b8c\n0x618b94"]
    BB100["Block 100\n0x618c08\n0x618c1c"]
    BB101["Block 101\n0x618c20\n0x618c2c"]
    BB102["Block 102\n0x618c30\n0x618c38"]
    BB103["Block 103\n0x618c3c\n0x618c54"]
    BB104["Block 104\n0x618c58\n0x618c64"]
    BB105["Block 105\n0x618c68\n0x618c84"]
    BB106["Block 106\n0x618c88\n0x618cb0"]
    BB107["Block 107\n0x618cb4\n0x618cc8"]
    BB108["Block 108\n0x618ccc\n0x618ccc"]
    BB109["Block 109\n0x618b98\n0x618bb4"]
    BB110["Block 110\n0x618cd8\n0x618cd8"]
    BB111["Block 111\n0x618bb8\n0x618be0"]
    BB112["Block 112\n0x618be4\n0x618bf8"]
    BB113["Block 113\n0x618bfc\n0x618bfc"]
    BB114["Block 114\n0x618cdc\n0x618cf8"]
    BB115["Block 115\n0x618cfc\n0x618d00"]
    BB116["Block 116\n0x618d0c\n0x618d18"]
    BB117["Block 117\n0x618d1c\n0x618d20"]
    BB118["Block 118\n0x618d24\n0x618d24"]
    BB119["Block 119\n0x618d04\n0x618d08"]
    BB120["Block 120\n0x618d28\n0x618d30"]
    BB121["Block 121\n0x618d30\n0x618d30"]
    BB122["Block 122\n0x618d34\n0x618d40"]
    BB123["Block 123\n0x618d4c\n0x618d58"]
    BB124["Block 124\n0x618d5c\n0x618d5c"]
    BB125["Block 125\n0x618d44\n0x618d48"]
    BB126["Block 126\n0x618d60\n0x618d60"]
    BB127["Block 127\n0x618d64\n0x618d9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB11
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB97
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB53
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB53
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB56
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB56
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB64
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB71
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB70
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB83
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB83
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB83
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB83
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB83
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB83
    BB81 -->|"branch false"| BB89
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB89
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB89
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB99
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB99
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB109
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB109
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB109
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB105
    BB104 -->|"branch false"| BB110
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB110
    BB106 -->|"branch false"| BB114
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB114
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB114
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB114
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB119
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB122
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB122
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB125
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB127
    BB124 -->|"fallthrough"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6185c8 | 0x6185f4 | 0 | 2 |
| 1 | 0x618d80 | 0x618d9c | 1 | 0 |
| 2 | 0x6185f8 | 0x618604 | 1 | 2 |
| 3 | 0x618d80 | 0x618d9c | 1 | 0 |
| 4 | 0x618608 | 0x61861c | 1 | 2 |
| 5 | 0x618824 | 0x618828 | 1 | 2 |
| 6 | 0x61882c | 0x618830 | 1 | 2 |
| 7 | 0x618834 | 0x61883c | 1 | 2 |
| 8 | 0x618840 | 0x618848 | 1 | 2 |
| 9 | 0x61884c | 0x618854 | 2 | 1 |
| 10 | 0x618620 | 0x618644 | 5 | 1 |
| 11 | 0x618648 | 0x61865c | 2 | 2 |
| 12 | 0x618660 | 0x6186a4 | 1 | 2 |
| 13 | 0x6186a8 | 0x6186d0 | 1 | 2 |
| 14 | 0x618858 | 0x618868 | 1 | 2 |
| 15 | 0x61886c | 0x618878 | 1 | 2 |
| 16 | 0x61887c | 0x618884 | 1 | 1 |
| 17 | 0x618888 | 0x618890 | 3 | 2 |
| 18 | 0x618894 | 0x618898 | 1 | 2 |
| 19 | 0x61889c | 0x6188a4 | 1 | 2 |
| 20 | 0x6188a8 | 0x6188b0 | 1 | 2 |
| 21 | 0x6188b4 | 0x6188bc | 2 | 1 |
| 22 | 0x6188c0 | 0x6188d8 | 4 | 2 |
| 23 | 0x6188dc | 0x6188f0 | 1 | 2 |
| 24 | 0x6188f4 | 0x618900 | 2 | 1 |
| 25 | 0x6186d4 | 0x6186d8 | 2 | 2 |
| 26 | 0x6186dc | 0x6186e4 | 1 | 1 |
| 27 | 0x6186e8 | 0x6186f4 | 3 | 2 |
| 28 | 0x6186f8 | 0x6186fc | 2 | 1 |
| 29 | 0x618900 | 0x618900 | 2 | 2 |
| 30 | 0x618700 | 0x61870c | 1 | 2 |
| 31 | 0x618710 | 0x61872c | 1 | 2 |
| 32 | 0x618730 | 0x618740 | 1 | 1 |
| 33 | 0x618744 | 0x618758 | 2 | 1 |
| 34 | 0x61875c | 0x618770 | 3 | 2 |
| 35 | 0x618774 | 0x618778 | 1 | 1 |
| 36 | 0x61877c | 0x61878c | 2 | 2 |
| 37 | 0x618790 | 0x618790 | 1 | 1 |
| 38 | 0x618794 | 0x618794 | 2 | 2 |
| 39 | 0x618798 | 0x61879c | 1 | 1 |
| 40 | 0x6187a0 | 0x6187a8 | 2 | 2 |
| 41 | 0x6187ac | 0x6187ac | 1 | 1 |
| 42 | 0x6187b0 | 0x6187b8 | 2 | 2 |
| 43 | 0x6187d8 | 0x6187e8 | 1 | 2 |
| 44 | 0x6187ec | 0x618808 | 1 | 2 |
| 45 | 0x618908 | 0x618914 | 1 | 2 |
| 46 | 0x618918 | 0x618920 | 1 | 1 |
| 47 | 0x618924 | 0x618928 | 3 | 2 |
| 48 | 0x61880c | 0x61881c | 1 | 2 |
| 49 | 0x61892c | 0x618934 | 2 | 2 |
| 50 | 0x618938 | 0x618948 | 1 | 2 |
| 51 | 0x61894c | 0x618958 | 1 | 2 |
| 52 | 0x61895c | 0x618960 | 1 | 2 |
| 53 | 0x618968 | 0x618978 | 3 | 2 |
| 54 | 0x6189ec | 0x6189f4 | 1 | 2 |
| 55 | 0x6189f8 | 0x6189fc | 1 | 2 |
| 56 | 0x61897c | 0x618984 | 4 | 1 |
| 57 | 0x618988 | 0x6189a4 | 5 | 2 |
| 58 | 0x6189a8 | 0x6189ac | 1 | 2 |
| 59 | 0x6189b0 | 0x6189b8 | 1 | 2 |
| 60 | 0x6189bc | 0x6189c4 | 1 | 2 |
| 61 | 0x618a04 | 0x618a08 | 1 | 2 |
| 62 | 0x6189c8 | 0x6189e4 | 1 | 2 |
| 63 | 0x618a0c | 0x618a10 | 2 | 1 |
| 64 | 0x618a14 | 0x618a20 | 6 | 2 |
| 65 | 0x618a24 | 0x618a2c | 1 | 2 |
| 66 | 0x618a30 | 0x618a40 | 1 | 2 |
| 67 | 0x618a58 | 0x618a58 | 1 | 1 |
| 68 | 0x618a44 | 0x618a4c | 1 | 2 |
| 69 | 0x618a50 | 0x618a54 | 1 | 1 |
| 70 | 0x618a5c | 0x618a60 | 2 | 1 |
| 71 | 0x618a64 | 0x618a70 | 4 | 2 |
| 72 | 0x618a74 | 0x618a78 | 1 | 2 |
| 73 | 0x618a7c | 0x618a8c | 2 | 2 |
| 74 | 0x618a90 | 0x618a9c | 1 | 2 |
| 75 | 0x618db0 | 0x618db8 | 1 | 2 |
| 76 | 0x618dbc | 0x618dc0 | 1 | 2 |
| 77 | 0x618dc4 | 0x618dd0 | 2 | 2 |
| 78 | 0x618dd4 | 0x618dd8 | 1 | 2 |
| 79 | 0x618ddc | 0x618de8 | 2 | 2 |
| 80 | 0x618dec | 0x618df0 | 1 | 2 |
| 81 | 0x618df4 | 0x618e00 | 2 | 2 |
| 82 | 0x618e04 | 0x618e08 | 1 | 2 |
| 83 | 0x618aa0 | 0x618ac4 | 7 | 2 |
| 84 | 0x618ac8 | 0x618adc | 1 | 2 |
| 85 | 0x618af4 | 0x618af8 | 1 | 2 |
| 86 | 0x618afc | 0x618b08 | 1 | 1 |
| 87 | 0x618ae0 | 0x618af0 | 1 | 1 |
| 88 | 0x618b0c | 0x618b10 | 2 | 1 |
| 89 | 0x618b14 | 0x618b20 | 5 | 2 |
| 90 | 0x618b24 | 0x618b28 | 1 | 2 |
| 91 | 0x618b2c | 0x618b38 | 2 | 2 |
| 92 | 0x618b3c | 0x618b54 | 2 | 2 |
| 93 | 0x618b58 | 0x618b68 | 1 | 2 |
| 94 | 0x618da0 | 0x618dac | 2 | 1 |
| 95 | 0x618b6c | 0x618b84 | 3 | 2 |
| 96 | 0x618b88 | 0x618b88 | 1 | 1 |
| 97 | 0x6187bc | 0x6187c0 | 1 | 2 |
| 98 | 0x6187c4 | 0x6187d4 | 1 | 1 |
| 99 | 0x618b8c | 0x618b94 | 4 | 2 |
| 100 | 0x618c08 | 0x618c1c | 1 | 2 |
| 101 | 0x618c20 | 0x618c2c | 1 | 2 |
| 102 | 0x618c30 | 0x618c38 | 1 | 2 |
| 103 | 0x618c3c | 0x618c54 | 1 | 2 |
| 104 | 0x618c58 | 0x618c64 | 1 | 2 |
| 105 | 0x618c68 | 0x618c84 | 3 | 2 |
| 106 | 0x618c88 | 0x618cb0 | 1 | 2 |
| 107 | 0x618cb4 | 0x618cc8 | 1 | 2 |
| 108 | 0x618ccc | 0x618ccc | 1 | 1 |
| 109 | 0x618b98 | 0x618bb4 | 3 | 2 |
| 110 | 0x618cd8 | 0x618cd8 | 3 | 1 |
| 111 | 0x618bb8 | 0x618be0 | 1 | 2 |
| 112 | 0x618be4 | 0x618bf8 | 1 | 2 |
| 113 | 0x618bfc | 0x618bfc | 1 | 1 |
| 114 | 0x618cdc | 0x618cf8 | 7 | 2 |
| 115 | 0x618cfc | 0x618d00 | 1 | 2 |
| 116 | 0x618d0c | 0x618d18 | 2 | 2 |
| 117 | 0x618d1c | 0x618d20 | 1 | 2 |
| 118 | 0x618d24 | 0x618d24 | 1 | 1 |
| 119 | 0x618d04 | 0x618d08 | 1 | 1 |
| 120 | 0x618d28 | 0x618d30 | 2 | 2 |
| 121 | 0x618d30 | 0x618d30 | 1 | 1 |
| 122 | 0x618d34 | 0x618d40 | 4 | 2 |
| 123 | 0x618d4c | 0x618d58 | 1 | 2 |
| 124 | 0x618d5c | 0x618d5c | 1 | 1 |
| 125 | 0x618d44 | 0x618d48 | 1 | 1 |
| 126 | 0x618d60 | 0x618d60 | 2 | 1 |
| 127 | 0x618d64 | 0x618d9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 133 | **Edges:** 223

```mermaid
flowchart TD
    BB0["Block 0\n0x6185c8\n0x6185f7"]
    BB1["Block 1\n0x6185f8\n0x618607"]
    BB2["Block 2\n0x618608\n0x61861f"]
    BB3["Block 3\n0x618620\n0x618647"]
    BB4["Block 4\n0x618648\n0x61865f"]
    BB5["Block 5\n0x618660\n0x6186a7"]
    BB6["Block 6\n0x6186a8\n0x6186d3"]
    BB7["Block 7\n0x6186d4\n0x6186db"]
    BB8["Block 8\n0x6186dc\n0x6186e7"]
    BB9["Block 9\n0x6186e8\n0x6186f7"]
    BB10["Block 10\n0x6186f8\n0x6186ff"]
    BB11["Block 11\n0x618700\n0x61870f"]
    BB12["Block 12\n0x618710\n0x61872f"]
    BB13["Block 13\n0x618730\n0x618743"]
    BB14["Block 14\n0x618744\n0x61875b"]
    BB15["Block 15\n0x61875c\n0x618773"]
    BB16["Block 16\n0x618774\n0x61877b"]
    BB17["Block 17\n0x61877c\n0x61878f"]
    BB18["Block 18\n0x618790\n0x618793"]
    BB19["Block 19\n0x618794\n0x618797"]
    BB20["Block 20\n0x618798\n0x61879f"]
    BB21["Block 21\n0x6187a0\n0x6187ab"]
    BB22["Block 22\n0x6187ac\n0x6187af"]
    BB23["Block 23\n0x6187b0\n0x6187bb"]
    BB24["Block 24\n0x6187bc\n0x6187c3"]
    BB25["Block 25\n0x6187c4\n0x6187d7"]
    BB26["Block 26\n0x6187d8\n0x6187eb"]
    BB27["Block 27\n0x6187ec\n0x61880b"]
    BB28["Block 28\n0x61880c\n0x61881f"]
    BB29["Block 29\n0x618820\n0x618823"]
    BB30["Block 30\n0x618824\n0x61882b"]
    BB31["Block 31\n0x61882c\n0x618833"]
    BB32["Block 32\n0x618834\n0x61883f"]
    BB33["Block 33\n0x618840\n0x61884b"]
    BB34["Block 34\n0x61884c\n0x618857"]
    BB35["Block 35\n0x618858\n0x61886b"]
    BB36["Block 36\n0x61886c\n0x61887b"]
    BB37["Block 37\n0x61887c\n0x618887"]
    BB38["Block 38\n0x618888\n0x618893"]
    BB39["Block 39\n0x618894\n0x61889b"]
    BB40["Block 40\n0x61889c\n0x6188a7"]
    BB41["Block 41\n0x6188a8\n0x6188b3"]
    BB42["Block 42\n0x6188b4\n0x6188bf"]
    BB43["Block 43\n0x6188c0\n0x6188db"]
    BB44["Block 44\n0x6188dc\n0x6188f3"]
    BB45["Block 45\n0x6188f4\n0x618903"]
    BB46["Block 46\n0x618904\n0x618907"]
    BB47["Block 47\n0x618908\n0x618917"]
    BB48["Block 48\n0x618918\n0x618923"]
    BB49["Block 49\n0x618924\n0x61892b"]
    BB50["Block 50\n0x61892c\n0x618937"]
    BB51["Block 51\n0x618938\n0x61894b"]
    BB52["Block 52\n0x61894c\n0x61895b"]
    BB53["Block 53\n0x61895c\n0x618963"]
    BB54["Block 54\n0x618964\n0x618967"]
    BB55["Block 55\n0x618968\n0x61897b"]
    BB56["Block 56\n0x61897c\n0x618987"]
    BB57["Block 57\n0x618988\n0x6189a7"]
    BB58["Block 58\n0x6189a8\n0x6189af"]
    BB59["Block 59\n0x6189b0\n0x6189bb"]
    BB60["Block 60\n0x6189bc\n0x6189c7"]
    BB61["Block 61\n0x6189c8\n0x6189e7"]
    BB62["Block 62\n0x6189e8\n0x6189eb"]
    BB63["Block 63\n0x6189ec\n0x6189f7"]
    BB64["Block 64\n0x6189f8\n0x6189ff"]
    BB65["Block 65\n0x618a00\n0x618a03"]
    BB66["Block 66\n0x618a04\n0x618a0b"]
    BB67["Block 67\n0x618a0c\n0x618a13"]
    BB68["Block 68\n0x618a14\n0x618a23"]
    BB69["Block 69\n0x618a24\n0x618a2f"]
    BB70["Block 70\n0x618a30\n0x618a43"]
    BB71["Block 71\n0x618a44\n0x618a4f"]
    BB72["Block 72\n0x618a50\n0x618a57"]
    BB73["Block 73\n0x618a58\n0x618a5b"]
    BB74["Block 74\n0x618a5c\n0x618a63"]
    BB75["Block 75\n0x618a64\n0x618a73"]
    BB76["Block 76\n0x618a74\n0x618a7b"]
    BB77["Block 77\n0x618a7c\n0x618a8f"]
    BB78["Block 78\n0x618a90\n0x618a9f"]
    BB79["Block 79\n0x618aa0\n0x618ac7"]
    BB80["Block 80\n0x618ac8\n0x618adf"]
    BB81["Block 81\n0x618ae0\n0x618af3"]
    BB82["Block 82\n0x618af4\n0x618afb"]
    BB83["Block 83\n0x618afc\n0x618b0b"]
    BB84["Block 84\n0x618b0c\n0x618b13"]
    BB85["Block 85\n0x618b14\n0x618b23"]
    BB86["Block 86\n0x618b24\n0x618b2b"]
    BB87["Block 87\n0x618b2c\n0x618b3b"]
    BB88["Block 88\n0x618b3c\n0x618b57"]
    BB89["Block 89\n0x618b58\n0x618b6b"]
    BB90["Block 90\n0x618b6c\n0x618b87"]
    BB91["Block 91\n0x618b88\n0x618b8b"]
    BB92["Block 92\n0x618b8c\n0x618b97"]
    BB93["Block 93\n0x618b98\n0x618bb7"]
    BB94["Block 94\n0x618bb8\n0x618be3"]
    BB95["Block 95\n0x618be4\n0x618bfb"]
    BB96["Block 96\n0x618bfc\n0x618bff"]
    BB97["Block 97\n0x618c00\n0x618c07"]
    BB98["Block 98\n0x618c08\n0x618c1f"]
    BB99["Block 99\n0x618c20\n0x618c2f"]
    BB100["Block 100\n0x618c30\n0x618c3b"]
    BB101["Block 101\n0x618c3c\n0x618c57"]
    BB102["Block 102\n0x618c58\n0x618c67"]
    BB103["Block 103\n0x618c68\n0x618c87"]
    BB104["Block 104\n0x618c88\n0x618cb3"]
    BB105["Block 105\n0x618cb4\n0x618ccb"]
    BB106["Block 106\n0x618ccc\n0x618ccf"]
    BB107["Block 107\n0x618cd0\n0x618cd7"]
    BB108["Block 108\n0x618cd8\n0x618cdb"]
    BB109["Block 109\n0x618cdc\n0x618cfb"]
    BB110["Block 110\n0x618cfc\n0x618d03"]
    BB111["Block 111\n0x618d04\n0x618d0b"]
    BB112["Block 112\n0x618d0c\n0x618d1b"]
    BB113["Block 113\n0x618d1c\n0x618d23"]
    BB114["Block 114\n0x618d24\n0x618d27"]
    BB115["Block 115\n0x618d28\n0x618d33"]
    BB116["Block 116\n0x618d34\n0x618d43"]
    BB117["Block 117\n0x618d44\n0x618d4b"]
    BB118["Block 118\n0x618d4c\n0x618d5b"]
    BB119["Block 119\n0x618d5c\n0x618d5f"]
    BB120["Block 120\n0x618d60\n0x618d63"]
    BB121["Block 121\n0x618d64\n0x618d7f"]
    BB122["Block 122\n0x618d80\n0x618d9f"]
    BB123["Block 123\n0x618da0\n0x618daf"]
    BB124["Block 124\n0x618db0\n0x618dbb"]
    BB125["Block 125\n0x618dbc\n0x618dc3"]
    BB126["Block 126\n0x618dc4\n0x618dd3"]
    BB127["Block 127\n0x618dd4\n0x618ddb"]
    BB128["Block 128\n0x618ddc\n0x618deb"]
    BB129["Block 129\n0x618dec\n0x618df3"]
    BB130["Block 130\n0x618df4\n0x618e03"]
    BB131["Block 131\n0x618e04\n0x618e0b"]
    BB132["Block 132\n0x618e0c\n0x618e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB122
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB122
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB92
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB92
    BB26 -->|"CONDITIONAL JUMP"| BB49
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB47
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB55
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB50
    BB30 -->|"CONDITIONAL JUMP"| BB3
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB3
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB3
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB3
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB10
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB11
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB15
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB57
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB68
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB68
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB68
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB66
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB67
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB68
    BB63 -->|"CONDITIONAL JUMP"| BB57
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB57
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB56
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB124
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB84
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB123
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB123
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB98
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB108
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB109
    BB98 -->|"CONDITIONAL JUMP"| BB93
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB93
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB108
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB108
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB107
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB109
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB115
    BB112 -->|"CONDITIONAL JUMP"| BB116
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB120
    BB118 -->|"CONDITIONAL JUMP"| BB121
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"UNCONDITIONAL JUMP"| BB90
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB79
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB79
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB79
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB85
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB79
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"UNCONDITIONAL JUMP"| BB85
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6185c8 | 0x6185f7 | 12 |
| 1 | 0x6185f8 | 0x618607 | 4 |
| 2 | 0x618608 | 0x61861f | 6 |
| 3 | 0x618620 | 0x618647 | 10 |
| 4 | 0x618648 | 0x61865f | 6 |
| 5 | 0x618660 | 0x6186a7 | 18 |
| 6 | 0x6186a8 | 0x6186d3 | 11 |
| 7 | 0x6186d4 | 0x6186db | 2 |
| 8 | 0x6186dc | 0x6186e7 | 3 |
| 9 | 0x6186e8 | 0x6186f7 | 4 |
| 10 | 0x6186f8 | 0x6186ff | 2 |
| 11 | 0x618700 | 0x61870f | 4 |
| 12 | 0x618710 | 0x61872f | 8 |
| 13 | 0x618730 | 0x618743 | 5 |
| 14 | 0x618744 | 0x61875b | 6 |
| 15 | 0x61875c | 0x618773 | 6 |
| 16 | 0x618774 | 0x61877b | 2 |
| 17 | 0x61877c | 0x61878f | 5 |
| 18 | 0x618790 | 0x618793 | 1 |
| 19 | 0x618794 | 0x618797 | 1 |
| 20 | 0x618798 | 0x61879f | 2 |
| 21 | 0x6187a0 | 0x6187ab | 3 |
| 22 | 0x6187ac | 0x6187af | 1 |
| 23 | 0x6187b0 | 0x6187bb | 3 |
| 24 | 0x6187bc | 0x6187c3 | 2 |
| 25 | 0x6187c4 | 0x6187d7 | 5 |
| 26 | 0x6187d8 | 0x6187eb | 5 |
| 27 | 0x6187ec | 0x61880b | 8 |
| 28 | 0x61880c | 0x61881f | 5 |
| 29 | 0x618820 | 0x618823 | 1 |
| 30 | 0x618824 | 0x61882b | 2 |
| 31 | 0x61882c | 0x618833 | 2 |
| 32 | 0x618834 | 0x61883f | 3 |
| 33 | 0x618840 | 0x61884b | 3 |
| 34 | 0x61884c | 0x618857 | 3 |
| 35 | 0x618858 | 0x61886b | 5 |
| 36 | 0x61886c | 0x61887b | 4 |
| 37 | 0x61887c | 0x618887 | 3 |
| 38 | 0x618888 | 0x618893 | 3 |
| 39 | 0x618894 | 0x61889b | 2 |
| 40 | 0x61889c | 0x6188a7 | 3 |
| 41 | 0x6188a8 | 0x6188b3 | 3 |
| 42 | 0x6188b4 | 0x6188bf | 3 |
| 43 | 0x6188c0 | 0x6188db | 7 |
| 44 | 0x6188dc | 0x6188f3 | 6 |
| 45 | 0x6188f4 | 0x618903 | 4 |
| 46 | 0x618904 | 0x618907 | 1 |
| 47 | 0x618908 | 0x618917 | 4 |
| 48 | 0x618918 | 0x618923 | 3 |
| 49 | 0x618924 | 0x61892b | 2 |
| 50 | 0x61892c | 0x618937 | 3 |
| 51 | 0x618938 | 0x61894b | 5 |
| 52 | 0x61894c | 0x61895b | 4 |
| 53 | 0x61895c | 0x618963 | 2 |
| 54 | 0x618964 | 0x618967 | 1 |
| 55 | 0x618968 | 0x61897b | 5 |
| 56 | 0x61897c | 0x618987 | 3 |
| 57 | 0x618988 | 0x6189a7 | 8 |
| 58 | 0x6189a8 | 0x6189af | 2 |
| 59 | 0x6189b0 | 0x6189bb | 3 |
| 60 | 0x6189bc | 0x6189c7 | 3 |
| 61 | 0x6189c8 | 0x6189e7 | 8 |
| 62 | 0x6189e8 | 0x6189eb | 1 |
| 63 | 0x6189ec | 0x6189f7 | 3 |
| 64 | 0x6189f8 | 0x6189ff | 2 |
| 65 | 0x618a00 | 0x618a03 | 1 |
| 66 | 0x618a04 | 0x618a0b | 2 |
| 67 | 0x618a0c | 0x618a13 | 2 |
| 68 | 0x618a14 | 0x618a23 | 4 |
| 69 | 0x618a24 | 0x618a2f | 3 |
| 70 | 0x618a30 | 0x618a43 | 5 |
| 71 | 0x618a44 | 0x618a4f | 3 |
| 72 | 0x618a50 | 0x618a57 | 2 |
| 73 | 0x618a58 | 0x618a5b | 1 |
| 74 | 0x618a5c | 0x618a63 | 2 |
| 75 | 0x618a64 | 0x618a73 | 4 |
| 76 | 0x618a74 | 0x618a7b | 2 |
| 77 | 0x618a7c | 0x618a8f | 5 |
| 78 | 0x618a90 | 0x618a9f | 4 |
| 79 | 0x618aa0 | 0x618ac7 | 10 |
| 80 | 0x618ac8 | 0x618adf | 6 |
| 81 | 0x618ae0 | 0x618af3 | 5 |
| 82 | 0x618af4 | 0x618afb | 2 |
| 83 | 0x618afc | 0x618b0b | 4 |
| 84 | 0x618b0c | 0x618b13 | 2 |
| 85 | 0x618b14 | 0x618b23 | 4 |
| 86 | 0x618b24 | 0x618b2b | 2 |
| 87 | 0x618b2c | 0x618b3b | 4 |
| 88 | 0x618b3c | 0x618b57 | 7 |
| 89 | 0x618b58 | 0x618b6b | 5 |
| 90 | 0x618b6c | 0x618b87 | 7 |
| 91 | 0x618b88 | 0x618b8b | 1 |
| 92 | 0x618b8c | 0x618b97 | 3 |
| 93 | 0x618b98 | 0x618bb7 | 8 |
| 94 | 0x618bb8 | 0x618be3 | 11 |
| 95 | 0x618be4 | 0x618bfb | 6 |
| 96 | 0x618bfc | 0x618bff | 1 |
| 97 | 0x618c00 | 0x618c07 | 2 |
| 98 | 0x618c08 | 0x618c1f | 6 |
| 99 | 0x618c20 | 0x618c2f | 4 |
| 100 | 0x618c30 | 0x618c3b | 3 |
| 101 | 0x618c3c | 0x618c57 | 7 |
| 102 | 0x618c58 | 0x618c67 | 4 |
| 103 | 0x618c68 | 0x618c87 | 8 |
| 104 | 0x618c88 | 0x618cb3 | 11 |
| 105 | 0x618cb4 | 0x618ccb | 6 |
| 106 | 0x618ccc | 0x618ccf | 1 |
| 107 | 0x618cd0 | 0x618cd7 | 2 |
| 108 | 0x618cd8 | 0x618cdb | 1 |
| 109 | 0x618cdc | 0x618cfb | 8 |
| 110 | 0x618cfc | 0x618d03 | 2 |
| 111 | 0x618d04 | 0x618d0b | 2 |
| 112 | 0x618d0c | 0x618d1b | 4 |
| 113 | 0x618d1c | 0x618d23 | 2 |
| 114 | 0x618d24 | 0x618d27 | 1 |
| 115 | 0x618d28 | 0x618d33 | 3 |
| 116 | 0x618d34 | 0x618d43 | 4 |
| 117 | 0x618d44 | 0x618d4b | 2 |
| 118 | 0x618d4c | 0x618d5b | 4 |
| 119 | 0x618d5c | 0x618d5f | 1 |
| 120 | 0x618d60 | 0x618d63 | 1 |
| 121 | 0x618d64 | 0x618d7f | 7 |
| 122 | 0x618d80 | 0x618d9f | 8 |
| 123 | 0x618da0 | 0x618daf | 4 |
| 124 | 0x618db0 | 0x618dbb | 3 |
| 125 | 0x618dbc | 0x618dc3 | 2 |
| 126 | 0x618dc4 | 0x618dd3 | 4 |
| 127 | 0x618dd4 | 0x618ddb | 2 |
| 128 | 0x618ddc | 0x618deb | 4 |
| 129 | 0x618dec | 0x618df3 | 2 |
| 130 | 0x618df4 | 0x618e03 | 4 |
| 131 | 0x618e04 | 0x618e0b | 2 |
| 132 | 0x618e0c | 0x618e0f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 12 | 25 |
| 25 | 26 |
| 11 | 27 |
| 11 | 28 |
| 11 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 43 | 47 |
| 44 | 48 |
| 43 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 43 | 53 |
| 53 | 54 |
| 54 | 55 |
| 43 | 56 |
| 43 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 57 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 66 | 70 |
| 64 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 71 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 84 | 88 |
| 71 | 89 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 92 | 93 |
| 92 | 94 |
| 89 | 95 |
| 95 | 96 |
| 42 | 97 |
| 97 | 98 |
| 42 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 99 | 109 |
| 99 | 110 |
| 109 | 111 |
| 111 | 112 |
| 112 | 113 |
| 99 | 114 |
| 114 | 115 |
| 114 | 116 |
| 116 | 117 |
| 117 | 118 |
| 115 | 119 |
| 114 | 120 |
| 120 | 121 |
| 114 | 122 |
| 122 | 123 |
| 123 | 124 |
| 122 | 125 |
| 122 | 126 |
| 122 | 127 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x618e10, 8) |
| call_arg | callee: (ram, 0x32d3b0, 8) |
| call_arg | callee: (ram, 0x323760, 8) |
| call_arg | callee: (ram, 0x323190, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319ec0, 8) |

## Call Graph

```mermaid
flowchart LR
    UserInput["UserInput"]
    UserInput_caller["UserInput"]
    UserInput_caller --> UserInput
    Get_callee["Get"]
    UserInput -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    UserInput -->|"call"| GetStringWidth_callee
    StretchY_callee["StretchY"]
    UserInput -->|"call"| StretchY_callee
    StretchY_callee["StretchY"]
    UserInput -->|"call"| StretchY_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    UserInput -->|"call"| ReportFrontendAudioEvent_callee
    RedefineScreenUserInput_callee["RedefineScreenUserInput"]
    UserInput -->|"call"| RedefineScreenUserInput_callee
    GetNumberOfMenuOptions_callee["GetNumberOfMenuOptions"]
    UserInput -->|"call"| GetNumberOfMenuOptions_callee
    AdditionalOptionInput_callee["AdditionalOptionInput"]
    UserInput -->|"call"| AdditionalOptionInput_callee
    CheckFrontEndDownInput_callee["CheckFrontEndDownInput"]
    UserInput -->|"call"| CheckFrontEndDownInput_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    UserInput -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    UserInput -->|"call"| __cxa_guard_release_callee
    CheckFrontEndUpInput_callee["CheckFrontEndUpInput"]
    UserInput -->|"call"| CheckFrontEndUpInput_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    UserInput -->|"call"| LIB_KeyboardState_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    UserInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    StretchY_callee["StretchY"]
    UserInput -->|"call"| StretchY_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    CheckSliderMovement_callee["CheckSliderMovement"]
    UserInput -->|"call"| CheckSliderMovement_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    UserInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    UserInput -->|"call"| LIB_KeyboardPressed_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    UserInput -->|"call"| ReportFrontendAudioEvent_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetEscapeJustDown_callee["GetEscapeJustDown"]
    UserInput -->|"call"| GetEscapeJustDown_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    UserInput -->|"call"| LIB_KeyboardIsDown_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    UserInput -->|"call"| GetPedWalkLeftRight_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    UserInput -->|"call"| LIB_KeyboardIsDown_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    UserInput -->|"call"| GetPedWalkLeftRight_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    CheckFrontEndRightInput_callee["CheckFrontEndRightInput"]
    UserInput -->|"call"| CheckFrontEndRightInput_callee
    CheckFrontEndLeftInput_callee["CheckFrontEndLeftInput"]
    UserInput -->|"call"| CheckFrontEndLeftInput_callee
    ProcessUserInput_callee["ProcessUserInput"]
    UserInput -->|"call"| ProcessUserInput_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    UserInput -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UserInput` | `CMenuManager` | `0x322780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x61866c` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x618678` | No | Yes | GetStringWidth |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61869c` | No | Yes | StretchY |
| `StretchY` | `CMenuManager` | `0x325640` | `0x6186c8` | No | Yes | StretchY |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x618758` | No | Yes | ReportFrontendAudioEvent |
| `RedefineScreenUserInput` | `CMenuManager` | `0x618e10` | `0x6187d0` | No | No |  |
| `GetNumberOfMenuOptions` | `CMenuManager` | `0x32d3b0` | `0x6187dc` | No | Yes | GetNumberOfMenuOptions |
| `AdditionalOptionInput` | `CMenuManager` | `0x323760` | `0x6187f8` | No | Yes | AdditionalOptionInput |
| `CheckFrontEndDownInput` | `CMenuManager` | `0x323190` | `0x618800` | No | Yes | CheckFrontEndDownInput |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x618874` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x618884` | No | Yes | __cxa_guard_release |
| `CheckFrontEndUpInput` | `CMenuManager` | `0x319ec0` | `0x61890c` | No | Yes | CheckFrontEndUpInput |
| `GetPad` | `CPad` | `0x32fa20` | `0x61893c` | No | Yes | GetPad |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x618944` | No | Yes | LIB_KeyboardState |
| `GetPad` | `CPad` | `0x32fa20` | `0x618950` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61896c` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x618974` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x61898c` | No | Yes | GetPad |
| `StretchY` | `CMenuManager` | `0x325640` | `0x6189dc` | No | Yes | StretchY |
| `GetPad` | `CPad` | `0x32fa20` | `0x6189ec` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618a18` | No | Yes | GetPad |
| `CheckSliderMovement` | `CMenuManager` | `0x321ec0` | `0x618a60` | No | Yes | CheckSliderMovement |
| `GetPad` | `CPad` | `0x32fa20` | `0x618a68` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618a80` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x618a88` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x618a90` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x618a98` | No | Yes | LIB_KeyboardPressed |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x618b10` | No | Yes | ReportFrontendAudioEvent |
| `GetPad` | `CPad` | `0x32fa20` | `0x618b18` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618b30` | No | Yes | GetPad |
| `GetEscapeJustDown` | `CPad` | `0x31a100` | `0x618b34` | No | Yes | GetEscapeJustDown |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x618b90` | No | Yes | LIB_KeyboardIsDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x618c08` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618c10` | No | Yes | GetPad |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x618c14` | No | Yes | GetPedWalkLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x618c24` | No | Yes | GetPad |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x618c34` | No | Yes | LIB_KeyboardIsDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x618c3c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618c44` | No | Yes | GetPad |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x618c48` | No | Yes | GetPedWalkLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x618c5c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618ce0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618d10` | No | Yes | GetPad |
| `CheckFrontEndRightInput` | `CMenuManager` | `0x31dbe0` | `0x618d38` | No | Yes | CheckFrontEndRightInput |
| `CheckFrontEndLeftInput` | `CMenuManager` | `0x326780` | `0x618d50` | No | Yes | CheckFrontEndLeftInput |
| `ProcessUserInput` | `CMenuManager` | `0x31cb10` | `0x618d7c` | No | Yes | ProcessUserInput |
| `GetPad` | `CPad` | `0x32fa20` | `0x618db0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618dc8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618de0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618df8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942470` | — | — | DATA | No | Yes |
| `0x32278c` | CMenuManager::UserInput | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a048` | — | — | INDIRECTION | No | Yes |
| `0x8d66d0` | — | — | DATA | No | Yes |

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

