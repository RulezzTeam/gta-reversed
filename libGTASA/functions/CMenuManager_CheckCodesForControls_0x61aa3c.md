# Function: `CheckCodesForControls`

> **Qualified Name:** `CMenuManager::CheckCodesForControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61aa3c` |
| **Signature** | `void CheckCodesForControls(CMenuManager * this, int WhereInputHasCameFrom)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x61aa3c` .. `0x61aceb` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1304
DWARF DIE: af7943
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckCodesForControls(CMenuManager * this, int WhereInputHasCameFrom)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61aa3c
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void CheckCodesForControls(CMenuManager * this, int WhereInputHasCameFrom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ClearSettingsAssociatedWithAction @ 0x31acb0 | CControllerConfigManager
 * CALLEE: DeleteMatchingActionInitiators @ 0x329fe0 | CControllerConfigManager
 * CALLEE: SetControllerKeyAssociatedWithAction @ 0x32a590 | CControllerConfigManager
 * CALLEE: Menu_SaveSettings @ 0x32f370 | (global)
 * CALLEE: GetControllerKeyAssociatedWithAction @ 0x32e970 | CControllerConfigManager
 * TYPE: int | int
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: eControllerType | eControllerType
 * TYPE: eMouseButtons | eMouseButtons
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend_PC.cpp:1304
   DWARF DIE: af7943
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckCodesForControls(CMenuManager * this, int
   WhereInputHasCameFrom) */

void __thiscall CMenuManager::CheckCodesForControls(CMenuManager *this,int WhereInputHasCameFrom)

{
  e_ControllerAction Action;
  uint uVar1;
  Int32 IVar2;
  eMouseButtons RwKeyCode;
  eControllerType unaff_w22;
  
                    /* Unresolved local var: bool RestrictedKeyPressed@[???]
                       Unresolved local var: bool EscapeKeyPressed@[???]
                       Unresolved local var: bool EnterSettingPart@[???]
                       Unresolved local var: int NumOfJoySettingsAlreadyFound@[???]
                       Unresolved local var: int NumOfMouseSettingsAlreadyFound@[???]
                       Unresolved local var: int NumOfKeyBoardSettingsAlreadyFound@[???]
                       Unresolved local var: int Action@[???]
                       Unresolved local var: eControllerType ArrayToEnter@[???] */
  Action = this->OptionToChange;
  if (WhereInputHasCameFrom == 0) {
    uVar1 = *this->pControlEdit - 1000;
    if (uVar1 < 0x37) {
      if ((1L << ((ulong)uVar1 & 0x3f) & 0x7000000000020eU) != 0) goto LAB_0061aabc;
      if ((ulong)uVar1 == 0) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,4,0.0,1.0);
        this->m_DeleteAllNextDefine = '\0';
        this->pControlEdit = (RwInt32 *)0x0;
        this->m_KeyPressedCode = -1;
        this->m_bJustEnteredOption = false;
        this->m_EditingControlOptions = '\0';
        return;
      }
    }
    if (*this->pControlEdit == 0) {
LAB_0061aabc:
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,4,0.0,1.0);
      return;
    }
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    IVar2 = CControllerConfigManager::GetControllerKeyAssociatedWithAction
                      (&ControlsManager,Action,KEYBOARD);
    unaff_w22 = KEYBOARD;
    if (IVar2 != 0x420) {
      IVar2 = CControllerConfigManager::GetControllerKeyAssociatedWithAction
                        (&ControlsManager,Action,KEYBOARD);
      unaff_w22 = (eControllerType)(IVar2 != *this->pControlEdit);
    }
  }
  else if (WhereInputHasCameFrom == 3) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    unaff_w22 = JOY_STICK;
  }
  else if (WhereInputHasCameFrom == 2) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    unaff_w22 = MOUSE;
  }
  if (this->m_DeleteAllNextDefine != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ArraytoClear@[???] */
    CControllerConfigManager::ClearSettingsAssociatedWithAction
              (&ControlsManager,this->OptionToChange,KEYBOARD);
    CControllerConfigManager::ClearSettingsAssociatedWithAction
              (&ControlsManager,this->OptionToChange,OPTIONAL_EXTRA_KEY);
    CControllerConfigManager::ClearSettingsAssociatedWithAction
              (&ControlsManager,this->OptionToChange,MOUSE);
    CControllerConfigManager::ClearSettingsAssociatedWithAction
              (&ControlsManager,this->OptionToChange,JOY_STICK);
    this->m_DeleteAllNextDefine = '\0';
  }
  CControllerConfigManager::ClearSettingsAssociatedWithAction(&ControlsManager,Action,unaff_w22);
  if (WhereInputHasCameFrom == 0) {
    CControllerConfigManager::DeleteMatchingActionInitiators
              (&ControlsManager,Action,*this->pControlEdit,KEYBOARD);
    CControllerConfigManager::DeleteMatchingActionInitiators
              (&ControlsManager,Action,*this->pControlEdit,OPTIONAL_EXTRA_KEY);
    RwKeyCode = *this->pControlEdit;
  }
  else if (WhereInputHasCameFrom == 3) {
    CControllerConfigManager::DeleteMatchingActionInitiators
              (&ControlsManager,Action,this->JoyButtonJustClicked,JOY_STICK);
    RwKeyCode = this->JoyButtonJustClicked;
  }
  else {
    if (WhereInputHasCameFrom != 2) goto LAB_0061ac1c;
    CControllerConfigManager::DeleteMatchingActionInitiators
              (&ControlsManager,Action,this->MouseButtonJustClicked,MOUSE);
    RwKeyCode = this->MouseButtonJustClicked;
  }
  CControllerConfigManager::SetControllerKeyAssociatedWithAction
            (&ControlsManager,Action,RwKeyCode,unaff_w22);
LAB_0061ac1c:
  this->pControlEdit = (RwInt32 *)0x0;
  this->m_KeyPressedCode = -1;
  this->m_bJustEnteredOption = false;
  this->m_EditingControlOptions = '\0';
                    /* Begin: inline void SaveSettings(CMenuManager * this) */
  Menu_SaveSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61aa54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x61aa54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61aa5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x61aa5c` | **CBRANCH** | `` | `(ram, 0x61aa90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61aa60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x61aa64` | **CBRANCH** | `` | `(ram, 0x61aae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61aa68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x61aa6c` | **CBRANCH** | `` | `(ram, 0x61ab00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61aa84` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000e0, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 9 | `0x61aa84` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x61aa88` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 11 | `0x61aa8c` | **BRANCH** | `` | `(ram, 0x61ab00, 1)` | Unconditional jump to target address |
| 12 | `0x61aa90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x61aa90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x61aa94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x61aa98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8, 4)` | Integer subtraction |
| 16 | `0x61aa98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x61aaa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x37, 4)` | Unsigned integer less-than (<) |
| 18 | `0x61aaa0` | **CBRANCH** | `` | `(ram, 0x61ac88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x61aaac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 20 | `0x61aaac` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 21 | `0x61aab4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x7000000000020e, 8)` | Bitwise AND |
| 22 | `0x61aab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x61aab8` | **CBRANCH** | `` | `(ram, 0x61ac40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x61aae0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000e8, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 25 | `0x61aae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x61aae0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x61aaf8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000f0, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 28 | `0x61aaf8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x61aafc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 30 | `0x61ab00` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x61ab04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b47, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x61ab08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x61ab0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x61ab0c` | **CBRANCH** | `` | `(ram, 0x61ab5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x61ab14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x61ab14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x61ab24` | **CALL** | `` | `(ram, 0x31acb0, 8), (unique, 0x10000108, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 38 | `0x61ab24` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x61ab28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x61ab28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x61ab34` | **CALL** | `` | `(ram, 0x31acb0, 8), (unique, 0x10000110, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 42 | `0x61ab34` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x61ab38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x61ab38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x61ab44` | **CALL** | `` | `(ram, 0x31acb0, 8), (unique, 0x10000118, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 46 | `0x61ab44` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x61ab48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x61ab48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x61ab54` | **CALL** | `` | `(ram, 0x31acb0, 8), (unique, 0x10000120, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 50 | `0x61ab54` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x61ab58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x61ab6c` | **CALL** | `` | `(ram, 0x31acb0, 8), (unique, 0x10000128, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 53 | `0x61ab6c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x61ab70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x61ab70` | **CBRANCH** | `` | `(ram, 0x61aba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x61ab74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 57 | `0x61ab78` | **CBRANCH** | `` | `(ram, 0x61abec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x61ab7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 59 | `0x61ab80` | **CBRANCH** | `` | `(ram, 0x61ac1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x61ab88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x61ab88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b1c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x61ab9c` | **CALL** | `` | `(ram, 0x329fe0, 8), (unique, 0x10000130, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 63 | `0x61ab9c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x61aba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x61aba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b1c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x61aba4` | **BRANCH** | `` | `(ram, 0x61ac0c, 1)` | Unconditional jump to target address |
| 67 | `0x61aba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x61aba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x61abb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 70 | `0x61abc4` | **CALL** | `` | `(ram, 0x329fe0, 8), (unique, 0x10000138, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 71 | `0x61abc4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x61abc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x61abc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x61abd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 75 | `0x61abdc` | **CALL** | `` | `(ram, 0x329fe0, 8), (unique, 0x10000140, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 76 | `0x61abdc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x61abe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x61abe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x61abe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 80 | `0x61abe8` | **BRANCH** | `` | `(ram, 0x61ac0c, 1)` | Unconditional jump to target address |
| 81 | `0x61abf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x61abf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x61ac04` | **CALL** | `` | `(ram, 0x329fe0, 8), (unique, 0x10000148, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 84 | `0x61ac04` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x61ac08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x61ac08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x61ac0c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x61ac18` | **CALL** | `` | `(ram, 0x32a590, 8), (unique, 0x10000150, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 89 | `0x61ac18` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x61ac20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x61ac20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x61ac24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 93 | `0x61ac24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x61ac28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x61ac28` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x1b44, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x61ac28` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x61ac28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x61ac3c` | **CALL** | `` | `(ram, 0x32f370, 8)` | Direct function call |
| 99 | `0x61ac3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x61ac40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x61ac40` | **CBRANCH** | `` | `(ram, 0x61ac88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x61ac58` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000f8, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 103 | `0x61ac58` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x61ac64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x61ac64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b47, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x61ac68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x61ac68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x61ac6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 109 | `0x61ac6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x61ac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x61ac70` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x1b44, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x61ac70` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x61ac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x61ac84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x61ac88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x61ac88` | **CBRANCH** | `` | `(ram, 0x61aabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x61aca0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000100, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 118 | `0x61aca0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x61acb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e970, 8), (unique, 0x10000158, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 120 | `0x61acb4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x61acb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 122 | `0x61acbc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x61acc0` | **CBRANCH** | `` | `(ram, 0x61ab00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x61acd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e970, 8), (unique, 0x10000160, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 125 | `0x61acd4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x61acd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x61acd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x61acdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 129 | `0x61ace0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 130 | `0x61ace4` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x61ace8` | **BRANCH** | `` | `(ram, 0x61ab00, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WhereInputHasCameFrom | (register, 0x4008, 4) | ? | — | 36 | 156 | 120 |
| this | (register, 0x4000, 8) | ? | — | 1521 | 1547 | 26 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 137 | 1496 | 1359 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1496 | 1496 | 0 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1492 | 1496 | 4 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1493 | 1496 | 3 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1494 | 1496 | 2 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 1495 | 1496 | 1 |
| RwKeyCode | (unique, 0x48f00, 4) | ? | — | 175 | 1292 | 1117 |
| RwKeyCode | (unique, 0x48f00, 4) | ? | — | 234 | 1292 | 1058 |
| RwKeyCode | (unique, 0x48f00, 4) | ? | — | 263 | 1292 | 1029 |
| RwKeyCode | (register, 0x4010, 4) | ? | — | 182 | 1292 | 1110 |
| IVar2 | (register, 0x4000, 4) | ? | — | 447 | 453 | 6 |
| IVar2 | (register, 0x4000, 4) | ? | — | 468 | 478 | 10 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 291 | 304 | 13 |
| Action | (unique, 0x48f00, 4) | ? | — | 33 | 468 | 435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WhereInputHasCameFrom | int | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| unaff_w22 | (register, 0x40b0, 4) | 0x61ab00 | CALL@0x61ab6c, CALL@0x61ac18 |
| RwKeyCode | (register, 0x4010, 4) | 0x61ac0c | CALL@0x61ac18 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 66

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61aa3c | — |
| block_1 | BlockNode | B1 | 0x61aa90 | — |
| block_2 | BlockNode | B2 | 0x61aaa4 | — |
| block_3 | BlockNode | B3 | 0x61ac40 | — |
| block_4 | BlockNode | B4 | 0x61ac88 | — |
| block_5 | BlockNode | B5 | 0x61ac8c | — |
| block_6 | BlockNode | B6 | 0x61acc4 | — |
| block_7 | BlockNode | B7 | 0x61ac44 | — |
| block_8 | BlockNode | B8 | 0x61aabc | — |
| block_9 | BlockNode | B9 | 0x61aa60 | — |
| block_10 | BlockNode | B10 | 0x61aae4 | — |
| block_11 | BlockNode | B11 | 0x61aa68 | — |
| block_12 | BlockNode | B12 | 0x61aa70 | — |
| block_13 | BlockNode | B13 | 0x61ab00 | — |
| block_14 | BlockNode | B14 | 0x61ab10 | — |
| block_15 | BlockNode | B15 | 0x61ab5c | — |
| block_16 | BlockNode | B16 | 0x61aba8 | — |
| block_17 | BlockNode | B17 | 0x61ab74 | — |
| block_18 | BlockNode | B18 | 0x61abec | — |
| block_19 | BlockNode | B19 | 0x61ab7c | — |
| block_20 | BlockNode | B20 | 0x61ab84 | — |
| block_21 | BlockNode | B21 | 0x61ac0c | — |
| block_22 | BlockNode | B22 | 0x61ac1c | — |
| stmt_0 | StmtNode | load | 0x61aa54 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61aa54 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61aa5c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x61aa5c | 3 |
| expr_7 | ExprNode | None (ram, 0x61aa90, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61aa60 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x61aa64 | 5 |
| expr_11 | ExprNode | None (ram, 0x61aae4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61aa68 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x61aa6c | 7 |
| expr_15 | ExprNode | None (ram, 0x61ab00, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x61aa84 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000e0, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x61aa84 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61aa88 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x61aa8c | 11 |
| expr_23 | ExprNode | None (ram, 0x61ab00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x61aa90 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61aa90 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x61aa94 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61aa98 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3e8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61aa98 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61aaa0 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x61aaa0 | 18 |
| expr_37 | ExprNode | None (ram, 0x61ac88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x61aaac | 19 |
| expr_39 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61aaac | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61aab4 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x7000000000020e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61aab8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x61aab8 | 23 |
| expr_47 | ExprNode | None (ram, 0x61ac40, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x61aae0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000e8, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | return | 0x61aae0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61aae0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x61aaf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000f0, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x61aaf8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61aafc | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 4) (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61ab00 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x61ab04 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b47, 8) | — | — |
| stmt_64 | StmtNode | load | 0x61ab08 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x61ab0c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x61ab0c | 34 |
| expr_69 | ExprNode | None (ram, 0x61ab5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x61ab14 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x61ab14 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_74 | StmtNode | call | 0x61ab24 | 37 |
| expr_75 | ExprNode | None (ram, 0x31acb0, 8), (unique, 0x10000108, 8), (unique, 0x48f00, 4), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x61ab24 | 38 |
| expr_77 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x61ab28 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x61ab28 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_82 | StmtNode | call | 0x61ab34 | 41 |
| expr_83 | ExprNode | None (ram, 0x31acb0, 8), (unique, 0x10000110, 8), (unique, 0x48f00, 4), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x61ab34 | 42 |
| expr_85 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x61ab38 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x61ab38 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_90 | StmtNode | call | 0x61ab44 | 45 |
| expr_91 | ExprNode | None (ram, 0x31acb0, 8), (unique, 0x10000118, 8), (unique, 0x48f00, 4), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x61ab44 | 46 |
| expr_93 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_94 | StmtNode | load | 0x61ab48 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x61ab48 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_98 | StmtNode | call | 0x61ab54 | 49 |
| expr_99 | ExprNode | None (ram, 0x31acb0, 8), (unique, 0x10000120, 8), (unique, 0x48f00, 4), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x61ab54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_102 | StmtNode | store | 0x61ab58 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | call | 0x61ab6c | 52 |
| expr_105 | ExprNode | None (ram, 0x31acb0, 8), (unique, 0x10000128, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_106 | StmtNode | assignment | 0x61ab6c | 53 |
| expr_107 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x61ab70 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x61ab70 | 55 |
| expr_111 | ExprNode | None (ram, 0x61aba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x61ab74 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x61ab78 | 57 |
| expr_115 | ExprNode | None (ram, 0x61abec, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x61ab7c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x61ab80 | 59 |
| expr_119 | ExprNode | None (ram, 0x61ac1c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x61ab88 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x61ab88 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b1c, 8) | — | — |
| stmt_124 | StmtNode | call | 0x61ab9c | 62 |
| expr_125 | ExprNode | None (ram, 0x329fe0, 8), (unique, 0x10000130, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x61ab9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_128 | StmtNode | load | 0x61aba0 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x61aba0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b1c, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x61aba4 | 66 |
| expr_133 | ExprNode | None (ram, 0x61ac0c, 1) | — | — |
| stmt_134 | StmtNode | load | 0x61aba8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x61aba8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x61abb8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | call | 0x61abc4 | 70 |
| expr_141 | ExprNode | None (ram, 0x329fe0, 8), (unique, 0x10000138, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_142 | StmtNode | assignment | 0x61abc4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x61abc8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x61abc8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x61abd8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | call | 0x61abdc | 75 |
| expr_151 | ExprNode | None (ram, 0x329fe0, 8), (unique, 0x10000140, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_152 | StmtNode | assignment | 0x61abdc | 76 |
| expr_153 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_154 | StmtNode | load | 0x61abe0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x61abe0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x61abe4 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x61abe8 | 80 |
| expr_161 | ExprNode | None (ram, 0x61ac0c, 1) | — | — |
| stmt_162 | StmtNode | load | 0x61abf0 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x61abf0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b20, 8) | — | — |
| stmt_166 | StmtNode | call | 0x61ac04 | 83 |
| expr_167 | ExprNode | None (ram, 0x329fe0, 8), (unique, 0x10000148, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_168 | StmtNode | assignment | 0x61ac04 | 84 |
| expr_169 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_170 | StmtNode | load | 0x61ac08 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x61ac08 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x61ac0c | 87 |
| expr_175 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_176 | StmtNode | call | 0x61ac18 | 88 |
| expr_177 | ExprNode | None (ram, 0x32a590, 8), (unique, 0x10000150, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_178 | StmtNode | assignment | 0x61ac18 | 89 |
| expr_179 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_180 | StmtNode | store | 0x61ac20 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61ac20 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_184 | StmtNode | store | 0x61ac24 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61ac24 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_188 | StmtNode | store | 0x61ac28 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x61ac28 | 95 |
| expr_191 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x1b44, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61ac28 | 96 |
| expr_193 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_194 | StmtNode | store | 0x61ac28 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | call | 0x61ac3c | 98 |
| expr_197 | ExprNode | None (ram, 0x32f370, 8) | — | — |
| stmt_198 | StmtNode | return | 0x61ac3c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x61ac40 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x61ac40 | 101 |
| expr_203 | ExprNode | None (ram, 0x61ac88, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | call | 0x61ac58 | 102 |
| expr_205 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000f8, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x61ac58 | 103 |
| expr_207 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x61ac64 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x61ac64 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b47, 8) | — | — |
| stmt_212 | StmtNode | store | 0x61ac68 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x61ac68 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x61ac6c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61ac6c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | store | 0x61ac70 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x61ac70 | 111 |
| expr_223 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x1b44, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x61ac70 | 112 |
| expr_225 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_226 | StmtNode | store | 0x61ac70 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | return | 0x61ac84 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x61ac88 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x61ac88 | 116 |
| expr_233 | ExprNode | None (ram, 0x61aabc, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | call | 0x61aca0 | 117 |
| expr_235 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000100, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x61aca0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x61acb4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x32e970, 8), (unique, 0x10000158, 8), (unique, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x61acb4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x61acb8 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x420, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61acbc | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x61acc0 | 123 |
| expr_247 | ExprNode | None (ram, 0x61ab00, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x61acd4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x32e970, 8), (unique, 0x10000160, 8), (unique, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x61acd4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_252 | StmtNode | load | 0x61acd8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x61acd8 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x61acdc | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x61ace0 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61ace4 | 130 |
| expr_261 | ExprNode | (register, 0x40b0, 4) (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x61ace8 | 131 |
| expr_263 | ExprNode | None (ram, 0x61ab00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61aa54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x61aa54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 2 | 0x61aa5c | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x61aa5c | if ((unique, 0x31500, 1)) goto (ram, 0x61aa90, 1) |  | (ram, 0x61aa90, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x61aa60 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 5 | 0x61aa64 | if ((register, 0x108, 1)) goto (ram, 0x61aae4, 1) |  | (ram, 0x61aae4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x61aa68 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 7 | 0x61aa6c | if ((register, 0x108, 1)) goto (ram, 0x61ab00, 1) |  | (ram, 0x61ab00, 1), (register, 0x108, 1) | inferred |
| 8 | 0x61aa84 | (ram, 0x31f390, 8)((unique, 0x100000e0, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000e0, 8), (const, 0x1, 4), (cons... | inferred |
| 9 | 0x61aa84 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 10 | 0x61aa88 | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 11 | 0x61aa8c | branch((ram, 0x61ab00, 1)) |  | (ram, 0x61ab00, 1) | inferred |
| 12 | 0x61aa90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x61aa90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x61aa94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x61aa98 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3e8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3e8, 4) | exact |
| 16 | 0x61aa98 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x61aaa0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x37, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x37, 4) | inferred |
| 18 | 0x61aaa0 | if ((unique, 0x1d00, 1)) goto (ram, 0x61ac88, 1) |  | (ram, 0x61ac88, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x61aaac | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 20 | 0x61aaac | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 21 | 0x61aab4 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x7000000000020e, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x7000000000020e, 8) | inferred |
| 22 | 0x61aab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x61aab8 | if ((unique, 0x31600, 1)) goto (ram, 0x61ac40, 1) |  | (ram, 0x61ac40, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x61aae0 | (ram, 0x31f390, 8)((unique, 0x100000e8, 8), (const, 0x4, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000e8, 8), (const, 0x4, 4), (cons... | inferred |
| 25 | 0x61aae0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x61aae0 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 27 | 0x61aaf8 | (ram, 0x31f390, 8)((unique, 0x100000f0, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000f0, 8), (const, 0x1, 4), (cons... | inferred |
| 28 | 0x61aaf8 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 29 | 0x61aafc | (register, 0x40b0, 4) = copy((const, 0x3, 4)) | (register, 0x40b0, 4) | (const, 0x3, 4) | inferred |
| 30 | 0x61ab00 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 31 | 0x61ab04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b47, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b47, 8) | inferred |
| 32 | 0x61ab08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x61ab0c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x61ab0c | if ((unique, 0x31500, 1)) goto (ram, 0x61ab5c, 1) |  | (ram, 0x61ab5c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x61ab14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x61ab14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 37 | 0x61ab24 | (ram, 0x31acb0, 8)((unique, 0x10000108, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x31acb0, 8), (unique, 0x10000108, 8), (unique, 0x48f00, 4), ... | inferred |
| 38 | 0x61ab24 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 39 | 0x61ab28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x61ab28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 41 | 0x61ab34 | (ram, 0x31acb0, 8)((unique, 0x10000110, 8), (unique, 0x48f00, 4), (const, 0x1, 4)) |  | (ram, 0x31acb0, 8), (unique, 0x10000110, 8), (unique, 0x48f00, 4), ... | inferred |
| 42 | 0x61ab34 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 43 | 0x61ab38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x61ab38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 45 | 0x61ab44 | (ram, 0x31acb0, 8)((unique, 0x10000118, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) |  | (ram, 0x31acb0, 8), (unique, 0x10000118, 8), (unique, 0x48f00, 4), ... | inferred |
| 46 | 0x61ab44 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 47 | 0x61ab48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x61ab48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 49 | 0x61ab54 | (ram, 0x31acb0, 8)((unique, 0x10000120, 8), (unique, 0x48f00, 4), (const, 0x3, 4)) |  | (ram, 0x31acb0, 8), (unique, 0x10000120, 8), (unique, 0x48f00, 4), ... | inferred |
| 50 | 0x61ab54 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 51 | 0x61ab58 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 52 | 0x61ab6c | (ram, 0x31acb0, 8)((unique, 0x10000128, 8), (unique, 0x48f00, 4), (register, 0x40b0, 4)) |  | (ram, 0x31acb0, 8), (unique, 0x10000128, 8), (unique, 0x48f00, 4), ... | inferred |
| 53 | 0x61ab6c | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 54 | 0x61ab70 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 55 | 0x61ab70 | if ((unique, 0x31500, 1)) goto (ram, 0x61aba8, 1) |  | (ram, 0x61aba8, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x61ab74 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 57 | 0x61ab78 | if ((register, 0x108, 1)) goto (ram, 0x61abec, 1) |  | (ram, 0x61abec, 1), (register, 0x108, 1) | inferred |
| 58 | 0x61ab7c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 59 | 0x61ab80 | if ((register, 0x108, 1)) goto (ram, 0x61ac1c, 1) |  | (ram, 0x61ac1c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x61ab88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x61ab88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b1c, 8) | inferred |
| 62 | 0x61ab9c | (ram, 0x329fe0, 8)((unique, 0x10000130, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x2, 4)) |  | (ram, 0x329fe0, 8), (unique, 0x10000130, 8), (unique, 0x48f00, 4), ... | inferred |
| 63 | 0x61ab9c | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 64 | 0x61aba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x61aba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b1c, 8) | inferred |
| 66 | 0x61aba4 | branch((ram, 0x61ac0c, 1)) |  | (ram, 0x61ac0c, 1) | inferred |
| 67 | 0x61aba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x61aba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 69 | 0x61abb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 70 | 0x61abc4 | (ram, 0x329fe0, 8)((unique, 0x10000138, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x329fe0, 8), (unique, 0x10000138, 8), (unique, 0x48f00, 4), ... | inferred |
| 71 | 0x61abc4 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 72 | 0x61abc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x61abc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 74 | 0x61abd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 75 | 0x61abdc | (ram, 0x329fe0, 8)((unique, 0x10000140, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x1, 4)) |  | (ram, 0x329fe0, 8), (unique, 0x10000140, 8), (unique, 0x48f00, 4), ... | inferred |
| 76 | 0x61abdc | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 77 | 0x61abe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x61abe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 79 | 0x61abe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 80 | 0x61abe8 | branch((ram, 0x61ac0c, 1)) |  | (ram, 0x61ac0c, 1) | inferred |
| 81 | 0x61abf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x61abf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b20, 8) | inferred |
| 83 | 0x61ac04 | (ram, 0x329fe0, 8)((unique, 0x10000148, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x3, 4)) |  | (ram, 0x329fe0, 8), (unique, 0x10000148, 8), (unique, 0x48f00, 4), ... | inferred |
| 84 | 0x61ac04 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 85 | 0x61ac08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x61ac08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b20, 8) | inferred |
| 87 | 0x61ac0c | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 88 | 0x61ac18 | (ram, 0x32a590, 8)((unique, 0x10000150, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (register, 0x40b0, 4)) |  | (ram, 0x32a590, 8), (unique, 0x10000150, 8), (unique, 0x48f00, 4), ... | inferred |
| 89 | 0x61ac18 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 90 | 0x61ac20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 91 | 0x61ac20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 92 | 0x61ac24 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 93 | 0x61ac24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 94 | 0x61ac28 | *((unique, 0x10000218, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | exact |
| 95 | 0x61ac28 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b44, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x1b44, 8) | inferred |
| 96 | 0x61ac28 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 97 | 0x61ac28 | *((unique, 0x10000220, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | exact |
| 98 | 0x61ac3c | (ram, 0x32f370, 8)() |  | (ram, 0x32f370, 8) | inferred |
| 99 | 0x61ac3c | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x61ac40 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x61ac40 | if ((unique, 0x31400, 1)) goto (ram, 0x61ac88, 1) |  | (ram, 0x61ac88, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x61ac58 | (ram, 0x31f390, 8)((unique, 0x100000f8, 8), (const, 0x4, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000f8, 8), (const, 0x4, 4), (cons... | inferred |
| 103 | 0x61ac58 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 104 | 0x61ac64 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 105 | 0x61ac64 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b47, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b47, 8) | inferred |
| 106 | 0x61ac68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 107 | 0x61ac68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 108 | 0x61ac6c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 109 | 0x61ac6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 110 | 0x61ac70 | *((unique, 0x10000228, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | exact |
| 111 | 0x61ac70 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b44, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x1b44, 8) | inferred |
| 112 | 0x61ac70 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 113 | 0x61ac70 | *((unique, 0x10000230, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | exact |
| 114 | 0x61ac84 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x61ac88 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x61ac88 | if ((unique, 0x31500, 1)) goto (ram, 0x61aabc, 1) |  | (ram, 0x61aabc, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x61aca0 | (ram, 0x31f390, 8)((unique, 0x10000100, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000100, 8), (const, 0x1, 4), (cons... | inferred |
| 118 | 0x61aca0 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 119 | 0x61acb4 | (register, 0x4000, 4) = (ram, 0x32e970, 8)((unique, 0x10000158, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32e970, 8), (unique, 0x10000158, 8), (unique, 0x48f00, 4), ... | inferred |
| 120 | 0x61acb4 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 121 | 0x61acb8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x420, 4) | inferred |
| 122 | 0x61acbc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x61acc0 | if ((register, 0x108, 1)) goto (ram, 0x61ab00, 1) |  | (ram, 0x61ab00, 1), (register, 0x108, 1) | inferred |
| 124 | 0x61acd4 | (register, 0x4000, 4) = (ram, 0x32e970, 8)((unique, 0x10000160, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32e970, 8), (unique, 0x10000160, 8), (unique, 0x48f00, 4), ... | inferred |
| 125 | 0x61acd4 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 126 | 0x61acd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x61acd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 128 | 0x61acdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 129 | 0x61ace0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x61ace4 | (register, 0x40b0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40b0, 4) | (register, 0x108, 1) | inferred |
| 131 | 0x61ace8 | branch((ram, 0x61ab00, 1)) |  | (ram, 0x61ab00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x61aa3c\n0x61aa5c"]
    BB1["Block 1\n0x61aa90\n0x61aaa0"]
    BB2["Block 2\n0x61aaa4\n0x61aab8"]
    BB3["Block 3\n0x61ac40\n0x61ac40"]
    BB4["Block 4\n0x61ac88\n0x61ac88"]
    BB5["Block 5\n0x61ac8c\n0x61acc0"]
    BB6["Block 6\n0x61acc4\n0x61ace8"]
    BB7["Block 7\n0x61ac44\n0x61ac84"]
    BB8["Block 8\n0x61aabc\n0x61aae0"]
    BB9["Block 9\n0x61aa60\n0x61aa64"]
    BB10["Block 10\n0x61aae4\n0x61aafc"]
    BB11["Block 11\n0x61aa68\n0x61aa6c"]
    BB12["Block 12\n0x61aa70\n0x61aa8c"]
    BB13["Block 13\n0x61ab00\n0x61ab0c"]
    BB14["Block 14\n0x61ab10\n0x61ab58"]
    BB15["Block 15\n0x61ab5c\n0x61ab70"]
    BB16["Block 16\n0x61aba8\n0x61abe8"]
    BB17["Block 17\n0x61ab74\n0x61ab78"]
    BB18["Block 18\n0x61abec\n0x61ac08"]
    BB19["Block 19\n0x61ab7c\n0x61ab80"]
    BB20["Block 20\n0x61ab84\n0x61aba4"]
    BB21["Block 21\n0x61ac0c\n0x61ac18"]
    BB22["Block 22\n0x61ac1c\n0x61ac3c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61aa3c | 0x61aa5c | 0 | 2 |
| 1 | 0x61aa90 | 0x61aaa0 | 1 | 2 |
| 2 | 0x61aaa4 | 0x61aab8 | 1 | 2 |
| 3 | 0x61ac40 | 0x61ac40 | 1 | 2 |
| 4 | 0x61ac88 | 0x61ac88 | 2 | 2 |
| 5 | 0x61ac8c | 0x61acc0 | 1 | 2 |
| 6 | 0x61acc4 | 0x61ace8 | 1 | 1 |
| 7 | 0x61ac44 | 0x61ac84 | 1 | 0 |
| 8 | 0x61aabc | 0x61aae0 | 2 | 0 |
| 9 | 0x61aa60 | 0x61aa64 | 1 | 2 |
| 10 | 0x61aae4 | 0x61aafc | 1 | 1 |
| 11 | 0x61aa68 | 0x61aa6c | 1 | 2 |
| 12 | 0x61aa70 | 0x61aa8c | 1 | 1 |
| 13 | 0x61ab00 | 0x61ab0c | 5 | 2 |
| 14 | 0x61ab10 | 0x61ab58 | 1 | 1 |
| 15 | 0x61ab5c | 0x61ab70 | 2 | 2 |
| 16 | 0x61aba8 | 0x61abe8 | 1 | 1 |
| 17 | 0x61ab74 | 0x61ab78 | 1 | 2 |
| 18 | 0x61abec | 0x61ac08 | 1 | 1 |
| 19 | 0x61ab7c | 0x61ab80 | 1 | 2 |
| 20 | 0x61ab84 | 0x61aba4 | 1 | 1 |
| 21 | 0x61ac0c | 0x61ac18 | 3 | 1 |
| 22 | 0x61ac1c | 0x61ac3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x61aa3c\n0x61aa5f"]
    BB1["Block 1\n0x61aa60\n0x61aa67"]
    BB2["Block 2\n0x61aa68\n0x61aa6f"]
    BB3["Block 3\n0x61aa70\n0x61aa8f"]
    BB4["Block 4\n0x61aa90\n0x61aaa3"]
    BB5["Block 5\n0x61aaa4\n0x61aabb"]
    BB6["Block 6\n0x61aabc\n0x61aae3"]
    BB7["Block 7\n0x61aae4\n0x61aaff"]
    BB8["Block 8\n0x61ab00\n0x61ab0f"]
    BB9["Block 9\n0x61ab10\n0x61ab5b"]
    BB10["Block 10\n0x61ab5c\n0x61ab73"]
    BB11["Block 11\n0x61ab74\n0x61ab7b"]
    BB12["Block 12\n0x61ab7c\n0x61ab83"]
    BB13["Block 13\n0x61ab84\n0x61aba7"]
    BB14["Block 14\n0x61aba8\n0x61abeb"]
    BB15["Block 15\n0x61abec\n0x61ac0b"]
    BB16["Block 16\n0x61ac0c\n0x61ac1b"]
    BB17["Block 17\n0x61ac1c\n0x61ac3f"]
    BB18["Block 18\n0x61ac40\n0x61ac43"]
    BB19["Block 19\n0x61ac44\n0x61ac87"]
    BB20["Block 20\n0x61ac88\n0x61ac8b"]
    BB21["Block 21\n0x61ac8c\n0x61acc3"]
    BB22["Block 22\n0x61acc4\n0x61aceb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB8
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61aa3c | 0x61aa5f | 9 |
| 1 | 0x61aa60 | 0x61aa67 | 2 |
| 2 | 0x61aa68 | 0x61aa6f | 2 |
| 3 | 0x61aa70 | 0x61aa8f | 8 |
| 4 | 0x61aa90 | 0x61aaa3 | 5 |
| 5 | 0x61aaa4 | 0x61aabb | 6 |
| 6 | 0x61aabc | 0x61aae3 | 10 |
| 7 | 0x61aae4 | 0x61aaff | 7 |
| 8 | 0x61ab00 | 0x61ab0f | 4 |
| 9 | 0x61ab10 | 0x61ab5b | 19 |
| 10 | 0x61ab5c | 0x61ab73 | 6 |
| 11 | 0x61ab74 | 0x61ab7b | 2 |
| 12 | 0x61ab7c | 0x61ab83 | 2 |
| 13 | 0x61ab84 | 0x61aba7 | 9 |
| 14 | 0x61aba8 | 0x61abeb | 17 |
| 15 | 0x61abec | 0x61ac0b | 8 |
| 16 | 0x61ac0c | 0x61ac1b | 4 |
| 17 | 0x61ac1c | 0x61ac3f | 9 |
| 18 | 0x61ac40 | 0x61ac43 | 1 |
| 19 | 0x61ac44 | 0x61ac87 | 17 |
| 20 | 0x61ac88 | 0x61ac8b | 1 |
| 21 | 0x61ac8c | 0x61acc3 | 14 |
| 22 | 0x61acc4 | 0x61aceb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 15 | 21 |
| 15 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WhereInputHasCameFrom | int |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31acb0, 8) |
| call_arg | callee: (ram, 0x31acb0, 8) |
| call_arg | callee: (ram, 0x31acb0, 8) |
| call_arg | callee: (ram, 0x31acb0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31acb0, 8) |
| call_arg | callee: (ram, 0x329fe0, 8) |
| call_arg | callee: (ram, 0x329fe0, 8) |
| call_arg | callee: (ram, 0x329fe0, 8) |
| call_arg | callee: (ram, 0x329fe0, 8) |
| call_arg | callee: (ram, 0x32a590, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| call_arg | callee: (ram, 0x32f370, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32e970, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckCodesForControls["CheckCodesForControls"]
    CheckRedefineControlInput_caller["CheckRedefineControlInput"]
    CheckRedefineControlInput_caller --> CheckCodesForControls
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckCodesForControls -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckCodesForControls -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckCodesForControls -->|"call"| ReportFrontendAudioEvent_callee
    ClearSettingsAssociatedWithAction_callee["ClearSettingsAssociatedWithAction"]
    CheckCodesForControls -->|"call"| ClearSettingsAssociatedWithAction_callee
    ClearSettingsAssociatedWithAction_callee["ClearSettingsAssociatedWithAction"]
    CheckCodesForControls -->|"call"| ClearSettingsAssociatedWithAction_callee
    ClearSettingsAssociatedWithAction_callee["ClearSettingsAssociatedWithAction"]
    CheckCodesForControls -->|"call"| ClearSettingsAssociatedWithAction_callee
    ClearSettingsAssociatedWithAction_callee["ClearSettingsAssociatedWithAction"]
    CheckCodesForControls -->|"call"| ClearSettingsAssociatedWithAction_callee
    ClearSettingsAssociatedWithAction_callee["ClearSettingsAssociatedWithAction"]
    CheckCodesForControls -->|"call"| ClearSettingsAssociatedWithAction_callee
    DeleteMatchingActionInitiators_callee["DeleteMatchingActionInitiators"]
    CheckCodesForControls -->|"call"| DeleteMatchingActionInitiators_callee
    DeleteMatchingActionInitiators_callee["DeleteMatchingActionInitiators"]
    CheckCodesForControls -->|"call"| DeleteMatchingActionInitiators_callee
    DeleteMatchingActionInitiators_callee["DeleteMatchingActionInitiators"]
    CheckCodesForControls -->|"call"| DeleteMatchingActionInitiators_callee
    DeleteMatchingActionInitiators_callee["DeleteMatchingActionInitiators"]
    CheckCodesForControls -->|"call"| DeleteMatchingActionInitiators_callee
    SetControllerKeyAssociatedWithAction_callee["SetControllerKeyAssociatedWithAction"]
    CheckCodesForControls -->|"call"| SetControllerKeyAssociatedWithAction_callee
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    CheckCodesForControls -->|"call"| Menu_SaveSettings_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckCodesForControls -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckCodesForControls -->|"call"| ReportFrontendAudioEvent_callee
    GetControllerKeyAssociatedWithAction_callee["GetControllerKeyAssociatedWithAction"]
    CheckCodesForControls -->|"call"| GetControllerKeyAssociatedWithAction_callee
    GetControllerKeyAssociatedWithAction_callee["GetControllerKeyAssociatedWithAction"]
    CheckCodesForControls -->|"call"| GetControllerKeyAssociatedWithAction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckRedefineControlInput` | `CMenuManager` | `0x61b8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x61aa84` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x61aae0` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x61aaf8` | No | Yes | ReportFrontendAudioEvent |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x31acb0` | `0x61ab24` | No | Yes | ClearSettingsAssociatedWithAction |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x31acb0` | `0x61ab34` | No | Yes | ClearSettingsAssociatedWithAction |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x31acb0` | `0x61ab44` | No | Yes | ClearSettingsAssociatedWithAction |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x31acb0` | `0x61ab54` | No | Yes | ClearSettingsAssociatedWithAction |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x31acb0` | `0x61ab6c` | No | Yes | ClearSettingsAssociatedWithAction |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x329fe0` | `0x61ab9c` | No | Yes | DeleteMatchingActionInitiators |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x329fe0` | `0x61abc4` | No | Yes | DeleteMatchingActionInitiators |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x329fe0` | `0x61abdc` | No | Yes | DeleteMatchingActionInitiators |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x329fe0` | `0x61ac04` | No | Yes | DeleteMatchingActionInitiators |
| `SetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x32a590` | `0x61ac18` | No | Yes | SetControllerKeyAssociatedWithAction |
| `Menu_SaveSettings` | `—` | `0x32f370` | `0x61ac3c` | No | Yes | Menu_SaveSettings |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x61ac58` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x61aca0` | No | Yes | ReportFrontendAudioEvent |
| `GetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x32e970` | `0x61acb4` | No | Yes | GetControllerKeyAssociatedWithAction |
| `GetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x32e970` | `0x61acd4` | No | Yes | GetControllerKeyAssociatedWithAction |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a088` | — | — | INDIRECTION | No | Yes |
| `0x8d6858` | — | — | DATA | No | Yes |
| `0x61badc` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::CheckCodesForControls | CMenuManager | WRITE | Yes | Yes |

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

