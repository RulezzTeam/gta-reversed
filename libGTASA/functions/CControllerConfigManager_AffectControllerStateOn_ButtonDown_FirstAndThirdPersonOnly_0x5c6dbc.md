# Function: `AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6dbc` |
| **Signature** | `void AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x5c6dbc` .. `0x5c70b7` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1447
DWARF DIE: 99320c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c6dbc
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerState * | CControllerState
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* ControllerConfig.cpp:1447
   DWARF DIE: 99320c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly(CControllerConfigManager * this,
   RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
  int16 iVar1;
  
  CPad::GetPad(0);
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonCircle = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[1][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->LeftShoulder1 = 0xff;
  }
  if (this->ConfigurationForAction[0x2d][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->RightShoulder1 = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[4][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickY = -0x80;
    }
    else {
      ControllerToUpdate->LeftStickY = 0;
      this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] = true;
    }
  }
  if (this->ConfigurationForAction[5][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickY = 0x80;
    }
    else {
      ControllerToUpdate->LeftStickY = 0;
      this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] = true;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[6][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickX = -0x80;
    }
    else {
      ControllerToUpdate->LeftStickX = 0;
      this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
  }
  if (this->ConfigurationForAction[7][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickX = 0x80;
    }
    else {
      ControllerToUpdate->LeftStickX = 0;
      this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x11][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bPedWalk = 0xff;
  }
  if (this->ConfigurationForAction[0x31][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (ControllerToUpdate->DPadDown == 0) {
      iVar1 = 0xff;
    }
    else {
      iVar1 = 0;
      ControllerToUpdate->DPadDown = 0;
    }
    ControllerToUpdate->DPadUp = iVar1;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x32][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (ControllerToUpdate->DPadUp == 0) {
      ControllerToUpdate->DPadDown = 0xff;
    }
    else {
      ControllerToUpdate->DPadUp = 0;
      ControllerToUpdate->DPadDown = 0;
    }
  }
  if (this->ConfigurationForAction[0x20][ControllerType].m_uiActionInitiator == ButtonPress) {
    if ((ControllerToUpdate->RightStickX == 0x80) ||
       (this->m_bStickR_X_Rgh_Lft_MovementBothDown[ControllerType] != false)) {
      ControllerToUpdate->RightStickX = 0;
      this->m_bStickR_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
    else {
      ControllerToUpdate->RightStickX = -0x80;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x21][ControllerType].m_uiActionInitiator == ButtonPress) {
    if ((ControllerToUpdate->RightStickX == -0x80) ||
       (this->m_bStickR_X_Rgh_Lft_MovementBothDown[ControllerType] != false)) {
      ControllerToUpdate->RightStickX = 0;
      this->m_bStickR_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
    else {
      ControllerToUpdate->RightStickX = 0x80;
    }
  }
  if (FrontEndMenuManager.m_ControlMethod == '\x01') {
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x33][ControllerType].m_uiActionInitiator == ButtonPress) {
      if ((ControllerToUpdate->RightStickY == -0x80) ||
         (this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] != false)) {
        ControllerToUpdate->RightStickY = 0;
        this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] = true;
      }
      else {
        ControllerToUpdate->RightStickY = 0x80;
      }
    }
    if (this->ConfigurationForAction[0x34][ControllerType].m_uiActionInitiator == ButtonPress) {
      if ((ControllerToUpdate->RightStickY == 0x80) ||
         (this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] != false)) {
        ControllerToUpdate->RightStickY = 0;
        this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] = true;
      }
      else {
        ControllerToUpdate->RightStickY = -0x80;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5c6dd8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5c6de0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 23 | `0x5c6de0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5c6de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 25 | `0x5c6de8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c6de8` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c6de8` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c6de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000470, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c6dec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 30 | `0x5c6df4` | **CBRANCH** | `` | `(ram, 0x5c6e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5c6dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 32 | `0x5c6dfc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5c6dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c6e00` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5c6e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8)` | Load value from memory address |
| 36 | `0x5c6e04` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c6e04` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5c6e04` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c6e04` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c6e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c6e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 42 | `0x5c6e0c` | **CBRANCH** | `` | `(ram, 0x5c6e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5c6e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 44 | `0x5c6e14` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c6e14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c6e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8)` | Load value from memory address |
| 47 | `0x5c6e18` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5c6e18` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c6e18` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x100000d0, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5c6e18` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c6e18` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c6e18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5c6e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 54 | `0x5c6e20` | **CBRANCH** | `` | `(ram, 0x5c6e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5c6e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 56 | `0x5c6e28` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5c6e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c6e2c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5c6e30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8)` | Load value from memory address |
| 60 | `0x5c6e30` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c6e30` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5c6e30` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c6e30` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c6e30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5c6e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 66 | `0x5c6e38` | **CBRANCH** | `` | `(ram, 0x5c6e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5c6e44` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5c6e44` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000130, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5c6e48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x5c6e4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x5c6e4c` | **CBRANCH** | `` | `(ram, 0x5c6e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5c6e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 73 | `0x5c6e54` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5c6e54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c6e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x5c6e58` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c6e5c` | **BRANCH** | `` | `(ram, 0x5c6e68, 1)` | Unconditional jump to target address |
| 78 | `0x5c6e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2)` | Store value to memory address |
| 79 | `0x5c6e64` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5c6e64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c6e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8)` | Load value from memory address |
| 82 | `0x5c6e68` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5c6e68` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c6e68` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5c6e68` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c6e68` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5c6e68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5c6e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 89 | `0x5c6e70` | **CBRANCH** | `` | `(ram, 0x5c6ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5c6e7c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c6e7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000178, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5c6e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 93 | `0x5c6e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x5c6e84` | **CBRANCH** | `` | `(ram, 0x5c6e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5c6e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 96 | `0x5c6e8c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5c6e8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5c6e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x5c6e90` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5c6e94` | **BRANCH** | `` | `(ram, 0x5c6ea0, 1)` | Unconditional jump to target address |
| 101 | `0x5c6e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2)` | Store value to memory address |
| 102 | `0x5c6e9c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5c6e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c6ea0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5c6ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 106 | `0x5c6ea4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c6ea4` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5c6ea4` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5c6ea4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c6ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5c6ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 112 | `0x5c6eac` | **CBRANCH** | `` | `(ram, 0x5c6edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5c6eb8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c6eb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5c6ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 116 | `0x5c6ec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x5c6ec0` | **CBRANCH** | `` | `(ram, 0x5c6ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5c6ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 119 | `0x5c6ec8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5c6ec8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c6ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x5c6ecc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5c6ed0` | **BRANCH** | `` | `(ram, 0x5c6edc, 1)` | Unconditional jump to target address |
| 124 | `0x5c6ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xff80, 2)` | Store value to memory address |
| 125 | `0x5c6ed8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5c6ed8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c6edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000618, 8)` | Load value from memory address |
| 128 | `0x5c6edc` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5c6edc` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c6edc` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000208, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5c6edc` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5c6edc` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c6edc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000500, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5c6ee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 135 | `0x5c6ee4` | **CBRANCH** | `` | `(ram, 0x5c6f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5c6ef0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5c6ef0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000228, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5c6ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 139 | `0x5c6ef8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x5c6ef8` | **CBRANCH** | `` | `(ram, 0x5c6f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5c6f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 2)` | Store value to memory address |
| 142 | `0x5c6f00` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5c6f00` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5c6f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 145 | `0x5c6f04` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5c6f08` | **BRANCH** | `` | `(ram, 0x5c6f14, 1)` | Unconditional jump to target address |
| 147 | `0x5c6f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x80, 2)` | Store value to memory address |
| 148 | `0x5c6f10` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5c6f10` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5c6f14` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5c6f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000628, 8)` | Load value from memory address |
| 152 | `0x5c6f18` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5c6f18` | **PTRADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000270, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5c6f18` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c6f18` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c6f18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000518, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5c6f1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 158 | `0x5c6f20` | **CBRANCH** | `` | `(ram, 0x5c6f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5c6f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 160 | `0x5c6f28` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5c6f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5c6f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000638, 8)` | Load value from memory address |
| 163 | `0x5c6f2c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5c6f2c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c6f2c` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000290, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5c6f2c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5c6f2c` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5c6f2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000530, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5c6f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 170 | `0x5c6f34` | **CBRANCH** | `` | `(ram, 0x5c6f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5c6f38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x5c6f38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c6f3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 174 | `0x5c6f3c` | **CBRANCH** | `` | `(ram, 0x5c6f4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5c6f40` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 176 | `0x5c6f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 177 | `0x5c6f44` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5c6f44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5c6f48` | **BRANCH** | `` | `(ram, 0x5c6f50, 1)` | Unconditional jump to target address |
| 180 | `0x5c6f4c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 181 | `0x5c6f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 182 | `0x5c6f50` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5c6f50` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5c6f50` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5c6f50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5c6f54` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5c6f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000648, 8)` | Load value from memory address |
| 188 | `0x5c6f58` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c6f58` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x100002e0, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5c6f58` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c6f58` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5c6f58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000548, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x5c6f5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 194 | `0x5c6f60` | **CBRANCH** | `` | `(ram, 0x5c6f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5c6f64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x5c6f64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5c6f68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 198 | `0x5c6f68` | **CBRANCH** | `` | `(ram, 0x5c6f74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5c6f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 2)` | Store value to memory address |
| 200 | `0x5c6f6c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5c6f6c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5c6f6c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4018, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5c6f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x0, 2)` | Store value to memory address |
| 204 | `0x5c6f70` | **BRANCH** | `` | `(ram, 0x5c6f7c, 1)` | Unconditional jump to target address |
| 205 | `0x5c6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 206 | `0x5c6f78` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5c6f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5c6f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000658, 8)` | Load value from memory address |
| 209 | `0x5c6f7c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5c6f7c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c6f7c` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000310, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5c6f7c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5c6f7c` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5c6f7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x5c6f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 216 | `0x5c6f84` | **CBRANCH** | `` | `(ram, 0x5c6fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5c6f88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 218 | `0x5c6f88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5c6f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 220 | `0x5c6f98` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5c6f98` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000338, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c6f9c` | **CBRANCH** | `` | `(ram, 0x5c6fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x5c6fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 224 | `0x5c6fa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 225 | `0x5c6fa4` | **CBRANCH** | `` | `(ram, 0x5c7044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5c6fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 227 | `0x5c6fac` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5c6fac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5c6fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 230 | `0x5c6fb0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5c6fb4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5c6fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000668, 8)` | Load value from memory address |
| 233 | `0x5c6fb8` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5c6fb8` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000360, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5c6fb8` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5c6fb8` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5c6fb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x5c6fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 239 | `0x5c6fc0` | **CBRANCH** | `` | `(ram, 0x5c6ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5c6fc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 241 | `0x5c6fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5c6fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 243 | `0x5c6fd4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5c6fd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000388, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5c6fd8` | **CBRANCH** | `` | `(ram, 0x5c6fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5c6fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 247 | `0x5c6fe0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x5c6fe0` | **CBRANCH** | `` | `(ram, 0x5c7050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5c6fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 250 | `0x5c6fe8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5c6fe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5c6fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 253 | `0x5c6fec` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5c6ff0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5c6ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 256 | `0x5c7000` | **CBRANCH** | `` | `(ram, 0x5c70a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5c7008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 258 | `0x5c7008` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5c7008` | **PTRADD** | `(unique, 0x10000588, 8)` | `(unique, 0x100003c8, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x5c7008` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5c7008` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5c7008` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5c700c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 264 | `0x5c7010` | **CBRANCH** | `` | `(ram, 0x5c7064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5c7014` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 266 | `0x5c7014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c7020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 268 | `0x5c7024` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5c7024` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003f0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5c7028` | **CBRANCH** | `` | `(ram, 0x5c7034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x5c702c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 272 | `0x5c7030` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0x5c7030` | **CBRANCH** | `` | `(ram, 0x5c705c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x5c7038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 275 | `0x5c7038` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5c7038` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5c703c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 278 | `0x5c703c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5c7040` | **BRANCH** | `` | `(ram, 0x5c7064, 1)` | Unconditional jump to target address |
| 280 | `0x5c7048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2)` | Store value to memory address |
| 281 | `0x5c7048` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5c7048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5c704c` | **BRANCH** | `` | `(ram, 0x5c6fb4, 1)` | Unconditional jump to target address |
| 284 | `0x5c7054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2)` | Store value to memory address |
| 285 | `0x5c7054` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5c7054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5c7058` | **BRANCH** | `` | `(ram, 0x5c6ff0, 1)` | Unconditional jump to target address |
| 288 | `0x5c7060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2)` | Store value to memory address |
| 289 | `0x5c7060` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5c7060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5c7064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000688, 8)` | Load value from memory address |
| 292 | `0x5c7064` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5c7064` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c7064` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000428, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5c7064` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5c7064` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5c7064` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x5c7068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 299 | `0x5c706c` | **CBRANCH** | `` | `(ram, 0x5c70a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5c7070` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 301 | `0x5c7070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5c707c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5c707c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000450, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x5c7080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 305 | `0x5c7084` | **CBRANCH** | `` | `(ram, 0x5c7090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5c7088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 307 | `0x5c708c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x5c708c` | **CBRANCH** | `` | `(ram, 0x5c70a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5c7094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 310 | `0x5c7094` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5c7094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5c7098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 313 | `0x5c7098` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5c709c` | **BRANCH** | `` | `(ram, 0x5c70a8, 1)` | Unconditional jump to target address |
| 315 | `0x5c70a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2)` | Store value to memory address |
| 316 | `0x5c70a4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5c70a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c70a8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5c70b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 320 | `0x5c70b4` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ControllerType | (register, 0x4010, 4) | ? | — | 1501 | 1522 | 21 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 50 | 598 | 548 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 1306 | 1524 | 218 |
| this | (register, 0x4000, 8) | ? | — | 1304 | 1428 | 124 |
| iVar1 | (register, 0x4048, 2) | ? | — | 356 | 1242 | 886 |
| iVar1 | (register, 0x4048, 2) | ? | — | 1240 | 1242 | 2 |
| iVar1 | (register, 0x4048, 2) | ? | — | 1241 | 1242 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ControllerType | eControllerType | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |
| ControllerToUpdate | CControllerState * | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 2) | 0x5c6f50 | STORE@0x5c6f50 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 95

## Decompiler AST

Nodes: 698 | Edges: 697

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c6dbc | — |
| block_1 | BlockNode | B1 | 0x5c6df8 | — |
| block_2 | BlockNode | B2 | 0x5c6e00 | — |
| block_3 | BlockNode | B3 | 0x5c6e10 | — |
| block_4 | BlockNode | B4 | 0x5c6e18 | — |
| block_5 | BlockNode | B5 | 0x5c6e24 | — |
| block_6 | BlockNode | B6 | 0x5c6e2c | — |
| block_7 | BlockNode | B7 | 0x5c6e3c | — |
| block_8 | BlockNode | B8 | 0x5c6e60 | — |
| block_9 | BlockNode | B9 | 0x5c6e50 | — |
| block_10 | BlockNode | B10 | 0x5c6e68 | — |
| block_11 | BlockNode | B11 | 0x5c6e74 | — |
| block_12 | BlockNode | B12 | 0x5c6e98 | — |
| block_13 | BlockNode | B13 | 0x5c6e88 | — |
| block_14 | BlockNode | B14 | 0x5c6ea0 | — |
| block_15 | BlockNode | B15 | 0x5c6eb0 | — |
| block_16 | BlockNode | B16 | 0x5c6ed4 | — |
| block_17 | BlockNode | B17 | 0x5c6ec4 | — |
| block_18 | BlockNode | B18 | 0x5c6edc | — |
| block_19 | BlockNode | B19 | 0x5c6ee8 | — |
| block_20 | BlockNode | B20 | 0x5c6f0c | — |
| block_21 | BlockNode | B21 | 0x5c6efc | — |
| block_22 | BlockNode | B22 | 0x5c6f14 | — |
| block_23 | BlockNode | B23 | 0x5c6f24 | — |
| block_24 | BlockNode | B24 | 0x5c6f2c | — |
| block_25 | BlockNode | B25 | 0x5c6f38 | — |
| block_26 | BlockNode | B26 | 0x5c6f4c | — |
| block_27 | BlockNode | B27 | 0x5c6f40 | — |
| block_28 | BlockNode | B28 | 0x5c6f50 | — |
| block_29 | BlockNode | B29 | 0x5c6f54 | — |
| block_30 | BlockNode | B30 | 0x5c6f64 | — |
| block_31 | BlockNode | B31 | 0x5c6f74 | — |
| block_32 | BlockNode | B32 | 0x5c6f6c | — |
| block_33 | BlockNode | B33 | 0x5c6f7c | — |
| block_34 | BlockNode | B34 | 0x5c6f88 | — |
| block_35 | BlockNode | B35 | 0x5c6fa0 | — |
| block_36 | BlockNode | B36 | 0x5c7044 | — |
| block_37 | BlockNode | B37 | 0x5c6fa8 | — |
| block_38 | BlockNode | B38 | 0x5c6fb4 | — |
| block_39 | BlockNode | B39 | 0x5c6fc4 | — |
| block_40 | BlockNode | B40 | 0x5c6fdc | — |
| block_41 | BlockNode | B41 | 0x5c7050 | — |
| block_42 | BlockNode | B42 | 0x5c6fe4 | — |
| block_43 | BlockNode | B43 | 0x5c6ff0 | — |
| block_44 | BlockNode | B44 | 0x5c7004 | — |
| block_45 | BlockNode | B45 | 0x5c7014 | — |
| block_46 | BlockNode | B46 | 0x5c702c | — |
| block_47 | BlockNode | B47 | 0x5c705c | — |
| block_48 | BlockNode | B48 | 0x5c7034 | — |
| block_49 | BlockNode | B49 | 0x5c7064 | — |
| block_50 | BlockNode | B50 | 0x5c7070 | — |
| block_51 | BlockNode | B51 | 0x5c7088 | — |
| block_52 | BlockNode | B52 | 0x5c70a0 | — |
| block_53 | BlockNode | B53 | 0x5c7090 | — |
| block_54 | BlockNode | B54 | 0x5c70a8 | — |
| stmt_0 | StmtNode | assignment | 0x5c6dd8 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c6dd8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c6dd8 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c6dd8 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c6dd8 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c6dd8 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c6dd8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c6dd8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c6dd8 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c6dd8 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c6dd8 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c6dd8 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c6dd8 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c6dd8 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c6dd8 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c6dd8 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c6dd8 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c6dd8 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c6dd8 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c6dd8 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c6dd8 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c6dd8 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5c6de0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c6de0 | 23 |
| expr_47 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x20, 4) | — | — |
| stmt_48 | StmtNode | load | 0x5c6de8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c6de8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c6de8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c6de8 | 27 |
| expr_55 | ExprNode | (unique, 0x100005b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c6de8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000470, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5c6dec | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5c6df4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5c6e00, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | store | 0x5c6dfc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c6dfc | 32 |
| expr_65 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c6dfc | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x22, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c6e00 | 34 |
| expr_69 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5c6e04 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c6e04 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c6e04 | 37 |
| expr_75 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x5c6e04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c6e04 | 39 |
| expr_79 | ExprNode | (unique, 0x100005c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c6e04 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000488, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x5c6e08 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5c6e0c | 42 |
| expr_85 | ExprNode | None (ram, 0x5c6e18, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5c6e14 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c6e14 | 44 |
| expr_89 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c6e14 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5c6e18 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005d8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c6e18 | 47 |
| expr_95 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c6e18 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c6e18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100000d0, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x5c6e18 | 50 |
| expr_101 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c6e18 | 51 |
| expr_103 | ExprNode | (unique, 0x100005d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c6e18 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x5c6e1c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5c6e20 | 54 |
| expr_109 | ExprNode | None (ram, 0x5c6e2c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5c6e28 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c6e28 | 56 |
| expr_113 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c6e28 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c6e2c | 58 |
| expr_117 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_118 | StmtNode | load | 0x5c6e30 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c6e30 | 60 |
| expr_121 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c6e30 | 61 |
| expr_123 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c6e30 | 62 |
| expr_125 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c6e30 | 63 |
| expr_127 | ExprNode | (unique, 0x100005e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c6e30 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x5c6e34 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5c6e38 | 66 |
| expr_133 | ExprNode | None (ram, 0x5c6e68, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c6e44 | 67 |
| expr_135 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c6e44 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000130, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_138 | StmtNode | load | 0x5c6e48 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c6e4c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x5c6e4c | 71 |
| expr_143 | ExprNode | None (ram, 0x5c6e60, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | store | 0x5c6e54 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c6e54 | 73 |
| expr_147 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c6e54 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5c6e58 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c6e58 | 76 |
| expr_153 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5c6e5c | 77 |
| expr_155 | ExprNode | None (ram, 0x5c6e68, 1) | — | — |
| stmt_156 | StmtNode | store | 0x5c6e64 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c6e64 | 79 |
| expr_159 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2cf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c6e64 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5c6e68 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005f8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c6e68 | 82 |
| expr_165 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c6e68 | 83 |
| expr_167 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c6e68 | 84 |
| expr_169 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x5c6e68 | 85 |
| expr_171 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c6e68 | 86 |
| expr_173 | ExprNode | (unique, 0x100005f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c6e68 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d0, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x5c6e6c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5c6e70 | 89 |
| expr_179 | ExprNode | None (ram, 0x5c6ea0, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c6e7c | 90 |
| expr_181 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c6e7c | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000178, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_184 | StmtNode | load | 0x5c6e80 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c6e84 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x5c6e84 | 94 |
| expr_189 | ExprNode | None (ram, 0x5c6e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | store | 0x5c6e8c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c6e8c | 96 |
| expr_193 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c6e8c | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5c6e90 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c6e90 | 99 |
| expr_199 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xcc, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5c6e94 | 100 |
| expr_201 | ExprNode | None (ram, 0x5c6ea0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x5c6e9c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c6e9c | 102 |
| expr_205 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2c9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c6e9c | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c6ea0 | 104 |
| expr_209 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_210 | StmtNode | load | 0x5c6ea4 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000608, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c6ea4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c6ea4 | 107 |
| expr_215 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_216 | StmtNode | assignment | 0x5c6ea4 | 108 |
| expr_217 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c6ea4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000608, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c6ea4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x5c6ea8 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5c6eac | 112 |
| expr_225 | ExprNode | None (ram, 0x5c6edc, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c6eb8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c6eb8 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e0, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_230 | StmtNode | load | 0x5c6ebc | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c6ec0 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x5c6ec0 | 117 |
| expr_235 | ExprNode | None (ram, 0x5c6ed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | store | 0x5c6ec8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c6ec8 | 119 |
| expr_239 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xfc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c6ec8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5c6ecc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c6ecc | 122 |
| expr_245 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xff, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5c6ed0 | 123 |
| expr_247 | ExprNode | None (ram, 0x5c6edc, 1) | — | — |
| stmt_248 | StmtNode | store | 0x5c6ed8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xff80, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c6ed8 | 125 |
| expr_251 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2c5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c6ed8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5c6edc | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000618, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c6edc | 128 |
| expr_257 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c6edc | 129 |
| expr_259 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c6edc | 130 |
| expr_261 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000208, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_262 | StmtNode | assignment | 0x5c6edc | 131 |
| expr_263 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c6edc | 132 |
| expr_265 | ExprNode | (unique, 0x10000618, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c6edc | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000500, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x5c6ee0 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5c6ee4 | 135 |
| expr_271 | ExprNode | None (ram, 0x5c6f14, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c6ef0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c6ef0 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000228, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_276 | StmtNode | load | 0x5c6ef4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c6ef8 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x5c6ef8 | 140 |
| expr_281 | ExprNode | None (ram, 0x5c6f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | store | 0x5c6f00 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c6f00 | 142 |
| expr_285 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x127, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c6f00 | 143 |
| expr_287 | ExprNode | (unique, 0x10000238, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x5c6f04 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c6f04 | 145 |
| expr_291 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x12a, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x5c6f08 | 146 |
| expr_293 | ExprNode | None (ram, 0x5c6f14, 1) | — | — |
| stmt_294 | StmtNode | store | 0x5c6f10 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x80, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c6f10 | 148 |
| expr_297 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2bf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c6f10 | 149 |
| expr_299 | ExprNode | (unique, 0x10000240, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c6f14 | 150 |
| expr_301 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_302 | StmtNode | load | 0x5c6f18 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000628, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c6f18 | 152 |
| expr_305 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c6f18 | 153 |
| expr_307 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000270, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | assignment | 0x5c6f18 | 154 |
| expr_309 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c6f18 | 155 |
| expr_311 | ExprNode | (unique, 0x10000628, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c6f18 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000518, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x5c6f1c | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5c6f20 | 158 |
| expr_317 | ExprNode | None (ram, 0x5c6f2c, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | store | 0x5c6f28 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c6f28 | 160 |
| expr_321 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x147, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c6f28 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2a, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5c6f2c | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000638, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c6f2c | 163 |
| expr_327 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c6f2c | 164 |
| expr_329 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c6f2c | 165 |
| expr_331 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000290, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_332 | StmtNode | assignment | 0x5c6f2c | 166 |
| expr_333 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c6f2c | 167 |
| expr_335 | ExprNode | (unique, 0x10000638, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c6f2c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000530, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x5c6f30 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5c6f34 | 170 |
| expr_341 | ExprNode | None (ram, 0x5c6f54, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x5c6f38 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c6f38 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x12, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c6f3c | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x5c6f3c | 174 |
| expr_349 | ExprNode | None (ram, 0x5c6f4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c6f40 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | store | 0x5c6f44 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c6f44 | 177 |
| expr_355 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x160, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c6f44 | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x12, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x5c6f48 | 179 |
| expr_359 | ExprNode | None (ram, 0x5c6f50, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c6f4c | 180 |
| expr_361 | ExprNode | (register, 0x4048, 2) (const, 0xff, 2) | — | — |
| stmt_362 | StmtNode | store | 0x5c6f50 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c6f50 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (register, 0x4048, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c6f50 | 183 |
| expr_367 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x164, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c6f50 | 184 |
| expr_369 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c6f50 | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c6f54 | 186 |
| expr_373 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_374 | StmtNode | load | 0x5c6f58 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000648, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c6f58 | 188 |
| expr_377 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c6f58 | 189 |
| expr_379 | ExprNode | (unique, 0x10000540, 8) (unique, 0x100002e0, 8), (const, 0x32, 8), (const, 0x... | — | — |
| stmt_380 | StmtNode | assignment | 0x5c6f58 | 190 |
| expr_381 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c6f58 | 191 |
| expr_383 | ExprNode | (unique, 0x10000648, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c6f58 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000548, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x5c6f5c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x5c6f60 | 194 |
| expr_389 | ExprNode | None (ram, 0x5c6f7c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | load | 0x5c6f64 | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c6f64 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c6f68 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x5c6f68 | 198 |
| expr_397 | ExprNode | None (ram, 0x5c6f74, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | store | 0x5c6f6c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c6f6c | 200 |
| expr_401 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x182, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c6f6c | 201 |
| expr_403 | ExprNode | (unique, 0x10000698, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c6f6c | 202 |
| expr_405 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4018, 8), (const, 0x12, 8) | — | — |
| stmt_406 | StmtNode | store | 0x5c6f6c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x0, 2) | — | — |
| stmt_408 | StmtNode | branch | 0x5c6f70 | 204 |
| expr_409 | ExprNode | None (ram, 0x5c6f7c, 1) | — | — |
| stmt_410 | StmtNode | store | 0x5c6f78 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c6f78 | 206 |
| expr_413 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2b8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c6f78 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x12, 8) | — | — |
| stmt_416 | StmtNode | load | 0x5c6f7c | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000658, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c6f7c | 209 |
| expr_419 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c6f7c | 210 |
| expr_421 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c6f7c | 211 |
| expr_423 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000310, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_424 | StmtNode | assignment | 0x5c6f7c | 212 |
| expr_425 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c6f7c | 213 |
| expr_427 | ExprNode | (unique, 0x10000658, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c6f7c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000560, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_430 | StmtNode | assignment | 0x5c6f80 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x5c6f84 | 216 |
| expr_433 | ExprNode | None (ram, 0x5c6fb4, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | load | 0x5c6f88 | 217 |
| expr_435 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5c6f88 | 218 |
| expr_437 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c6f94 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x5c6f98 | 220 |
| expr_441 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x4fd8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c6f98 | 221 |
| expr_443 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000338, 8), (register, 0x40b0, 8), (const, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 9 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 15 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 16 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 17 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 18 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 21 | 0x5c6dd8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 22 | 0x5c6de0 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 23 | 0x5c6de0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x20, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x20, 4) | inferred |
| 24 | 0x5c6de8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 25 | 0x5c6de8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 26 | 0x5c6de8 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5c6de8 | (unique, 0x100005b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5c6de8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000470, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000470, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5c6dec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 30 | 0x5c6df4 | if ((register, 0x108, 1)) goto (ram, 0x5c6e00, 1) |  | (ram, 0x5c6e00, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5c6dfc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 32 | 0x5c6dfc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x3f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x3f, 4) | inferred |
| 33 | 0x5c6dfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x22, 8) | inferred |
| 34 | 0x5c6e00 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 35 | 0x5c6e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005c8, 8) | exact |
| 36 | 0x5c6e04 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 37 | 0x5c6e04 | (unique, 0x10000480, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000480, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 38 | 0x5c6e04 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5c6e04 | (unique, 0x100005c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c6e04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000488, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5c6e08 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 42 | 0x5c6e0c | if ((register, 0x108, 1)) goto (ram, 0x5c6e18, 1) |  | (ram, 0x5c6e18, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5c6e14 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 44 | 0x5c6e14 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x5b, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x5b, 4) | inferred |
| 45 | 0x5c6e14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5c6e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005d8, 8) | exact |
| 47 | 0x5c6e18 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 48 | 0x5c6e18 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 49 | 0x5c6e18 | (unique, 0x10000498, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x10000498, 8) | (unique, 0x100000d0, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 50 | 0x5c6e18 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5c6e18 | (unique, 0x100005d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5c6e18 | (unique, 0xc000, 8) = ptradd((unique, 0x100004a0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5c6e1c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 54 | 0x5c6e20 | if ((register, 0x108, 1)) goto (ram, 0x5c6e2c, 1) |  | (ram, 0x5c6e2c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5c6e28 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 56 | 0x5c6e28 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x6f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x6f, 4) | inferred |
| 57 | 0x5c6e28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 58 | 0x5c6e2c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 59 | 0x5c6e30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005e8, 8) | exact |
| 60 | 0x5c6e30 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 61 | 0x5c6e30 | (unique, 0x100004b0, 8) = ptradd((unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 62 | 0x5c6e30 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5c6e30 | (unique, 0x100005e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5c6e30 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5c6e34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 66 | 0x5c6e38 | if ((register, 0x108, 1)) goto (ram, 0x5c6e68, 1) |  | (ram, 0x5c6e68, 1), (register, 0x108, 1) | inferred |
| 67 | 0x5c6e44 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 68 | 0x5c6e44 | (unique, 0x24100, 8) = ptradd((unique, 0x10000130, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000130, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 69 | 0x5c6e48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x5c6e4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x5c6e4c | if ((unique, 0x31500, 1)) goto (ram, 0x5c6e60, 1) |  | (ram, 0x5c6e60, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x5c6e54 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 73 | 0x5c6e54 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x9e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x9e, 4) | inferred |
| 74 | 0x5c6e54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 75 | 0x5c6e58 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 76 | 0x5c6e58 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xa1, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xa1, 4) | inferred |
| 77 | 0x5c6e5c | branch((ram, 0x5c6e68, 1)) |  | (ram, 0x5c6e68, 1) | inferred |
| 78 | 0x5c6e64 | *((unique, 0xbe00, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | exact |
| 79 | 0x5c6e64 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2cf, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2cf, 4) | inferred |
| 80 | 0x5c6e64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 81 | 0x5c6e68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005f8, 8) | exact |
| 82 | 0x5c6e68 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 83 | 0x5c6e68 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 84 | 0x5c6e68 | (unique, 0x100004c8, 8) = ptradd((unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 85 | 0x5c6e68 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5c6e68 | (unique, 0x100005f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5c6e68 | (unique, 0xc000, 8) = ptradd((unique, 0x100004d0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5c6e6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 89 | 0x5c6e70 | if ((register, 0x108, 1)) goto (ram, 0x5c6ea0, 1) |  | (ram, 0x5c6ea0, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5c6e7c | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 91 | 0x5c6e7c | (unique, 0x24100, 8) = ptradd((unique, 0x10000178, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000178, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 92 | 0x5c6e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 93 | 0x5c6e84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x5c6e84 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6e98, 1) |  | (ram, 0x5c6e98, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x5c6e8c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 96 | 0x5c6e8c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xc9, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xc9, 4) | inferred |
| 97 | 0x5c6e8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 98 | 0x5c6e90 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 99 | 0x5c6e90 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xcc, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xcc, 4) | inferred |
| 100 | 0x5c6e94 | branch((ram, 0x5c6ea0, 1)) |  | (ram, 0x5c6ea0, 1) | inferred |
| 101 | 0x5c6e9c | *((unique, 0xbe00, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | exact |
| 102 | 0x5c6e9c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2c9, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2c9, 4) | inferred |
| 103 | 0x5c6e9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 104 | 0x5c6ea0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 105 | 0x5c6ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 106 | 0x5c6ea4 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 107 | 0x5c6ea4 | (unique, 0x100004e0, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 108 | 0x5c6ea4 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5c6ea4 | (unique, 0x10000608, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5c6ea4 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5c6ea8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 112 | 0x5c6eac | if ((register, 0x108, 1)) goto (ram, 0x5c6edc, 1) |  | (ram, 0x5c6edc, 1), (register, 0x108, 1) | inferred |
| 113 | 0x5c6eb8 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 114 | 0x5c6eb8 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 115 | 0x5c6ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 116 | 0x5c6ec0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x5c6ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6ed4, 1) |  | (ram, 0x5c6ed4, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x5c6ec8 | *((unique, 0x100001f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 2) | exact |
| 119 | 0x5c6ec8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xfc, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xfc, 4) | inferred |
| 120 | 0x5c6ec8 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5c6ecc | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 122 | 0x5c6ecc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xff, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xff, 4) | inferred |
| 123 | 0x5c6ed0 | branch((ram, 0x5c6edc, 1)) |  | (ram, 0x5c6edc, 1) | inferred |
| 124 | 0x5c6ed8 | *((unique, 0x100001f8, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xff80, 2) | exact |
| 125 | 0x5c6ed8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2c5, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2c5, 4) | inferred |
| 126 | 0x5c6ed8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c6edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000618, 8) | exact |
| 128 | 0x5c6edc | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 129 | 0x5c6edc | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 130 | 0x5c6edc | (unique, 0x100004f8, 8) = ptradd((unique, 0x10000208, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000208, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 131 | 0x5c6edc | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5c6edc | (unique, 0x10000618, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5c6edc | (unique, 0xc000, 8) = ptradd((unique, 0x10000500, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000500, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x5c6ee0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 135 | 0x5c6ee4 | if ((register, 0x108, 1)) goto (ram, 0x5c6f14, 1) |  | (ram, 0x5c6f14, 1), (register, 0x108, 1) | inferred |
| 136 | 0x5c6ef0 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 137 | 0x5c6ef0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000228, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000228, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 138 | 0x5c6ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 139 | 0x5c6ef8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x5c6ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6f0c, 1) |  | (ram, 0x5c6f0c, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x5c6f00 | *((unique, 0x10000238, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 2) | exact |
| 142 | 0x5c6f00 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x127, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x127, 4) | inferred |
| 143 | 0x5c6f00 | (unique, 0x10000238, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5c6f04 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 145 | 0x5c6f04 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x12a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x12a, 4) | inferred |
| 146 | 0x5c6f08 | branch((ram, 0x5c6f14, 1)) |  | (ram, 0x5c6f14, 1) | inferred |
| 147 | 0x5c6f10 | *((unique, 0x10000240, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x80, 2) | exact |
| 148 | 0x5c6f10 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2bf, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2bf, 4) | inferred |
| 149 | 0x5c6f10 | (unique, 0x10000240, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5c6f14 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 151 | 0x5c6f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000628, 8) | exact |
| 152 | 0x5c6f18 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 153 | 0x5c6f18 | (unique, 0x10000510, 8) = ptradd((unique, 0x10000270, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000270, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 154 | 0x5c6f18 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5c6f18 | (unique, 0x10000628, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5c6f18 | (unique, 0xc000, 8) = ptradd((unique, 0x10000518, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000518, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5c6f1c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 158 | 0x5c6f20 | if ((register, 0x108, 1)) goto (ram, 0x5c6f2c, 1) |  | (ram, 0x5c6f2c, 1), (register, 0x108, 1) | inferred |
| 159 | 0x5c6f28 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 160 | 0x5c6f28 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x147, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x147, 4) | inferred |
| 161 | 0x5c6f28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2a, 8) | inferred |
| 162 | 0x5c6f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000638, 8) | exact |
| 163 | 0x5c6f2c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 164 | 0x5c6f2c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 165 | 0x5c6f2c | (unique, 0x10000528, 8) = ptradd((unique, 0x10000290, 8), (const, 0x31, 8), (const, 0x20, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000290, 8), (const, 0x31, 8), (const, 0x20, 8) | inferred |
| 166 | 0x5c6f2c | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5c6f2c | (unique, 0x10000638, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5c6f2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000530, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000530, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 169 | 0x5c6f30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 170 | 0x5c6f34 | if ((register, 0x108, 1)) goto (ram, 0x5c6f54, 1) |  | (ram, 0x5c6f54, 1), (register, 0x108, 1) | inferred |
| 171 | 0x5c6f38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x5c6f38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x12, 8) | inferred |
| 173 | 0x5c6f3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 174 | 0x5c6f3c | if ((unique, 0x31500, 1)) goto (ram, 0x5c6f4c, 1) |  | (ram, 0x5c6f4c, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x5c6f40 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 176 | 0x5c6f44 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 177 | 0x5c6f44 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x160, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x160, 4) | inferred |
| 178 | 0x5c6f44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x12, 8) | inferred |
| 179 | 0x5c6f48 | branch((ram, 0x5c6f50, 1)) |  | (ram, 0x5c6f50, 1) | inferred |
| 180 | 0x5c6f4c | (register, 0x4048, 2) = copy((const, 0xff, 2)) | (register, 0x4048, 2) | (const, 0xff, 2) | inferred |
| 181 | 0x5c6f50 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 182 | 0x5c6f50 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2) | inferred |
| 183 | 0x5c6f50 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x164, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x164, 4) | inferred |
| 184 | 0x5c6f50 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 185 | 0x5c6f50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 186 | 0x5c6f54 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 187 | 0x5c6f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000648, 8) | exact |
| 188 | 0x5c6f58 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 189 | 0x5c6f58 | (unique, 0x10000540, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x32, 8), (const, 0x20, 8)) | (unique, 0x10000540, 8) | (unique, 0x100002e0, 8), (const, 0x32, 8), (const, 0x20, 8) | inferred |
| 190 | 0x5c6f58 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5c6f58 | (unique, 0x10000648, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5c6f58 | (unique, 0xc000, 8) = ptradd((unique, 0x10000548, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000548, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 193 | 0x5c6f5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 194 | 0x5c6f60 | if ((register, 0x108, 1)) goto (ram, 0x5c6f7c, 1) |  | (ram, 0x5c6f7c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x5c6f64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x5c6f64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 197 | 0x5c6f68 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 198 | 0x5c6f68 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6f74, 1) |  | (ram, 0x5c6f74, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x5c6f6c | *((unique, 0x10000698, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 2) | exact |
| 200 | 0x5c6f6c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x182, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x182, 4) | inferred |
| 201 | 0x5c6f6c | (unique, 0x10000698, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x10000698, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 202 | 0x5c6f6c | (unique, 0x100006a0, 8) = ptrsub((register, 0x4018, 8), (const, 0x12, 8)) | (unique, 0x100006a0, 8) | (register, 0x4018, 8), (const, 0x12, 8) | inferred |
| 203 | 0x5c6f6c | *((unique, 0x100006a0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x0, 2) | exact |
| 204 | 0x5c6f70 | branch((ram, 0x5c6f7c, 1)) |  | (ram, 0x5c6f7c, 1) | inferred |
| 205 | 0x5c6f78 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 206 | 0x5c6f78 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2b8, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2b8, 4) | inferred |
| 207 | 0x5c6f78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x12, 8) | inferred |
| 208 | 0x5c6f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000658, 8) | exact |
| 209 | 0x5c6f7c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 210 | 0x5c6f7c | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 211 | 0x5c6f7c | (unique, 0x10000558, 8) = ptradd((unique, 0x10000310, 8), (const, 0x20, 8), (const, 0x20, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000310, 8), (const, 0x20, 8), (const, 0x20, 8) | inferred |
| 212 | 0x5c6f7c | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5c6f7c | (unique, 0x10000658, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5c6f7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000560, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000560, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 215 | 0x5c6f80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 216 | 0x5c6f84 | if ((register, 0x108, 1)) goto (ram, 0x5c6fb4, 1) |  | (ram, 0x5c6fb4, 1), (register, 0x108, 1) | inferred |
| 217 | 0x5c6f88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 218 | 0x5c6f88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 219 | 0x5c6f94 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 220 | 0x5c6f98 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 221 | 0x5c6f98 | (unique, 0x24100, 8) = ptradd((unique, 0x10000338, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000338, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 222 | 0x5c6f9c | if ((register, 0x108, 1)) goto (ram, 0x5c6fa8, 1) |  | (ram, 0x5c6fa8, 1), (register, 0x108, 1) | inferred |
| 223 | 0x5c6fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 224 | 0x5c6fa4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 225 | 0x5c6fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7044, 1) |  | (ram, 0x5c7044, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x5c6fac | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 227 | 0x5c6fac | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1b8, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1b8, 4) | inferred |
| 228 | 0x5c6fac | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 229 | 0x5c6fb0 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 230 | 0x5c6fb0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1bb, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1bb, 4) | inferred |
| 231 | 0x5c6fb4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 232 | 0x5c6fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000668, 8) | exact |
| 233 | 0x5c6fb8 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 234 | 0x5c6fb8 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000360, 8), (const, 0x21, 8), (const, 0x20, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000360, 8), (const, 0x21, 8), (const, 0x20, 8) | inferred |
| 235 | 0x5c6fb8 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5c6fb8 | (unique, 0x10000668, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5c6fb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000578, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 238 | 0x5c6fbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 239 | 0x5c6fc0 | if ((register, 0x108, 1)) goto (ram, 0x5c6ff0, 1) |  | (ram, 0x5c6ff0, 1), (register, 0x108, 1) | inferred |
| 240 | 0x5c6fc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 241 | 0x5c6fc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 242 | 0x5c6fd0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xff80, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xff80, 2) | inferred |
| 243 | 0x5c6fd4 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 244 | 0x5c6fd4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000388, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000388, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 245 | 0x5c6fd8 | if ((register, 0x108, 1)) goto (ram, 0x5c6fe4, 1) |  | (ram, 0x5c6fe4, 1), (register, 0x108, 1) | inferred |
| 246 | 0x5c6fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 247 | 0x5c6fe0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 248 | 0x5c6fe0 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7050, 1) |  | (ram, 0x5c7050, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x5c6fe8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 250 | 0x5c6fe8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1f8, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1f8, 4) | inferred |
| 251 | 0x5c6fe8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 252 | 0x5c6fec | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 253 | 0x5c6fec | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1fb, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1fb, 4) | inferred |
| 254 | 0x5c6ff0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 255 | 0x5c6ffc | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x1, 1) | inferred |
| 256 | 0x5c7000 | if ((register, 0x108, 1)) goto (ram, 0x5c70a8, 1) |  | (ram, 0x5c70a8, 1), (register, 0x108, 1) | inferred |
| 257 | 0x5c7008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 258 | 0x5c7008 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 259 | 0x5c7008 | (unique, 0x10000588, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x33, 8), (const, 0x20, 8)) | (unique, 0x10000588, 8) | (unique, 0x100003c8, 8), (const, 0x33, 8), (const, 0x20, 8) | inferred |
| 260 | 0x5c7008 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5c7008 | (unique, 0x10000678, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5c7008 | (unique, 0xc000, 8) = ptradd((unique, 0x10000590, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000590, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 263 | 0x5c700c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 264 | 0x5c7010 | if ((register, 0x108, 1)) goto (ram, 0x5c7064, 1) |  | (ram, 0x5c7064, 1), (register, 0x108, 1) | inferred |
| 265 | 0x5c7014 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 266 | 0x5c7014 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 267 | 0x5c7020 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xff80, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xff80, 2) | inferred |
| 268 | 0x5c7024 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 269 | 0x5c7024 | (unique, 0x24100, 8) = ptradd((unique, 0x100003f0, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003f0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 270 | 0x5c7028 | if ((register, 0x108, 1)) goto (ram, 0x5c7034, 1) |  | (ram, 0x5c7034, 1), (register, 0x108, 1) | inferred |
| 271 | 0x5c702c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 272 | 0x5c7030 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 273 | 0x5c7030 | if ((unique, 0x31500, 1)) goto (ram, 0x5c705c, 1) |  | (ram, 0x5c705c, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x5c7038 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 275 | 0x5c7038 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x24a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x24a, 4) | inferred |
| 276 | 0x5c7038 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 277 | 0x5c703c | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 278 | 0x5c703c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x24d, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x24d, 4) | inferred |
| 279 | 0x5c7040 | branch((ram, 0x5c7064, 1)) |  | (ram, 0x5c7064, 1) | inferred |
| 280 | 0x5c7048 | *((unique, 0xbe00, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | exact |
| 281 | 0x5c7048 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2b1, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2b1, 4) | inferred |
| 282 | 0x5c7048 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 283 | 0x5c704c | branch((ram, 0x5c6fb4, 1)) |  | (ram, 0x5c6fb4, 1) | inferred |
| 284 | 0x5c7054 | *((unique, 0xbe00, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | exact |
| 285 | 0x5c7054 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2aa, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2aa, 4) | inferred |
| 286 | 0x5c7054 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 287 | 0x5c7058 | branch((ram, 0x5c6ff0, 1)) |  | (ram, 0x5c6ff0, 1) | inferred |
| 288 | 0x5c7060 | *((unique, 0xbe00, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | exact |
| 289 | 0x5c7060 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2a6, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2a6, 4) | inferred |
| 290 | 0x5c7060 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 291 | 0x5c7064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000688, 8) | exact |
| 292 | 0x5c7064 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 293 | 0x5c7064 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 294 | 0x5c7064 | (unique, 0x100005a0, 8) = ptradd((unique, 0x10000428, 8), (const, 0x34, 8), (const, 0x20, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000428, 8), (const, 0x34, 8), (const, 0x20, 8) | inferred |
| 295 | 0x5c7064 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5c7064 | (unique, 0x10000688, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x5c7064 | (unique, 0xc000, 8) = ptradd((unique, 0x100005a8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 298 | 0x5c7068 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 299 | 0x5c706c | if ((register, 0x108, 1)) goto (ram, 0x5c70a8, 1) |  | (ram, 0x5c70a8, 1), (register, 0x108, 1) | inferred |
| 300 | 0x5c7070 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 301 | 0x5c7070 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 302 | 0x5c707c | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 303 | 0x5c707c | (unique, 0x24100, 8) = ptradd((unique, 0x10000450, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000450, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 304 | 0x5c7080 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 305 | 0x5c7084 | if ((register, 0x108, 1)) goto (ram, 0x5c7090, 1) |  | (ram, 0x5c7090, 1), (register, 0x108, 1) | inferred |
| 306 | 0x5c7088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 307 | 0x5c708c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 308 | 0x5c708c | if ((unique, 0x31500, 1)) goto (ram, 0x5c70a0, 1) |  | (ram, 0x5c70a0, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x5c7094 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 310 | 0x5c7094 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x283, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x283, 4) | inferred |
| 311 | 0x5c7094 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 312 | 0x5c7098 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 313 | 0x5c7098 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x286, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x286, 4) | inferred |
| 314 | 0x5c709c | branch((ram, 0x5c70a8, 1)) |  | (ram, 0x5c70a8, 1) | inferred |
| 315 | 0x5c70a4 | *((unique, 0xbe00, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | exact |
| 316 | 0x5c70a4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2a2, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2a2, 4) | inferred |
| 317 | 0x5c70a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 318 | 0x5c70a8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0... | inferred |
| 319 | 0x5c70b4 | return  |  | (const, 0x0, 8) | inferred |
| 320 | 0x5c70b4 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6dbc\n0x5c6df4"]
    BB1["Block 1\n0x5c6df8\n0x5c6dfc"]
    BB2["Block 2\n0x5c6e00\n0x5c6e0c"]
    BB3["Block 3\n0x5c6e10\n0x5c6e14"]
    BB4["Block 4\n0x5c6e18\n0x5c6e20"]
    BB5["Block 5\n0x5c6e24\n0x5c6e28"]
    BB6["Block 6\n0x5c6e2c\n0x5c6e38"]
    BB7["Block 7\n0x5c6e3c\n0x5c6e4c"]
    BB8["Block 8\n0x5c6e60\n0x5c6e64"]
    BB9["Block 9\n0x5c6e50\n0x5c6e5c"]
    BB10["Block 10\n0x5c6e68\n0x5c6e70"]
    BB11["Block 11\n0x5c6e74\n0x5c6e84"]
    BB12["Block 12\n0x5c6e98\n0x5c6e9c"]
    BB13["Block 13\n0x5c6e88\n0x5c6e94"]
    BB14["Block 14\n0x5c6ea0\n0x5c6eac"]
    BB15["Block 15\n0x5c6eb0\n0x5c6ec0"]
    BB16["Block 16\n0x5c6ed4\n0x5c6ed8"]
    BB17["Block 17\n0x5c6ec4\n0x5c6ed0"]
    BB18["Block 18\n0x5c6edc\n0x5c6ee4"]
    BB19["Block 19\n0x5c6ee8\n0x5c6ef8"]
    BB20["Block 20\n0x5c6f0c\n0x5c6f10"]
    BB21["Block 21\n0x5c6efc\n0x5c6f08"]
    BB22["Block 22\n0x5c6f14\n0x5c6f20"]
    BB23["Block 23\n0x5c6f24\n0x5c6f28"]
    BB24["Block 24\n0x5c6f2c\n0x5c6f34"]
    BB25["Block 25\n0x5c6f38\n0x5c6f3c"]
    BB26["Block 26\n0x5c6f4c\n0x5c6f4c"]
    BB27["Block 27\n0x5c6f40\n0x5c6f48"]
    BB28["Block 28\n0x5c6f50\n0x5c6f50"]
    BB29["Block 29\n0x5c6f54\n0x5c6f60"]
    BB30["Block 30\n0x5c6f64\n0x5c6f68"]
    BB31["Block 31\n0x5c6f74\n0x5c6f78"]
    BB32["Block 32\n0x5c6f6c\n0x5c6f70"]
    BB33["Block 33\n0x5c6f7c\n0x5c6f84"]
    BB34["Block 34\n0x5c6f88\n0x5c6f9c"]
    BB35["Block 35\n0x5c6fa0\n0x5c6fa4"]
    BB36["Block 36\n0x5c7044\n0x5c704c"]
    BB37["Block 37\n0x5c6fa8\n0x5c6fb0"]
    BB38["Block 38\n0x5c6fb4\n0x5c6fc0"]
    BB39["Block 39\n0x5c6fc4\n0x5c6fd8"]
    BB40["Block 40\n0x5c6fdc\n0x5c6fe0"]
    BB41["Block 41\n0x5c7050\n0x5c7058"]
    BB42["Block 42\n0x5c6fe4\n0x5c6fec"]
    BB43["Block 43\n0x5c6ff0\n0x5c7000"]
    BB44["Block 44\n0x5c7004\n0x5c7010"]
    BB45["Block 45\n0x5c7014\n0x5c7028"]
    BB46["Block 46\n0x5c702c\n0x5c7030"]
    BB47["Block 47\n0x5c705c\n0x5c7060"]
    BB48["Block 48\n0x5c7034\n0x5c7040"]
    BB49["Block 49\n0x5c7064\n0x5c706c"]
    BB50["Block 50\n0x5c7070\n0x5c7084"]
    BB51["Block 51\n0x5c7088\n0x5c708c"]
    BB52["Block 52\n0x5c70a0\n0x5c70a4"]
    BB53["Block 53\n0x5c7090\n0x5c709c"]
    BB54["Block 54\n0x5c70a8\n0x5c70b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB54
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6dbc | 0x5c6df4 | 0 | 2 |
| 1 | 0x5c6df8 | 0x5c6dfc | 1 | 1 |
| 2 | 0x5c6e00 | 0x5c6e0c | 2 | 2 |
| 3 | 0x5c6e10 | 0x5c6e14 | 1 | 1 |
| 4 | 0x5c6e18 | 0x5c6e20 | 2 | 2 |
| 5 | 0x5c6e24 | 0x5c6e28 | 1 | 1 |
| 6 | 0x5c6e2c | 0x5c6e38 | 2 | 2 |
| 7 | 0x5c6e3c | 0x5c6e4c | 1 | 2 |
| 8 | 0x5c6e60 | 0x5c6e64 | 1 | 1 |
| 9 | 0x5c6e50 | 0x5c6e5c | 1 | 1 |
| 10 | 0x5c6e68 | 0x5c6e70 | 3 | 2 |
| 11 | 0x5c6e74 | 0x5c6e84 | 1 | 2 |
| 12 | 0x5c6e98 | 0x5c6e9c | 1 | 1 |
| 13 | 0x5c6e88 | 0x5c6e94 | 1 | 1 |
| 14 | 0x5c6ea0 | 0x5c6eac | 3 | 2 |
| 15 | 0x5c6eb0 | 0x5c6ec0 | 1 | 2 |
| 16 | 0x5c6ed4 | 0x5c6ed8 | 1 | 1 |
| 17 | 0x5c6ec4 | 0x5c6ed0 | 1 | 1 |
| 18 | 0x5c6edc | 0x5c6ee4 | 3 | 2 |
| 19 | 0x5c6ee8 | 0x5c6ef8 | 1 | 2 |
| 20 | 0x5c6f0c | 0x5c6f10 | 1 | 1 |
| 21 | 0x5c6efc | 0x5c6f08 | 1 | 1 |
| 22 | 0x5c6f14 | 0x5c6f20 | 3 | 2 |
| 23 | 0x5c6f24 | 0x5c6f28 | 1 | 1 |
| 24 | 0x5c6f2c | 0x5c6f34 | 2 | 2 |
| 25 | 0x5c6f38 | 0x5c6f3c | 1 | 2 |
| 26 | 0x5c6f4c | 0x5c6f4c | 1 | 1 |
| 27 | 0x5c6f40 | 0x5c6f48 | 1 | 1 |
| 28 | 0x5c6f50 | 0x5c6f50 | 2 | 1 |
| 29 | 0x5c6f54 | 0x5c6f60 | 2 | 2 |
| 30 | 0x5c6f64 | 0x5c6f68 | 1 | 2 |
| 31 | 0x5c6f74 | 0x5c6f78 | 1 | 1 |
| 32 | 0x5c6f6c | 0x5c6f70 | 1 | 1 |
| 33 | 0x5c6f7c | 0x5c6f84 | 3 | 2 |
| 34 | 0x5c6f88 | 0x5c6f9c | 1 | 2 |
| 35 | 0x5c6fa0 | 0x5c6fa4 | 1 | 2 |
| 36 | 0x5c7044 | 0x5c704c | 1 | 1 |
| 37 | 0x5c6fa8 | 0x5c6fb0 | 2 | 1 |
| 38 | 0x5c6fb4 | 0x5c6fc0 | 3 | 2 |
| 39 | 0x5c6fc4 | 0x5c6fd8 | 1 | 2 |
| 40 | 0x5c6fdc | 0x5c6fe0 | 1 | 2 |
| 41 | 0x5c7050 | 0x5c7058 | 1 | 1 |
| 42 | 0x5c6fe4 | 0x5c6fec | 2 | 1 |
| 43 | 0x5c6ff0 | 0x5c7000 | 3 | 2 |
| 44 | 0x5c7004 | 0x5c7010 | 1 | 2 |
| 45 | 0x5c7014 | 0x5c7028 | 1 | 2 |
| 46 | 0x5c702c | 0x5c7030 | 1 | 2 |
| 47 | 0x5c705c | 0x5c7060 | 1 | 1 |
| 48 | 0x5c7034 | 0x5c7040 | 2 | 1 |
| 49 | 0x5c7064 | 0x5c706c | 3 | 2 |
| 50 | 0x5c7070 | 0x5c7084 | 1 | 2 |
| 51 | 0x5c7088 | 0x5c708c | 1 | 2 |
| 52 | 0x5c70a0 | 0x5c70a4 | 1 | 1 |
| 53 | 0x5c7090 | 0x5c709c | 2 | 1 |
| 54 | 0x5c70a8 | 0x5c70b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6dbc\n0x5c6df7"]
    BB1["Block 1\n0x5c6df8\n0x5c6dff"]
    BB2["Block 2\n0x5c6e00\n0x5c6e0f"]
    BB3["Block 3\n0x5c6e10\n0x5c6e17"]
    BB4["Block 4\n0x5c6e18\n0x5c6e23"]
    BB5["Block 5\n0x5c6e24\n0x5c6e2b"]
    BB6["Block 6\n0x5c6e2c\n0x5c6e3b"]
    BB7["Block 7\n0x5c6e3c\n0x5c6e4f"]
    BB8["Block 8\n0x5c6e50\n0x5c6e5f"]
    BB9["Block 9\n0x5c6e60\n0x5c6e67"]
    BB10["Block 10\n0x5c6e68\n0x5c6e73"]
    BB11["Block 11\n0x5c6e74\n0x5c6e87"]
    BB12["Block 12\n0x5c6e88\n0x5c6e97"]
    BB13["Block 13\n0x5c6e98\n0x5c6e9f"]
    BB14["Block 14\n0x5c6ea0\n0x5c6eaf"]
    BB15["Block 15\n0x5c6eb0\n0x5c6ec3"]
    BB16["Block 16\n0x5c6ec4\n0x5c6ed3"]
    BB17["Block 17\n0x5c6ed4\n0x5c6edb"]
    BB18["Block 18\n0x5c6edc\n0x5c6ee7"]
    BB19["Block 19\n0x5c6ee8\n0x5c6efb"]
    BB20["Block 20\n0x5c6efc\n0x5c6f0b"]
    BB21["Block 21\n0x5c6f0c\n0x5c6f13"]
    BB22["Block 22\n0x5c6f14\n0x5c6f23"]
    BB23["Block 23\n0x5c6f24\n0x5c6f2b"]
    BB24["Block 24\n0x5c6f2c\n0x5c6f37"]
    BB25["Block 25\n0x5c6f38\n0x5c6f3f"]
    BB26["Block 26\n0x5c6f40\n0x5c6f4b"]
    BB27["Block 27\n0x5c6f4c\n0x5c6f4f"]
    BB28["Block 28\n0x5c6f50\n0x5c6f53"]
    BB29["Block 29\n0x5c6f54\n0x5c6f63"]
    BB30["Block 30\n0x5c6f64\n0x5c6f6b"]
    BB31["Block 31\n0x5c6f6c\n0x5c6f73"]
    BB32["Block 32\n0x5c6f74\n0x5c6f7b"]
    BB33["Block 33\n0x5c6f7c\n0x5c6f87"]
    BB34["Block 34\n0x5c6f88\n0x5c6f9f"]
    BB35["Block 35\n0x5c6fa0\n0x5c6fa7"]
    BB36["Block 36\n0x5c6fa8\n0x5c6fb3"]
    BB37["Block 37\n0x5c6fb4\n0x5c6fc3"]
    BB38["Block 38\n0x5c6fc4\n0x5c6fdb"]
    BB39["Block 39\n0x5c6fdc\n0x5c6fe3"]
    BB40["Block 40\n0x5c6fe4\n0x5c6fef"]
    BB41["Block 41\n0x5c6ff0\n0x5c7003"]
    BB42["Block 42\n0x5c7004\n0x5c7013"]
    BB43["Block 43\n0x5c7014\n0x5c702b"]
    BB44["Block 44\n0x5c702c\n0x5c7033"]
    BB45["Block 45\n0x5c7034\n0x5c7043"]
    BB46["Block 46\n0x5c7044\n0x5c704f"]
    BB47["Block 47\n0x5c7050\n0x5c705b"]
    BB48["Block 48\n0x5c705c\n0x5c7063"]
    BB49["Block 49\n0x5c7064\n0x5c706f"]
    BB50["Block 50\n0x5c7070\n0x5c7087"]
    BB51["Block 51\n0x5c7088\n0x5c708f"]
    BB52["Block 52\n0x5c7090\n0x5c709f"]
    BB53["Block 53\n0x5c70a0\n0x5c70a7"]
    BB54["Block 54\n0x5c70a8\n0x5c70b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"UNCONDITIONAL JUMP"| BB37
    BB47 -->|"UNCONDITIONAL JUMP"| BB41
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c6dbc | 0x5c6df7 | 15 |
| 1 | 0x5c6df8 | 0x5c6dff | 2 |
| 2 | 0x5c6e00 | 0x5c6e0f | 4 |
| 3 | 0x5c6e10 | 0x5c6e17 | 2 |
| 4 | 0x5c6e18 | 0x5c6e23 | 3 |
| 5 | 0x5c6e24 | 0x5c6e2b | 2 |
| 6 | 0x5c6e2c | 0x5c6e3b | 4 |
| 7 | 0x5c6e3c | 0x5c6e4f | 5 |
| 8 | 0x5c6e50 | 0x5c6e5f | 4 |
| 9 | 0x5c6e60 | 0x5c6e67 | 2 |
| 10 | 0x5c6e68 | 0x5c6e73 | 3 |
| 11 | 0x5c6e74 | 0x5c6e87 | 5 |
| 12 | 0x5c6e88 | 0x5c6e97 | 4 |
| 13 | 0x5c6e98 | 0x5c6e9f | 2 |
| 14 | 0x5c6ea0 | 0x5c6eaf | 4 |
| 15 | 0x5c6eb0 | 0x5c6ec3 | 5 |
| 16 | 0x5c6ec4 | 0x5c6ed3 | 4 |
| 17 | 0x5c6ed4 | 0x5c6edb | 2 |
| 18 | 0x5c6edc | 0x5c6ee7 | 3 |
| 19 | 0x5c6ee8 | 0x5c6efb | 5 |
| 20 | 0x5c6efc | 0x5c6f0b | 4 |
| 21 | 0x5c6f0c | 0x5c6f13 | 2 |
| 22 | 0x5c6f14 | 0x5c6f23 | 4 |
| 23 | 0x5c6f24 | 0x5c6f2b | 2 |
| 24 | 0x5c6f2c | 0x5c6f37 | 3 |
| 25 | 0x5c6f38 | 0x5c6f3f | 2 |
| 26 | 0x5c6f40 | 0x5c6f4b | 3 |
| 27 | 0x5c6f4c | 0x5c6f4f | 1 |
| 28 | 0x5c6f50 | 0x5c6f53 | 1 |
| 29 | 0x5c6f54 | 0x5c6f63 | 4 |
| 30 | 0x5c6f64 | 0x5c6f6b | 2 |
| 31 | 0x5c6f6c | 0x5c6f73 | 2 |
| 32 | 0x5c6f74 | 0x5c6f7b | 2 |
| 33 | 0x5c6f7c | 0x5c6f87 | 3 |
| 34 | 0x5c6f88 | 0x5c6f9f | 6 |
| 35 | 0x5c6fa0 | 0x5c6fa7 | 2 |
| 36 | 0x5c6fa8 | 0x5c6fb3 | 3 |
| 37 | 0x5c6fb4 | 0x5c6fc3 | 4 |
| 38 | 0x5c6fc4 | 0x5c6fdb | 6 |
| 39 | 0x5c6fdc | 0x5c6fe3 | 2 |
| 40 | 0x5c6fe4 | 0x5c6fef | 3 |
| 41 | 0x5c6ff0 | 0x5c7003 | 5 |
| 42 | 0x5c7004 | 0x5c7013 | 4 |
| 43 | 0x5c7014 | 0x5c702b | 6 |
| 44 | 0x5c702c | 0x5c7033 | 2 |
| 45 | 0x5c7034 | 0x5c7043 | 4 |
| 46 | 0x5c7044 | 0x5c704f | 3 |
| 47 | 0x5c7050 | 0x5c705b | 3 |
| 48 | 0x5c705c | 0x5c7063 | 2 |
| 49 | 0x5c7064 | 0x5c706f | 3 |
| 50 | 0x5c7070 | 0x5c7087 | 6 |
| 51 | 0x5c7088 | 0x5c708f | 2 |
| 52 | 0x5c7090 | 0x5c709f | 4 |
| 53 | 0x5c70a0 | 0x5c70a7 | 2 |
| 54 | 0x5c70a8 | 0x5c70b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 43 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ControllerType | eControllerType |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | ControllerToUpdate | CControllerState * |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000698, 8) |
| global_write | addr: (unique, 0x100006a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly["AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly"]
    AffectControllerStateOn_ButtonDown_caller["AffectControllerStateOn_ButtonDown"]
    AffectControllerStateOn_ButtonDown_caller --> AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c6de0` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878060` | — | — | INDIRECTION | No | Yes |
| `0x8ce250` | — | — | DATA | No | Yes |
| `0x5c6898` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly | CControllerConfigManager | WRITE | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

