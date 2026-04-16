# Function: `CheckRedefineControlInput`

> **Qualified Name:** `CMenuManager::CheckRedefineControlInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61b8d4` |
| **Signature** | `bool8 CheckRedefineControlInput(CMenuManager * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x61b8d4` .. `0x61baef` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:2217
DWARF DIE: af8510
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CheckRedefineControlInput(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61b8d4
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 CheckRedefineControlInput(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EditCodesForControls @ 0x32d120 | CPad
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetJoyButtonJustDown @ 0x31b340 | CControllerConfigManager
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: CheckCodesForControls @ 0x61aa3c | CMenuManager
 * TYPE: eMouseButtons | eMouseButtons
 * TYPE: int | int
 * TYPE: RwInt32 * | RwInt32
 * TYPE: eJOY_BUTTONS | eJOY_BUTTONS
 * TYPE: CMenuManager * | CMenuManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend_PC.cpp:2217
   DWARF DIE: af8510
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CheckRedefineControlInput(CMenuManager * this) */

bool8 __thiscall CMenuManager::CheckRedefineControlInput(CMenuManager *this)

{
  eJOY_BUTTONS eVar1;
  RwInt32 *pRVar2;
  int WhereInputHasCameFrom;
  eMouseButtons eVar3;
  
  if (this->m_EditingControlOptions == '\0') goto LAB_0061b910;
  if (this->m_bJustEnteredOption == false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: eControllerType ControllerTypeJustUsed@[???] */
    eVar3 = LEFT_MS_BUTTON;
    pRVar2 = CPad::EditCodesForControls(this->pControlEdit,1);
    this->pControlEdit = pRVar2;
    this->MouseButtonJustClicked = NO_BUTTON;
    this->JoyButtonJustClicked = NO_JOYBUTTONS;
    CPad::GetPad(0);
                    /* Begin: inline bool8 GetLeftMouseButtonJustDown(CPad * this) */
    if ((CPad::NewMouseControllerState.m_bLeftButton == '\0') ||
       (CPad::OldMouseControllerState.m_bLeftButton != '\0')) {
      CPad::GetPad(0);
      if ((CPad::NewMouseControllerState.m_bRightButton != '\0') &&
         (CPad::OldMouseControllerState.m_bRightButton == '\0')) {
        eVar3 = RIGHT_MS_BUTTON;
        goto LAB_0061ba30;
      }
      CPad::GetPad(0);
      if ((CPad::NewMouseControllerState.m_bMiddleButton != '\0') &&
         (CPad::OldMouseControllerState.m_bMiddleButton == '\0')) {
        eVar3 = MIDDLE_MS_BUTTON;
        goto LAB_0061ba30;
      }
      CPad::GetPad(0);
      if ((CPad::NewMouseControllerState.m_bWheelMovedUp != '\0') &&
         (CPad::OldMouseControllerState.m_bWheelMovedUp == '\0')) {
        eVar3 = WHEEL_MS_UP;
        goto LAB_0061ba30;
      }
      CPad::GetPad(0);
      if ((CPad::NewMouseControllerState.m_bWheelMovedDown != '\0') &&
         (CPad::OldMouseControllerState.m_bWheelMovedDown == '\0')) {
        eVar3 = WHEEL_MS_DOWN;
        goto LAB_0061ba30;
      }
      CPad::GetPad(0);
      if ((CPad::NewMouseControllerState.m_bMsFirstXButton != '\0') &&
         (CPad::OldMouseControllerState.m_bMsFirstXButton == '\0')) {
        eVar3 = FIRST_MS_X_BUTTON;
        goto LAB_0061ba30;
      }
      CPad::GetPad(0);
      if ((CPad::NewMouseControllerState.m_bMsSecondXButton != '\0') &&
         (CPad::OldMouseControllerState.m_bMsSecondXButton == '\0')) {
        eVar3 = SECOND_MS_X_BUTTON;
        goto LAB_0061ba30;
      }
    }
    else {
LAB_0061ba30:
      this->MouseButtonJustClicked = eVar3;
    }
    eVar1 = CControllerConfigManager::GetJoyButtonJustDown(&ControlsManager);
    this->JoyButtonJustClicked = eVar1;
    WhereInputHasCameFrom = 2;
    if (this->MouseButtonJustClicked == NO_BUTTON) {
      WhereInputHasCameFrom = 3;
    }
    if (*this->pControlEdit != 0x420) {
      WhereInputHasCameFrom = 0;
    }
    if (this->CanBeDefined != '\0') {
      if (this->m_DeleteAllBoundControls == '\0') {
        if ((this->MouseButtonJustClicked != NO_BUTTON || eVar1 != NO_JOYBUTTONS) ||
           (*this->pControlEdit != 0x420)) {
          CheckCodesForControls(this,WhereInputHasCameFrom);
        }
        this->JustExitedRedefine = '\x01';
      }
      else {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: int ArraytoClear@[???] */
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
        this->CanBeDefined = '\0';
        this->m_DeleteAllNextDefine = '\x01';
        this->m_DeleteAllBoundControls = '\0';
      }
      goto LAB_0061b910;
    }
    this->pControlEdit = (RwInt32 *)0x0;
    this->m_EditingControlOptions = '\0';
    this->m_KeyPressedCode = -1;
  }
  this->m_bJustEnteredOption = false;
LAB_0061b910:
  return this->pControlEdit != (RwInt32 *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61b8f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61b8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x61b8f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x61b8f8` | **CBRANCH** | `` | `(ram, 0x61b910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61b900` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b44, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61b904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x61b908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x61b908` | **CBRANCH** | `` | `(ram, 0x61b930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61b90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x61b90c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61b90c` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x61b910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61b910` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61b910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x61b920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x61b92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x61b92c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 56 | `0x61b92c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 57 | `0x61b92c` | **COPY** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 58 | `0x61b92c` | **COPY** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 59 | `0x61b92c` | **COPY** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 60 | `0x61b92c` | **COPY** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 61 | `0x61b92c` | **COPY** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 62 | `0x61b92c` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 63 | `0x61b92c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 64 | `0x61b92c` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1)` | Direct copy/assignment of a value |
| 65 | `0x61b92c` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1)` | Direct copy/assignment of a value |
| 66 | `0x61b92c` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1)` | Direct copy/assignment of a value |
| 67 | `0x61b92c` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1)` | Direct copy/assignment of a value |
| 68 | `0x61b92c` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1)` | Direct copy/assignment of a value |
| 69 | `0x61b92c` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |
| 70 | `0x61b930` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x61b930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x61b938` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 73 | `0x61b93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d120, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 74 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61b93c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61b940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 89 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61b940` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61b940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x61b94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61b94c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61b94c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x1b1c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x61b94c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x1b20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x61b94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x61b950` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 123 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61b950` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61b968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x61b968` | **CBRANCH** | `` | `(ram, 0x61b974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x61b970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x61b970` | **CBRANCH** | `` | `(ram, 0x61ba30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x61b978` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 142 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61b978` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61b980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x61b980` | **CBRANCH** | `` | `(ram, 0x61b994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x61b988` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x61b988` | **CBRANCH** | `` | `(ram, 0x61b994, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x61b98c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 161 | `0x61b990` | **BRANCH** | `` | `(ram, 0x61ba30, 1)` | Unconditional jump to target address |
| 162 | `0x61b998` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 163 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61b998` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61b9a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x61b9a0` | **CBRANCH** | `` | `(ram, 0x61b9b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x61b9a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x61b9a8` | **CBRANCH** | `` | `(ram, 0x61b9b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x61b9ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 182 | `0x61b9b0` | **BRANCH** | `` | `(ram, 0x61ba30, 1)` | Unconditional jump to target address |
| 183 | `0x61b9b8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 184 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61b9b8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61b9c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x61b9c0` | **CBRANCH** | `` | `(ram, 0x61b9d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x61b9c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 201 | `0x61b9c8` | **CBRANCH** | `` | `(ram, 0x61b9d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x61b9cc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 203 | `0x61b9d0` | **BRANCH** | `` | `(ram, 0x61ba30, 1)` | Unconditional jump to target address |
| 204 | `0x61b9d8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 205 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61b9d8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61b9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x61b9e0` | **CBRANCH** | `` | `(ram, 0x61b9f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x61b9e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29d0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 222 | `0x61b9e8` | **CBRANCH** | `` | `(ram, 0x61b9f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x61b9ec` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 224 | `0x61b9f0` | **BRANCH** | `` | `(ram, 0x61ba30, 1)` | Unconditional jump to target address |
| 225 | `0x61b9f8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 226 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61b9f8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61ba00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29bd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 241 | `0x61ba00` | **CBRANCH** | `` | `(ram, 0x61ba14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x61ba08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29d1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 243 | `0x61ba08` | **CBRANCH** | `` | `(ram, 0x61ba14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x61ba0c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 245 | `0x61ba10` | **BRANCH** | `` | `(ram, 0x61ba30, 1)` | Unconditional jump to target address |
| 246 | `0x61ba18` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 247 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61ba18` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61ba20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29be, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x61ba20` | **CBRANCH** | `` | `(ram, 0x61ba34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x61ba28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc29d2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x61ba28` | **CBRANCH** | `` | `(ram, 0x61ba34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x61ba2c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 266 | `0x61ba30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 267 | `0x61ba30` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x61ba30` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61ba30` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x61ba30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b1c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x61ba34` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x61ba3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b340, 8), (unique, 0x10000092, 8)` | Direct function call |
| 312 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61ba3c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61ba3c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x61ba40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x61ba40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x61ba44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x61ba44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b1c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x61ba48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 332 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61ba48` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x61ba48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x61ba50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 348 | `0x61ba54` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b50, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x61ba58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 350 | `0x61ba5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 351 | `0x61ba64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x61ba64` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 353 | `0x61ba64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x61ba64` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 355 | `0x61ba68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 356 | `0x61ba6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x61ba6c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x61ba6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x34700, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x61ba70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x61ba70` | **CBRANCH** | `` | `(ram, 0x61bab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x61ba78` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b46, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x61ba7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 363 | `0x61ba80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 364 | `0x61ba80` | **CBRANCH** | `` | `(ram, 0x61bac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x61ba9c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000008a, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 366 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61ba9c` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61ba9c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x61baa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 382 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61baa4` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61baa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 397 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61baa8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61baa8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b47, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x61baac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 413 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61baac` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61bab0` | **BRANCH** | `` | `(ram, 0x61b910, 1)` | Unconditional jump to target address |
| 428 | `0x61bab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 429 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61bab8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61bab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x61babc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 445 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61babc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61bac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 460 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61bac0` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61bac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x61bac4` | **BRANCH** | `` | `(ram, 0x61b90c, 1)` | Unconditional jump to target address |
| 476 | `0x61bacc` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000077, 1), (unique, 0x10000078, 1)` | Boolean OR |
| 477 | `0x61bacc` | **CBRANCH** | `` | `(ram, 0x61bad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x61bacc` | **INT_NOTEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 479 | `0x61bacc` | **INT_NOTEQUAL** | `(unique, 0x10000078, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 480 | `0x61bad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 481 | `0x61bad4` | **CBRANCH** | `` | `(ram, 0x61bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x61badc` | **CALL** | `` | `(ram, 0x61aa3c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 483 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x61badc` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (ram, 0xcc29be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x61bae0` | **MULTIEQUAL** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x61bae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 512 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b9, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29ba, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29bb, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29bc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29bd, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29cd, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ce, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29cf, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29d0, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29d1, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x61bae8` | **INDIRECT** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x61bae8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b51, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x61baec` | **BRANCH** | `` | `(ram, 0x61b910, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar3 | (register, 0x40c0, 4) | ? | — | 158 | 988 | 830 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 988 | 994 | 6 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 987 | 988 | 1 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 988 | 993 | 5 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 988 | 992 | 4 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 988 | 991 | 3 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 988 | 990 | 2 |
| eVar3 | (register, 0x40c0, 4) | ? | — | 988 | 989 | 1 |
| WhereInputHasCameFrom | (unique, 0x34700, 4) | ? | — | 466 | 479 | 13 |
| WhereInputHasCameFrom | (unique, 0x34700, 4) | ? | — | 199 | 466 | 267 |
| WhereInputHasCameFrom | (unique, 0x3b200, 4) | ? | — | 282 | 479 | 197 |
| WhereInputHasCameFrom | (unique, 0x3b200, 4) | ? | — | 214 | 479 | 265 |
| WhereInputHasCameFrom | (register, 0x4058, 4) | ? | — | 466 | 787 | 321 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 108 | 110 | 2 |
| eVar1 | (register, 0x4000, 4) | ? | — | 163 | 1017 | 854 |
| this | (register, 0x4000, 8) | ? | — | 282 | 1588 | 1306 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar3 | (register, 0x40c0, 4) | 0x61ba30 | STORE@0x61ba30 |
| WhereInputHasCameFrom | (unique, 0x34700, 4) | 0x61ba64 | MULTIEQUAL@0x61ba6c |
| WhereInputHasCameFrom | (unique, 0x3b200, 4) | 0x61ba6c | CALL@0x61badc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 49

## Decompiler AST

Nodes: 1094 | Edges: 1093

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61b8d4 | — |
| block_1 | BlockNode | B1 | 0x61b8fc | — |
| block_2 | BlockNode | B2 | 0x61b930 | — |
| block_3 | BlockNode | B3 | 0x61b96c | — |
| block_4 | BlockNode | B4 | 0x61b974 | — |
| block_5 | BlockNode | B5 | 0x61b984 | — |
| block_6 | BlockNode | B6 | 0x61b994 | — |
| block_7 | BlockNode | B7 | 0x61b9a4 | — |
| block_8 | BlockNode | B8 | 0x61b9b4 | — |
| block_9 | BlockNode | B9 | 0x61b9c4 | — |
| block_10 | BlockNode | B10 | 0x61b9d4 | — |
| block_11 | BlockNode | B11 | 0x61b9e4 | — |
| block_12 | BlockNode | B12 | 0x61b9f4 | — |
| block_13 | BlockNode | B13 | 0x61ba04 | — |
| block_14 | BlockNode | B14 | 0x61ba14 | — |
| block_15 | BlockNode | B15 | 0x61ba24 | — |
| block_16 | BlockNode | B16 | 0x61ba2c | — |
| block_17 | BlockNode | B17 | 0x61ba0c | — |
| block_18 | BlockNode | B18 | 0x61b9ec | — |
| block_19 | BlockNode | B19 | 0x61b9cc | — |
| block_20 | BlockNode | B20 | 0x61b9ac | — |
| block_21 | BlockNode | B21 | 0x61b98c | — |
| block_22 | BlockNode | B22 | 0x61ba30 | — |
| block_23 | BlockNode | B23 | 0x61ba34 | — |
| block_24 | BlockNode | B24 | 0x61ba64 | — |
| block_25 | BlockNode | B25 | 0x61ba64 | — |
| block_26 | BlockNode | B26 | 0x61ba6c | — |
| block_27 | BlockNode | B27 | 0x61ba6c | — |
| block_28 | BlockNode | B28 | 0x61bab4 | — |
| block_29 | BlockNode | B29 | 0x61ba74 | — |
| block_30 | BlockNode | B30 | 0x61bac8 | — |
| block_31 | BlockNode | B31 | 0x61bad0 | — |
| block_32 | BlockNode | B32 | 0x61bad8 | — |
| block_33 | BlockNode | B33 | 0x61bae0 | — |
| block_34 | BlockNode | B34 | 0x61ba84 | — |
| block_35 | BlockNode | B35 | 0x61b90c | — |
| block_36 | BlockNode | B36 | 0x61b910 | — |
| stmt_0 | StmtNode | assignment | 0x61b8f0 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_2 | StmtNode | load | 0x61b8f4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61b8f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x61b8f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x61b910, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61b900 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b44, 8) | — | — |
| stmt_10 | StmtNode | load | 0x61b904 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61b908 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x61b908 | 7 |
| expr_15 | ExprNode | None (ram, 0x61b930, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | store | 0x61b90c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61b90c | 9 |
| expr_19 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61b90c | 10 |
| expr_21 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61b90c | 11 |
| expr_23 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61b90c | 12 |
| expr_25 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61b90c | 13 |
| expr_27 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61b90c | 14 |
| expr_29 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x61b90c | 15 |
| expr_31 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61b90c | 16 |
| expr_33 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x61b90c | 17 |
| expr_35 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61b90c | 18 |
| expr_37 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x61b90c | 19 |
| expr_39 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61b90c | 20 |
| expr_41 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x61b90c | 21 |
| expr_43 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61b90c | 22 |
| expr_45 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x61b90c | 23 |
| expr_47 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61b90c | 24 |
| expr_49 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x61b90c | 25 |
| expr_51 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61b90c | 26 |
| expr_53 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x61b90c | 27 |
| expr_55 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61b90c | 28 |
| expr_57 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x61b90c | 29 |
| expr_59 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61b90c | 30 |
| expr_61 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x61b90c | 31 |
| expr_63 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61b90c | 32 |
| expr_65 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x61b90c | 33 |
| expr_67 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61b90c | 34 |
| expr_69 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x61b90c | 35 |
| expr_71 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61b90c | 36 |
| expr_73 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | — | — |
| stmt_74 | StmtNode | load | 0x61b910 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x61b910 | 38 |
| expr_77 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)... | — | — |
| stmt_78 | StmtNode | assignment | 0x61b910 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)... | — | — |
| stmt_80 | StmtNode | assignment | 0x61b910 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)... | — | — |
| stmt_82 | StmtNode | assignment | 0x61b910 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)... | — | — |
| stmt_84 | StmtNode | assignment | 0x61b910 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)... | — | — |
| stmt_86 | StmtNode | assignment | 0x61b910 | 43 |
| expr_87 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)... | — | — |
| stmt_88 | StmtNode | assignment | 0x61b910 | 44 |
| expr_89 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)... | — | — |
| stmt_90 | StmtNode | assignment | 0x61b910 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)... | — | — |
| stmt_92 | StmtNode | assignment | 0x61b910 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)... | — | — |
| stmt_94 | StmtNode | assignment | 0x61b910 | 47 |
| expr_95 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)... | — | — |
| stmt_96 | StmtNode | assignment | 0x61b910 | 48 |
| expr_97 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)... | — | — |
| stmt_98 | StmtNode | assignment | 0x61b910 | 49 |
| expr_99 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)... | — | — |
| stmt_100 | StmtNode | assignment | 0x61b910 | 50 |
| expr_101 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)... | — | — |
| stmt_102 | StmtNode | assignment | 0x61b910 | 51 |
| expr_103 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x61b910 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x61b920 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x61b92c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x61b92c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x61b92c | 56 |
| expr_113 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x61b92c | 57 |
| expr_115 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x61b92c | 58 |
| expr_117 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61b92c | 59 |
| expr_119 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x61b92c | 60 |
| expr_121 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x61b92c | 61 |
| expr_123 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61b92c | 62 |
| expr_125 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x61b92c | 63 |
| expr_127 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x61b92c | 64 |
| expr_129 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x61b92c | 65 |
| expr_131 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x61b92c | 66 |
| expr_133 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x61b92c | 67 |
| expr_135 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x61b92c | 68 |
| expr_137 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x61b92c | 69 |
| expr_139 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1) | — | — |
| stmt_140 | StmtNode | load | 0x61b930 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x61b930 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x61b938 | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | call | 0x61b93c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32d120, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61b93c | 74 |
| expr_149 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61b93c | 75 |
| expr_151 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x6c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61b93c | 76 |
| expr_153 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61b93c | 77 |
| expr_155 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x6c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61b93c | 78 |
| expr_157 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x6c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61b93c | 79 |
| expr_159 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x6c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61b93c | 80 |
| expr_161 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x6c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61b93c | 81 |
| expr_163 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x6c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61b93c | 82 |
| expr_165 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x6c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61b93c | 83 |
| expr_167 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x6c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61b93c | 84 |
| expr_169 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x6c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61b93c | 85 |
| expr_171 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x6c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61b93c | 86 |
| expr_173 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x6c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61b93c | 87 |
| expr_175 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x6c, 4) | — | — |
| stmt_176 | StmtNode | store | 0x61b940 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61b940 | 89 |
| expr_179 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x6e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61b940 | 90 |
| expr_181 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x6e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61b940 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x6e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61b940 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x6e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61b940 | 93 |
| expr_187 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x6e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61b940 | 94 |
| expr_189 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x6e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61b940 | 95 |
| expr_191 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x6e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61b940 | 96 |
| expr_193 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x6e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61b940 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x6e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61b940 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x6e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61b940 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x6e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61b940 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x6e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61b940 | 101 |
| expr_203 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x6e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61b940 | 102 |
| expr_205 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x6e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61b940 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x61b94c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61b94c | 105 |
| expr_211 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x78, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61b94c | 106 |
| expr_213 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x78, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61b94c | 107 |
| expr_215 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x78, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61b94c | 108 |
| expr_217 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61b94c | 109 |
| expr_219 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61b94c | 110 |
| expr_221 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61b94c | 111 |
| expr_223 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x78, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61b94c | 112 |
| expr_225 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x78, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61b94c | 113 |
| expr_227 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x78, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61b94c | 114 |
| expr_229 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x78, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61b94c | 115 |
| expr_231 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x78, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61b94c | 116 |
| expr_233 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x78, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61b94c | 117 |
| expr_235 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x78, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61b94c | 118 |
| expr_237 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x78, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61b94c | 119 |
| expr_239 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x1b1c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x61b94c | 120 |
| expr_241 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x1b20, 8) | — | — |
| stmt_242 | StmtNode | store | 0x61b94c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x61b950 | 122 |
| expr_245 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61b950 | 123 |
| expr_247 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x7a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61b950 | 124 |
| expr_249 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x7a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61b950 | 125 |
| expr_251 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x7a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61b950 | 126 |
| expr_253 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x7a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61b950 | 127 |
| expr_255 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x7a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61b950 | 128 |
| expr_257 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x7a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61b950 | 129 |
| expr_259 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x7a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61b950 | 130 |
| expr_261 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x7a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61b950 | 131 |
| expr_263 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x7a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61b950 | 132 |
| expr_265 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x7a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61b950 | 133 |
| expr_267 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x7a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61b950 | 134 |
| expr_269 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x7a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61b950 | 135 |
| expr_271 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x7a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61b950 | 136 |
| expr_273 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x7a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61b968 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29b8, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x61b968 | 138 |
| expr_277 | ExprNode | None (ram, 0x61b974, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x61b970 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29cc, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x61b970 | 140 |
| expr_281 | ExprNode | None (ram, 0x61ba30, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | call | 0x61b978 | 141 |
| expr_283 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61b978 | 142 |
| expr_285 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x8e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61b978 | 143 |
| expr_287 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x8e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61b978 | 144 |
| expr_289 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x8e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61b978 | 145 |
| expr_291 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x8e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61b978 | 146 |
| expr_293 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x8e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61b978 | 147 |
| expr_295 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x8e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61b978 | 148 |
| expr_297 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x8e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61b978 | 149 |
| expr_299 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x8e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61b978 | 150 |
| expr_301 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x8e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61b978 | 151 |
| expr_303 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x8e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61b978 | 152 |
| expr_305 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x8e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61b978 | 153 |
| expr_307 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x8e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61b978 | 154 |
| expr_309 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x8e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61b978 | 155 |
| expr_311 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x8e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61b980 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29b9, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x61b980 | 157 |
| expr_315 | ExprNode | None (ram, 0x61b994, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x61b988 | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29cd, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x61b988 | 159 |
| expr_319 | ExprNode | None (ram, 0x61b994, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x61b98c | 160 |
| expr_321 | ExprNode | (register, 0x40c0, 4) (const, 0x3, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x61b990 | 161 |
| expr_323 | ExprNode | None (ram, 0x61ba30, 1) | — | — |
| stmt_324 | StmtNode | call | 0x61b998 | 162 |
| expr_325 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61b998 | 163 |
| expr_327 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x132, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61b998 | 164 |
| expr_329 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x132, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61b998 | 165 |
| expr_331 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x132, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61b998 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x132, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61b998 | 167 |
| expr_335 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x132, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61b998 | 168 |
| expr_337 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x132, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61b998 | 169 |
| expr_339 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x132, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61b998 | 170 |
| expr_341 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x132, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61b998 | 171 |
| expr_343 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x132, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61b998 | 172 |
| expr_345 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x132, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61b998 | 173 |
| expr_347 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x132, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61b998 | 174 |
| expr_349 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x132, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61b998 | 175 |
| expr_351 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x132, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61b998 | 176 |
| expr_353 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x132, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61b9a0 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29ba, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x61b9a0 | 178 |
| expr_357 | ExprNode | None (ram, 0x61b9b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x61b9a8 | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29ce, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x61b9a8 | 180 |
| expr_361 | ExprNode | None (ram, 0x61b9b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x61b9ac | 181 |
| expr_363 | ExprNode | (register, 0x40c0, 4) (const, 0x2, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x61b9b0 | 182 |
| expr_365 | ExprNode | None (ram, 0x61ba30, 1) | — | — |
| stmt_366 | StmtNode | call | 0x61b9b8 | 183 |
| expr_367 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61b9b8 | 184 |
| expr_369 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x142, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61b9b8 | 185 |
| expr_371 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x142, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61b9b8 | 186 |
| expr_373 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x142, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61b9b8 | 187 |
| expr_375 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x142, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61b9b8 | 188 |
| expr_377 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x142, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61b9b8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x142, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61b9b8 | 190 |
| expr_381 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x142, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61b9b8 | 191 |
| expr_383 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x142, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61b9b8 | 192 |
| expr_385 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x142, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61b9b8 | 193 |
| expr_387 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x142, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61b9b8 | 194 |
| expr_389 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x142, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61b9b8 | 195 |
| expr_391 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x142, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61b9b8 | 196 |
| expr_393 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x142, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61b9b8 | 197 |
| expr_395 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x142, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61b9c0 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29bb, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x61b9c0 | 199 |
| expr_399 | ExprNode | None (ram, 0x61b9d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x61b9c8 | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29cf, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x61b9c8 | 201 |
| expr_403 | ExprNode | None (ram, 0x61b9d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x61b9cc | 202 |
| expr_405 | ExprNode | (register, 0x40c0, 4) (const, 0x4, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x61b9d0 | 203 |
| expr_407 | ExprNode | None (ram, 0x61ba30, 1) | — | — |
| stmt_408 | StmtNode | call | 0x61b9d8 | 204 |
| expr_409 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61b9d8 | 205 |
| expr_411 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x152, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61b9d8 | 206 |
| expr_413 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x152, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61b9d8 | 207 |
| expr_415 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x152, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61b9d8 | 208 |
| expr_417 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x152, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61b9d8 | 209 |
| expr_419 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x152, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61b9d8 | 210 |
| expr_421 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29bd, 1), (const, 0x152, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61b9d8 | 211 |
| expr_423 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1), (const, 0x152, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61b9d8 | 212 |
| expr_425 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x152, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61b9d8 | 213 |
| expr_427 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29cd, 1), (const, 0x152, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61b9d8 | 214 |
| expr_429 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ce, 1), (const, 0x152, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61b9d8 | 215 |
| expr_431 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29cf, 1), (const, 0x152, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61b9d8 | 216 |
| expr_433 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29d0, 1), (const, 0x152, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61b9d8 | 217 |
| expr_435 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29d1, 1), (const, 0x152, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61b9d8 | 218 |
| expr_437 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1), (const, 0x152, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61b9e0 | 219 |
| expr_439 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29bc, 1), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x61b9e0 | 220 |
| expr_441 | ExprNode | None (ram, 0x61b9f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x61b9e8 | 221 |
| expr_443 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc29d0, 1), (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x61b9e8 | 222 |
| expr_445 | ExprNode | None (ram, 0x61b9f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x61b9ec | 223 |
| expr_447 | ExprNode | (register, 0x40c0, 4) (const, 0x5, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x61b9f0 | 224 |
| expr_449 | ExprNode | None (ram, 0x61ba30, 1) | — | — |
| stmt_450 | StmtNode | call | 0x61b9f8 | 225 |
| expr_451 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61b9f8 | 226 |
| expr_453 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x162, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61b9f8 | 227 |
| expr_455 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b9, 1), (const, 0x162, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61b9f8 | 228 |
| expr_457 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29ba, 1), (const, 0x162, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61b9f8 | 229 |
| expr_459 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29bb, 1), (const, 0x162, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61b9f8 | 230 |
| expr_461 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29bc, 1), (const, 0x162, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61b8f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 1 | 0x61b8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x61b8f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x61b8f8 | if ((unique, 0x31500, 1)) goto (ram, 0x61b910, 1) |  | (ram, 0x61b910, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x61b900 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b44, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b44, 8) | inferred |
| 5 | 0x61b904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x61b908 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x61b908 | if ((unique, 0x31500, 1)) goto (ram, 0x61b930, 1) |  | (ram, 0x61b930, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x61b90c | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 9 | 0x61b90c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x3d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x3d, 4) | inferred |
| 10 | 0x61b90c | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 11 | 0x61b90c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x3d, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x3d, 4) | inferred |
| 12 | 0x61b90c | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 13 | 0x61b90c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x3d, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x3d, 4) | inferred |
| 14 | 0x61b90c | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1) | inferred |
| 15 | 0x61b90c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x3d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x3d, 4) | inferred |
| 16 | 0x61b90c | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 17 | 0x61b90c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x3d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x61b90c | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 19 | 0x61b90c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x3d, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x3d, 4) | inferred |
| 20 | 0x61b90c | (ram, 0xcc29bd, 1) = phi((ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1) | inferred |
| 21 | 0x61b90c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x3d, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x3d, 4) | inferred |
| 22 | 0x61b90c | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | inferred |
| 23 | 0x61b90c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x3d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x3d, 4) | inferred |
| 24 | 0x61b90c | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 25 | 0x61b90c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x3d, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x3d, 4) | inferred |
| 26 | 0x61b90c | (ram, 0xcc29cd, 1) = phi((ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1) | inferred |
| 27 | 0x61b90c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x3d, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x3d, 4) | inferred |
| 28 | 0x61b90c | (ram, 0xcc29ce, 1) = phi((ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1) | inferred |
| 29 | 0x61b90c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x3d, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x3d, 4) | inferred |
| 30 | 0x61b90c | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 31 | 0x61b90c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x3d, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x3d, 4) | inferred |
| 32 | 0x61b90c | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 33 | 0x61b90c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x3d, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x3d, 4) | inferred |
| 34 | 0x61b90c | (ram, 0xcc29d1, 1) = phi((ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1) | inferred |
| 35 | 0x61b90c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x3d, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x3d, 4) | inferred |
| 36 | 0x61b90c | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | inferred |
| 37 | 0x61b910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x61b910 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 39 | 0x61b910 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0... | inferred |
| 40 | 0x61b910 | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0... | inferred |
| 41 | 0x61b910 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 42 | 0x61b910 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 43 | 0x61b910 | (ram, 0xcc29bd, 1) = phi((ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0... | inferred |
| 44 | 0x61b910 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0... | inferred |
| 45 | 0x61b910 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 46 | 0x61b910 | (ram, 0xcc29cd, 1) = phi((ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0... | inferred |
| 47 | 0x61b910 | (ram, 0xcc29ce, 1) = phi((ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0... | inferred |
| 48 | 0x61b910 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 49 | 0x61b910 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 50 | 0x61b910 | (ram, 0xcc29d1, 1) = phi((ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0... | inferred |
| 51 | 0x61b910 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0... | inferred |
| 52 | 0x61b910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 53 | 0x61b920 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x61b92c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x61b92c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 56 | 0x61b92c | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 57 | 0x61b92c | (ram, 0xcc29b9, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1) | inferred |
| 58 | 0x61b92c | (ram, 0xcc29ba, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1) | inferred |
| 59 | 0x61b92c | (ram, 0xcc29bb, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1) | inferred |
| 60 | 0x61b92c | (ram, 0xcc29bc, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1) | inferred |
| 61 | 0x61b92c | (ram, 0xcc29bd, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1) | inferred |
| 62 | 0x61b92c | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 63 | 0x61b92c | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 64 | 0x61b92c | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1) | inferred |
| 65 | 0x61b92c | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1) | inferred |
| 66 | 0x61b92c | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1) | inferred |
| 67 | 0x61b92c | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1) | inferred |
| 68 | 0x61b92c | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1) | inferred |
| 69 | 0x61b92c | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |
| 70 | 0x61b930 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x61b930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 72 | 0x61b938 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 73 | 0x61b93c | (register, 0x4000, 8) = (ram, 0x32d120, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32d120, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 74 | 0x61b93c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x6c, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x6c, 4) | inferred |
| 75 | 0x61b93c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x6c, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x6c, 4) | inferred |
| 76 | 0x61b93c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x6c, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x6c, 4) | inferred |
| 77 | 0x61b93c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x6c, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x6c, 4) | inferred |
| 78 | 0x61b93c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x6c, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x6c, 4) | inferred |
| 79 | 0x61b93c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x6c, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x6c, 4) | inferred |
| 80 | 0x61b93c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x6c, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x6c, 4) | inferred |
| 81 | 0x61b93c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x6c, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x6c, 4) | inferred |
| 82 | 0x61b93c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x6c, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x6c, 4) | inferred |
| 83 | 0x61b93c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x6c, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x6c, 4) | inferred |
| 84 | 0x61b93c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x6c, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x6c, 4) | inferred |
| 85 | 0x61b93c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x6c, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x6c, 4) | inferred |
| 86 | 0x61b93c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x6c, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x6c, 4) | inferred |
| 87 | 0x61b93c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x6c, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x6c, 4) | inferred |
| 88 | 0x61b940 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 89 | 0x61b940 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x6e, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x6e, 4) | inferred |
| 90 | 0x61b940 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x6e, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x6e, 4) | inferred |
| 91 | 0x61b940 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x6e, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x6e, 4) | inferred |
| 92 | 0x61b940 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x6e, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x6e, 4) | inferred |
| 93 | 0x61b940 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x6e, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x6e, 4) | inferred |
| 94 | 0x61b940 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x6e, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x6e, 4) | inferred |
| 95 | 0x61b940 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x6e, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x6e, 4) | inferred |
| 96 | 0x61b940 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x6e, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x6e, 4) | inferred |
| 97 | 0x61b940 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x6e, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x6e, 4) | inferred |
| 98 | 0x61b940 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x6e, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x6e, 4) | inferred |
| 99 | 0x61b940 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x6e, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x6e, 4) | inferred |
| 100 | 0x61b940 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x6e, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x6e, 4) | inferred |
| 101 | 0x61b940 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x6e, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x6e, 4) | inferred |
| 102 | 0x61b940 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x6e, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x6e, 4) | inferred |
| 103 | 0x61b940 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 104 | 0x61b94c | *((unique, 0x1000011a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | exact |
| 105 | 0x61b94c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x78, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x78, 4) | inferred |
| 106 | 0x61b94c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x78, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x78, 4) | inferred |
| 107 | 0x61b94c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x78, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x78, 4) | inferred |
| 108 | 0x61b94c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x78, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x78, 4) | inferred |
| 109 | 0x61b94c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x78, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x78, 4) | inferred |
| 110 | 0x61b94c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x78, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x78, 4) | inferred |
| 111 | 0x61b94c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x78, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x78, 4) | inferred |
| 112 | 0x61b94c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x78, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x78, 4) | inferred |
| 113 | 0x61b94c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x78, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x78, 4) | inferred |
| 114 | 0x61b94c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x78, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x78, 4) | inferred |
| 115 | 0x61b94c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x78, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x78, 4) | inferred |
| 116 | 0x61b94c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x78, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x78, 4) | inferred |
| 117 | 0x61b94c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x78, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x78, 4) | inferred |
| 118 | 0x61b94c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x78, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x78, 4) | inferred |
| 119 | 0x61b94c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b1c, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x1b1c, 8) | inferred |
| 120 | 0x61b94c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b20, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x1b20, 8) | inferred |
| 121 | 0x61b94c | *((unique, 0x10000122, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 4) | exact |
| 122 | 0x61b950 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 123 | 0x61b950 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x7a, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x7a, 4) | inferred |
| 124 | 0x61b950 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x7a, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x7a, 4) | inferred |
| 125 | 0x61b950 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x7a, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x7a, 4) | inferred |
| 126 | 0x61b950 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x7a, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x7a, 4) | inferred |
| 127 | 0x61b950 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x7a, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x7a, 4) | inferred |
| 128 | 0x61b950 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x7a, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x7a, 4) | inferred |
| 129 | 0x61b950 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x7a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x7a, 4) | inferred |
| 130 | 0x61b950 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x7a, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x7a, 4) | inferred |
| 131 | 0x61b950 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x7a, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x7a, 4) | inferred |
| 132 | 0x61b950 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x7a, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x7a, 4) | inferred |
| 133 | 0x61b950 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x7a, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x7a, 4) | inferred |
| 134 | 0x61b950 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x7a, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x7a, 4) | inferred |
| 135 | 0x61b950 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x7a, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x7a, 4) | inferred |
| 136 | 0x61b950 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x7a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x7a, 4) | inferred |
| 137 | 0x61b968 | (unique, 0x31500, 1) = int_equal((ram, 0xcc29b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29b8, 1), (const, 0x0, 1) | inferred |
| 138 | 0x61b968 | if ((unique, 0x31500, 1)) goto (ram, 0x61b974, 1) |  | (ram, 0x61b974, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x61b970 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29cc, 1), (const, 0x0, 1) | inferred |
| 140 | 0x61b970 | if ((unique, 0x31500, 1)) goto (ram, 0x61ba30, 1) |  | (ram, 0x61ba30, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x61b978 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 142 | 0x61b978 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x8e, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x8e, 4) | inferred |
| 143 | 0x61b978 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x8e, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x8e, 4) | inferred |
| 144 | 0x61b978 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x8e, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x8e, 4) | inferred |
| 145 | 0x61b978 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x8e, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x8e, 4) | inferred |
| 146 | 0x61b978 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x8e, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x8e, 4) | inferred |
| 147 | 0x61b978 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x8e, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x8e, 4) | inferred |
| 148 | 0x61b978 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x8e, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x8e, 4) | inferred |
| 149 | 0x61b978 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x8e, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x8e, 4) | inferred |
| 150 | 0x61b978 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x8e, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x8e, 4) | inferred |
| 151 | 0x61b978 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x8e, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x8e, 4) | inferred |
| 152 | 0x61b978 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x8e, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x8e, 4) | inferred |
| 153 | 0x61b978 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x8e, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x8e, 4) | inferred |
| 154 | 0x61b978 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x8e, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x8e, 4) | inferred |
| 155 | 0x61b978 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x8e, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x8e, 4) | inferred |
| 156 | 0x61b980 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29b9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29b9, 1), (const, 0x0, 1) | inferred |
| 157 | 0x61b980 | if ((unique, 0x31500, 1)) goto (ram, 0x61b994, 1) |  | (ram, 0x61b994, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x61b988 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29cd, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29cd, 1), (const, 0x0, 1) | inferred |
| 159 | 0x61b988 | if ((unique, 0x31300, 1)) goto (ram, 0x61b994, 1) |  | (ram, 0x61b994, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x61b98c | (register, 0x40c0, 4) = copy((const, 0x3, 4)) | (register, 0x40c0, 4) | (const, 0x3, 4) | inferred |
| 161 | 0x61b990 | branch((ram, 0x61ba30, 1)) |  | (ram, 0x61ba30, 1) | inferred |
| 162 | 0x61b998 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 163 | 0x61b998 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x132, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x132, 4) | inferred |
| 164 | 0x61b998 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x132, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x132, 4) | inferred |
| 165 | 0x61b998 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x132, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x132, 4) | inferred |
| 166 | 0x61b998 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x132, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x132, 4) | inferred |
| 167 | 0x61b998 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x132, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x132, 4) | inferred |
| 168 | 0x61b998 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x132, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x132, 4) | inferred |
| 169 | 0x61b998 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x132, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x132, 4) | inferred |
| 170 | 0x61b998 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x132, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x132, 4) | inferred |
| 171 | 0x61b998 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x132, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x132, 4) | inferred |
| 172 | 0x61b998 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x132, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x132, 4) | inferred |
| 173 | 0x61b998 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x132, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x132, 4) | inferred |
| 174 | 0x61b998 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x132, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x132, 4) | inferred |
| 175 | 0x61b998 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x132, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x132, 4) | inferred |
| 176 | 0x61b998 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x132, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x132, 4) | inferred |
| 177 | 0x61b9a0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29ba, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29ba, 1), (const, 0x0, 1) | inferred |
| 178 | 0x61b9a0 | if ((unique, 0x31500, 1)) goto (ram, 0x61b9b4, 1) |  | (ram, 0x61b9b4, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x61b9a8 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29ce, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29ce, 1), (const, 0x0, 1) | inferred |
| 180 | 0x61b9a8 | if ((unique, 0x31300, 1)) goto (ram, 0x61b9b4, 1) |  | (ram, 0x61b9b4, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x61b9ac | (register, 0x40c0, 4) = copy((const, 0x2, 4)) | (register, 0x40c0, 4) | (const, 0x2, 4) | inferred |
| 182 | 0x61b9b0 | branch((ram, 0x61ba30, 1)) |  | (ram, 0x61ba30, 1) | inferred |
| 183 | 0x61b9b8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 184 | 0x61b9b8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x142, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x142, 4) | inferred |
| 185 | 0x61b9b8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x142, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x142, 4) | inferred |
| 186 | 0x61b9b8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x142, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x142, 4) | inferred |
| 187 | 0x61b9b8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x142, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x142, 4) | inferred |
| 188 | 0x61b9b8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x142, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x142, 4) | inferred |
| 189 | 0x61b9b8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x142, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x142, 4) | inferred |
| 190 | 0x61b9b8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x142, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x142, 4) | inferred |
| 191 | 0x61b9b8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x142, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x142, 4) | inferred |
| 192 | 0x61b9b8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x142, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x142, 4) | inferred |
| 193 | 0x61b9b8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x142, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x142, 4) | inferred |
| 194 | 0x61b9b8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x142, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x142, 4) | inferred |
| 195 | 0x61b9b8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x142, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x142, 4) | inferred |
| 196 | 0x61b9b8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x142, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x142, 4) | inferred |
| 197 | 0x61b9b8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x142, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x142, 4) | inferred |
| 198 | 0x61b9c0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29bb, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29bb, 1), (const, 0x0, 1) | inferred |
| 199 | 0x61b9c0 | if ((unique, 0x31500, 1)) goto (ram, 0x61b9d4, 1) |  | (ram, 0x61b9d4, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x61b9c8 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29cf, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29cf, 1), (const, 0x0, 1) | inferred |
| 201 | 0x61b9c8 | if ((unique, 0x31300, 1)) goto (ram, 0x61b9d4, 1) |  | (ram, 0x61b9d4, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x61b9cc | (register, 0x40c0, 4) = copy((const, 0x4, 4)) | (register, 0x40c0, 4) | (const, 0x4, 4) | inferred |
| 203 | 0x61b9d0 | branch((ram, 0x61ba30, 1)) |  | (ram, 0x61ba30, 1) | inferred |
| 204 | 0x61b9d8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 205 | 0x61b9d8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x152, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x152, 4) | inferred |
| 206 | 0x61b9d8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x152, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x152, 4) | inferred |
| 207 | 0x61b9d8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x152, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x152, 4) | inferred |
| 208 | 0x61b9d8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x152, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x152, 4) | inferred |
| 209 | 0x61b9d8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x152, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x152, 4) | inferred |
| 210 | 0x61b9d8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x152, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x152, 4) | inferred |
| 211 | 0x61b9d8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x152, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x152, 4) | inferred |
| 212 | 0x61b9d8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x152, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x152, 4) | inferred |
| 213 | 0x61b9d8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x152, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x152, 4) | inferred |
| 214 | 0x61b9d8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x152, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x152, 4) | inferred |
| 215 | 0x61b9d8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x152, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x152, 4) | inferred |
| 216 | 0x61b9d8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x152, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x152, 4) | inferred |
| 217 | 0x61b9d8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x152, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x152, 4) | inferred |
| 218 | 0x61b9d8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x152, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x152, 4) | inferred |
| 219 | 0x61b9e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29bc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29bc, 1), (const, 0x0, 1) | inferred |
| 220 | 0x61b9e0 | if ((unique, 0x31500, 1)) goto (ram, 0x61b9f4, 1) |  | (ram, 0x61b9f4, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x61b9e8 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29d0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29d0, 1), (const, 0x0, 1) | inferred |
| 222 | 0x61b9e8 | if ((unique, 0x31300, 1)) goto (ram, 0x61b9f4, 1) |  | (ram, 0x61b9f4, 1), (unique, 0x31300, 1) | inferred |
| 223 | 0x61b9ec | (register, 0x40c0, 4) = copy((const, 0x5, 4)) | (register, 0x40c0, 4) | (const, 0x5, 4) | inferred |
| 224 | 0x61b9f0 | branch((ram, 0x61ba30, 1)) |  | (ram, 0x61ba30, 1) | inferred |
| 225 | 0x61b9f8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 226 | 0x61b9f8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x162, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x162, 4) | inferred |
| 227 | 0x61b9f8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x162, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x162, 4) | inferred |
| 228 | 0x61b9f8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x162, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x162, 4) | inferred |
| 229 | 0x61b9f8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x162, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x162, 4) | inferred |
| 230 | 0x61b9f8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x162, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x162, 4) | inferred |
| 231 | 0x61b9f8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x162, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x162, 4) | inferred |
| 232 | 0x61b9f8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x162, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x162, 4) | inferred |
| 233 | 0x61b9f8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x162, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x162, 4) | inferred |
| 234 | 0x61b9f8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x162, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x162, 4) | inferred |
| 235 | 0x61b9f8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x162, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x162, 4) | inferred |
| 236 | 0x61b9f8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x162, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x162, 4) | inferred |
| 237 | 0x61b9f8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x162, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x162, 4) | inferred |
| 238 | 0x61b9f8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x162, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x162, 4) | inferred |
| 239 | 0x61b9f8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x162, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x162, 4) | inferred |
| 240 | 0x61ba00 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29bd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29bd, 1), (const, 0x0, 1) | inferred |
| 241 | 0x61ba00 | if ((unique, 0x31500, 1)) goto (ram, 0x61ba14, 1) |  | (ram, 0x61ba14, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x61ba08 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29d1, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29d1, 1), (const, 0x0, 1) | inferred |
| 243 | 0x61ba08 | if ((unique, 0x31300, 1)) goto (ram, 0x61ba14, 1) |  | (ram, 0x61ba14, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x61ba0c | (register, 0x40c0, 4) = copy((const, 0x6, 4)) | (register, 0x40c0, 4) | (const, 0x6, 4) | inferred |
| 245 | 0x61ba10 | branch((ram, 0x61ba30, 1)) |  | (ram, 0x61ba30, 1) | inferred |
| 246 | 0x61ba18 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 247 | 0x61ba18 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x174, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x174, 4) | inferred |
| 248 | 0x61ba18 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x174, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x174, 4) | inferred |
| 249 | 0x61ba18 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x174, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x174, 4) | inferred |
| 250 | 0x61ba18 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x174, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x174, 4) | inferred |
| 251 | 0x61ba18 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x174, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x174, 4) | inferred |
| 252 | 0x61ba18 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x174, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x174, 4) | inferred |
| 253 | 0x61ba18 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x174, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x174, 4) | inferred |
| 254 | 0x61ba18 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x174, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x174, 4) | inferred |
| 255 | 0x61ba18 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x174, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x174, 4) | inferred |
| 256 | 0x61ba18 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x174, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x174, 4) | inferred |
| 257 | 0x61ba18 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x174, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x174, 4) | inferred |
| 258 | 0x61ba18 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x174, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x174, 4) | inferred |
| 259 | 0x61ba18 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x174, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x174, 4) | inferred |
| 260 | 0x61ba18 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x174, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x174, 4) | inferred |
| 261 | 0x61ba20 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29be, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29be, 1), (const, 0x0, 1) | inferred |
| 262 | 0x61ba20 | if ((unique, 0x31500, 1)) goto (ram, 0x61ba34, 1) |  | (ram, 0x61ba34, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x61ba28 | (unique, 0x31300, 1) = int_equal((ram, 0xcc29d2, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc29d2, 1), (const, 0x0, 1) | inferred |
| 264 | 0x61ba28 | if ((unique, 0x31300, 1)) goto (ram, 0x61ba34, 1) |  | (ram, 0x61ba34, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x61ba2c | (register, 0x40c0, 4) = copy((const, 0x7, 4)) | (register, 0x40c0, 4) | (const, 0x7, 4) | inferred |
| 266 | 0x61ba30 | *((unique, 0xc000, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | exact |
| 267 | 0x61ba30 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 268 | 0x61ba30 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x9e, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x9e, 4) | inferred |
| 269 | 0x61ba30 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 270 | 0x61ba30 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x9e, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x9e, 4) | inferred |
| 271 | 0x61ba30 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0... | inferred |
| 272 | 0x61ba30 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x9e, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x9e, 4) | inferred |
| 273 | 0x61ba30 | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0... | inferred |
| 274 | 0x61ba30 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x9e, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x9e, 4) | inferred |
| 275 | 0x61ba30 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0... | inferred |
| 276 | 0x61ba30 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x9e, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x9e, 4) | inferred |
| 277 | 0x61ba30 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0... | inferred |
| 278 | 0x61ba30 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x9e, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x9e, 4) | inferred |
| 279 | 0x61ba30 | (ram, 0xcc29bd, 1) = phi((ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0... | inferred |
| 280 | 0x61ba30 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x9e, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x9e, 4) | inferred |
| 281 | 0x61ba30 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0... | inferred |
| 282 | 0x61ba30 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x9e, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x9e, 4) | inferred |
| 283 | 0x61ba30 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 284 | 0x61ba30 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x9e, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x9e, 4) | inferred |
| 285 | 0x61ba30 | (ram, 0xcc29cd, 1) = phi((ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0... | inferred |
| 286 | 0x61ba30 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x9e, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x9e, 4) | inferred |
| 287 | 0x61ba30 | (ram, 0xcc29ce, 1) = phi((ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0... | inferred |
| 288 | 0x61ba30 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x9e, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x9e, 4) | inferred |
| 289 | 0x61ba30 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0... | inferred |
| 290 | 0x61ba30 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x9e, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x9e, 4) | inferred |
| 291 | 0x61ba30 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0... | inferred |
| 292 | 0x61ba30 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x9e, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x9e, 4) | inferred |
| 293 | 0x61ba30 | (ram, 0xcc29d1, 1) = phi((ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0... | inferred |
| 294 | 0x61ba30 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x9e, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x9e, 4) | inferred |
| 295 | 0x61ba30 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0... | inferred |
| 296 | 0x61ba30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b1c, 8) | inferred |
| 297 | 0x61ba34 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 298 | 0x61ba34 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 299 | 0x61ba34 | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1) | inferred |
| 300 | 0x61ba34 | (ram, 0xcc29bb, 1) = phi((ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1), (ram, 0xcc29bb, 1) | inferred |
| 301 | 0x61ba34 | (ram, 0xcc29bc, 1) = phi((ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1), (ram, 0xcc29bc, 1) | inferred |
| 302 | 0x61ba34 | (ram, 0xcc29bd, 1) = phi((ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1), (ram, 0xcc29bd, 1) | inferred |
| 303 | 0x61ba34 | (ram, 0xcc29be, 1) = phi((ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (ram, 0xcc29be, 1), (ram, 0xcc29be, 1) | inferred |
| 304 | 0x61ba34 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 305 | 0x61ba34 | (ram, 0xcc29cd, 1) = phi((ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1), (ram, 0xcc29cd, 1) | inferred |
| 306 | 0x61ba34 | (ram, 0xcc29ce, 1) = phi((ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1), (ram, 0xcc29ce, 1) | inferred |
| 307 | 0x61ba34 | (ram, 0xcc29cf, 1) = phi((ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1), (ram, 0xcc29cf, 1) | inferred |
| 308 | 0x61ba34 | (ram, 0xcc29d0, 1) = phi((ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1), (ram, 0xcc29d0, 1) | inferred |
| 309 | 0x61ba34 | (ram, 0xcc29d1, 1) = phi((ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1), (ram, 0xcc29d1, 1) | inferred |
| 310 | 0x61ba34 | (ram, 0xcc29d2, 1) = phi((ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1), (ram, 0xcc29d2, 1) | inferred |
| 311 | 0x61ba3c | (register, 0x4000, 4) = (ram, 0x31b340, 8)((unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x31b340, 8), (unique, 0x10000092, 8) | inferred |
| 312 | 0x61ba3c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xa3, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xa3, 4) | inferred |
| 313 | 0x61ba3c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xa3, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xa3, 4) | inferred |
| 314 | 0x61ba3c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xa3, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xa3, 4) | inferred |
| 315 | 0x61ba3c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xa3, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xa3, 4) | inferred |
| 316 | 0x61ba3c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xa3, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xa3, 4) | inferred |
| 317 | 0x61ba3c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xa3, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xa3, 4) | inferred |
| 318 | 0x61ba3c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xa3, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xa3, 4) | inferred |
| 319 | 0x61ba3c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xa3, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xa3, 4) | inferred |
| 320 | 0x61ba3c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xa3, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xa3, 4) | inferred |
| 321 | 0x61ba3c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xa3, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xa3, 4) | inferred |
| 322 | 0x61ba3c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xa3, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xa3, 4) | inferred |
| 323 | 0x61ba3c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xa3, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xa3, 4) | inferred |
| 324 | 0x61ba3c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xa3, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xa3, 4) | inferred |
| 325 | 0x61ba3c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xa3, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xa3, 4) | inferred |
| 326 | 0x61ba3c | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 327 | 0x61ba40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x61ba40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 329 | 0x61ba44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x61ba44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b1c, 8) | inferred |
| 331 | 0x61ba48 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 332 | 0x61ba48 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xaa, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xaa, 4) | inferred |
| 333 | 0x61ba48 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xaa, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xaa, 4) | inferred |
| 334 | 0x61ba48 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xaa, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xaa, 4) | inferred |
| 335 | 0x61ba48 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xaa, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xaa, 4) | inferred |
| 336 | 0x61ba48 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xaa, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xaa, 4) | inferred |
| 337 | 0x61ba48 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xaa, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xaa, 4) | inferred |
| 338 | 0x61ba48 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xaa, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xaa, 4) | inferred |
| 339 | 0x61ba48 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xaa, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xaa, 4) | inferred |
| 340 | 0x61ba48 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xaa, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xaa, 4) | inferred |
| 341 | 0x61ba48 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xaa, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xaa, 4) | inferred |
| 342 | 0x61ba48 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xaa, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xaa, 4) | inferred |
| 343 | 0x61ba48 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xaa, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xaa, 4) | inferred |
| 344 | 0x61ba48 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xaa, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xaa, 4) | inferred |
| 345 | 0x61ba48 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xaa, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xaa, 4) | inferred |
| 346 | 0x61ba48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b20, 8) | inferred |
| 347 | 0x61ba50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 348 | 0x61ba54 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b50, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b50, 8) | inferred |
| 349 | 0x61ba58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 350 | 0x61ba5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 351 | 0x61ba64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 352 | 0x61ba64 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 353 | 0x61ba64 | (unique, 0x34700, 4) = phi((register, 0x4058, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 354 | 0x61ba64 | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 355 | 0x61ba68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 356 | 0x61ba6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 357 | 0x61ba6c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x61ba6c | (unique, 0x3b200, 4) = phi((unique, 0x34700, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x34700, 4), (unique, 0x3b200, 4) | inferred |
| 359 | 0x61ba70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 360 | 0x61ba70 | if ((unique, 0x31500, 1)) goto (ram, 0x61bab4, 1) |  | (ram, 0x61bab4, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x61ba78 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b46, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b46, 8) | inferred |
| 362 | 0x61ba7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 363 | 0x61ba80 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 364 | 0x61ba80 | if ((unique, 0x31500, 1)) goto (ram, 0x61bac8, 1) |  | (ram, 0x61bac8, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x61ba9c | (ram, 0x31f390, 8)((unique, 0x1000008a, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000008a, 8), (const, 0x1, 4), (cons... | inferred |
| 366 | 0x61ba9c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xf8, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xf8, 4) | inferred |
| 367 | 0x61ba9c | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xf8, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xf8, 4) | inferred |
| 368 | 0x61ba9c | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xf8, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xf8, 4) | inferred |
| 369 | 0x61ba9c | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xf8, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xf8, 4) | inferred |
| 370 | 0x61ba9c | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xf8, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xf8, 4) | inferred |
| 371 | 0x61ba9c | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xf8, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xf8, 4) | inferred |
| 372 | 0x61ba9c | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xf8, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xf8, 4) | inferred |
| 373 | 0x61ba9c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xf8, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xf8, 4) | inferred |
| 374 | 0x61ba9c | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xf8, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xf8, 4) | inferred |
| 375 | 0x61ba9c | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xf8, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xf8, 4) | inferred |
| 376 | 0x61ba9c | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xf8, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xf8, 4) | inferred |
| 377 | 0x61ba9c | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xf8, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xf8, 4) | inferred |
| 378 | 0x61ba9c | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xf8, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xf8, 4) | inferred |
| 379 | 0x61ba9c | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xf8, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xf8, 4) | inferred |
| 380 | 0x61ba9c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 381 | 0x61baa4 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 382 | 0x61baa4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xfd, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xfd, 4) | inferred |
| 383 | 0x61baa4 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0xfd, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0xfd, 4) | inferred |
| 384 | 0x61baa4 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0xfd, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0xfd, 4) | inferred |
| 385 | 0x61baa4 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0xfd, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0xfd, 4) | inferred |
| 386 | 0x61baa4 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0xfd, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0xfd, 4) | inferred |
| 387 | 0x61baa4 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0xfd, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0xfd, 4) | inferred |
| 388 | 0x61baa4 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0xfd, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0xfd, 4) | inferred |
| 389 | 0x61baa4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xfd, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xfd, 4) | inferred |
| 390 | 0x61baa4 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0xfd, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0xfd, 4) | inferred |
| 391 | 0x61baa4 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0xfd, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0xfd, 4) | inferred |
| 392 | 0x61baa4 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0xfd, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0xfd, 4) | inferred |
| 393 | 0x61baa4 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0xfd, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0xfd, 4) | inferred |
| 394 | 0x61baa4 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0xfd, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0xfd, 4) | inferred |
| 395 | 0x61baa4 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0xfd, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0xfd, 4) | inferred |
| 396 | 0x61baa8 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 397 | 0x61baa8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x103, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x103, 4) | inferred |
| 398 | 0x61baa8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x103, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x103, 4) | inferred |
| 399 | 0x61baa8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x103, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x103, 4) | inferred |
| 400 | 0x61baa8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x103, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x103, 4) | inferred |
| 401 | 0x61baa8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x103, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x103, 4) | inferred |
| 402 | 0x61baa8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x103, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x103, 4) | inferred |
| 403 | 0x61baa8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x103, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x103, 4) | inferred |
| 404 | 0x61baa8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x103, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x103, 4) | inferred |
| 405 | 0x61baa8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x103, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x103, 4) | inferred |
| 406 | 0x61baa8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x103, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x103, 4) | inferred |
| 407 | 0x61baa8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x103, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x103, 4) | inferred |
| 408 | 0x61baa8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x103, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x103, 4) | inferred |
| 409 | 0x61baa8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x103, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x103, 4) | inferred |
| 410 | 0x61baa8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x103, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x103, 4) | inferred |
| 411 | 0x61baa8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b47, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b47, 8) | inferred |
| 412 | 0x61baac | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 413 | 0x61baac | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x107, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x107, 4) | inferred |
| 414 | 0x61baac | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x107, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x107, 4) | inferred |
| 415 | 0x61baac | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x107, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x107, 4) | inferred |
| 416 | 0x61baac | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x107, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x107, 4) | inferred |
| 417 | 0x61baac | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x107, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x107, 4) | inferred |
| 418 | 0x61baac | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x107, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x107, 4) | inferred |
| 419 | 0x61baac | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x107, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x107, 4) | inferred |
| 420 | 0x61baac | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x107, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x107, 4) | inferred |
| 421 | 0x61baac | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x107, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x107, 4) | inferred |
| 422 | 0x61baac | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x107, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x107, 4) | inferred |
| 423 | 0x61baac | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x107, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x107, 4) | inferred |
| 424 | 0x61baac | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x107, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x107, 4) | inferred |
| 425 | 0x61baac | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x107, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x107, 4) | inferred |
| 426 | 0x61baac | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x107, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x107, 4) | inferred |
| 427 | 0x61bab0 | branch((ram, 0x61b910, 1)) |  | (ram, 0x61b910, 1) | inferred |
| 428 | 0x61bab8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 429 | 0x61bab8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x127, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x127, 4) | inferred |
| 430 | 0x61bab8 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x127, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x127, 4) | inferred |
| 431 | 0x61bab8 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x127, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x127, 4) | inferred |
| 432 | 0x61bab8 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x127, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x127, 4) | inferred |
| 433 | 0x61bab8 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x127, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x127, 4) | inferred |
| 434 | 0x61bab8 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x127, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x127, 4) | inferred |
| 435 | 0x61bab8 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x127, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x127, 4) | inferred |
| 436 | 0x61bab8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x127, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x127, 4) | inferred |
| 437 | 0x61bab8 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x127, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x127, 4) | inferred |
| 438 | 0x61bab8 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x127, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x127, 4) | inferred |
| 439 | 0x61bab8 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x127, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x127, 4) | inferred |
| 440 | 0x61bab8 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x127, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x127, 4) | inferred |
| 441 | 0x61bab8 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x127, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x127, 4) | inferred |
| 442 | 0x61bab8 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x127, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x127, 4) | inferred |
| 443 | 0x61bab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 444 | 0x61babc | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 445 | 0x61babc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x12b, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x12b, 4) | inferred |
| 446 | 0x61babc | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x12b, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x12b, 4) | inferred |
| 447 | 0x61babc | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x12b, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x12b, 4) | inferred |
| 448 | 0x61babc | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x12b, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x12b, 4) | inferred |
| 449 | 0x61babc | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x12b, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x12b, 4) | inferred |
| 450 | 0x61babc | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x12b, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x12b, 4) | inferred |
| 451 | 0x61babc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x12b, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x12b, 4) | inferred |
| 452 | 0x61babc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x12b, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x12b, 4) | inferred |
| 453 | 0x61babc | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x12b, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x12b, 4) | inferred |
| 454 | 0x61babc | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x12b, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x12b, 4) | inferred |
| 455 | 0x61babc | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x12b, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x12b, 4) | inferred |
| 456 | 0x61babc | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x12b, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x12b, 4) | inferred |
| 457 | 0x61babc | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x12b, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x12b, 4) | inferred |
| 458 | 0x61babc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x12b, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x12b, 4) | inferred |
| 459 | 0x61bac0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 460 | 0x61bac0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x12d, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x12d, 4) | inferred |
| 461 | 0x61bac0 | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x12d, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x12d, 4) | inferred |
| 462 | 0x61bac0 | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x12d, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x12d, 4) | inferred |
| 463 | 0x61bac0 | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x12d, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x12d, 4) | inferred |
| 464 | 0x61bac0 | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x12d, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x12d, 4) | inferred |
| 465 | 0x61bac0 | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x12d, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x12d, 4) | inferred |
| 466 | 0x61bac0 | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x12d, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x12d, 4) | inferred |
| 467 | 0x61bac0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x12d, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x12d, 4) | inferred |
| 468 | 0x61bac0 | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x12d, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x12d, 4) | inferred |
| 469 | 0x61bac0 | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x12d, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x12d, 4) | inferred |
| 470 | 0x61bac0 | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x12d, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x12d, 4) | inferred |
| 471 | 0x61bac0 | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x12d, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x12d, 4) | inferred |
| 472 | 0x61bac0 | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x12d, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x12d, 4) | inferred |
| 473 | 0x61bac0 | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x12d, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x12d, 4) | inferred |
| 474 | 0x61bac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 475 | 0x61bac4 | branch((ram, 0x61b90c, 1)) |  | (ram, 0x61b90c, 1) | inferred |
| 476 | 0x61bacc | (unique, 0x31300, 1) = bool_or((unique, 0x10000077, 1), (unique, 0x10000078, 1)) | (unique, 0x31300, 1) | (unique, 0x10000077, 1), (unique, 0x10000078, 1) | inferred |
| 477 | 0x61bacc | if ((unique, 0x31300, 1)) goto (ram, 0x61bad8, 1) |  | (ram, 0x61bad8, 1), (unique, 0x31300, 1) | inferred |
| 478 | 0x61bacc | (unique, 0x10000077, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000077, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 479 | 0x61bacc | (unique, 0x10000078, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 480 | 0x61bad0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 481 | 0x61bad4 | if ((register, 0x108, 1)) goto (ram, 0x61bae0, 1) |  | (ram, 0x61bae0, 1), (register, 0x108, 1) | inferred |
| 482 | 0x61badc | (ram, 0x61aa3c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (ram, 0x61aa3c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 483 | 0x61badc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x11a, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x11a, 4) | inferred |
| 484 | 0x61badc | (ram, 0xcc29b9, 1) = indirect((ram, 0xcc29b9, 1), (const, 0x11a, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (const, 0x11a, 4) | inferred |
| 485 | 0x61badc | (ram, 0xcc29ba, 1) = indirect((ram, 0xcc29ba, 1), (const, 0x11a, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (const, 0x11a, 4) | inferred |
| 486 | 0x61badc | (ram, 0xcc29bb, 1) = indirect((ram, 0xcc29bb, 1), (const, 0x11a, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29bb, 1), (const, 0x11a, 4) | inferred |
| 487 | 0x61badc | (ram, 0xcc29bc, 1) = indirect((ram, 0xcc29bc, 1), (const, 0x11a, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29bc, 1), (const, 0x11a, 4) | inferred |
| 488 | 0x61badc | (ram, 0xcc29bd, 1) = indirect((ram, 0xcc29bd, 1), (const, 0x11a, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29bd, 1), (const, 0x11a, 4) | inferred |
| 489 | 0x61badc | (ram, 0xcc29be, 1) = indirect((ram, 0xcc29be, 1), (const, 0x11a, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1), (const, 0x11a, 4) | inferred |
| 490 | 0x61badc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x11a, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x11a, 4) | inferred |
| 491 | 0x61badc | (ram, 0xcc29cd, 1) = indirect((ram, 0xcc29cd, 1), (const, 0x11a, 4)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29cd, 1), (const, 0x11a, 4) | inferred |
| 492 | 0x61badc | (ram, 0xcc29ce, 1) = indirect((ram, 0xcc29ce, 1), (const, 0x11a, 4)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ce, 1), (const, 0x11a, 4) | inferred |
| 493 | 0x61badc | (ram, 0xcc29cf, 1) = indirect((ram, 0xcc29cf, 1), (const, 0x11a, 4)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29cf, 1), (const, 0x11a, 4) | inferred |
| 494 | 0x61badc | (ram, 0xcc29d0, 1) = indirect((ram, 0xcc29d0, 1), (const, 0x11a, 4)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29d0, 1), (const, 0x11a, 4) | inferred |
| 495 | 0x61badc | (ram, 0xcc29d1, 1) = indirect((ram, 0xcc29d1, 1), (const, 0x11a, 4)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29d1, 1), (const, 0x11a, 4) | inferred |
| 496 | 0x61badc | (ram, 0xcc29d2, 1) = indirect((ram, 0xcc29d2, 1), (const, 0x11a, 4)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1), (const, 0x11a, 4) | inferred |
| 497 | 0x61bae0 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 498 | 0x61bae0 | (ram, 0xcc29b9, 1) = phi((ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b9, 1), (ram, 0xcc29b9, 1) | inferred |
| 499 | 0x61bae0 | (ram, 0xcc29ba, 1) = phi((ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29ba, 1), (ram, 0xcc29ba, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x61b8d4\n0x61b8f8"]
    BB1["Block 1\n0x61b8fc\n0x61b908"]
    BB2["Block 2\n0x61b930\n0x61b968"]
    BB3["Block 3\n0x61b96c\n0x61b970"]
    BB4["Block 4\n0x61b974\n0x61b980"]
    BB5["Block 5\n0x61b984\n0x61b988"]
    BB6["Block 6\n0x61b994\n0x61b9a0"]
    BB7["Block 7\n0x61b9a4\n0x61b9a8"]
    BB8["Block 8\n0x61b9b4\n0x61b9c0"]
    BB9["Block 9\n0x61b9c4\n0x61b9c8"]
    BB10["Block 10\n0x61b9d4\n0x61b9e0"]
    BB11["Block 11\n0x61b9e4\n0x61b9e8"]
    BB12["Block 12\n0x61b9f4\n0x61ba00"]
    BB13["Block 13\n0x61ba04\n0x61ba08"]
    BB14["Block 14\n0x61ba14\n0x61ba20"]
    BB15["Block 15\n0x61ba24\n0x61ba28"]
    BB16["Block 16\n0x61ba2c\n0x61ba2c"]
    BB17["Block 17\n0x61ba0c\n0x61ba10"]
    BB18["Block 18\n0x61b9ec\n0x61b9f0"]
    BB19["Block 19\n0x61b9cc\n0x61b9d0"]
    BB20["Block 20\n0x61b9ac\n0x61b9b0"]
    BB21["Block 21\n0x61b98c\n0x61b990"]
    BB22["Block 22\n0x61ba30\n0x61ba30"]
    BB23["Block 23\n0x61ba34\n0x61ba64"]
    BB24["Block 24\n0x61ba64\n0x61ba64"]
    BB25["Block 25\n0x61ba64\n0x61ba6c"]
    BB26["Block 26\n0x61ba6c\n0x61ba6c"]
    BB27["Block 27\n0x61ba6c\n0x61ba70"]
    BB28["Block 28\n0x61bab4\n0x61bac4"]
    BB29["Block 29\n0x61ba74\n0x61ba80"]
    BB30["Block 30\n0x61bac8\n0x61bacc"]
    BB31["Block 31\n0x61bad0\n0x61bad4"]
    BB32["Block 32\n0x61bad8\n0x61badc"]
    BB33["Block 33\n0x61bae0\n0x61baec"]
    BB34["Block 34\n0x61ba84\n0x61bab0"]
    BB35["Block 35\n0x61b90c\n0x61b90c"]
    BB36["Block 36\n0x61b910\n0x61b92c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"branch false"| BB35
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61b8d4 | 0x61b8f8 | 0 | 2 |
| 1 | 0x61b8fc | 0x61b908 | 1 | 2 |
| 2 | 0x61b930 | 0x61b968 | 1 | 2 |
| 3 | 0x61b96c | 0x61b970 | 1 | 2 |
| 4 | 0x61b974 | 0x61b980 | 2 | 2 |
| 5 | 0x61b984 | 0x61b988 | 1 | 2 |
| 6 | 0x61b994 | 0x61b9a0 | 2 | 2 |
| 7 | 0x61b9a4 | 0x61b9a8 | 1 | 2 |
| 8 | 0x61b9b4 | 0x61b9c0 | 2 | 2 |
| 9 | 0x61b9c4 | 0x61b9c8 | 1 | 2 |
| 10 | 0x61b9d4 | 0x61b9e0 | 2 | 2 |
| 11 | 0x61b9e4 | 0x61b9e8 | 1 | 2 |
| 12 | 0x61b9f4 | 0x61ba00 | 2 | 2 |
| 13 | 0x61ba04 | 0x61ba08 | 1 | 2 |
| 14 | 0x61ba14 | 0x61ba20 | 2 | 2 |
| 15 | 0x61ba24 | 0x61ba28 | 1 | 2 |
| 16 | 0x61ba2c | 0x61ba2c | 1 | 1 |
| 17 | 0x61ba0c | 0x61ba10 | 1 | 1 |
| 18 | 0x61b9ec | 0x61b9f0 | 1 | 1 |
| 19 | 0x61b9cc | 0x61b9d0 | 1 | 1 |
| 20 | 0x61b9ac | 0x61b9b0 | 1 | 1 |
| 21 | 0x61b98c | 0x61b990 | 1 | 1 |
| 22 | 0x61ba30 | 0x61ba30 | 7 | 1 |
| 23 | 0x61ba34 | 0x61ba64 | 3 | 2 |
| 24 | 0x61ba64 | 0x61ba64 | 1 | 1 |
| 25 | 0x61ba64 | 0x61ba6c | 2 | 2 |
| 26 | 0x61ba6c | 0x61ba6c | 1 | 1 |
| 27 | 0x61ba6c | 0x61ba70 | 2 | 2 |
| 28 | 0x61bab4 | 0x61bac4 | 1 | 1 |
| 29 | 0x61ba74 | 0x61ba80 | 1 | 2 |
| 30 | 0x61bac8 | 0x61bacc | 1 | 2 |
| 31 | 0x61bad0 | 0x61bad4 | 1 | 2 |
| 32 | 0x61bad8 | 0x61badc | 2 | 1 |
| 33 | 0x61bae0 | 0x61baec | 2 | 1 |
| 34 | 0x61ba84 | 0x61bab0 | 1 | 1 |
| 35 | 0x61b90c | 0x61b90c | 2 | 1 |
| 36 | 0x61b910 | 0x61b92c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x61b8d4\n0x61b8fb"]
    BB1["Block 1\n0x61b8fc\n0x61b90b"]
    BB2["Block 2\n0x61b90c\n0x61b90f"]
    BB3["Block 3\n0x61b910\n0x61b92f"]
    BB4["Block 4\n0x61b930\n0x61b96b"]
    BB5["Block 5\n0x61b96c\n0x61b973"]
    BB6["Block 6\n0x61b974\n0x61b983"]
    BB7["Block 7\n0x61b984\n0x61b98b"]
    BB8["Block 8\n0x61b98c\n0x61b993"]
    BB9["Block 9\n0x61b994\n0x61b9a3"]
    BB10["Block 10\n0x61b9a4\n0x61b9ab"]
    BB11["Block 11\n0x61b9ac\n0x61b9b3"]
    BB12["Block 12\n0x61b9b4\n0x61b9c3"]
    BB13["Block 13\n0x61b9c4\n0x61b9cb"]
    BB14["Block 14\n0x61b9cc\n0x61b9d3"]
    BB15["Block 15\n0x61b9d4\n0x61b9e3"]
    BB16["Block 16\n0x61b9e4\n0x61b9eb"]
    BB17["Block 17\n0x61b9ec\n0x61b9f3"]
    BB18["Block 18\n0x61b9f4\n0x61ba03"]
    BB19["Block 19\n0x61ba04\n0x61ba0b"]
    BB20["Block 20\n0x61ba0c\n0x61ba13"]
    BB21["Block 21\n0x61ba14\n0x61ba23"]
    BB22["Block 22\n0x61ba24\n0x61ba2b"]
    BB23["Block 23\n0x61ba2c\n0x61ba2f"]
    BB24["Block 24\n0x61ba30\n0x61ba33"]
    BB25["Block 25\n0x61ba34\n0x61ba73"]
    BB26["Block 26\n0x61ba74\n0x61ba83"]
    BB27["Block 27\n0x61ba84\n0x61bab3"]
    BB28["Block 28\n0x61bab4\n0x61bac7"]
    BB29["Block 29\n0x61bac8\n0x61bacf"]
    BB30["Block 30\n0x61bad0\n0x61bad7"]
    BB31["Block 31\n0x61bad8\n0x61badf"]
    BB32["Block 32\n0x61bae0\n0x61baef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB3
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61b8d4 | 0x61b8fb | 10 |
| 1 | 0x61b8fc | 0x61b90b | 4 |
| 2 | 0x61b90c | 0x61b90f | 1 |
| 3 | 0x61b910 | 0x61b92f | 8 |
| 4 | 0x61b930 | 0x61b96b | 15 |
| 5 | 0x61b96c | 0x61b973 | 2 |
| 6 | 0x61b974 | 0x61b983 | 4 |
| 7 | 0x61b984 | 0x61b98b | 2 |
| 8 | 0x61b98c | 0x61b993 | 2 |
| 9 | 0x61b994 | 0x61b9a3 | 4 |
| 10 | 0x61b9a4 | 0x61b9ab | 2 |
| 11 | 0x61b9ac | 0x61b9b3 | 2 |
| 12 | 0x61b9b4 | 0x61b9c3 | 4 |
| 13 | 0x61b9c4 | 0x61b9cb | 2 |
| 14 | 0x61b9cc | 0x61b9d3 | 2 |
| 15 | 0x61b9d4 | 0x61b9e3 | 4 |
| 16 | 0x61b9e4 | 0x61b9eb | 2 |
| 17 | 0x61b9ec | 0x61b9f3 | 2 |
| 18 | 0x61b9f4 | 0x61ba03 | 4 |
| 19 | 0x61ba04 | 0x61ba0b | 2 |
| 20 | 0x61ba0c | 0x61ba13 | 2 |
| 21 | 0x61ba14 | 0x61ba23 | 4 |
| 22 | 0x61ba24 | 0x61ba2b | 2 |
| 23 | 0x61ba2c | 0x61ba2f | 1 |
| 24 | 0x61ba30 | 0x61ba33 | 1 |
| 25 | 0x61ba34 | 0x61ba73 | 16 |
| 26 | 0x61ba74 | 0x61ba83 | 4 |
| 27 | 0x61ba84 | 0x61bab3 | 12 |
| 28 | 0x61bab4 | 0x61bac7 | 5 |
| 29 | 0x61bac8 | 0x61bacf | 2 |
| 30 | 0x61bad0 | 0x61bad7 | 2 |
| 31 | 0x61bad8 | 0x61badf | 2 |
| 32 | 0x61bae0 | 0x61baef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 11 | 18 |
| 9 | 19 |
| 7 | 20 |
| 5 | 21 |
| 2 | 22 |
| 2 | 23 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 29 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b340, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x61aa3c, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckRedefineControlInput["CheckRedefineControlInput"]
    CheckRedefineControlInput_caller["CheckRedefineControlInput"]
    CheckRedefineControlInput_caller --> CheckRedefineControlInput
    EditCodesForControls_callee["EditCodesForControls"]
    CheckRedefineControlInput -->|"call"| EditCodesForControls_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    CheckRedefineControlInput -->|"call"| GetPad_callee
    GetJoyButtonJustDown_callee["GetJoyButtonJustDown"]
    CheckRedefineControlInput -->|"call"| GetJoyButtonJustDown_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckRedefineControlInput -->|"call"| ReportFrontendAudioEvent_callee
    CheckCodesForControls_callee["CheckCodesForControls"]
    CheckRedefineControlInput -->|"call"| CheckCodesForControls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckRedefineControlInput` | `CMenuManager` | `0x328010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EditCodesForControls` | `CPad` | `0x32d120` | `0x61b93c` | No | Yes | EditCodesForControls |
| `GetPad` | `CPad` | `0x32fa20` | `0x61b950` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61b978` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61b998` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61b9b8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61b9d8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61b9f8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x61ba18` | No | Yes | GetPad |
| `GetJoyButtonJustDown` | `CControllerConfigManager` | `0x31b340` | `0x61ba3c` | No | Yes | GetJoyButtonJustDown |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x61ba9c` | No | Yes | ReportFrontendAudioEvent |
| `CheckCodesForControls` | `CMenuManager` | `0x61aa3c` | `0x61badc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450b8` | — | — | DATA | No | Yes |
| `0x32801c` | CMenuManager::CheckRedefineControlInput | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a0d0` | — | — | INDIRECTION | No | Yes |
| `0x8d6968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::CheckRedefineControlInput | CMenuManager | WRITE | Yes | Yes |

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

