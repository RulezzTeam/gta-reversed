# Function: `RedefineScreenUserInput`

> **Qualified Name:** `CMenuManager::RedefineScreenUserInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618e10` |
| **Signature** | `void RedefineScreenUserInput(CMenuManager * this, bool8 * EnterMenuOption, bool8 * GoBackOneMenu)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x618e10` .. `0x6191c3` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:465
DWARF DIE: af13ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RedefineScreenUserInput(CMenuManager * this, bool8 * EnterMenuOption, bool8 * GoBackOneMenu)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x618e10
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void RedefineScreenUserInput(CMenuManager * this, bool8 * EnterMenuOption, bool8 * GoBackOneMenu)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: LIB_KeyboardIsDown @ 0x3224e0 | (global)
 * CALLEE: GetEscapeJustDown @ 0x31a100 | CPad
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: DrawControllerBound @ 0x6191c4 | CMenuManager
 * TYPE: bool8 * | bool8
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend_PC.cpp:465
   DWARF DIE: af13ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RedefineScreenUserInput(CMenuManager * this, bool8 *
   EnterMenuOption, bool8 * GoBackOneMenu) */

void __thiscall
CMenuManager::RedefineScreenUserInput
          (CMenuManager *this,bool8 *EnterMenuOption,bool8 *GoBackOneMenu)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  CPad *pCVar5;
  bool8 bVar6;
  int8 iVar7;
  uint unaff_w22;
  
                    /* Unresolved local var: uint8 max_list_items@[???]
                       Unresolved local var: bool8 CursorMovement@[???] */
  if (this->m_EditingControlOptions != '\0') {
    return;
  }
  if (this->CurrentScreen == '\'') {
    if (this->RedefiningControls == '\0') {
      unaff_w22 = 0x16;
      if (this->m_ControlMethod != '\0') {
        unaff_w22 = 0x1c;
      }
    }
    else {
      unaff_w22 = 0x19;
    }
  }
  CPad::GetPad(0);
                    /* Begin: inline bool GetReturnJustDown(CPad * this) */
  iVar4 = LIB_KeyboardPressed(KK_ENTER);
                    /* Begin: inline bool ButtonCrossJustDown(CPad * this) */
  if ((iVar4 != 0) ||
     ((pCVar5 = CPad::GetPad(0), (pCVar5->NewState).ButtonCross != 0 &&
      ((pCVar5->OldState).ButtonCross == 0)))) {
    this->DisplayTheMouse = '\0';
    *EnterMenuOption = '\x01';
  }
  CPad::GetPad(0);
                    /* Begin: inline bool GetBackspaceJustDown(CPad * this) */
  iVar4 = LIB_KeyboardPressed(KK_BACKSPACE);
  if (((iVar4 == 0) || (this->CurrentScreen != '\'')) || (this->JustExitedRedefine != '\0')) {
    this->JustExitedRedefine = '\0';
  }
  else {
    this->MouseInBounds = 0x10;
    this->m_EditingControlOptions = '\x01';
    this->m_bJustEnteredOption = true;
    this->m_DeleteAllBoundControls = '\x01';
    this->pControlEdit = &this->m_KeyPressedCode;
  }
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  if (200 < CTimer::m_snTimeInMillisecondsPauseMode - RedefineScreenUserInput::LastPressed) {
                    /* Begin: lexical_block_4
                       Unresolved local var: Int8 counta@[???] */
    this->key_pressed[4] = '\0';
    this->key_pressed[0] = '\0';
    this->key_pressed[1] = '\0';
    this->key_pressed[2] = '\0';
    this->key_pressed[3] = '\0';
    RedefineScreenUserInput::LastPressed = CTimer::m_snTimeInMillisecondsPauseMode;
  }
  iVar4 = LIB_KeyboardIsDown(KK_ARROWUP);
  if (iVar4 == 0) {
    pCVar5 = CPad::GetPad(0);
                    /* Begin: inline bool DPadUpJustDown(CPad * this) */
    if (((pCVar5->NewState).DPadUp != 0) && (bVar6 = '\0', (pCVar5->OldState).DPadUp == 0))
    goto LAB_00618f1c;
    CPad::GetPad(0);
                    /* Begin: inline bool8 GetMouseWheelForwardJustDown(CPad * this) */
    if ((CPad::NewMouseControllerState.m_bWheelMovedUp != '\0') &&
       (CPad::OldMouseControllerState.m_bWheelMovedUp == '\0')) {
      bVar6 = '\x01';
      goto LAB_00618f1c;
    }
    this->key_pressed[2] = '\0';
  }
  else {
    bVar6 = '\0';
LAB_00618f1c:
    this->DisplayTheMouse = bVar6;
    if (this->key_pressed[2] == '\0') {
      this->key_pressed[2] = '\x01';
      RedefineScreenUserInput::LastPressed = CTimer::m_snTimeInMillisecondsPauseMode;
      uVar1 = this->ListSelection;
      if (uVar1 == 0) {
        uVar1 = unaff_w22 & 0xff;
      }
      else if ((int)uVar1 < 1) goto LAB_00618fc8;
      this->ListSelection = uVar1 - 1;
    }
  }
LAB_00618fc8:
  iVar4 = LIB_KeyboardIsDown(KK_ARROWDOWN);
  if (iVar4 == 0) {
    pCVar5 = CPad::GetPad(0);
                    /* Begin: inline bool DPadDownJustDown(CPad * this) */
    if (((pCVar5->NewState).DPadDown == 0) || (bVar6 = '\0', (pCVar5->OldState).DPadDown != 0)) {
      CPad::GetPad(0);
                    /* Begin: inline bool8 GetMouseWheelBackwardJustDown(CPad * this) */
      if ((CPad::NewMouseControllerState.m_bWheelMovedDown == '\0') ||
         (CPad::OldMouseControllerState.m_bWheelMovedDown != '\0')) {
        this->key_pressed[3] = '\0';
        goto LAB_00619074;
      }
      bVar6 = '\x01';
    }
  }
  else {
    bVar6 = '\0';
  }
  this->DisplayTheMouse = bVar6;
  if (this->key_pressed[3] == '\0') {
    this->key_pressed[3] = '\x01';
    RedefineScreenUserInput::LastPressed = CTimer::m_snTimeInMillisecondsPauseMode;
    iVar2 = (unaff_w22 & 0xff) - 1;
    iVar4 = this->ListSelection;
    if (iVar4 == iVar2) {
      this->ListSelection = 0;
    }
    else if (iVar4 < iVar2) {
      this->ListSelection = iVar4 + 1;
    }
  }
LAB_00619074:
  pCVar5 = CPad::GetPad(0);
  bVar3 = CPad::GetEscapeJustDown(pCVar5);
                    /* Begin: inline bool ButtonTriangleJustDown(CPad * this) */
  if ((bVar3) ||
     ((pCVar5 = CPad::GetPad(0), (pCVar5->NewState).ButtonTriangle != 0 &&
      ((pCVar5->OldState).ButtonTriangle == 0)))) {
    this->DisplayTheMouse = '\0';
    *GoBackOneMenu = '\x01';
  }
  CPad::GetPad(0);
                    /* Begin: inline bool8 GetLeftMouseButtonJustDown(CPad * this) */
  if (((CPad::NewMouseControllerState.m_bLeftButton != '\0') &&
      (CPad::OldMouseControllerState.m_bLeftButton == '\0')) && (this->MouseInBounds == 3)) {
    *GoBackOneMenu = '\x01';
  }
  CPad::GetPad(0);
  if (((CPad::NewMouseControllerState.m_bLeftButton != '\0') &&
      (CPad::OldMouseControllerState.m_bLeftButton == '\0')) && (this->MouseInBounds == 4)) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    this->MouseInBounds = 5;
  }
  if (*GoBackOneMenu != '\0') {
    if (this->MenuIsAbleToQuit == '\0') {
      this->DisplayWarningScreenForUnboundControls = '\x03';
    }
    else {
      this->RedefiningControls = this->RedefiningControls == '\0';
      DrawControllerBound(this,0x45,true);
      if (this->MenuIsAbleToQuit == '\0') {
        iVar7 = '\x01';
        if (this->RedefiningControls != '\0') {
          iVar7 = '\x02';
        }
        this->DisplayWarningScreenForUnboundControls = iVar7;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x618e2c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x618e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x618e3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x618e3c` | **CBRANCH** | `` | `(ram, 0x618e54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x618e40` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x618e50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x618e50` | **COPY** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4)` | Direct copy/assignment of a value |
| 14 | `0x618e50` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 15 | `0x618e50` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 16 | `0x618e50` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 17 | `0x618e50` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 18 | `0x618e50` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 19 | `0x618e50` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 20 | `0x618e50` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 21 | `0x618e50` | **COPY** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4)` | Direct copy/assignment of a value |
| 22 | `0x618e50` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 23 | `0x618e50` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 24 | `0x618e50` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 25 | `0x618e50` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 26 | `0x618e50` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 27 | `0x618e50` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 28 | `0x618e50` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 29 | `0x618e50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x618e54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x618e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x618e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 33 | `0x618e5c` | **CBRANCH** | `` | `(ram, 0x618e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x618e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x618e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x618e64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x618e64` | **CBRANCH** | `` | `(ram, 0x618e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x618e68` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 39 | `0x618e6c` | **BRANCH** | `` | `(ram, 0x618e84, 1)` | Unconditional jump to target address |
| 40 | `0x618e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x618e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x618e78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x618e80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x618e80` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 45 | `0x618e80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 46 | `0x618e84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x618e88` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x618e88` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x618e88` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x618e88` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x618e88` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x618e88` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x618e88` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x618e88` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x618e88` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x618e90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 57 | `0x618e90` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x618e90` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x618e90` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x618e90` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x618e90` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x618e90` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x618e90` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x618e90` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x618e94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x618e94` | **CBRANCH** | `` | `(ram, 0x618f54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x618e98` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x618e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x618e9c` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x618e9c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x618e9c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x618e9c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x618e9c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x618e9c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x618e9c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x618e9c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x618e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x618ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 86 | `0x618ea0` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x618ea0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x618ea0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x618ea0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x618ea0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x618ea0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x618ea0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x618ea0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x618ea4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x618ea8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 103 | `0x618ea8` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x618ea8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x618ea8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x618ea8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x618ea8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x618ea8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x618ea8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x618ea8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x618eb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x1a, 4)` | Direct function call |
| 112 | `0x618eb0` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x618eb0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x618eb0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x618eb0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x618eb0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x618eb0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x618eb0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x618eb0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x618eb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x618eb4` | **CBRANCH** | `` | `(ram, 0x618ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x618eb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x618eb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x618ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer inequality comparison (!=) |
| 125 | `0x618ec0` | **CBRANCH** | `` | `(ram, 0x618ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x618ec8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x618ec8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b51, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x618ecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x618ecc` | **CBRANCH** | `` | `(ram, 0x619198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x618ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x618ed4` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x618ed4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x618ed4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x618ed4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x618ed4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x618ed4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x618ed4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x618ed4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x618ed4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b51, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x618ed8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x618eec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1f9f8, 4)` | Integer subtraction |
| 149 | `0x618ef0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xc8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 150 | `0x618ef4` | **CBRANCH** | `` | `(ram, 0x618f0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 151 | `0x618efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x618efc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x618efc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x618efc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x618efc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x618efc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x618efc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x618efc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x618efc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x618efc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x618f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x618f00` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x618f00` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x618f00` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x618f00` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x618f00` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x618f00` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x618f00` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x618f00` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x618f00` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x618f00` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x618f00` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x618f00` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x618f00` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x618f00` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x618f00` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x618f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x618f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x618f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x618f04` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 181 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x618f0c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x618f10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (const, 0x4f, 4)` | Direct function call |
| 190 | `0x618f10` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x618f10` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x618f10` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x618f10` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x618f10` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x618f10` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x618f10` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x618f10` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x618f14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x618f14` | **CBRANCH** | `` | `(ram, 0x618f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x618f18` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 201 | `0x618f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 202 | `0x618f1c` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x618f1c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x618f1c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x618f1c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x618f1c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x618f1c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x618f1c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x618f1c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x618f1c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x618f1c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x100000fa, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x618f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x618f24` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x618f24` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000016a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x618f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 223 | `0x618f2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x618f2c` | **CBRANCH** | `` | `(ram, 0x618fc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x618f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 226 | `0x618f34` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x618f34` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x618f34` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x618f34` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x618f34` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x618f34` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x618f34` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x618f38` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 234 | `0x618f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x618f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x618f44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x618f44` | **CBRANCH** | `` | `(ram, 0x618fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x618f48` | **INT_SUB** | `(register, 0x4040, 4)` | `(unique, 0x100000d2, 4), (const, 0x1, 4)` | Integer subtraction |
| 239 | `0x618f4c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000357, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 240 | `0x618f4c` | **CBRANCH** | `` | `(ram, 0x618fc4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 241 | `0x618f4c` | **CAST** | `(unique, 0x10000357, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 242 | `0x618f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 243 | `0x618f54` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x618f54` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x618f54` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x618f54` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x618f54` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x618f54` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x618f54` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x618f54` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x618f58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x618f58` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x618f58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000182, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x618f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 255 | `0x618f5c` | **CBRANCH** | `` | `(ram, 0x618ea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x618f60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x618f60` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x618f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000192, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x618f64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 260 | `0x618f64` | **CBRANCH** | `` | `(ram, 0x618ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x618f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 262 | `0x618f6c` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x618f6c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x618f6c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x618f6c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x618f6c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x618f6c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x618f6c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x618f6c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x618f70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 271 | `0x618f70` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x618f70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x618f74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 274 | `0x618f74` | **CBRANCH** | `` | `(ram, 0x618f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 275 | `0x618f78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 276 | `0x618f78` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x618f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x618f7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 279 | `0x618f7c` | **CBRANCH** | `` | `(ram, 0x618f1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x618f7c` | **COPY** | `(unique, 0x100000fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 281 | `0x618f84` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 282 | `0x618f84` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x618f84` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x618f84` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x618f84` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x618f84` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x618f84` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x618f84` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x618f84` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x618f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 291 | `0x618f94` | **CBRANCH** | `` | `(ram, 0x618fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x618fa4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 293 | `0x618fa4` | **CBRANCH** | `` | `(ram, 0x618fb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 294 | `0x618fa8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 295 | `0x618fac` | **BRANCH** | `` | `(ram, 0x618f1c, 1)` | Unconditional jump to target address |
| 296 | `0x618fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 297 | `0x618fb4` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x618fb4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x618fb4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x618fb4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x618fb4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x618fb4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x618fb4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x618fb4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x618fb4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x618fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x618fb8` | **BRANCH** | `` | `(ram, 0x618fc8, 1)` | Unconditional jump to target address |
| 308 | `0x618fbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 309 | `0x618fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 310 | `0x618fc4` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x618fc4` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(unique, 0x48f00, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x618fc4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x618fc4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x618fc4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x618fc4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x618fc4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x618fc4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x618fc4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x618fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x618fc8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x618fcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (const, 0x50, 4)` | Direct function call |
| 329 | `0x618fcc` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x618fcc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x618fcc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x618fcc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x618fcc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x618fcc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x618fcc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x618fcc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x618fd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 338 | `0x618fd0` | **CBRANCH** | `` | `(ram, 0x619018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x618fd4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 340 | `0x618fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 341 | `0x618fd8` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x618fd8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x618fd8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x618fd8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x618fd8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x618fd8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x618fd8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x618fd8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x618fd8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x618fd8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x100000fe, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x618fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x618fe0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x618fe0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x618fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 362 | `0x618fe8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 363 | `0x618fe8` | **CBRANCH** | `` | `(ram, 0x619074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 364 | `0x618ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 365 | `0x618ff0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x618ff0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x618ff0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x618ff0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x618ff0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x618ff0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x618ff0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x618ff4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 373 | `0x618ff8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 374 | `0x618ffc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 375 | `0x619004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x619004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x619008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 378 | `0x61900c` | **CBRANCH** | `` | `(ram, 0x61905c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x619010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 380 | `0x619010` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(unique, 0x48f00, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x619010` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x619010` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x619010` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x619010` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x619010` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x619010` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x619010` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x619010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x619014` | **BRANCH** | `` | `(ram, 0x619074, 1)` | Unconditional jump to target address |
| 390 | `0x619018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 391 | `0x619018` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x619018` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x619018` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x619018` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x619018` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x619018` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x619018` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x619018` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61901c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 400 | `0x61901c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x61901c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000202, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x619020` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 403 | `0x619020` | **CBRANCH** | `` | `(ram, 0x61902c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x619024` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 405 | `0x619024` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x619024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000212, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x619028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 408 | `0x619028` | **CBRANCH** | `` | `(ram, 0x618fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 409 | `0x619028` | **COPY** | `(unique, 0x100000fe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 410 | `0x619030` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 411 | `0x619030` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x619030` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x619030` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x619030` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x619030` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x619030` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x619030` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x619030` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x619040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 420 | `0x619040` | **CBRANCH** | `` | `(ram, 0x61906c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 421 | `0x619050` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 422 | `0x619050` | **CBRANCH** | `` | `(ram, 0x61906c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 423 | `0x619054` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 424 | `0x619058` | **BRANCH** | `` | `(ram, 0x618fd8, 1)` | Unconditional jump to target address |
| 425 | `0x61905c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 426 | `0x61905c` | **CBRANCH** | `` | `(ram, 0x619074, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 427 | `0x619060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 428 | `0x619064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 429 | `0x619064` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(unique, 0x48f00, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x619064` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x619064` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x619064` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x619064` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x619064` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x619064` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x619064` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x619064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x619068` | **BRANCH** | `` | `(ram, 0x619074, 1)` | Unconditional jump to target address |
| 439 | `0x619070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 440 | `0x619070` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x619070` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x619070` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x619070` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x619070` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x619070` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x619070` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x619070` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x619070` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x1b2c, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x619070` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x619074` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (unique, 0x48f00, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x619074` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x619078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 459 | `0x619078` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x619078` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x619078` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x619078` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x619078` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x619078` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x619078` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x619078` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61907c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a100, 8), (register, 0x4000, 8)` | Direct function call |
| 468 | `0x61907c` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61907c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61907c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61907c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61907c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61907c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61907c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61907c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x619080` | **CBRANCH** | `` | `(ram, 0x619094, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 477 | `0x619084` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x619084` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x619088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 486 | `0x619088` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x619088` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x619088` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x619088` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x619088` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x619088` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x619088` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x619088` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x619088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x61908c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 496 | `0x61908c` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61908c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61908c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61908c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61908c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x61908c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61908c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61908c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x619090` | **BRANCH** | `` | `(ram, 0x6190ac, 1)` | Unconditional jump to target address |
| 505 | `0x619098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 506 | `0x619098` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x619098` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x619098` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x619098` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x619098` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x619098` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x619098` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x619098` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x61909c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 515 | `0x61909c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x61909c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000242, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6190a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 518 | `0x6190a0` | **CBRANCH** | `` | `(ram, 0x6190ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6190a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 520 | `0x6190a4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6190a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000252, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6190a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 523 | `0x6190a8` | **CBRANCH** | `` | `(ram, 0x619084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 524 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6190ac` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6190b0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 533 | `0x6190b0` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6190b0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6190b0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6190b0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6190b0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6190b0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6190b0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6190b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6190c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 542 | `0x6190c8` | **CBRANCH** | `` | `(ram, 0x6190e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 543 | `0x6190d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 544 | `0x6190d0` | **CBRANCH** | `` | `(ram, 0x6190e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 545 | `0x6190d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 546 | `0x6190d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6190d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 548 | `0x6190dc` | **CBRANCH** | `` | `(ram, 0x6190e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 549 | `0x6190e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 550 | `0x6190e4` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6190e4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6190e4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6190e4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6190e4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6190e4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6190e4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6190e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6190e8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6190ec` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 567 | `0x6190ec` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6190ec` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6190ec` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6190ec` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6190ec` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6190ec` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6190ec` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6190ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6190f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 576 | `0x6190f4` | **CBRANCH** | `` | `(ram, 0x61912c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 577 | `0x6190fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 578 | `0x6190fc` | **CBRANCH** | `` | `(ram, 0x61912c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 579 | `0x619100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x619100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x619104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 582 | `0x619108` | **CBRANCH** | `` | `(ram, 0x61912c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x619120` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000102, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 584 | `0x619120` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x619120` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x619120` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x619120` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x619120` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x619120` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x619120` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x619120` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x619120` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x619128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 594 | `0x619128` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x619128` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x619128` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x619128` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x619128` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x619128` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x619128` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x619128` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x619128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x61912c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 604 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x61912c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x619130` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 613 | `0x619130` | **CBRANCH** | `` | `(ram, 0x618e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 614 | `0x619138` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b24, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x61913c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 616 | `0x619140` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 617 | `0x619140` | **CBRANCH** | `` | `(ram, 0x619188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 618 | `0x619144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 619 | `0x619144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x619154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 621 | `0x61915c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 622 | `0x61915c` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x61915c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x61915c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x61915c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x61915c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x61915c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x61915c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x61915c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x61915c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x619164` | **CALL** | `` | `(ram, 0x6191c4, 8), (register, 0x4000, 8), (const, 0x45, 2), (const, ...` | Direct function call |
| 632 | `0x619164` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x619164` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x619164` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x619164` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x619164` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x619164` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x619164` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x619164` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x619168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 641 | `0x61916c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 642 | `0x61916c` | **CBRANCH** | `` | `(ram, 0x618e40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x619170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 644 | `0x619170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x619178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 646 | `0x61917c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x61917c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 648 | `0x61917c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 649 | `0x61917c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x40a8, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x619180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x34700, 1)` | Store value to memory address |
| 651 | `0x619180` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x619180` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x619180` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x619180` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x619180` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x619180` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x619180` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x619180` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x619180` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x619184` | **BRANCH** | `` | `(ram, 0x618e40, 1)` | Unconditional jump to target address |
| 661 | `0x619190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1)` | Store value to memory address |
| 662 | `0x619190` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x619190` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x619190` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x619190` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x619190` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x619190` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x619190` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x619190` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x619190` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x619194` | **BRANCH** | `` | `(ram, 0x618e40, 1)` | Unconditional jump to target address |
| 672 | `0x6191a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6191ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 674 | `0x6191ac` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6191ac` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6191ac` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6191ac` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6191ac` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6191ac` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6191ac` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6191ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6191ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6191b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 684 | `0x6191b0` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6191b0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6191b0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6191b0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6191b0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6191b0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6191b0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6191b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6191b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 693 | `0x6191b4` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6191b4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6191b4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6191b4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6191b4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6191b4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6191b4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6191b4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6191b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b44, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6191b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 703 | `0x6191b8` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6191b8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6191b8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6191b8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6191b8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6191b8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6191b8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6191b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6191b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b46, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x6191bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 713 | `0x6191bc` | **INDIRECT** | `(ram, 0xd1f9f8, 4)` | `(ram, 0xd1f9f8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6191bc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6191bc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6191bc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6191bc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6191bc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6191bc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6191bc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6191bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6191c0` | **BRANCH** | `` | `(ram, 0x618ed8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GoBackOneMenu | (register, 0x4010, 8) | ? | — | 310 | 401 | 91 |
| EnterMenuOption | (register, 0x4008, 8) | ? | — | 105 | 105 | 0 |
| this | (register, 0x4000, 8) | ? | — | 440 | 2775 | 2335 |
| bVar6 | (unique, 0x100000fa, 1) | ? | — | 2672 | 2674 | 2 |
| bVar6 | (unique, 0x100000fe, 1) | ? | — | 2677 | 2679 | 2 |
| bVar6 | (register, 0x4040, 1) | ? | — | 196 | 2674 | 2478 |
| bVar6 | (register, 0x4040, 1) | ? | — | 2671 | 2674 | 3 |
| bVar6 | (register, 0x4040, 1) | ? | — | 2673 | 2674 | 1 |
| bVar6 | (register, 0x4040, 1) | ? | — | 247 | 2679 | 2432 |
| bVar6 | (register, 0x4040, 1) | ? | — | 2676 | 2679 | 3 |
| bVar6 | (register, 0x4040, 1) | ? | — | 2678 | 2679 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 633 | 2699 | 2066 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 559 | 2703 | 2144 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 511 | 2715 | 2204 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 295 | 297 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 487 | 2723 | 2236 |
| unaff_w22 | (unique, 0x3b200, 4) | ? | — | 664 | 2236 | 1572 |
| unaff_w22 | (register, 0x4040, 4) | ? | — | 1423 | 2236 | 813 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 268 | 2236 | 1968 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 2236 | 2236 | 0 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 2236 | 2237 | 1 |
| iVar7 | (unique, 0x34700, 1) | ? | — | 471 | 1976 | 1505 |
| iVar7 | (unique, 0x34700, 1) | ? | — | 1975 | 1976 | 1 |
| iVar7 | (register, 0x40a8, 1) | ? | — | 1974 | 1976 | 2 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 270 | 498 | 228 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 554 | 1977 | 1423 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 220 | 2780 | 2560 |
| uVar1 | (unique, 0x100000d2, 4) | ? | — | 227 | 1977 | 1750 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 275 | 503 | 228 |
| iVar4 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 112 | 113 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 189 | 190 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 240 | 241 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 297 | 302 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GoBackOneMenu | bool8 * | 1 |
| EnterMenuOption | bool8 * | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4040, 1) | 0x618f1c | STORE@0x618f1c |
| bVar6 | (register, 0x4040, 1) | 0x618fd8 | STORE@0x618fd8 |
| unaff_w22 | (register, 0x40b0, 4) | 0x618e84 | INT_AND@0x618fbc, INT_AND@0x618ff8 |
| iVar7 | (unique, 0x34700, 1) | 0x61917c | STORE@0x619180 |
| uVar1 | (unique, 0x100000d2, 4) | 0x618fc4 | INT_SUB@0x618f48 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 115

## Decompiler AST

Nodes: 1511 | Edges: 1510

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x618e10 | — |
| block_1 | BlockNode | B1 | 0x618e40 | — |
| block_2 | BlockNode | B2 | 0x618e54 | — |
| block_3 | BlockNode | B3 | 0x618e60 | — |
| block_4 | BlockNode | B4 | 0x618e70 | — |
| block_5 | BlockNode | B5 | 0x618e80 | — |
| block_6 | BlockNode | B6 | 0x618e68 | — |
| block_7 | BlockNode | B7 | 0x618e84 | — |
| block_8 | BlockNode | B8 | 0x618f54 | — |
| block_9 | BlockNode | B9 | 0x618f60 | — |
| block_10 | BlockNode | B10 | 0x618e98 | — |
| block_11 | BlockNode | B11 | 0x618ea4 | — |
| block_12 | BlockNode | B12 | 0x618eb8 | — |
| block_13 | BlockNode | B13 | 0x618ec4 | — |
| block_14 | BlockNode | B14 | 0x618ed0 | — |
| block_15 | BlockNode | B15 | 0x619198 | — |
| block_16 | BlockNode | B16 | 0x618ed8 | — |
| block_17 | BlockNode | B17 | 0x618ef8 | — |
| block_18 | BlockNode | B18 | 0x618f0c | — |
| block_19 | BlockNode | B19 | 0x618f6c | — |
| block_20 | BlockNode | B20 | 0x618f78 | — |
| block_21 | BlockNode | B21 | 0x618f80 | — |
| block_22 | BlockNode | B22 | 0x618f98 | — |
| block_23 | BlockNode | B23 | 0x618fa8 | — |
| block_24 | BlockNode | B24 | 0x618fb0 | — |
| block_25 | BlockNode | B25 | 0x618f18 | — |
| block_26 | BlockNode | B26 | 0x618f1c | — |
| block_27 | BlockNode | B27 | 0x618f30 | — |
| block_28 | BlockNode | B28 | 0x618fbc | — |
| block_29 | BlockNode | B29 | 0x618f48 | — |
| block_30 | BlockNode | B30 | 0x618fc4 | — |
| block_31 | BlockNode | B31 | 0x618fc8 | — |
| block_32 | BlockNode | B32 | 0x619018 | — |
| block_33 | BlockNode | B33 | 0x619024 | — |
| block_34 | BlockNode | B34 | 0x61902c | — |
| block_35 | BlockNode | B35 | 0x619044 | — |
| block_36 | BlockNode | B36 | 0x619054 | — |
| block_37 | BlockNode | B37 | 0x61906c | — |
| block_38 | BlockNode | B38 | 0x618fd4 | — |
| block_39 | BlockNode | B39 | 0x618fd8 | — |
| block_40 | BlockNode | B40 | 0x618fec | — |
| block_41 | BlockNode | B41 | 0x61905c | — |
| block_42 | BlockNode | B42 | 0x619060 | — |
| block_43 | BlockNode | B43 | 0x619010 | — |
| block_44 | BlockNode | B44 | 0x619074 | — |
| block_45 | BlockNode | B45 | 0x619094 | — |
| block_46 | BlockNode | B46 | 0x6190a4 | — |
| block_47 | BlockNode | B47 | 0x619084 | — |
| block_48 | BlockNode | B48 | 0x6190ac | — |
| block_49 | BlockNode | B49 | 0x6190cc | — |
| block_50 | BlockNode | B50 | 0x6190d4 | — |
| block_51 | BlockNode | B51 | 0x6190e0 | — |
| block_52 | BlockNode | B52 | 0x6190e8 | — |
| block_53 | BlockNode | B53 | 0x6190f8 | — |
| block_54 | BlockNode | B54 | 0x619100 | — |
| block_55 | BlockNode | B55 | 0x61910c | — |
| block_56 | BlockNode | B56 | 0x61912c | — |
| block_57 | BlockNode | B57 | 0x619134 | — |
| block_58 | BlockNode | B58 | 0x619188 | — |
| block_59 | BlockNode | B59 | 0x619144 | — |
| block_60 | BlockNode | B60 | 0x619170 | — |
| block_61 | BlockNode | B61 | 0x61917c | — |
| block_62 | BlockNode | B62 | 0x61917c | — |
| block_63 | BlockNode | B63 | 0x618e40 | — |
| stmt_0 | StmtNode | assignment | 0x618e2c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_2 | StmtNode | load | 0x618e30 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x618e3c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x618e3c | 3 |
| expr_7 | ExprNode | None (ram, 0x618e54, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x618e40 | 4 |
| expr_9 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)... | — | — |
| stmt_10 | StmtNode | assignment | 0x618e40 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)... | — | — |
| stmt_12 | StmtNode | assignment | 0x618e40 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)... | — | — |
| stmt_14 | StmtNode | assignment | 0x618e40 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)... | — | — |
| stmt_16 | StmtNode | assignment | 0x618e40 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)... | — | — |
| stmt_18 | StmtNode | assignment | 0x618e40 | 9 |
| expr_19 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)... | — | — |
| stmt_20 | StmtNode | assignment | 0x618e40 | 10 |
| expr_21 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)... | — | — |
| stmt_22 | StmtNode | assignment | 0x618e40 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)... | — | — |
| stmt_24 | StmtNode | return | 0x618e50 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x618e50 | 13 |
| expr_27 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x618e50 | 14 |
| expr_29 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x618e50 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x618e50 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x618e50 | 17 |
| expr_35 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x618e50 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x618e50 | 19 |
| expr_39 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x618e50 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x618e50 | 21 |
| expr_43 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x618e50 | 22 |
| expr_45 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x618e50 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x618e50 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x618e50 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x618e50 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x618e50 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x618e50 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_58 | StmtNode | return | 0x618e50 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x618e54 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x618e54 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x618e58 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x27, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x618e5c | 33 |
| expr_67 | ExprNode | None (ram, 0x618e84, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x618e60 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x618e60 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x618e64 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x618e64 | 37 |
| expr_75 | ExprNode | None (ram, 0x618e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x618e68 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 4) (const, 0x19, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x618e6c | 39 |
| expr_79 | ExprNode | None (ram, 0x618e84, 1) | — | — |
| stmt_80 | StmtNode | load | 0x618e70 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x618e70 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x618e78 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x618e80 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x618e80 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x1c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x618e80 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0x16, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x618e84 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_94 | StmtNode | call | 0x618e88 | 47 |
| expr_95 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x618e88 | 48 |
| expr_97 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x618e88 | 49 |
| expr_99 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x618e88 | 50 |
| expr_101 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x618e88 | 51 |
| expr_103 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x618e88 | 52 |
| expr_105 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x618e88 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x618e88 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x618e88 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | call | 0x618e90 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x35, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x618e90 | 57 |
| expr_115 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x618e90 | 58 |
| expr_117 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x5f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x618e90 | 59 |
| expr_119 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x5f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x618e90 | 60 |
| expr_121 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x5f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x618e90 | 61 |
| expr_123 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x5f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x618e90 | 62 |
| expr_125 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x5f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x618e90 | 63 |
| expr_127 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x5f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x618e90 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x5f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x618e94 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x618e94 | 66 |
| expr_133 | ExprNode | None (ram, 0x618f54, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x618e98 | 67 |
| expr_135 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x618e98 | 68 |
| expr_137 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x618e98 | 69 |
| expr_139 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x618e98 | 70 |
| expr_141 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x618e98 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x618e98 | 72 |
| expr_145 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x618e98 | 73 |
| expr_147 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x618e98 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_150 | StmtNode | store | 0x618e9c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x618e9c | 76 |
| expr_153 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x618e9c | 77 |
| expr_155 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x618e9c | 78 |
| expr_157 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x618e9c | 79 |
| expr_159 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x618e9c | 80 |
| expr_161 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x618e9c | 81 |
| expr_163 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x618e9c | 82 |
| expr_165 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x618e9c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x618e9c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_170 | StmtNode | store | 0x618ea0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x618ea0 | 86 |
| expr_173 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x69, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x618ea0 | 87 |
| expr_175 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x69, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x618ea0 | 88 |
| expr_177 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x618ea0 | 89 |
| expr_179 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x618ea0 | 90 |
| expr_181 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x618ea0 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x69, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x618ea0 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x69, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x618ea0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x69, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x618ea4 | 94 |
| expr_189 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x618ea4 | 95 |
| expr_191 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x618ea4 | 96 |
| expr_193 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x618ea4 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x618ea4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x618ea4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x618ea4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x618ea4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_204 | StmtNode | call | 0x618ea8 | 102 |
| expr_205 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x618ea8 | 103 |
| expr_207 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x6d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x618ea8 | 104 |
| expr_209 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x6d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x618ea8 | 105 |
| expr_211 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x6d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x618ea8 | 106 |
| expr_213 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x6d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x618ea8 | 107 |
| expr_215 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x6d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x618ea8 | 108 |
| expr_217 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x6d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x618ea8 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x6d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x618ea8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x6d, 4) | — | — |
| stmt_222 | StmtNode | call | 0x618eb0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x1a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x618eb0 | 112 |
| expr_225 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x70, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x618eb0 | 113 |
| expr_227 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x618eb0 | 114 |
| expr_229 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x70, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x618eb0 | 115 |
| expr_231 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x70, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x618eb0 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x70, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x618eb0 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x70, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x618eb0 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x70, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x618eb0 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x70, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x618eb4 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x618eb4 | 121 |
| expr_243 | ExprNode | None (ram, 0x618ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | load | 0x618eb8 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x618eb8 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x618ebc | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x27, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x618ec0 | 125 |
| expr_251 | ExprNode | None (ram, 0x618ed0, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x618ec8 | 126 |
| expr_253 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x618ec8 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b51, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x618ecc | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x618ecc | 129 |
| expr_259 | ExprNode | None (ram, 0x619198, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | store | 0x618ed4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x618ed4 | 131 |
| expr_263 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0x92, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x618ed4 | 132 |
| expr_265 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x92, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x618ed4 | 133 |
| expr_267 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x92, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x618ed4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x92, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x618ed4 | 135 |
| expr_271 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x92, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x618ed4 | 136 |
| expr_273 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x92, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x618ed4 | 137 |
| expr_275 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x92, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x618ed4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x92, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x618ed4 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b51, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x618ed8 | 140 |
| expr_281 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x618ed8 | 141 |
| expr_283 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x618ed8 | 142 |
| expr_285 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x618ed8 | 143 |
| expr_287 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x618ed8 | 144 |
| expr_289 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x618ed8 | 145 |
| expr_291 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x618ed8 | 146 |
| expr_293 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x618ed8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x618eec | 148 |
| expr_297 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xd1f9f8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x618ef0 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (const, 0xc8, 4), (unique, 0x79a00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x618ef4 | 150 |
| expr_301 | ExprNode | None (ram, 0x618f0c, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | store | 0x618efc | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x618efc | 152 |
| expr_305 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xb2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x618efc | 153 |
| expr_307 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xb2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x618efc | 154 |
| expr_309 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xb2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x618efc | 155 |
| expr_311 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xb2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x618efc | 156 |
| expr_313 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xb2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x618efc | 157 |
| expr_315 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xb2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x618efc | 158 |
| expr_317 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xb2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x618efc | 159 |
| expr_319 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x1b2c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x618efc | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | store | 0x618f00 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x618f00 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xb5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x618f00 | 163 |
| expr_327 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xb5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x618f00 | 164 |
| expr_329 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xb5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x618f00 | 165 |
| expr_331 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xb5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x618f00 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xb5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x618f00 | 167 |
| expr_335 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xb5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x618f00 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xb5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x618f00 | 169 |
| expr_339 | ExprNode | (unique, 0x10000317, 8) (register, 0x4000, 8), (const, 0x1b2c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x618f00 | 170 |
| expr_341 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_342 | StmtNode | assignment | 0x618f00 | 171 |
| expr_343 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x1b2c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x618f00 | 172 |
| expr_345 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x618f00 | 173 |
| expr_347 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x1b2c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x618f00 | 174 |
| expr_349 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x618f00 | 175 |
| expr_351 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x1b2c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x618f00 | 176 |
| expr_353 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | store | 0x618f00 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | store | 0x618f00 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033f, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | store | 0x618f00 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034f, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x618f04 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x618f0c | 181 |
| expr_363 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x618f0c | 182 |
| expr_365 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x618f0c | 183 |
| expr_367 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x618f0c | 184 |
| expr_369 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x618f0c | 185 |
| expr_371 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x618f0c | 186 |
| expr_373 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x618f0c | 187 |
| expr_375 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x618f0c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_378 | StmtNode | call | 0x618f10 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (const, 0x4f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x618f10 | 190 |
| expr_381 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0xbd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x618f10 | 191 |
| expr_383 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xbd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x618f10 | 192 |
| expr_385 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xbd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x618f10 | 193 |
| expr_387 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xbd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x618f10 | 194 |
| expr_389 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xbd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x618f10 | 195 |
| expr_391 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xbd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x618f10 | 196 |
| expr_393 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xbd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x618f10 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xbd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x618f14 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x618f14 | 199 |
| expr_399 | ExprNode | None (ram, 0x618f6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x618f18 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | store | 0x618f1c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x618f1c | 202 |
| expr_405 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (const, 0xc4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x618f1c | 203 |
| expr_407 | ExprNode | (ram, 0xd1f9f8, 4) (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x618f1c | 204 |
| expr_409 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xc4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x618f1c | 205 |
| expr_411 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x618f1c | 206 |
| expr_413 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0xc4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x618f1c | 207 |
| expr_415 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x618f1c | 208 |
| expr_417 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0xc4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x618f1c | 209 |
| expr_419 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x618f1c | 210 |
| expr_421 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xc4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x618f1c | 211 |
| expr_423 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x618f1c | 212 |
| expr_425 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0xc4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x618f1c | 213 |
| expr_427 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x618f1c | 214 |
| expr_429 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0xc4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x618f1c | 215 |
| expr_431 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x618f1c | 216 |
| expr_433 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xc4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x618f1c | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x618e2c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 1 | 0x618e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x618e3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x618e3c | if ((unique, 0x31500, 1)) goto (ram, 0x618e54, 1) |  | (ram, 0x618e54, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x618e40 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0... | inferred |
| 5 | 0x618e40 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 6 | 0x618e40 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 7 | 0x618e40 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 8 | 0x618e40 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 9 | 0x618e40 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 10 | 0x618e40 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 11 | 0x618e40 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 12 | 0x618e50 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x618e50 | (ram, 0xd1f9f8, 4) = copy((ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4) | inferred |
| 14 | 0x618e50 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 15 | 0x618e50 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 16 | 0x618e50 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 17 | 0x618e50 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 18 | 0x618e50 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 19 | 0x618e50 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 20 | 0x618e50 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 21 | 0x618e50 | (ram, 0xd1f9f8, 4) = copy((ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4) | inferred |
| 22 | 0x618e50 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 23 | 0x618e50 | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 24 | 0x618e50 | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 25 | 0x618e50 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 26 | 0x618e50 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 27 | 0x618e50 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 28 | 0x618e50 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 29 | 0x618e50 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x618e54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x618e54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 32 | 0x618e58 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x27, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x27, 1) | inferred |
| 33 | 0x618e5c | if ((register, 0x108, 1)) goto (ram, 0x618e84, 1) |  | (ram, 0x618e84, 1), (register, 0x108, 1) | inferred |
| 34 | 0x618e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x618e60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 36 | 0x618e64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x618e64 | if ((unique, 0x31500, 1)) goto (ram, 0x618e70, 1) |  | (ram, 0x618e70, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x618e68 | (register, 0x40b0, 4) = copy((const, 0x19, 4)) | (register, 0x40b0, 4) | (const, 0x19, 4) | inferred |
| 39 | 0x618e6c | branch((ram, 0x618e84, 1)) |  | (ram, 0x618e84, 1) | inferred |
| 40 | 0x618e70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x618e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 42 | 0x618e78 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x618e80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x618e80 | (unique, 0x3b200, 4) = copy((const, 0x1c, 4)) | (unique, 0x3b200, 4) | (const, 0x1c, 4) | inferred |
| 45 | 0x618e80 | (register, 0x4040, 4) = copy((const, 0x16, 4)) | (register, 0x4040, 4) | (const, 0x16, 4) | inferred |
| 46 | 0x618e84 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4040, 4)... | inferred |
| 47 | 0x618e88 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 48 | 0x618e88 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x5c, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x618e88 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x5c, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x5c, 4) | inferred |
| 50 | 0x618e88 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x5c, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x5c, 4) | inferred |
| 51 | 0x618e88 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x5c, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x5c, 4) | inferred |
| 52 | 0x618e88 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x5c, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x5c, 4) | inferred |
| 53 | 0x618e88 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x5c, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x5c, 4) | inferred |
| 54 | 0x618e88 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x5c, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x5c, 4) | inferred |
| 55 | 0x618e88 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x5c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x5c, 4) | inferred |
| 56 | 0x618e90 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x35, 4) | inferred |
| 57 | 0x618e90 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x5f, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x5f, 4) | inferred |
| 58 | 0x618e90 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x5f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x5f, 4) | inferred |
| 59 | 0x618e90 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x5f, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x5f, 4) | inferred |
| 60 | 0x618e90 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x5f, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x5f, 4) | inferred |
| 61 | 0x618e90 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x5f, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x5f, 4) | inferred |
| 62 | 0x618e90 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x5f, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x5f, 4) | inferred |
| 63 | 0x618e90 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x5f, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x5f, 4) | inferred |
| 64 | 0x618e90 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x5f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x5f, 4) | inferred |
| 65 | 0x618e94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x618e94 | if ((unique, 0x31500, 1)) goto (ram, 0x618f54, 1) |  | (ram, 0x618f54, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x618e98 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | inferred |
| 68 | 0x618e98 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 69 | 0x618e98 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 70 | 0x618e98 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 71 | 0x618e98 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 72 | 0x618e98 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 73 | 0x618e98 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 74 | 0x618e98 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 75 | 0x618e9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 76 | 0x618e9c | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x66, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x66, 4) | inferred |
| 77 | 0x618e9c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x66, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x66, 4) | inferred |
| 78 | 0x618e9c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x66, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x66, 4) | inferred |
| 79 | 0x618e9c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x66, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x66, 4) | inferred |
| 80 | 0x618e9c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x66, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x66, 4) | inferred |
| 81 | 0x618e9c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x66, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x66, 4) | inferred |
| 82 | 0x618e9c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x66, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x66, 4) | inferred |
| 83 | 0x618e9c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x66, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x66, 4) | inferred |
| 84 | 0x618e9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 85 | 0x618ea0 | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 86 | 0x618ea0 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x69, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x69, 4) | inferred |
| 87 | 0x618ea0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x69, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x69, 4) | inferred |
| 88 | 0x618ea0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x69, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x69, 4) | inferred |
| 89 | 0x618ea0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x69, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x69, 4) | inferred |
| 90 | 0x618ea0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x69, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x69, 4) | inferred |
| 91 | 0x618ea0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x69, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x69, 4) | inferred |
| 92 | 0x618ea0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x69, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x69, 4) | inferred |
| 93 | 0x618ea0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x69, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x69, 4) | inferred |
| 94 | 0x618ea4 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | inferred |
| 95 | 0x618ea4 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 96 | 0x618ea4 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 97 | 0x618ea4 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 98 | 0x618ea4 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 99 | 0x618ea4 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 100 | 0x618ea4 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 101 | 0x618ea4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 102 | 0x618ea8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 103 | 0x618ea8 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x6d, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x6d, 4) | inferred |
| 104 | 0x618ea8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x6d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x6d, 4) | inferred |
| 105 | 0x618ea8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x6d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x6d, 4) | inferred |
| 106 | 0x618ea8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x6d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x6d, 4) | inferred |
| 107 | 0x618ea8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x6d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x6d, 4) | inferred |
| 108 | 0x618ea8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x6d, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x6d, 4) | inferred |
| 109 | 0x618ea8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x6d, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x6d, 4) | inferred |
| 110 | 0x618ea8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x6d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x6d, 4) | inferred |
| 111 | 0x618eb0 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x1a, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x1a, 4) | inferred |
| 112 | 0x618eb0 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x70, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x70, 4) | inferred |
| 113 | 0x618eb0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x70, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x70, 4) | inferred |
| 114 | 0x618eb0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x70, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x70, 4) | inferred |
| 115 | 0x618eb0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x70, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x70, 4) | inferred |
| 116 | 0x618eb0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x70, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x70, 4) | inferred |
| 117 | 0x618eb0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x70, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x70, 4) | inferred |
| 118 | 0x618eb0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x70, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x70, 4) | inferred |
| 119 | 0x618eb0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x70, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x70, 4) | inferred |
| 120 | 0x618eb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x618eb4 | if ((unique, 0x31500, 1)) goto (ram, 0x618ed0, 1) |  | (ram, 0x618ed0, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x618eb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x618eb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 124 | 0x618ebc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x27, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x27, 1) | inferred |
| 125 | 0x618ec0 | if ((register, 0x108, 1)) goto (ram, 0x618ed0, 1) |  | (ram, 0x618ed0, 1), (register, 0x108, 1) | inferred |
| 126 | 0x618ec8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x618ec8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b51, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b51, 8) | inferred |
| 128 | 0x618ecc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 129 | 0x618ecc | if ((unique, 0x31500, 1)) goto (ram, 0x619198, 1) |  | (ram, 0x619198, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x618ed4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 131 | 0x618ed4 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x92, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x92, 4) | inferred |
| 132 | 0x618ed4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x92, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x92, 4) | inferred |
| 133 | 0x618ed4 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x92, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x92, 4) | inferred |
| 134 | 0x618ed4 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x92, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x92, 4) | inferred |
| 135 | 0x618ed4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x92, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x92, 4) | inferred |
| 136 | 0x618ed4 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x92, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x92, 4) | inferred |
| 137 | 0x618ed4 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x92, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x92, 4) | inferred |
| 138 | 0x618ed4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x92, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x92, 4) | inferred |
| 139 | 0x618ed4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b51, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b51, 8) | inferred |
| 140 | 0x618ed8 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | inferred |
| 141 | 0x618ed8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 142 | 0x618ed8 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 143 | 0x618ed8 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 144 | 0x618ed8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 145 | 0x618ed8 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 146 | 0x618ed8 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 147 | 0x618ed8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 148 | 0x618eec | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd1f9f8, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd1f9f8, 4) | exact |
| 149 | 0x618ef0 | (register, 0x105, 1) = int_less((const, 0xc8, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0xc8, 4), (unique, 0x79a00, 4) | inferred |
| 150 | 0x618ef4 | if ((register, 0x105, 1)) goto (ram, 0x618f0c, 1) |  | (ram, 0x618f0c, 1), (register, 0x105, 1) | inferred |
| 151 | 0x618efc | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 152 | 0x618efc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xb2, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xb2, 4) | inferred |
| 153 | 0x618efc | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xb2, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xb2, 4) | inferred |
| 154 | 0x618efc | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xb2, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xb2, 4) | inferred |
| 155 | 0x618efc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xb2, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xb2, 4) | inferred |
| 156 | 0x618efc | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xb2, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xb2, 4) | inferred |
| 157 | 0x618efc | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xb2, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xb2, 4) | inferred |
| 158 | 0x618efc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xb2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xb2, 4) | inferred |
| 159 | 0x618efc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 160 | 0x618efc | (unique, 0xe300, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 161 | 0x618f00 | *((unique, 0x1000031f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1) | exact |
| 162 | 0x618f00 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xb5, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xb5, 4) | inferred |
| 163 | 0x618f00 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xb5, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xb5, 4) | inferred |
| 164 | 0x618f00 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xb5, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xb5, 4) | inferred |
| 165 | 0x618f00 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xb5, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xb5, 4) | inferred |
| 166 | 0x618f00 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xb5, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xb5, 4) | inferred |
| 167 | 0x618f00 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xb5, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xb5, 4) | inferred |
| 168 | 0x618f00 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xb5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xb5, 4) | inferred |
| 169 | 0x618f00 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 170 | 0x618f00 | (unique, 0x1000031f, 8) = ptradd((unique, 0x10000317, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 171 | 0x618f00 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 172 | 0x618f00 | (unique, 0x1000032f, 8) = ptradd((unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x618f00 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 174 | 0x618f00 | (unique, 0x1000033f, 8) = ptradd((unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 175 | 0x618f00 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 176 | 0x618f00 | (unique, 0x1000034f, 8) = ptradd((unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 177 | 0x618f00 | *((unique, 0x1000032f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 1) | exact |
| 178 | 0x618f00 | *((unique, 0x1000033f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033f, 8), (const, 0x0, 1) | exact |
| 179 | 0x618f00 | *((unique, 0x1000034f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (const, 0x0, 1) | exact |
| 180 | 0x618f04 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 181 | 0x618f0c | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (unique, 0x48f00, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (unique, 0x48f00, 4) | inferred |
| 182 | 0x618f0c | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 183 | 0x618f0c | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 184 | 0x618f0c | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 185 | 0x618f0c | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 186 | 0x618f0c | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 187 | 0x618f0c | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 188 | 0x618f0c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 189 | 0x618f10 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((const, 0x4f, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (const, 0x4f, 4) | inferred |
| 190 | 0x618f10 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0xbd, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0xbd, 4) | inferred |
| 191 | 0x618f10 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xbd, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xbd, 4) | inferred |
| 192 | 0x618f10 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xbd, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xbd, 4) | inferred |
| 193 | 0x618f10 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xbd, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xbd, 4) | inferred |
| 194 | 0x618f10 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xbd, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xbd, 4) | inferred |
| 195 | 0x618f10 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xbd, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xbd, 4) | inferred |
| 196 | 0x618f10 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xbd, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xbd, 4) | inferred |
| 197 | 0x618f10 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xbd, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xbd, 4) | inferred |
| 198 | 0x618f14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 199 | 0x618f14 | if ((unique, 0x31500, 1)) goto (ram, 0x618f6c, 1) |  | (ram, 0x618f6c, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x618f18 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 201 | 0x618f1c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 202 | 0x618f1c | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0xc4, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0xc4, 4) | inferred |
| 203 | 0x618f1c | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | inferred |
| 204 | 0x618f1c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xc4, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xc4, 4) | inferred |
| 205 | 0x618f1c | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 206 | 0x618f1c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xc4, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xc4, 4) | inferred |
| 207 | 0x618f1c | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 208 | 0x618f1c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xc4, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xc4, 4) | inferred |
| 209 | 0x618f1c | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 210 | 0x618f1c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xc4, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xc4, 4) | inferred |
| 211 | 0x618f1c | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 212 | 0x618f1c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xc4, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xc4, 4) | inferred |
| 213 | 0x618f1c | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 214 | 0x618f1c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xc4, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xc4, 4) | inferred |
| 215 | 0x618f1c | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 216 | 0x618f1c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xc4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xc4, 4) | inferred |
| 217 | 0x618f1c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 218 | 0x618f1c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x100000fa, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x100000fa, 1), (register, 0x4040, 1) | inferred |
| 219 | 0x618f1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 220 | 0x618f24 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 221 | 0x618f24 | (unique, 0x24100, 8) = ptradd((unique, 0x1000016a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 222 | 0x618f28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 223 | 0x618f2c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 224 | 0x618f2c | if ((unique, 0x31300, 1)) goto (ram, 0x618fc8, 1) |  | (ram, 0x618fc8, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x618f34 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 226 | 0x618f34 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xd5, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xd5, 4) | inferred |
| 227 | 0x618f34 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xd5, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xd5, 4) | inferred |
| 228 | 0x618f34 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xd5, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xd5, 4) | inferred |
| 229 | 0x618f34 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xd5, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xd5, 4) | inferred |
| 230 | 0x618f34 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xd5, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xd5, 4) | inferred |
| 231 | 0x618f34 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xd5, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xd5, 4) | inferred |
| 232 | 0x618f34 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd5, 4) | inferred |
| 233 | 0x618f38 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 234 | 0x618f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x618f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 236 | 0x618f44 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 237 | 0x618f44 | if ((unique, 0x31500, 1)) goto (ram, 0x618fbc, 1) |  | (ram, 0x618fbc, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x618f48 | (register, 0x4040, 4) = (unique, 0x100000d2, 4) - (const, 0x1, 4) | (register, 0x4040, 4) | (unique, 0x100000d2, 4), (const, 0x1, 4) | exact |
| 239 | 0x618f4c | (unique, 0x2200, 1) = int_sless((unique, 0x10000357, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (unique, 0x10000357, 4), (const, 0x1, 4) | inferred |
| 240 | 0x618f4c | if ((unique, 0x2200, 1)) goto (ram, 0x618fc4, 1) |  | (ram, 0x618fc4, 1), (unique, 0x2200, 1) | inferred |
| 241 | 0x618f4c | (unique, 0x10000357, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000357, 4) | (unique, 0x48f00, 4) | inferred |
| 242 | 0x618f54 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 243 | 0x618f54 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x279, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x279, 4) | inferred |
| 244 | 0x618f54 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x279, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x279, 4) | inferred |
| 245 | 0x618f54 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x279, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x279, 4) | inferred |
| 246 | 0x618f54 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x279, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x279, 4) | inferred |
| 247 | 0x618f54 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x279, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x279, 4) | inferred |
| 248 | 0x618f54 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x279, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x279, 4) | inferred |
| 249 | 0x618f54 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x279, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x279, 4) | inferred |
| 250 | 0x618f54 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x279, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x279, 4) | inferred |
| 251 | 0x618f58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x618f58 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x618f58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000182, 8), (const, 0x20, 8) | inferred |
| 254 | 0x618f5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 255 | 0x618f5c | if ((unique, 0x31500, 1)) goto (ram, 0x618ea4, 1) |  | (ram, 0x618ea4, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x618f60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x618f60 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 258 | 0x618f60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000192, 8), (const, 0x20, 8) | inferred |
| 259 | 0x618f64 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 260 | 0x618f64 | if ((unique, 0x31300, 1)) goto (ram, 0x618ea4, 1) |  | (ram, 0x618ea4, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x618f6c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 262 | 0x618f6c | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x22f, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x22f, 4) | inferred |
| 263 | 0x618f6c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x22f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x22f, 4) | inferred |
| 264 | 0x618f6c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x22f, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x22f, 4) | inferred |
| 265 | 0x618f6c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x22f, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x22f, 4) | inferred |
| 266 | 0x618f6c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x22f, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x22f, 4) | inferred |
| 267 | 0x618f6c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x22f, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x22f, 4) | inferred |
| 268 | 0x618f6c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x22f, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x22f, 4) | inferred |
| 269 | 0x618f6c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x22f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x22f, 4) | inferred |
| 270 | 0x618f70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 271 | 0x618f70 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x618f70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 273 | 0x618f74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 274 | 0x618f74 | if ((unique, 0x31500, 1)) goto (ram, 0x618f80, 1) |  | (ram, 0x618f80, 1), (unique, 0x31500, 1) | inferred |
| 275 | 0x618f78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 276 | 0x618f78 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 277 | 0x618f78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b2, 8), (const, 0x10, 8) | inferred |
| 278 | 0x618f7c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 279 | 0x618f7c | if ((unique, 0x31500, 1)) goto (ram, 0x618f1c, 1) |  | (ram, 0x618f1c, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x618f7c | (unique, 0x100000fa, 1) = copy((const, 0x0, 1)) | (unique, 0x100000fa, 1) | (const, 0x0, 1) | inferred |
| 281 | 0x618f84 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 282 | 0x618f84 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x23d, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x23d, 4) | inferred |
| 283 | 0x618f84 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x23d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x23d, 4) | inferred |
| 284 | 0x618f84 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x23d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x23d, 4) | inferred |
| 285 | 0x618f84 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x23d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x23d, 4) | inferred |
| 286 | 0x618f84 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x23d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x23d, 4) | inferred |
| 287 | 0x618f84 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x23d, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x23d, 4) | inferred |
| 288 | 0x618f84 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x23d, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x23d, 4) | inferred |
| 289 | 0x618f84 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x23d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x23d, 4) | inferred |
| 290 | 0x618f94 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29bb, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29bb, 1), (const, 0x0, 1) | inferred |
| 291 | 0x618f94 | if ((unique, 0x31500, 1)) goto (ram, 0x618fb0, 1) |  | (ram, 0x618fb0, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x618fa4 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29cf, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29cf, 1), (const, 0x0, 1) | inferred |
| 293 | 0x618fa4 | if ((unique, 0x31300, 1)) goto (ram, 0x618fb0, 1) |  | (ram, 0x618fb0, 1), (unique, 0x31300, 1) | inferred |
| 294 | 0x618fa8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 295 | 0x618fac | branch((ram, 0x618f1c, 1)) |  | (ram, 0x618f1c, 1) | inferred |
| 296 | 0x618fb4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 297 | 0x618fb4 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x257, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x257, 4) | inferred |
| 298 | 0x618fb4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x257, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x257, 4) | inferred |
| 299 | 0x618fb4 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x257, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x257, 4) | inferred |
| 300 | 0x618fb4 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x257, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x257, 4) | inferred |
| 301 | 0x618fb4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x257, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x257, 4) | inferred |
| 302 | 0x618fb4 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x257, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x257, 4) | inferred |
| 303 | 0x618fb4 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x257, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x257, 4) | inferred |
| 304 | 0x618fb4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x257, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x257, 4) | inferred |
| 305 | 0x618fb4 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 306 | 0x618fb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 307 | 0x618fb8 | branch((ram, 0x618fc8, 1)) |  | (ram, 0x618fc8, 1) | inferred |
| 308 | 0x618fbc | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 309 | 0x618fc4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 310 | 0x618fc4 | (unique, 0x100000d2, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x100000d2, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 311 | 0x618fc4 | (ram, 0xd1f9f8, 4) = indirect((unique, 0x48f00, 4), (const, 0x229, 4)) | (ram, 0xd1f9f8, 4) | (unique, 0x48f00, 4), (const, 0x229, 4) | inferred |
| 312 | 0x618fc4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x229, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x229, 4) | inferred |
| 313 | 0x618fc4 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x229, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x229, 4) | inferred |
| 314 | 0x618fc4 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x229, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x229, 4) | inferred |
| 315 | 0x618fc4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x229, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x229, 4) | inferred |
| 316 | 0x618fc4 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x229, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x229, 4) | inferred |
| 317 | 0x618fc4 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x229, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x229, 4) | inferred |
| 318 | 0x618fc4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x229, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x229, 4) | inferred |
| 319 | 0x618fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 320 | 0x618fc8 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (unique, 0x48f00, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (unique... | inferred |
| 321 | 0x618fc8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 322 | 0x618fc8 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 323 | 0x618fc8 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 324 | 0x618fc8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 325 | 0x618fc8 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 326 | 0x618fc8 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 327 | 0x618fc8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 328 | 0x618fcc | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((const, 0x50, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (const, 0x50, 4) | inferred |
| 329 | 0x618fcc | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0xf0, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0xf0, 4) | inferred |
| 330 | 0x618fcc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf0, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf0, 4) | inferred |
| 331 | 0x618fcc | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xf0, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xf0, 4) | inferred |
| 332 | 0x618fcc | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xf0, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xf0, 4) | inferred |
| 333 | 0x618fcc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xf0, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xf0, 4) | inferred |
| 334 | 0x618fcc | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xf0, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xf0, 4) | inferred |
| 335 | 0x618fcc | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xf0, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xf0, 4) | inferred |
| 336 | 0x618fcc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf0, 4) | inferred |
| 337 | 0x618fd0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 338 | 0x618fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x619018, 1) |  | (ram, 0x619018, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x618fd4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 340 | 0x618fd8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 341 | 0x618fd8 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0xf7, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0xf7, 4) | inferred |
| 342 | 0x618fd8 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | inferred |
| 343 | 0x618fd8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf7, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf7, 4) | inferred |
| 344 | 0x618fd8 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 345 | 0x618fd8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xf7, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xf7, 4) | inferred |
| 346 | 0x618fd8 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 347 | 0x618fd8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xf7, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xf7, 4) | inferred |
| 348 | 0x618fd8 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 349 | 0x618fd8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xf7, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xf7, 4) | inferred |
| 350 | 0x618fd8 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 351 | 0x618fd8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xf7, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xf7, 4) | inferred |
| 352 | 0x618fd8 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 353 | 0x618fd8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xf7, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xf7, 4) | inferred |
| 354 | 0x618fd8 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 355 | 0x618fd8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf7, 4) | inferred |
| 356 | 0x618fd8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 357 | 0x618fd8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x100000fe, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x100000fe, 1), (register, 0x4040, 1) | inferred |
| 358 | 0x618fd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 359 | 0x618fe0 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 360 | 0x618fe0 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 361 | 0x618fe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 362 | 0x618fe8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 363 | 0x618fe8 | if ((unique, 0x31300, 1)) goto (ram, 0x619074, 1) |  | (ram, 0x619074, 1), (unique, 0x31300, 1) | inferred |
| 364 | 0x618ff0 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 365 | 0x618ff0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x108, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x108, 4) | inferred |
| 366 | 0x618ff0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x108, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x108, 4) | inferred |
| 367 | 0x618ff0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x108, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x108, 4) | inferred |
| 368 | 0x618ff0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x108, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x108, 4) | inferred |
| 369 | 0x618ff0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x108, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x108, 4) | inferred |
| 370 | 0x618ff0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x108, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x108, 4) | inferred |
| 371 | 0x618ff0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x108, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x108, 4) | inferred |
| 372 | 0x618ff4 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 373 | 0x618ff8 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 374 | 0x618ffc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 375 | 0x619004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x619004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 377 | 0x619008 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 378 | 0x61900c | if ((register, 0x108, 1)) goto (ram, 0x61905c, 1) |  | (ram, 0x61905c, 1), (register, 0x108, 1) | inferred |
| 379 | 0x619010 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 380 | 0x619010 | (ram, 0xd1f9f8, 4) = indirect((unique, 0x48f00, 4), (const, 0x122, 4)) | (ram, 0xd1f9f8, 4) | (unique, 0x48f00, 4), (const, 0x122, 4) | inferred |
| 381 | 0x619010 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x122, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x122, 4) | inferred |
| 382 | 0x619010 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x122, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x122, 4) | inferred |
| 383 | 0x619010 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x122, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x122, 4) | inferred |
| 384 | 0x619010 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x122, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x122, 4) | inferred |
| 385 | 0x619010 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x122, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x122, 4) | inferred |
| 386 | 0x619010 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x122, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x122, 4) | inferred |
| 387 | 0x619010 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x122, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x122, 4) | inferred |
| 388 | 0x619010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 389 | 0x619014 | branch((ram, 0x619074, 1)) |  | (ram, 0x619074, 1) | inferred |
| 390 | 0x619018 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 391 | 0x619018 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x1ff, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x1ff, 4) | inferred |
| 392 | 0x619018 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1ff, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1ff, 4) | inferred |
| 393 | 0x619018 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x1ff, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x1ff, 4) | inferred |
| 394 | 0x619018 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x1ff, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x1ff, 4) | inferred |
| 395 | 0x619018 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1ff, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1ff, 4) | inferred |
| 396 | 0x619018 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x1ff, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x1ff, 4) | inferred |
| 397 | 0x619018 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x1ff, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x1ff, 4) | inferred |
| 398 | 0x619018 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1ff, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1ff, 4) | inferred |
| 399 | 0x61901c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 400 | 0x61901c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x61901c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000202, 8), (const, 0x12, 8) | inferred |
| 402 | 0x619020 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 403 | 0x619020 | if ((unique, 0x31500, 1)) goto (ram, 0x61902c, 1) |  | (ram, 0x61902c, 1), (unique, 0x31500, 1) | inferred |
| 404 | 0x619024 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 405 | 0x619024 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 406 | 0x619024 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000212, 8), (const, 0x12, 8) | inferred |
| 407 | 0x619028 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 408 | 0x619028 | if ((unique, 0x31500, 1)) goto (ram, 0x618fd8, 1) |  | (ram, 0x618fd8, 1), (unique, 0x31500, 1) | inferred |
| 409 | 0x619028 | (unique, 0x100000fe, 1) = copy((const, 0x0, 1)) | (unique, 0x100000fe, 1) | (const, 0x0, 1) | inferred |
| 410 | 0x619030 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 411 | 0x619030 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x20d, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x20d, 4) | inferred |
| 412 | 0x619030 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x20d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x20d, 4) | inferred |
| 413 | 0x619030 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x20d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x20d, 4) | inferred |
| 414 | 0x619030 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x20d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x20d, 4) | inferred |
| 415 | 0x619030 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x20d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x20d, 4) | inferred |
| 416 | 0x619030 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x20d, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x20d, 4) | inferred |
| 417 | 0x619030 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x20d, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x20d, 4) | inferred |
| 418 | 0x619030 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x20d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x20d, 4) | inferred |
| 419 | 0x619040 | (unique, 0x31500, 1) = int_equal((ram, 0xcc29bc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29bc, 1), (const, 0x0, 1) | inferred |
| 420 | 0x619040 | if ((unique, 0x31500, 1)) goto (ram, 0x61906c, 1) |  | (ram, 0x61906c, 1), (unique, 0x31500, 1) | inferred |
| 421 | 0x619050 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc29d0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29d0, 1), (const, 0x0, 1) | inferred |
| 422 | 0x619050 | if ((unique, 0x31300, 1)) goto (ram, 0x61906c, 1) |  | (ram, 0x61906c, 1), (unique, 0x31300, 1) | inferred |
| 423 | 0x619054 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 424 | 0x619058 | branch((ram, 0x618fd8, 1)) |  | (ram, 0x618fd8, 1) | inferred |
| 425 | 0x61905c | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 426 | 0x61905c | if ((unique, 0x2200, 1)) goto (ram, 0x619074, 1) |  | (ram, 0x619074, 1), (unique, 0x2200, 1) | inferred |
| 427 | 0x619060 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 428 | 0x619064 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 429 | 0x619064 | (ram, 0xd1f9f8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1fc, 4)) | (ram, 0xd1f9f8, 4) | (unique, 0x48f00, 4), (const, 0x1fc, 4) | inferred |
| 430 | 0x619064 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x1fc, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x1fc, 4) | inferred |
| 431 | 0x619064 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x1fc, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x1fc, 4) | inferred |
| 432 | 0x619064 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x1fc, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x1fc, 4) | inferred |
| 433 | 0x619064 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x1fc, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x1fc, 4) | inferred |
| 434 | 0x619064 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x1fc, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x1fc, 4) | inferred |
| 435 | 0x619064 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x1fc, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x1fc, 4) | inferred |
| 436 | 0x619064 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1fc, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1fc, 4) | inferred |
| 437 | 0x619064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 438 | 0x619068 | branch((ram, 0x619074, 1)) |  | (ram, 0x619074, 1) | inferred |
| 439 | 0x619070 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 440 | 0x619070 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x227, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x227, 4) | inferred |
| 441 | 0x619070 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x227, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x227, 4) | inferred |
| 442 | 0x619070 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x227, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x227, 4) | inferred |
| 443 | 0x619070 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x227, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x227, 4) | inferred |
| 444 | 0x619070 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x227, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x227, 4) | inferred |
| 445 | 0x619070 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x227, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x227, 4) | inferred |
| 446 | 0x619070 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x227, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x227, 4) | inferred |
| 447 | 0x619070 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x227, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x227, 4) | inferred |
| 448 | 0x619070 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2c, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x1b2c, 8) | inferred |
| 449 | 0x619070 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 450 | 0x619074 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (unique, 0x48f00, 4), (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4), (unique, 0x48f00, 4), (ram,... | inferred |
| 451 | 0x619074 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 452 | 0x619074 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 453 | 0x619074 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 454 | 0x619074 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 455 | 0x619074 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 456 | 0x619074 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 457 | 0x619074 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 458 | 0x619078 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 459 | 0x619078 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x127, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x127, 4) | inferred |
| 460 | 0x619078 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x127, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x127, 4) | inferred |
| 461 | 0x619078 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x127, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x127, 4) | inferred |
| 462 | 0x619078 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x127, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x127, 4) | inferred |
| 463 | 0x619078 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x127, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x127, 4) | inferred |
| 464 | 0x619078 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x127, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x127, 4) | inferred |
| 465 | 0x619078 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x127, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x127, 4) | inferred |
| 466 | 0x619078 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x127, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x127, 4) | inferred |
| 467 | 0x61907c | (register, 0x4000, 1) = (ram, 0x31a100, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31a100, 8), (register, 0x4000, 8) | inferred |
| 468 | 0x61907c | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x129, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x129, 4) | inferred |
| 469 | 0x61907c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x129, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x129, 4) | inferred |
| 470 | 0x61907c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x129, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x129, 4) | inferred |
| 471 | 0x61907c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x129, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x129, 4) | inferred |
| 472 | 0x61907c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x129, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x129, 4) | inferred |
| 473 | 0x61907c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x129, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x129, 4) | inferred |
| 474 | 0x61907c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x129, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x129, 4) | inferred |
| 475 | 0x61907c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x129, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x129, 4) | inferred |
| 476 | 0x619080 | if ((register, 0x4000, 1)) goto (ram, 0x619094, 1) |  | (ram, 0x619094, 1), (register, 0x4000, 1) | inferred |
| 477 | 0x619084 | (ram, 0xd1f9f8, 4) = phi((ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (ram, 0xd1f9f8, 4) | inferred |
| 478 | 0x619084 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 479 | 0x619084 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 480 | 0x619084 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 481 | 0x619084 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 482 | 0x619084 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 483 | 0x619084 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 484 | 0x619084 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 485 | 0x619088 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 486 | 0x619088 | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x133, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x133, 4) | inferred |
| 487 | 0x619088 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x133, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x133, 4) | inferred |
| 488 | 0x619088 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x133, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x133, 4) | inferred |
| 489 | 0x619088 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x133, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x133, 4) | inferred |
| 490 | 0x619088 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x133, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x133, 4) | inferred |
| 491 | 0x619088 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x133, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x133, 4) | inferred |
| 492 | 0x619088 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x133, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x133, 4) | inferred |
| 493 | 0x619088 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x133, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x133, 4) | inferred |
| 494 | 0x619088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 495 | 0x61908c | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 496 | 0x61908c | (ram, 0xd1f9f8, 4) = indirect((ram, 0xd1f9f8, 4), (const, 0x136, 4)) | (ram, 0xd1f9f8, 4) | (ram, 0xd1f9f8, 4), (const, 0x136, 4) | inferred |
| 497 | 0x61908c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x136, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x136, 4) | inferred |
| 498 | 0x61908c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x136, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x136, 4) | inferred |
| 499 | 0x61908c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x136, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x136, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x618e10\n0x618e3c"]
    BB1["Block 1\n0x618e40\n0x618e50"]
    BB2["Block 2\n0x618e54\n0x618e5c"]
    BB3["Block 3\n0x618e60\n0x618e64"]
    BB4["Block 4\n0x618e70\n0x618e80"]
    BB5["Block 5\n0x618e80\n0x618e80"]
    BB6["Block 6\n0x618e68\n0x618e6c"]
    BB7["Block 7\n0x618e84\n0x618e94"]
    BB8["Block 8\n0x618f54\n0x618f5c"]
    BB9["Block 9\n0x618f60\n0x618f64"]
    BB10["Block 10\n0x618e98\n0x618ea0"]
    BB11["Block 11\n0x618ea4\n0x618eb4"]
    BB12["Block 12\n0x618eb8\n0x618ec0"]
    BB13["Block 13\n0x618ec4\n0x618ecc"]
    BB14["Block 14\n0x618ed0\n0x618ed4"]
    BB15["Block 15\n0x619198\n0x6191c0"]
    BB16["Block 16\n0x618ed8\n0x618ef4"]
    BB17["Block 17\n0x618ef8\n0x618f08"]
    BB18["Block 18\n0x618f0c\n0x618f14"]
    BB19["Block 19\n0x618f6c\n0x618f74"]
    BB20["Block 20\n0x618f78\n0x618f7c"]
    BB21["Block 21\n0x618f80\n0x618f94"]
    BB22["Block 22\n0x618f98\n0x618fa4"]
    BB23["Block 23\n0x618fa8\n0x618fac"]
    BB24["Block 24\n0x618fb0\n0x618fb8"]
    BB25["Block 25\n0x618f18\n0x618f18"]
    BB26["Block 26\n0x618f1c\n0x618f2c"]
    BB27["Block 27\n0x618f30\n0x618f44"]
    BB28["Block 28\n0x618fbc\n0x618fc0"]
    BB29["Block 29\n0x618f48\n0x618f4c"]
    BB30["Block 30\n0x618fc4\n0x618fc4"]
    BB31["Block 31\n0x618fc8\n0x618fd0"]
    BB32["Block 32\n0x619018\n0x619020"]
    BB33["Block 33\n0x619024\n0x619028"]
    BB34["Block 34\n0x61902c\n0x619040"]
    BB35["Block 35\n0x619044\n0x619050"]
    BB36["Block 36\n0x619054\n0x619058"]
    BB37["Block 37\n0x61906c\n0x619070"]
    BB38["Block 38\n0x618fd4\n0x618fd4"]
    BB39["Block 39\n0x618fd8\n0x618fe8"]
    BB40["Block 40\n0x618fec\n0x61900c"]
    BB41["Block 41\n0x61905c\n0x61905c"]
    BB42["Block 42\n0x619060\n0x619068"]
    BB43["Block 43\n0x619010\n0x619014"]
    BB44["Block 44\n0x619074\n0x619080"]
    BB45["Block 45\n0x619094\n0x6190a0"]
    BB46["Block 46\n0x6190a4\n0x6190a8"]
    BB47["Block 47\n0x619084\n0x619090"]
    BB48["Block 48\n0x6190ac\n0x6190c8"]
    BB49["Block 49\n0x6190cc\n0x6190d0"]
    BB50["Block 50\n0x6190d4\n0x6190dc"]
    BB51["Block 51\n0x6190e0\n0x6190e4"]
    BB52["Block 52\n0x6190e8\n0x6190f4"]
    BB53["Block 53\n0x6190f8\n0x6190fc"]
    BB54["Block 54\n0x619100\n0x619108"]
    BB55["Block 55\n0x61910c\n0x619128"]
    BB56["Block 56\n0x61912c\n0x619130"]
    BB57["Block 57\n0x619134\n0x619140"]
    BB58["Block 58\n0x619188\n0x619194"]
    BB59["Block 59\n0x619144\n0x61916c"]
    BB60["Block 60\n0x619170\n0x61917c"]
    BB61["Block 61\n0x61917c\n0x61917c"]
    BB62["Block 62\n0x61917c\n0x619184"]
    BB63["Block 63\n0x618e40\n0x618e50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB63
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB63
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618e10 | 0x618e3c | 0 | 2 |
| 1 | 0x618e40 | 0x618e50 | 1 | 0 |
| 2 | 0x618e54 | 0x618e5c | 1 | 2 |
| 3 | 0x618e60 | 0x618e64 | 1 | 2 |
| 4 | 0x618e70 | 0x618e80 | 1 | 2 |
| 5 | 0x618e80 | 0x618e80 | 1 | 1 |
| 6 | 0x618e68 | 0x618e6c | 1 | 1 |
| 7 | 0x618e84 | 0x618e94 | 4 | 2 |
| 8 | 0x618f54 | 0x618f5c | 1 | 2 |
| 9 | 0x618f60 | 0x618f64 | 1 | 2 |
| 10 | 0x618e98 | 0x618ea0 | 2 | 1 |
| 11 | 0x618ea4 | 0x618eb4 | 3 | 2 |
| 12 | 0x618eb8 | 0x618ec0 | 1 | 2 |
| 13 | 0x618ec4 | 0x618ecc | 1 | 2 |
| 14 | 0x618ed0 | 0x618ed4 | 3 | 1 |
| 15 | 0x619198 | 0x6191c0 | 1 | 1 |
| 16 | 0x618ed8 | 0x618ef4 | 2 | 2 |
| 17 | 0x618ef8 | 0x618f08 | 1 | 1 |
| 18 | 0x618f0c | 0x618f14 | 2 | 2 |
| 19 | 0x618f6c | 0x618f74 | 1 | 2 |
| 20 | 0x618f78 | 0x618f7c | 1 | 2 |
| 21 | 0x618f80 | 0x618f94 | 2 | 2 |
| 22 | 0x618f98 | 0x618fa4 | 1 | 2 |
| 23 | 0x618fa8 | 0x618fac | 1 | 1 |
| 24 | 0x618fb0 | 0x618fb8 | 2 | 1 |
| 25 | 0x618f18 | 0x618f18 | 1 | 1 |
| 26 | 0x618f1c | 0x618f2c | 3 | 2 |
| 27 | 0x618f30 | 0x618f44 | 1 | 2 |
| 28 | 0x618fbc | 0x618fc0 | 1 | 1 |
| 29 | 0x618f48 | 0x618f4c | 1 | 2 |
| 30 | 0x618fc4 | 0x618fc4 | 2 | 1 |
| 31 | 0x618fc8 | 0x618fd0 | 4 | 2 |
| 32 | 0x619018 | 0x619020 | 1 | 2 |
| 33 | 0x619024 | 0x619028 | 1 | 2 |
| 34 | 0x61902c | 0x619040 | 2 | 2 |
| 35 | 0x619044 | 0x619050 | 1 | 2 |
| 36 | 0x619054 | 0x619058 | 1 | 1 |
| 37 | 0x61906c | 0x619070 | 2 | 1 |
| 38 | 0x618fd4 | 0x618fd4 | 1 | 1 |
| 39 | 0x618fd8 | 0x618fe8 | 3 | 2 |
| 40 | 0x618fec | 0x61900c | 1 | 2 |
| 41 | 0x61905c | 0x61905c | 1 | 2 |
| 42 | 0x619060 | 0x619068 | 1 | 1 |
| 43 | 0x619010 | 0x619014 | 1 | 1 |
| 44 | 0x619074 | 0x619080 | 5 | 2 |
| 45 | 0x619094 | 0x6190a0 | 1 | 2 |
| 46 | 0x6190a4 | 0x6190a8 | 1 | 2 |
| 47 | 0x619084 | 0x619090 | 2 | 1 |
| 48 | 0x6190ac | 0x6190c8 | 3 | 2 |
| 49 | 0x6190cc | 0x6190d0 | 1 | 2 |
| 50 | 0x6190d4 | 0x6190dc | 1 | 2 |
| 51 | 0x6190e0 | 0x6190e4 | 1 | 1 |
| 52 | 0x6190e8 | 0x6190f4 | 4 | 2 |
| 53 | 0x6190f8 | 0x6190fc | 1 | 2 |
| 54 | 0x619100 | 0x619108 | 1 | 2 |
| 55 | 0x61910c | 0x619128 | 1 | 1 |
| 56 | 0x61912c | 0x619130 | 4 | 2 |
| 57 | 0x619134 | 0x619140 | 1 | 2 |
| 58 | 0x619188 | 0x619194 | 1 | 1 |
| 59 | 0x619144 | 0x61916c | 1 | 2 |
| 60 | 0x619170 | 0x61917c | 1 | 2 |
| 61 | 0x61917c | 0x61917c | 1 | 1 |
| 62 | 0x61917c | 0x619184 | 2 | 1 |
| 63 | 0x618e40 | 0x618e50 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x618e10\n0x618e3f"]
    BB1["Block 1\n0x618e40\n0x618e53"]
    BB2["Block 2\n0x618e54\n0x618e5f"]
    BB3["Block 3\n0x618e60\n0x618e67"]
    BB4["Block 4\n0x618e68\n0x618e6f"]
    BB5["Block 5\n0x618e70\n0x618e83"]
    BB6["Block 6\n0x618e84\n0x618e97"]
    BB7["Block 7\n0x618e98\n0x618ea3"]
    BB8["Block 8\n0x618ea4\n0x618eb7"]
    BB9["Block 9\n0x618eb8\n0x618ec3"]
    BB10["Block 10\n0x618ec4\n0x618ecf"]
    BB11["Block 11\n0x618ed0\n0x618ed7"]
    BB12["Block 12\n0x618ed8\n0x618ef7"]
    BB13["Block 13\n0x618ef8\n0x618f0b"]
    BB14["Block 14\n0x618f0c\n0x618f17"]
    BB15["Block 15\n0x618f18\n0x618f1b"]
    BB16["Block 16\n0x618f1c\n0x618f2f"]
    BB17["Block 17\n0x618f30\n0x618f47"]
    BB18["Block 18\n0x618f48\n0x618f4f"]
    BB19["Block 19\n0x618f50\n0x618f53"]
    BB20["Block 20\n0x618f54\n0x618f5f"]
    BB21["Block 21\n0x618f60\n0x618f67"]
    BB22["Block 22\n0x618f68\n0x618f6b"]
    BB23["Block 23\n0x618f6c\n0x618f77"]
    BB24["Block 24\n0x618f78\n0x618f7f"]
    BB25["Block 25\n0x618f80\n0x618f97"]
    BB26["Block 26\n0x618f98\n0x618fa7"]
    BB27["Block 27\n0x618fa8\n0x618faf"]
    BB28["Block 28\n0x618fb0\n0x618fbb"]
    BB29["Block 29\n0x618fbc\n0x618fc3"]
    BB30["Block 30\n0x618fc4\n0x618fc7"]
    BB31["Block 31\n0x618fc8\n0x618fd3"]
    BB32["Block 32\n0x618fd4\n0x618fd7"]
    BB33["Block 33\n0x618fd8\n0x618feb"]
    BB34["Block 34\n0x618fec\n0x61900f"]
    BB35["Block 35\n0x619010\n0x619017"]
    BB36["Block 36\n0x619018\n0x619023"]
    BB37["Block 37\n0x619024\n0x61902b"]
    BB38["Block 38\n0x61902c\n0x619043"]
    BB39["Block 39\n0x619044\n0x619053"]
    BB40["Block 40\n0x619054\n0x61905b"]
    BB41["Block 41\n0x61905c\n0x61905f"]
    BB42["Block 42\n0x619060\n0x61906b"]
    BB43["Block 43\n0x61906c\n0x619073"]
    BB44["Block 44\n0x619074\n0x619083"]
    BB45["Block 45\n0x619084\n0x619093"]
    BB46["Block 46\n0x619094\n0x6190a3"]
    BB47["Block 47\n0x6190a4\n0x6190ab"]
    BB48["Block 48\n0x6190ac\n0x6190cb"]
    BB49["Block 49\n0x6190cc\n0x6190d3"]
    BB50["Block 50\n0x6190d4\n0x6190df"]
    BB51["Block 51\n0x6190e0\n0x6190e7"]
    BB52["Block 52\n0x6190e8\n0x6190f7"]
    BB53["Block 53\n0x6190f8\n0x6190ff"]
    BB54["Block 54\n0x619100\n0x61910b"]
    BB55["Block 55\n0x61910c\n0x61912b"]
    BB56["Block 56\n0x61912c\n0x619133"]
    BB57["Block 57\n0x619134\n0x619143"]
    BB58["Block 58\n0x619144\n0x61916f"]
    BB59["Block 59\n0x619170\n0x619187"]
    BB60["Block 60\n0x619188\n0x619197"]
    BB61["Block 61\n0x619198\n0x6191c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB61
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB8
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB7
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB16
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB16
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB33
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB33
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB1
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB1
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB1
    BB60 -->|"UNCONDITIONAL JUMP"| BB1
    BB61 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x618e10 | 0x618e3f | 12 |
| 1 | 0x618e40 | 0x618e53 | 5 |
| 2 | 0x618e54 | 0x618e5f | 3 |
| 3 | 0x618e60 | 0x618e67 | 2 |
| 4 | 0x618e68 | 0x618e6f | 2 |
| 5 | 0x618e70 | 0x618e83 | 5 |
| 6 | 0x618e84 | 0x618e97 | 5 |
| 7 | 0x618e98 | 0x618ea3 | 3 |
| 8 | 0x618ea4 | 0x618eb7 | 5 |
| 9 | 0x618eb8 | 0x618ec3 | 3 |
| 10 | 0x618ec4 | 0x618ecf | 3 |
| 11 | 0x618ed0 | 0x618ed7 | 2 |
| 12 | 0x618ed8 | 0x618ef7 | 8 |
| 13 | 0x618ef8 | 0x618f0b | 5 |
| 14 | 0x618f0c | 0x618f17 | 3 |
| 15 | 0x618f18 | 0x618f1b | 1 |
| 16 | 0x618f1c | 0x618f2f | 5 |
| 17 | 0x618f30 | 0x618f47 | 6 |
| 18 | 0x618f48 | 0x618f4f | 2 |
| 19 | 0x618f50 | 0x618f53 | 1 |
| 20 | 0x618f54 | 0x618f5f | 3 |
| 21 | 0x618f60 | 0x618f67 | 2 |
| 22 | 0x618f68 | 0x618f6b | 1 |
| 23 | 0x618f6c | 0x618f77 | 3 |
| 24 | 0x618f78 | 0x618f7f | 2 |
| 25 | 0x618f80 | 0x618f97 | 6 |
| 26 | 0x618f98 | 0x618fa7 | 4 |
| 27 | 0x618fa8 | 0x618faf | 2 |
| 28 | 0x618fb0 | 0x618fbb | 3 |
| 29 | 0x618fbc | 0x618fc3 | 2 |
| 30 | 0x618fc4 | 0x618fc7 | 1 |
| 31 | 0x618fc8 | 0x618fd3 | 3 |
| 32 | 0x618fd4 | 0x618fd7 | 1 |
| 33 | 0x618fd8 | 0x618feb | 5 |
| 34 | 0x618fec | 0x61900f | 9 |
| 35 | 0x619010 | 0x619017 | 2 |
| 36 | 0x619018 | 0x619023 | 3 |
| 37 | 0x619024 | 0x61902b | 2 |
| 38 | 0x61902c | 0x619043 | 6 |
| 39 | 0x619044 | 0x619053 | 4 |
| 40 | 0x619054 | 0x61905b | 2 |
| 41 | 0x61905c | 0x61905f | 1 |
| 42 | 0x619060 | 0x61906b | 3 |
| 43 | 0x61906c | 0x619073 | 2 |
| 44 | 0x619074 | 0x619083 | 4 |
| 45 | 0x619084 | 0x619093 | 4 |
| 46 | 0x619094 | 0x6190a3 | 4 |
| 47 | 0x6190a4 | 0x6190ab | 2 |
| 48 | 0x6190ac | 0x6190cb | 8 |
| 49 | 0x6190cc | 0x6190d3 | 2 |
| 50 | 0x6190d4 | 0x6190df | 3 |
| 51 | 0x6190e0 | 0x6190e7 | 2 |
| 52 | 0x6190e8 | 0x6190f7 | 4 |
| 53 | 0x6190f8 | 0x6190ff | 2 |
| 54 | 0x619100 | 0x61910b | 3 |
| 55 | 0x61910c | 0x61912b | 8 |
| 56 | 0x61912c | 0x619133 | 2 |
| 57 | 0x619134 | 0x619143 | 4 |
| 58 | 0x619144 | 0x61916f | 11 |
| 59 | 0x619170 | 0x619187 | 6 |
| 60 | 0x619188 | 0x619197 | 4 |
| 61 | 0x619198 | 0x6191c3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 18 | 25 |
| 18 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 18 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 31 | 38 |
| 31 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 31 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 48 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GoBackOneMenu | bool8 * |
| parameter | EnterMenuOption | bool8 * |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| global_write | addr: (unique, 0x1000033f, 8) |
| global_write | addr: (unique, 0x1000034f, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    RedefineScreenUserInput["RedefineScreenUserInput"]
    UserInput_caller["UserInput"]
    UserInput_caller --> RedefineScreenUserInput
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    RedefineScreenUserInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    RedefineScreenUserInput -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    RedefineScreenUserInput -->|"call"| LIB_KeyboardIsDown_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    RedefineScreenUserInput -->|"call"| LIB_KeyboardIsDown_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetEscapeJustDown_callee["GetEscapeJustDown"]
    RedefineScreenUserInput -->|"call"| GetEscapeJustDown_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    RedefineScreenUserInput -->|"call"| GetPad_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    RedefineScreenUserInput -->|"call"| ReportFrontendAudioEvent_callee
    DrawControllerBound_callee["DrawControllerBound"]
    RedefineScreenUserInput -->|"call"| DrawControllerBound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UserInput` | `CMenuManager` | `0x6185c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x618e88` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x618e90` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x618ea8` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x618eb0` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x618f10` | No | Yes | LIB_KeyboardIsDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x618f54` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618f6c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x618f84` | No | Yes | GetPad |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x618fcc` | No | Yes | LIB_KeyboardIsDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x619018` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x619030` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x619078` | No | Yes | GetPad |
| `GetEscapeJustDown` | `CPad` | `0x31a100` | `0x61907c` | No | Yes | GetEscapeJustDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x619098` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x6190b0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x6190ec` | No | Yes | GetPad |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x619120` | No | Yes | ReportFrontendAudioEvent |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` | `0x619164` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a050` | — | — | INDIRECTION | No | Yes |
| `0x8d6700` | — | — | DATA | No | Yes |
| `0x6187d0` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::RedefineScreenUserInput | CMenuManager | WRITE | Yes | Yes |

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

