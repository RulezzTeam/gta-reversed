# Function: `AffectControllerStateOn_ButtonDown_Driving`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown_Driving`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6a5c` |
| **Signature** | `void AffectControllerStateOn_ButtonDown_Driving(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x5c6a5c` .. `0x5c6d9f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1129
DWARF DIE: 992e4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown_Driving(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c6a5c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown_Driving(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerState * | CControllerState
 */

/* ControllerConfig.cpp:1129
   DWARF DIE: 992e4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonDown_Driving(CControllerConfigManager * this, RwInt32 ButtonPress,
   eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown_Driving
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
  if (this->ConfigurationForAction[0x12][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonCircle = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x13][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->LeftShoulder1 = 0xff;
  }
  if (this->ConfigurationForAction[0x24][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->LeftShoulder2 = 0xff;
    ControllerToUpdate->RightShoulder2 = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x22][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->LeftShoulder2 = 0xff;
  }
  if (this->ConfigurationForAction[0x23][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->RightShoulder2 = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x25][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bVehicleMouseLook = 0xff;
  }
  if (this->ConfigurationForAction[0x1d][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ShockButtonL = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1f][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->RightShoulder1 = 0xff;
  }
  if (this->ConfigurationForAction[0x18][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonCross = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x19][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonSquare = 0xff;
  }
  if (this->ConfigurationForAction[0x16][ControllerType].m_uiActionInitiator == ButtonPress) {
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickY = -0x80;
    }
    else {
      ControllerToUpdate->LeftStickY = 0;
      this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] = true;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x17][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickY = 0x80;
    }
    else {
      ControllerToUpdate->LeftStickY = 0;
      this->m_bStickL_Up_Dwn_MovementBothDown[ControllerType] = true;
    }
  }
  if (this->ConfigurationForAction[0x14][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickX = -0x80;
    }
    else {
      ControllerToUpdate->LeftStickX = 0;
      this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x15][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] == false) {
      ControllerToUpdate->LeftStickX = 0x80;
    }
    else {
      ControllerToUpdate->LeftStickX = 0;
      this->m_bStickL_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
  }
  if (this->ConfigurationForAction[0x1a][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->DPadUp = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1b][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->DPadDown = 0xff;
  }
  if (this->ConfigurationForAction[0x1c][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bRadioTrackSkip = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1e][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ShockButtonR = 0xff;
  }
  if (this->ConfigurationForAction[0x26][ControllerType].m_uiActionInitiator == ButtonPress) {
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
  if (this->ConfigurationForAction[0x27][ControllerType].m_uiActionInitiator == ButtonPress) {
    if ((ControllerToUpdate->RightStickX == -0x80) ||
       (this->m_bStickR_X_Rgh_Lft_MovementBothDown[ControllerType] != false)) {
      ControllerToUpdate->RightStickX = 0;
      this->m_bStickR_X_Rgh_Lft_MovementBothDown[ControllerType] = true;
    }
    else {
      ControllerToUpdate->RightStickX = 0x80;
    }
  }
  if (this->ConfigurationForAction[0x28][ControllerType].m_uiActionInitiator == ButtonPress) {
    if ((ControllerToUpdate->RightStickY == -0x80) ||
       (this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] != false)) {
      ControllerToUpdate->RightStickY = 0;
      this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] = true;
    }
    else {
      ControllerToUpdate->RightStickY = 0x80;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x29][ControllerType].m_uiActionInitiator == ButtonPress) {
    if ((ControllerToUpdate->RightStickY == 0x80) ||
       (this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] != false)) {
      ControllerToUpdate->RightStickY = 0;
      this->m_bStickR_Up_Dwn_MovementBothDown[ControllerType] = true;
      return;
    }
    ControllerToUpdate->RightStickY = -0x80;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5c6a5c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5c6a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000802, 8)` | Load value from memory address |
| 31 | `0x5c6a60` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c6a60` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000008a, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c6a60` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c6a60` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c6a60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005fa, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5c6a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 37 | `0x5c6a6c` | **CBRANCH** | `` | `(ram, 0x5c6a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5c6a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 39 | `0x5c6a74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c6a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000812, 8)` | Load value from memory address |
| 41 | `0x5c6a7c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c6a7c` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x100000ca, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5c6a7c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c6a7c` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c6a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000612, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c6a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 47 | `0x5c6a84` | **CBRANCH** | `` | `(ram, 0x5c6a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5c6a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 49 | `0x5c6a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c6a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000822, 8)` | Load value from memory address |
| 51 | `0x5c6a90` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c6a90` | **PTRADD** | `(unique, 0x10000622, 8)` | `(unique, 0x100000ea, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5c6a90` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c6a90` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c6a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c6a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 57 | `0x5c6a98` | **CBRANCH** | `` | `(ram, 0x5c6aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5c6aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 59 | `0x5c6aa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c6aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 61 | `0x5c6aa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c6aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 63 | `0x5c6aac` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c6aac` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000132, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5c6aac` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c6aac` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c6aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000642, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5c6ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 69 | `0x5c6ab4` | **CBRANCH** | `` | `(ram, 0x5c6ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5c6abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 71 | `0x5c6abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c6ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 73 | `0x5c6ac0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c6ac0` | **PTRADD** | `(unique, 0x10000652, 8)` | `(unique, 0x10000152, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5c6ac0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c6ac0` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5c6ac0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5c6ac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 79 | `0x5c6ac8` | **CBRANCH** | `` | `(ram, 0x5c6ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5c6ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 81 | `0x5c6ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c6ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000852, 8)` | Load value from memory address |
| 83 | `0x5c6ad8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c6ad8` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000192, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5c6ad8` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c6ad8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5c6ad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000672, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5c6adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 89 | `0x5c6ae0` | **CBRANCH** | `` | `(ram, 0x5c6aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5c6ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 91 | `0x5c6ae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5c6aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000862, 8)` | Load value from memory address |
| 93 | `0x5c6aec` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c6aec` | **PTRADD** | `(unique, 0x10000682, 8)` | `(unique, 0x100001b2, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5c6aec` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c6aec` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5c6aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5c6af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 99 | `0x5c6af4` | **CBRANCH** | `` | `(ram, 0x5c6b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5c6afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 101 | `0x5c6afc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5c6b04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000872, 8)` | Load value from memory address |
| 103 | `0x5c6b04` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c6b04` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x100001f2, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5c6b04` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c6b04` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c6b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006a2, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5c6b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 109 | `0x5c6b0c` | **CBRANCH** | `` | `(ram, 0x5c6b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5c6b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 111 | `0x5c6b14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5c6b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000882, 8)` | Load value from memory address |
| 113 | `0x5c6b18` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c6b18` | **PTRADD** | `(unique, 0x100006b2, 8)` | `(unique, 0x10000212, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5c6b18` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5c6b18` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5c6b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ba, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5c6b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 119 | `0x5c6b20` | **CBRANCH** | `` | `(ram, 0x5c6b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5c6b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 121 | `0x5c6b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5c6b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000892, 8)` | Load value from memory address |
| 123 | `0x5c6b30` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c6b30` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000252, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5c6b30` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c6b30` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c6b30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006d2, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5c6b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 129 | `0x5c6b38` | **CBRANCH** | `` | `(ram, 0x5c6b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5c6b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 131 | `0x5c6b40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5c6b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a2, 8)` | Load value from memory address |
| 133 | `0x5c6b44` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5c6b44` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000272, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5c6b44` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5c6b44` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5c6b44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5c6b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 139 | `0x5c6b4c` | **CBRANCH** | `` | `(ram, 0x5c6b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5c6b58` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5c6b58` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000292, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5c6b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 143 | `0x5c6b60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x5c6b60` | **CBRANCH** | `` | `(ram, 0x5c6b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5c6b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 146 | `0x5c6b68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5c6b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 148 | `0x5c6b70` | **BRANCH** | `` | `(ram, 0x5c6b7c, 1)` | Unconditional jump to target address |
| 149 | `0x5c6b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2)` | Store value to memory address |
| 150 | `0x5c6b78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c6b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8)` | Load value from memory address |
| 152 | `0x5c6b80` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5c6b80` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x100002da, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5c6b80` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c6b80` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c6b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000702, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5c6b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 158 | `0x5c6b88` | **CBRANCH** | `` | `(ram, 0x5c6bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5c6b94` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5c6b94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002fa, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5c6b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 162 | `0x5c6b9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 163 | `0x5c6b9c` | **CBRANCH** | `` | `(ram, 0x5c6bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5c6ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 165 | `0x5c6ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5c6ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 167 | `0x5c6bac` | **BRANCH** | `` | `(ram, 0x5c6bb8, 1)` | Unconditional jump to target address |
| 168 | `0x5c6bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2)` | Store value to memory address |
| 169 | `0x5c6bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c6bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 171 | `0x5c6bb8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5c6bb8` | **PTRADD** | `(unique, 0x10000712, 8)` | `(unique, 0x10000322, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5c6bb8` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5c6bb8` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c6bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000071a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5c6bbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 177 | `0x5c6bc0` | **CBRANCH** | `` | `(ram, 0x5c6bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5c6bcc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5c6bcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000342, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x5c6bd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 181 | `0x5c6bd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x5c6bd4` | **CBRANCH** | `` | `(ram, 0x5c6be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5c6bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 2)` | Store value to memory address |
| 184 | `0x5c6bdc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c6be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 186 | `0x5c6be4` | **BRANCH** | `` | `(ram, 0x5c6bf0, 1)` | Unconditional jump to target address |
| 187 | `0x5c6bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xff80, 2)` | Store value to memory address |
| 188 | `0x5c6bec` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c6bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8)` | Load value from memory address |
| 190 | `0x5c6bf4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c6bf4` | **PTRADD** | `(unique, 0x1000072a, 8)` | `(unique, 0x1000038a, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5c6bf4` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c6bf4` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5c6bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000732, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x5c6bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 196 | `0x5c6bfc` | **CBRANCH** | `` | `(ram, 0x5c6c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5c6c08` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5c6c08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003aa, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5c6c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 200 | `0x5c6c10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 201 | `0x5c6c10` | **CBRANCH** | `` | `(ram, 0x5c6c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5c6c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 2)` | Store value to memory address |
| 203 | `0x5c6c18` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5c6c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 205 | `0x5c6c20` | **BRANCH** | `` | `(ram, 0x5c6c2c, 1)` | Unconditional jump to target address |
| 206 | `0x5c6c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x80, 2)` | Store value to memory address |
| 207 | `0x5c6c28` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5c6c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8)` | Load value from memory address |
| 209 | `0x5c6c2c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c6c2c` | **PTRADD** | `(unique, 0x10000742, 8)` | `(unique, 0x100003d2, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x5c6c2c` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5c6c2c` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5c6c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000074a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5c6c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 215 | `0x5c6c34` | **CBRANCH** | `` | `(ram, 0x5c6c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5c6c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 217 | `0x5c6c3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5c6c44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8)` | Load value from memory address |
| 219 | `0x5c6c44` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5c6c44` | **PTRADD** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000412, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5c6c44` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5c6c44` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c6c44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000762, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5c6c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 225 | `0x5c6c4c` | **CBRANCH** | `` | `(ram, 0x5c6c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5c6c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 227 | `0x5c6c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5c6c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000902, 8)` | Load value from memory address |
| 229 | `0x5c6c58` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c6c58` | **PTRADD** | `(unique, 0x10000772, 8)` | `(unique, 0x10000432, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5c6c58` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c6c58` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5c6c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000077a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5c6c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 235 | `0x5c6c60` | **CBRANCH** | `` | `(ram, 0x5c6c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5c6c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 237 | `0x5c6c68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5c6c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000912, 8)` | Load value from memory address |
| 239 | `0x5c6c70` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5c6c70` | **PTRADD** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000472, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5c6c70` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5c6c70` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5c6c70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000792, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5c6c74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 245 | `0x5c6c78` | **CBRANCH** | `` | `(ram, 0x5c6c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5c6c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 247 | `0x5c6c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5c6c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 249 | `0x5c6c84` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5c6c84` | **PTRADD** | `(unique, 0x100007a2, 8)` | `(unique, 0x10000492, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5c6c84` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5c6c84` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5c6c84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007aa, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5c6c88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 255 | `0x5c6c8c` | **CBRANCH** | `` | `(ram, 0x5c6cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5c6c90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x5c6c90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5c6c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 259 | `0x5c6ca0` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5c6ca0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004ba, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x5c6ca4` | **CBRANCH** | `` | `(ram, 0x5c6cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5c6ca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 263 | `0x5c6cac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 264 | `0x5c6cac` | **CBRANCH** | `` | `(ram, 0x5c6cc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5c6cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 266 | `0x5c6cb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c6cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 268 | `0x5c6cbc` | **BRANCH** | `` | `(ram, 0x5c6cc8, 1)` | Unconditional jump to target address |
| 269 | `0x5c6cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2)` | Store value to memory address |
| 270 | `0x5c6cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5c6ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000932, 8)` | Load value from memory address |
| 272 | `0x5c6ccc` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5c6ccc` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(unique, 0x10000502, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5c6ccc` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5c6ccc` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5c6ccc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007c2, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5c6cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 278 | `0x5c6cd4` | **CBRANCH** | `` | `(ram, 0x5c6d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5c6cd8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 280 | `0x5c6cd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5c6ce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 282 | `0x5c6ce8` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5c6ce8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000052a, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5c6cec` | **CBRANCH** | `` | `(ram, 0x5c6cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5c6cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 286 | `0x5c6cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x5c6cf4` | **CBRANCH** | `` | `(ram, 0x5c6d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5c6cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 289 | `0x5c6cfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5c6d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 291 | `0x5c6d04` | **BRANCH** | `` | `(ram, 0x5c6d10, 1)` | Unconditional jump to target address |
| 292 | `0x5c6d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2)` | Store value to memory address |
| 293 | `0x5c6d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c6d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000942, 8)` | Load value from memory address |
| 295 | `0x5c6d10` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5c6d10` | **PTRADD** | `(unique, 0x100007d2, 8)` | `(unique, 0x10000552, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x5c6d10` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5c6d10` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5c6d10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007da, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5c6d14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 301 | `0x5c6d18` | **CBRANCH** | `` | `(ram, 0x5c6d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x5c6d1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x5c6d1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5c6d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 305 | `0x5c6d2c` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5c6d2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000057a, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x5c6d30` | **CBRANCH** | `` | `(ram, 0x5c6d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5c6d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 309 | `0x5c6d38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 310 | `0x5c6d38` | **CBRANCH** | `` | `(ram, 0x5c6d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5c6d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 312 | `0x5c6d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5c6d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 314 | `0x5c6d48` | **BRANCH** | `` | `(ram, 0x5c6d54, 1)` | Unconditional jump to target address |
| 315 | `0x5c6d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2)` | Store value to memory address |
| 316 | `0x5c6d50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5c6d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000952, 8)` | Load value from memory address |
| 318 | `0x5c6d58` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5c6d58` | **PTRADD** | `(unique, 0x100007ea, 8)` | `(unique, 0x100005aa, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x5c6d58` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5c6d58` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5c6d58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007f2, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x5c6d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 324 | `0x5c6d60` | **CBRANCH** | `` | `(ram, 0x5c6d9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x5c6d64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 326 | `0x5c6d64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5c6d70` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5c6d70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005d2, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5c6d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 330 | `0x5c6d78` | **CBRANCH** | `` | `(ram, 0x5c6d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5c6d7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 332 | `0x5c6d80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 333 | `0x5c6d80` | **CBRANCH** | `` | `(ram, 0x5c6d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 334 | `0x5c6d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 335 | `0x5c6d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5c6d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 337 | `0x5c6d90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 338 | `0x5c6d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2)` | Store value to memory address |
| 339 | `0x5c6d98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5c6d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1428 | 1597 | 169 |
| ControllerType | (register, 0x4010, 4) | ? | — | 1711 | 1740 | 29 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 17 | 732 | 715 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 1430 | 1600 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ControllerType | eControllerType | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |
| ControllerToUpdate | CControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 117

## Decompiler AST

Nodes: 748 | Edges: 747

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c6a5c | — |
| block_1 | BlockNode | B1 | 0x5c6a70 | — |
| block_2 | BlockNode | B2 | 0x5c6a78 | — |
| block_3 | BlockNode | B3 | 0x5c6a88 | — |
| block_4 | BlockNode | B4 | 0x5c6a90 | — |
| block_5 | BlockNode | B5 | 0x5c6a9c | — |
| block_6 | BlockNode | B6 | 0x5c6aa8 | — |
| block_7 | BlockNode | B7 | 0x5c6ab8 | — |
| block_8 | BlockNode | B8 | 0x5c6ac0 | — |
| block_9 | BlockNode | B9 | 0x5c6acc | — |
| block_10 | BlockNode | B10 | 0x5c6ad4 | — |
| block_11 | BlockNode | B11 | 0x5c6ae4 | — |
| block_12 | BlockNode | B12 | 0x5c6aec | — |
| block_13 | BlockNode | B13 | 0x5c6af8 | — |
| block_14 | BlockNode | B14 | 0x5c6b00 | — |
| block_15 | BlockNode | B15 | 0x5c6b10 | — |
| block_16 | BlockNode | B16 | 0x5c6b18 | — |
| block_17 | BlockNode | B17 | 0x5c6b24 | — |
| block_18 | BlockNode | B18 | 0x5c6b2c | — |
| block_19 | BlockNode | B19 | 0x5c6b3c | — |
| block_20 | BlockNode | B20 | 0x5c6b44 | — |
| block_21 | BlockNode | B21 | 0x5c6b50 | — |
| block_22 | BlockNode | B22 | 0x5c6b74 | — |
| block_23 | BlockNode | B23 | 0x5c6b64 | — |
| block_24 | BlockNode | B24 | 0x5c6b7c | — |
| block_25 | BlockNode | B25 | 0x5c6b8c | — |
| block_26 | BlockNode | B26 | 0x5c6bb0 | — |
| block_27 | BlockNode | B27 | 0x5c6ba0 | — |
| block_28 | BlockNode | B28 | 0x5c6bb8 | — |
| block_29 | BlockNode | B29 | 0x5c6bc4 | — |
| block_30 | BlockNode | B30 | 0x5c6be8 | — |
| block_31 | BlockNode | B31 | 0x5c6bd8 | — |
| block_32 | BlockNode | B32 | 0x5c6bf0 | — |
| block_33 | BlockNode | B33 | 0x5c6c00 | — |
| block_34 | BlockNode | B34 | 0x5c6c24 | — |
| block_35 | BlockNode | B35 | 0x5c6c14 | — |
| block_36 | BlockNode | B36 | 0x5c6c2c | — |
| block_37 | BlockNode | B37 | 0x5c6c38 | — |
| block_38 | BlockNode | B38 | 0x5c6c40 | — |
| block_39 | BlockNode | B39 | 0x5c6c50 | — |
| block_40 | BlockNode | B40 | 0x5c6c58 | — |
| block_41 | BlockNode | B41 | 0x5c6c64 | — |
| block_42 | BlockNode | B42 | 0x5c6c6c | — |
| block_43 | BlockNode | B43 | 0x5c6c7c | — |
| block_44 | BlockNode | B44 | 0x5c6c84 | — |
| block_45 | BlockNode | B45 | 0x5c6c90 | — |
| block_46 | BlockNode | B46 | 0x5c6ca8 | — |
| block_47 | BlockNode | B47 | 0x5c6cc0 | — |
| block_48 | BlockNode | B48 | 0x5c6cb0 | — |
| block_49 | BlockNode | B49 | 0x5c6cc8 | — |
| block_50 | BlockNode | B50 | 0x5c6cd8 | — |
| block_51 | BlockNode | B51 | 0x5c6cf0 | — |
| block_52 | BlockNode | B52 | 0x5c6d08 | — |
| block_53 | BlockNode | B53 | 0x5c6cf8 | — |
| block_54 | BlockNode | B54 | 0x5c6d10 | — |
| block_55 | BlockNode | B55 | 0x5c6d1c | — |
| block_56 | BlockNode | B56 | 0x5c6d34 | — |
| block_57 | BlockNode | B57 | 0x5c6d4c | — |
| block_58 | BlockNode | B58 | 0x5c6d3c | — |
| block_59 | BlockNode | B59 | 0x5c6d54 | — |
| block_60 | BlockNode | B60 | 0x5c6d64 | — |
| block_61 | BlockNode | B61 | 0x5c6d7c | — |
| block_62 | BlockNode | B62 | 0x5c6d94 | — |
| block_63 | BlockNode | B63 | 0x5c6d9c | — |
| block_64 | BlockNode | B64 | 0x5c6d84 | — |
| stmt_0 | StmtNode | assignment | 0x5c6a5c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c6a5c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c6a5c | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c6a5c | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c6a5c | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c6a5c | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c6a5c | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c6a5c | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c6a5c | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c6a5c | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c6a5c | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c6a5c | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c6a5c | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c6a5c | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c6a5c | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c6a5c | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c6a5c | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c6a5c | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c6a5c | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c6a5c | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c6a5c | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c6a5c | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c6a5c | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c6a5c | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c6a5c | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c6a5c | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c6a5c | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c6a5c | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c6a5c | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c6a5c | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5c6a60 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000802, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c6a60 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c6a60 | 32 |
| expr_65 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x1000008a, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x5c6a60 | 33 |
| expr_67 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100005f2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c6a60 | 34 |
| expr_69 | ExprNode | (unique, 0x10000802, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c6a60 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fa, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x5c6a64 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5c6a6c | 37 |
| expr_75 | ExprNode | None (ram, 0x5c6a78, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | store | 0x5c6a74 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c6a74 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x22, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5c6a7c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000812, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c6a7c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c6a7c | 42 |
| expr_85 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x100000ca, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x5c6a7c | 43 |
| expr_87 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000060a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c6a7c | 44 |
| expr_89 | ExprNode | (unique, 0x10000812, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c6a7c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000612, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x5c6a80 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5c6a84 | 47 |
| expr_95 | ExprNode | None (ram, 0x5c6a90, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5c6a8c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c6a8c | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5c6a90 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000822, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c6a90 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c6a90 | 52 |
| expr_105 | ExprNode | (unique, 0x10000622, 8) (unique, 0x100000ea, 8), (const, 0x24, 8), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x5c6a90 | 53 |
| expr_107 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c6a90 | 54 |
| expr_109 | ExprNode | (unique, 0x10000822, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c6a90 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x5c6a94 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5c6a98 | 57 |
| expr_115 | ExprNode | None (ram, 0x5c6aa8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | store | 0x5c6aa0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c6aa0 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5c6aa4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c6aa4 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xe, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5c6aac | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000832, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c6aac | 63 |
| expr_127 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c6aac | 64 |
| expr_129 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000132, 8), (const, 0x22, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x5c6aac | 65 |
| expr_131 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000063a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c6aac | 66 |
| expr_133 | ExprNode | (unique, 0x10000832, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c6aac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000642, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x5c6ab0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5c6ab4 | 69 |
| expr_139 | ExprNode | None (ram, 0x5c6ac0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5c6abc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c6abc | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5c6ac0 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000842, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c6ac0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c6ac0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000652, 8) (unique, 0x10000152, 8), (const, 0x23, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x5c6ac0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c6ac0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000842, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c6ac0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000065a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x5c6ac4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5c6ac8 | 79 |
| expr_159 | ExprNode | None (ram, 0x5c6ad4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | store | 0x5c6ad0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c6ad0 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xe, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5c6ad8 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000852, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c6ad8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c6ad8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000192, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x5c6ad8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c6ad8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000852, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c6ad8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000672, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x5c6adc | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5c6ae0 | 89 |
| expr_179 | ExprNode | None (ram, 0x5c6aec, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | store | 0x5c6ae8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c6ae8 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5c6aec | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000862, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c6aec | 93 |
| expr_187 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c6aec | 94 |
| expr_189 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100001b2, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x5c6aec | 95 |
| expr_191 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c6aec | 96 |
| expr_193 | ExprNode | (unique, 0x10000862, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c6aec | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x5c6af0 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5c6af4 | 99 |
| expr_199 | ExprNode | None (ram, 0x5c6b00, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | store | 0x5c6afc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c6afc | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5c6b04 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000872, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c6b04 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c6b04 | 104 |
| expr_209 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x100001f2, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x5c6b04 | 105 |
| expr_211 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000069a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c6b04 | 106 |
| expr_213 | ExprNode | (unique, 0x10000872, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c6b04 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a2, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x5c6b08 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5c6b0c | 109 |
| expr_219 | ExprNode | None (ram, 0x5c6b18, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | store | 0x5c6b14 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c6b14 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5c6b18 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000882, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c6b18 | 113 |
| expr_227 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c6b18 | 114 |
| expr_229 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x10000212, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x5c6b18 | 115 |
| expr_231 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c6b18 | 116 |
| expr_233 | ExprNode | (unique, 0x10000882, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c6b18 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ba, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x5c6b1c | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x5c6b20 | 119 |
| expr_239 | ExprNode | None (ram, 0x5c6b2c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | store | 0x5c6b28 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c6b28 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5c6b30 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000892, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c6b30 | 123 |
| expr_247 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c6b30 | 124 |
| expr_249 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x10000252, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x5c6b30 | 125 |
| expr_251 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c6b30 | 126 |
| expr_253 | ExprNode | (unique, 0x10000892, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c6b30 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d2, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x5c6b34 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x5c6b38 | 129 |
| expr_259 | ExprNode | None (ram, 0x5c6b44, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | store | 0x5c6b40 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c6b40 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x1c, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5c6b44 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008a2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c6b44 | 133 |
| expr_267 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c6b44 | 134 |
| expr_269 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x10000272, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x5c6b44 | 135 |
| expr_271 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c6b44 | 136 |
| expr_273 | ExprNode | (unique, 0x100008a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c6b44 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ea, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x5c6b48 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x5c6b4c | 139 |
| expr_279 | ExprNode | None (ram, 0x5c6b7c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c6b58 | 140 |
| expr_281 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c6b58 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000292, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_284 | StmtNode | load | 0x5c6b5c | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c6b60 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x5c6b60 | 144 |
| expr_289 | ExprNode | None (ram, 0x5c6b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | store | 0x5c6b68 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c6b68 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | store | 0x5c6b6c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x5c6b70 | 148 |
| expr_297 | ExprNode | None (ram, 0x5c6b7c, 1) | — | — |
| stmt_298 | StmtNode | store | 0x5c6b78 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c6b78 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5c6b80 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008b2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c6b80 | 152 |
| expr_305 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c6b80 | 153 |
| expr_307 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100002da, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | assignment | 0x5c6b80 | 154 |
| expr_309 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c6b80 | 155 |
| expr_311 | ExprNode | (unique, 0x100008b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c6b80 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000702, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x5c6b84 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5c6b88 | 158 |
| expr_317 | ExprNode | None (ram, 0x5c6bb8, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c6b94 | 159 |
| expr_319 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c6b94 | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002fa, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_322 | StmtNode | load | 0x5c6b98 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c6b9c | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x5c6b9c | 163 |
| expr_327 | ExprNode | None (ram, 0x5c6bb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | store | 0x5c6ba4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c6ba4 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | store | 0x5c6ba8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x5c6bac | 167 |
| expr_335 | ExprNode | None (ram, 0x5c6bb8, 1) | — | — |
| stmt_336 | StmtNode | store | 0x5c6bb4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c6bb4 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_340 | StmtNode | load | 0x5c6bb8 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008c2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c6bb8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c6bb8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000322, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x5c6bb8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c6bb8 | 174 |
| expr_349 | ExprNode | (unique, 0x100008c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c6bb8 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000071a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_352 | StmtNode | assignment | 0x5c6bbc | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x5c6bc0 | 177 |
| expr_355 | ExprNode | None (ram, 0x5c6bf0, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c6bcc | 178 |
| expr_357 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c6bcc | 179 |
| expr_359 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000342, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_360 | StmtNode | load | 0x5c6bd0 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c6bd4 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x5c6bd4 | 182 |
| expr_365 | ExprNode | None (ram, 0x5c6be8, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | store | 0x5c6bdc | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c6bdc | 184 |
| expr_369 | ExprNode | (unique, 0x10000352, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5c6be0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x5c6be4 | 186 |
| expr_373 | ExprNode | None (ram, 0x5c6bf0, 1) | — | — |
| stmt_374 | StmtNode | store | 0x5c6bec | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xff80, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c6bec | 188 |
| expr_377 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x5c6bf4 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008d2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c6bf4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c6bf4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x1000038a, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_384 | StmtNode | assignment | 0x5c6bf4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000072a, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c6bf4 | 193 |
| expr_387 | ExprNode | (unique, 0x100008d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c6bf4 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000732, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x5c6bf8 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x5c6bfc | 196 |
| expr_393 | ExprNode | None (ram, 0x5c6c2c, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c6c08 | 197 |
| expr_395 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c6c08 | 198 |
| expr_397 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003aa, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_398 | StmtNode | load | 0x5c6c0c | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c6c10 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x5c6c10 | 201 |
| expr_403 | ExprNode | None (ram, 0x5c6c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | store | 0x5c6c18 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c6c18 | 203 |
| expr_407 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | store | 0x5c6c1c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x5c6c20 | 205 |
| expr_411 | ExprNode | None (ram, 0x5c6c2c, 1) | — | — |
| stmt_412 | StmtNode | store | 0x5c6c28 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x80, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c6c28 | 207 |
| expr_415 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x5c6c2c | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008e2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c6c2c | 209 |
| expr_419 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c6c2c | 210 |
| expr_421 | ExprNode | (unique, 0x10000742, 8) (unique, 0x100003d2, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_422 | StmtNode | assignment | 0x5c6c2c | 211 |
| expr_423 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c6c2c | 212 |
| expr_425 | ExprNode | (unique, 0x100008e2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c6c2c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000074a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_428 | StmtNode | assignment | 0x5c6c30 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x5c6c34 | 215 |
| expr_431 | ExprNode | None (ram, 0x5c6c40, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | store | 0x5c6c3c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 9 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 15 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 16 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 17 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 18 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 21 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 22 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 23 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 24 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 25 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 26 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 27 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 28 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 29 | 0x5c6a5c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 30 | 0x5c6a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000802, 8) | exact |
| 31 | 0x5c6a60 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 32 | 0x5c6a60 | (unique, 0x100005f2, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000008a, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 33 | 0x5c6a60 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5c6a60 | (unique, 0x10000802, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5c6a60 | (unique, 0xc000, 8) = ptradd((unique, 0x100005fa, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fa, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5c6a64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x5c6a6c | if ((register, 0x108, 1)) goto (ram, 0x5c6a78, 1) |  | (ram, 0x5c6a78, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5c6a74 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 39 | 0x5c6a74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x22, 8) | inferred |
| 40 | 0x5c6a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000812, 8) | exact |
| 41 | 0x5c6a7c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 42 | 0x5c6a7c | (unique, 0x1000060a, 8) = ptradd((unique, 0x100000ca, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100000ca, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 43 | 0x5c6a7c | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5c6a7c | (unique, 0x10000812, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5c6a7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000612, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000612, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5c6a80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 47 | 0x5c6a84 | if ((register, 0x108, 1)) goto (ram, 0x5c6a90, 1) |  | (ram, 0x5c6a90, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5c6a8c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 49 | 0x5c6a8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5c6a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000822, 8) | exact |
| 51 | 0x5c6a90 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 52 | 0x5c6a90 | (unique, 0x10000622, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x24, 8), (const, 0x20, 8)) | (unique, 0x10000622, 8) | (unique, 0x100000ea, 8), (const, 0x24, 8), (const, 0x20, 8) | inferred |
| 53 | 0x5c6a90 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5c6a90 | (unique, 0x10000822, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5c6a90 | (unique, 0xc000, 8) = ptradd((unique, 0x1000062a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5c6a94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x5c6a98 | if ((register, 0x108, 1)) goto (ram, 0x5c6aa8, 1) |  | (ram, 0x5c6aa8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x5c6aa0 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 59 | 0x5c6aa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 60 | 0x5c6aa4 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 61 | 0x5c6aa4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xe, 8) | inferred |
| 62 | 0x5c6aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000832, 8) | exact |
| 63 | 0x5c6aac | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 64 | 0x5c6aac | (unique, 0x1000063a, 8) = ptradd((unique, 0x10000132, 8), (const, 0x22, 8), (const, 0x20, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000132, 8), (const, 0x22, 8), (const, 0x20, 8) | inferred |
| 65 | 0x5c6aac | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5c6aac | (unique, 0x10000832, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000832, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5c6aac | (unique, 0xc000, 8) = ptradd((unique, 0x10000642, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000642, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5c6ab0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 69 | 0x5c6ab4 | if ((register, 0x108, 1)) goto (ram, 0x5c6ac0, 1) |  | (ram, 0x5c6ac0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5c6abc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 71 | 0x5c6abc | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 72 | 0x5c6ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000842, 8) | exact |
| 73 | 0x5c6ac0 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 74 | 0x5c6ac0 | (unique, 0x10000652, 8) = ptradd((unique, 0x10000152, 8), (const, 0x23, 8), (const, 0x20, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000152, 8), (const, 0x23, 8), (const, 0x20, 8) | inferred |
| 75 | 0x5c6ac0 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5c6ac0 | (unique, 0x10000842, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000842, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5c6ac0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000065a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5c6ac4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 79 | 0x5c6ac8 | if ((register, 0x108, 1)) goto (ram, 0x5c6ad4, 1) |  | (ram, 0x5c6ad4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x5c6ad0 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 81 | 0x5c6ad0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xe, 8) | inferred |
| 82 | 0x5c6ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000852, 8) | exact |
| 83 | 0x5c6ad8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 84 | 0x5c6ad8 | (unique, 0x1000066a, 8) = ptradd((unique, 0x10000192, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000192, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 85 | 0x5c6ad8 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5c6ad8 | (unique, 0x10000852, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5c6ad8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000672, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000672, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5c6adc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 89 | 0x5c6ae0 | if ((register, 0x108, 1)) goto (ram, 0x5c6aec, 1) |  | (ram, 0x5c6aec, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5c6ae8 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 91 | 0x5c6ae8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x5c6aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000862, 8) | exact |
| 93 | 0x5c6aec | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 94 | 0x5c6aec | (unique, 0x10000682, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x1d, 8), (const, 0x20, 8)) | (unique, 0x10000682, 8) | (unique, 0x100001b2, 8), (const, 0x1d, 8), (const, 0x20, 8) | inferred |
| 95 | 0x5c6aec | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5c6aec | (unique, 0x10000862, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5c6aec | (unique, 0xc000, 8) = ptradd((unique, 0x1000068a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 98 | 0x5c6af0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 99 | 0x5c6af4 | if ((register, 0x108, 1)) goto (ram, 0x5c6b00, 1) |  | (ram, 0x5c6b00, 1), (register, 0x108, 1) | inferred |
| 100 | 0x5c6afc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 101 | 0x5c6afc | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x24, 8) | inferred |
| 102 | 0x5c6b04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000872, 8) | exact |
| 103 | 0x5c6b04 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 104 | 0x5c6b04 | (unique, 0x1000069a, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x1f, 8), (const, 0x20, 8)) | (unique, 0x1000069a, 8) | (unique, 0x100001f2, 8), (const, 0x1f, 8), (const, 0x20, 8) | inferred |
| 105 | 0x5c6b04 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5c6b04 | (unique, 0x10000872, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5c6b04 | (unique, 0xc000, 8) = ptradd((unique, 0x100006a2, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a2, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5c6b08 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 109 | 0x5c6b0c | if ((register, 0x108, 1)) goto (ram, 0x5c6b18, 1) |  | (ram, 0x5c6b18, 1), (register, 0x108, 1) | inferred |
| 110 | 0x5c6b14 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 111 | 0x5c6b14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 112 | 0x5c6b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000882, 8) | exact |
| 113 | 0x5c6b18 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 114 | 0x5c6b18 | (unique, 0x100006b2, 8) = ptradd((unique, 0x10000212, 8), (const, 0x18, 8), (const, 0x20, 8)) | (unique, 0x100006b2, 8) | (unique, 0x10000212, 8), (const, 0x18, 8), (const, 0x20, 8) | inferred |
| 115 | 0x5c6b18 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5c6b18 | (unique, 0x10000882, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5c6b18 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ba, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ba, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5c6b1c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 119 | 0x5c6b20 | if ((register, 0x108, 1)) goto (ram, 0x5c6b2c, 1) |  | (ram, 0x5c6b2c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x5c6b28 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 121 | 0x5c6b28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 122 | 0x5c6b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000892, 8) | exact |
| 123 | 0x5c6b30 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 124 | 0x5c6b30 | (unique, 0x100006ca, 8) = ptradd((unique, 0x10000252, 8), (const, 0x19, 8), (const, 0x20, 8)) | (unique, 0x100006ca, 8) | (unique, 0x10000252, 8), (const, 0x19, 8), (const, 0x20, 8) | inferred |
| 125 | 0x5c6b30 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5c6b30 | (unique, 0x10000892, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c6b30 | (unique, 0xc000, 8) = ptradd((unique, 0x100006d2, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d2, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5c6b34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 129 | 0x5c6b38 | if ((register, 0x108, 1)) goto (ram, 0x5c6b44, 1) |  | (ram, 0x5c6b44, 1), (register, 0x108, 1) | inferred |
| 130 | 0x5c6b40 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 131 | 0x5c6b40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x1c, 8) | inferred |
| 132 | 0x5c6b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a2, 8) | exact |
| 133 | 0x5c6b44 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 134 | 0x5c6b44 | (unique, 0x100006e2, 8) = ptradd((unique, 0x10000272, 8), (const, 0x16, 8), (const, 0x20, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000272, 8), (const, 0x16, 8), (const, 0x20, 8) | inferred |
| 135 | 0x5c6b44 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5c6b44 | (unique, 0x100008a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5c6b44 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ea, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ea, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 138 | 0x5c6b48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 139 | 0x5c6b4c | if ((register, 0x108, 1)) goto (ram, 0x5c6b7c, 1) |  | (ram, 0x5c6b7c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x5c6b58 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 141 | 0x5c6b58 | (unique, 0x24100, 8) = ptradd((unique, 0x10000292, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000292, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 142 | 0x5c6b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 143 | 0x5c6b60 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x5c6b60 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6b74, 1) |  | (ram, 0x5c6b74, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x5c6b68 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 146 | 0x5c6b68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 147 | 0x5c6b6c | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 148 | 0x5c6b70 | branch((ram, 0x5c6b7c, 1)) |  | (ram, 0x5c6b7c, 1) | inferred |
| 149 | 0x5c6b78 | *((unique, 0xbe00, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | exact |
| 150 | 0x5c6b78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 151 | 0x5c6b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b2, 8) | exact |
| 152 | 0x5c6b80 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 153 | 0x5c6b80 | (unique, 0x100006fa, 8) = ptradd((unique, 0x100002da, 8), (const, 0x17, 8), (const, 0x20, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100002da, 8), (const, 0x17, 8), (const, 0x20, 8) | inferred |
| 154 | 0x5c6b80 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5c6b80 | (unique, 0x100008b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5c6b80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000702, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000702, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5c6b84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 158 | 0x5c6b88 | if ((register, 0x108, 1)) goto (ram, 0x5c6bb8, 1) |  | (ram, 0x5c6bb8, 1), (register, 0x108, 1) | inferred |
| 159 | 0x5c6b94 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 160 | 0x5c6b94 | (unique, 0x24100, 8) = ptradd((unique, 0x100002fa, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100002fa, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 161 | 0x5c6b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 162 | 0x5c6b9c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 163 | 0x5c6b9c | if ((unique, 0x31500, 1)) goto (ram, 0x5c6bb0, 1) |  | (ram, 0x5c6bb0, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x5c6ba4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 165 | 0x5c6ba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 166 | 0x5c6ba8 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 167 | 0x5c6bac | branch((ram, 0x5c6bb8, 1)) |  | (ram, 0x5c6bb8, 1) | inferred |
| 168 | 0x5c6bb4 | *((unique, 0xbe00, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | exact |
| 169 | 0x5c6bb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 170 | 0x5c6bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008c2, 8) | exact |
| 171 | 0x5c6bb8 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 172 | 0x5c6bb8 | (unique, 0x10000712, 8) = ptradd((unique, 0x10000322, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000322, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 173 | 0x5c6bb8 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5c6bb8 | (unique, 0x100008c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5c6bb8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000071a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5c6bbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 177 | 0x5c6bc0 | if ((register, 0x108, 1)) goto (ram, 0x5c6bf0, 1) |  | (ram, 0x5c6bf0, 1), (register, 0x108, 1) | inferred |
| 178 | 0x5c6bcc | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 179 | 0x5c6bcc | (unique, 0x24100, 8) = ptradd((unique, 0x10000342, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000342, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 180 | 0x5c6bd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 181 | 0x5c6bd4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 182 | 0x5c6bd4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6be8, 1) |  | (ram, 0x5c6be8, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x5c6bdc | *((unique, 0x10000352, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 2) | exact |
| 184 | 0x5c6bdc | (unique, 0x10000352, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5c6be0 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 186 | 0x5c6be4 | branch((ram, 0x5c6bf0, 1)) |  | (ram, 0x5c6bf0, 1) | inferred |
| 187 | 0x5c6bec | *((unique, 0x1000035a, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0xff80, 2) | exact |
| 188 | 0x5c6bec | (unique, 0x1000035a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5c6bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008d2, 8) | exact |
| 190 | 0x5c6bf4 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 191 | 0x5c6bf4 | (unique, 0x1000072a, 8) = ptradd((unique, 0x1000038a, 8), (const, 0x15, 8), (const, 0x20, 8)) | (unique, 0x1000072a, 8) | (unique, 0x1000038a, 8), (const, 0x15, 8), (const, 0x20, 8) | inferred |
| 192 | 0x5c6bf4 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5c6bf4 | (unique, 0x100008d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5c6bf4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000732, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000732, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5c6bf8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 196 | 0x5c6bfc | if ((register, 0x108, 1)) goto (ram, 0x5c6c2c, 1) |  | (ram, 0x5c6c2c, 1), (register, 0x108, 1) | inferred |
| 197 | 0x5c6c08 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 198 | 0x5c6c08 | (unique, 0x24100, 8) = ptradd((unique, 0x100003aa, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003aa, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 199 | 0x5c6c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 200 | 0x5c6c10 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 201 | 0x5c6c10 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6c24, 1) |  | (ram, 0x5c6c24, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x5c6c18 | *((unique, 0x100003ba, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 2) | exact |
| 203 | 0x5c6c18 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5c6c1c | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 205 | 0x5c6c20 | branch((ram, 0x5c6c2c, 1)) |  | (ram, 0x5c6c2c, 1) | inferred |
| 206 | 0x5c6c28 | *((unique, 0x100003c2, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x80, 2) | exact |
| 207 | 0x5c6c28 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5c6c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008e2, 8) | exact |
| 209 | 0x5c6c2c | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 210 | 0x5c6c2c | (unique, 0x10000742, 8) = ptradd((unique, 0x100003d2, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000742, 8) | (unique, 0x100003d2, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 211 | 0x5c6c2c | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5c6c2c | (unique, 0x100008e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5c6c2c | (unique, 0xc000, 8) = ptradd((unique, 0x1000074a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 214 | 0x5c6c30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 215 | 0x5c6c34 | if ((register, 0x108, 1)) goto (ram, 0x5c6c40, 1) |  | (ram, 0x5c6c40, 1), (register, 0x108, 1) | inferred |
| 216 | 0x5c6c3c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 217 | 0x5c6c3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 218 | 0x5c6c44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008f2, 8) | exact |
| 219 | 0x5c6c44 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 220 | 0x5c6c44 | (unique, 0x1000075a, 8) = ptradd((unique, 0x10000412, 8), (const, 0x1b, 8), (const, 0x20, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000412, 8), (const, 0x1b, 8), (const, 0x20, 8) | inferred |
| 221 | 0x5c6c44 | (unique, 0x10000762, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5c6c44 | (unique, 0x100008f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5c6c44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000762, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000762, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 224 | 0x5c6c48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 225 | 0x5c6c4c | if ((register, 0x108, 1)) goto (ram, 0x5c6c58, 1) |  | (ram, 0x5c6c58, 1), (register, 0x108, 1) | inferred |
| 226 | 0x5c6c54 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 227 | 0x5c6c54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x12, 8) | inferred |
| 228 | 0x5c6c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000902, 8) | exact |
| 229 | 0x5c6c58 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 230 | 0x5c6c58 | (unique, 0x10000772, 8) = ptradd((unique, 0x10000432, 8), (const, 0x1c, 8), (const, 0x20, 8)) | (unique, 0x10000772, 8) | (unique, 0x10000432, 8), (const, 0x1c, 8), (const, 0x20, 8) | inferred |
| 231 | 0x5c6c58 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5c6c58 | (unique, 0x10000902, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5c6c58 | (unique, 0xc000, 8) = ptradd((unique, 0x1000077a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 234 | 0x5c6c5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 235 | 0x5c6c60 | if ((register, 0x108, 1)) goto (ram, 0x5c6c6c, 1) |  | (ram, 0x5c6c6c, 1), (register, 0x108, 1) | inferred |
| 236 | 0x5c6c68 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 237 | 0x5c6c68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2e, 8) | inferred |
| 238 | 0x5c6c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000912, 8) | exact |
| 239 | 0x5c6c70 | (unique, 0x10000472, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 240 | 0x5c6c70 | (unique, 0x1000078a, 8) = ptradd((unique, 0x10000472, 8), (const, 0x1e, 8), (const, 0x20, 8)) | (unique, 0x1000078a, 8) | (unique, 0x10000472, 8), (const, 0x1e, 8), (const, 0x20, 8) | inferred |
| 241 | 0x5c6c70 | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5c6c70 | (unique, 0x10000912, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5c6c70 | (unique, 0xc000, 8) = ptradd((unique, 0x10000792, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000792, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 244 | 0x5c6c74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 245 | 0x5c6c78 | if ((register, 0x108, 1)) goto (ram, 0x5c6c84, 1) |  | (ram, 0x5c6c84, 1), (register, 0x108, 1) | inferred |
| 246 | 0x5c6c80 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 247 | 0x5c6c80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x26, 8) | inferred |
| 248 | 0x5c6c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000922, 8) | exact |
| 249 | 0x5c6c84 | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 250 | 0x5c6c84 | (unique, 0x100007a2, 8) = ptradd((unique, 0x10000492, 8), (const, 0x26, 8), (const, 0x20, 8)) | (unique, 0x100007a2, 8) | (unique, 0x10000492, 8), (const, 0x26, 8), (const, 0x20, 8) | inferred |
| 251 | 0x5c6c84 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5c6c84 | (unique, 0x10000922, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5c6c84 | (unique, 0xc000, 8) = ptradd((unique, 0x100007aa, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007aa, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 254 | 0x5c6c88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 255 | 0x5c6c8c | if ((register, 0x108, 1)) goto (ram, 0x5c6cc8, 1) |  | (ram, 0x5c6cc8, 1), (register, 0x108, 1) | inferred |
| 256 | 0x5c6c90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x5c6c90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 258 | 0x5c6c9c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 259 | 0x5c6ca0 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 260 | 0x5c6ca0 | (unique, 0x24100, 8) = ptradd((unique, 0x100004ba, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100004ba, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 261 | 0x5c6ca4 | if ((register, 0x108, 1)) goto (ram, 0x5c6cb0, 1) |  | (ram, 0x5c6cb0, 1), (register, 0x108, 1) | inferred |
| 262 | 0x5c6ca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 263 | 0x5c6cac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 264 | 0x5c6cac | if ((unique, 0x31500, 1)) goto (ram, 0x5c6cc0, 1) |  | (ram, 0x5c6cc0, 1), (unique, 0x31500, 1) | inferred |
| 265 | 0x5c6cb4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 266 | 0x5c6cb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 267 | 0x5c6cb8 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 268 | 0x5c6cbc | branch((ram, 0x5c6cc8, 1)) |  | (ram, 0x5c6cc8, 1) | inferred |
| 269 | 0x5c6cc4 | *((unique, 0xbe00, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | exact |
| 270 | 0x5c6cc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 271 | 0x5c6ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000932, 8) | exact |
| 272 | 0x5c6ccc | (unique, 0x10000502, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 273 | 0x5c6ccc | (unique, 0x100007ba, 8) = ptradd((unique, 0x10000502, 8), (const, 0x27, 8), (const, 0x20, 8)) | (unique, 0x100007ba, 8) | (unique, 0x10000502, 8), (const, 0x27, 8), (const, 0x20, 8) | inferred |
| 274 | 0x5c6ccc | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5c6ccc | (unique, 0x10000932, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5c6ccc | (unique, 0xc000, 8) = ptradd((unique, 0x100007c2, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c2, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 277 | 0x5c6cd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 278 | 0x5c6cd4 | if ((register, 0x108, 1)) goto (ram, 0x5c6d10, 1) |  | (ram, 0x5c6d10, 1), (register, 0x108, 1) | inferred |
| 279 | 0x5c6cd8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 280 | 0x5c6cd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 281 | 0x5c6ce4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xff80, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xff80, 2) | inferred |
| 282 | 0x5c6ce8 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 283 | 0x5c6ce8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000052a, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000052a, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 284 | 0x5c6cec | if ((register, 0x108, 1)) goto (ram, 0x5c6cf8, 1) |  | (ram, 0x5c6cf8, 1), (register, 0x108, 1) | inferred |
| 285 | 0x5c6cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 286 | 0x5c6cf4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 287 | 0x5c6cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6d08, 1) |  | (ram, 0x5c6d08, 1), (unique, 0x31500, 1) | inferred |
| 288 | 0x5c6cfc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 289 | 0x5c6cfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 290 | 0x5c6d00 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 291 | 0x5c6d04 | branch((ram, 0x5c6d10, 1)) |  | (ram, 0x5c6d10, 1) | inferred |
| 292 | 0x5c6d0c | *((unique, 0xbe00, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | exact |
| 293 | 0x5c6d0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 294 | 0x5c6d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000942, 8) | exact |
| 295 | 0x5c6d10 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 296 | 0x5c6d10 | (unique, 0x100007d2, 8) = ptradd((unique, 0x10000552, 8), (const, 0x28, 8), (const, 0x20, 8)) | (unique, 0x100007d2, 8) | (unique, 0x10000552, 8), (const, 0x28, 8), (const, 0x20, 8) | inferred |
| 297 | 0x5c6d10 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 298 | 0x5c6d10 | (unique, 0x10000942, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5c6d10 | (unique, 0xc000, 8) = ptradd((unique, 0x100007da, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007da, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 300 | 0x5c6d14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 301 | 0x5c6d18 | if ((register, 0x108, 1)) goto (ram, 0x5c6d54, 1) |  | (ram, 0x5c6d54, 1), (register, 0x108, 1) | inferred |
| 302 | 0x5c6d1c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x5c6d1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 304 | 0x5c6d28 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xff80, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xff80, 2) | inferred |
| 305 | 0x5c6d2c | (unique, 0x1000057a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 306 | 0x5c6d2c | (unique, 0x24100, 8) = ptradd((unique, 0x1000057a, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000057a, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 307 | 0x5c6d30 | if ((register, 0x108, 1)) goto (ram, 0x5c6d3c, 1) |  | (ram, 0x5c6d3c, 1), (register, 0x108, 1) | inferred |
| 308 | 0x5c6d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 309 | 0x5c6d38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 310 | 0x5c6d38 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6d4c, 1) |  | (ram, 0x5c6d4c, 1), (unique, 0x31500, 1) | inferred |
| 311 | 0x5c6d40 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 312 | 0x5c6d40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 313 | 0x5c6d44 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 314 | 0x5c6d48 | branch((ram, 0x5c6d54, 1)) |  | (ram, 0x5c6d54, 1) | inferred |
| 315 | 0x5c6d50 | *((unique, 0xbe00, 8)) = (const, 0x80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x80, 2) | exact |
| 316 | 0x5c6d50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 317 | 0x5c6d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000952, 8) | exact |
| 318 | 0x5c6d58 | (unique, 0x100005aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 319 | 0x5c6d58 | (unique, 0x100007ea, 8) = ptradd((unique, 0x100005aa, 8), (const, 0x29, 8), (const, 0x20, 8)) | (unique, 0x100007ea, 8) | (unique, 0x100005aa, 8), (const, 0x29, 8), (const, 0x20, 8) | inferred |
| 320 | 0x5c6d58 | (unique, 0x100007f2, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x100007ea, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5c6d58 | (unique, 0x10000952, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000952, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5c6d58 | (unique, 0xc000, 8) = ptradd((unique, 0x100007f2, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f2, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 323 | 0x5c6d5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 324 | 0x5c6d60 | if ((register, 0x108, 1)) goto (ram, 0x5c6d9c, 1) |  | (ram, 0x5c6d9c, 1), (register, 0x108, 1) | inferred |
| 325 | 0x5c6d64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 326 | 0x5c6d64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 327 | 0x5c6d70 | (unique, 0x100005d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 328 | 0x5c6d70 | (unique, 0x24100, 8) = ptradd((unique, 0x100005d2, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100005d2, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 329 | 0x5c6d74 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 330 | 0x5c6d78 | if ((register, 0x108, 1)) goto (ram, 0x5c6d84, 1) |  | (ram, 0x5c6d84, 1), (register, 0x108, 1) | inferred |
| 331 | 0x5c6d7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 332 | 0x5c6d80 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 333 | 0x5c6d80 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6d94, 1) |  | (ram, 0x5c6d94, 1), (unique, 0x31500, 1) | inferred |
| 334 | 0x5c6d88 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 335 | 0x5c6d88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 336 | 0x5c6d8c | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 337 | 0x5c6d90 | return  |  | (const, 0x0, 8) | inferred |
| 338 | 0x5c6d98 | *((unique, 0xbe00, 8)) = (const, 0xff80, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff80, 2) | exact |
| 339 | 0x5c6d98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 340 | 0x5c6d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6a5c\n0x5c6a6c"]
    BB1["Block 1\n0x5c6a70\n0x5c6a74"]
    BB2["Block 2\n0x5c6a78\n0x5c6a84"]
    BB3["Block 3\n0x5c6a88\n0x5c6a8c"]
    BB4["Block 4\n0x5c6a90\n0x5c6a98"]
    BB5["Block 5\n0x5c6a9c\n0x5c6aa4"]
    BB6["Block 6\n0x5c6aa8\n0x5c6ab4"]
    BB7["Block 7\n0x5c6ab8\n0x5c6abc"]
    BB8["Block 8\n0x5c6ac0\n0x5c6ac8"]
    BB9["Block 9\n0x5c6acc\n0x5c6ad0"]
    BB10["Block 10\n0x5c6ad4\n0x5c6ae0"]
    BB11["Block 11\n0x5c6ae4\n0x5c6ae8"]
    BB12["Block 12\n0x5c6aec\n0x5c6af4"]
    BB13["Block 13\n0x5c6af8\n0x5c6afc"]
    BB14["Block 14\n0x5c6b00\n0x5c6b0c"]
    BB15["Block 15\n0x5c6b10\n0x5c6b14"]
    BB16["Block 16\n0x5c6b18\n0x5c6b20"]
    BB17["Block 17\n0x5c6b24\n0x5c6b28"]
    BB18["Block 18\n0x5c6b2c\n0x5c6b38"]
    BB19["Block 19\n0x5c6b3c\n0x5c6b40"]
    BB20["Block 20\n0x5c6b44\n0x5c6b4c"]
    BB21["Block 21\n0x5c6b50\n0x5c6b60"]
    BB22["Block 22\n0x5c6b74\n0x5c6b78"]
    BB23["Block 23\n0x5c6b64\n0x5c6b70"]
    BB24["Block 24\n0x5c6b7c\n0x5c6b88"]
    BB25["Block 25\n0x5c6b8c\n0x5c6b9c"]
    BB26["Block 26\n0x5c6bb0\n0x5c6bb4"]
    BB27["Block 27\n0x5c6ba0\n0x5c6bac"]
    BB28["Block 28\n0x5c6bb8\n0x5c6bc0"]
    BB29["Block 29\n0x5c6bc4\n0x5c6bd4"]
    BB30["Block 30\n0x5c6be8\n0x5c6bec"]
    BB31["Block 31\n0x5c6bd8\n0x5c6be4"]
    BB32["Block 32\n0x5c6bf0\n0x5c6bfc"]
    BB33["Block 33\n0x5c6c00\n0x5c6c10"]
    BB34["Block 34\n0x5c6c24\n0x5c6c28"]
    BB35["Block 35\n0x5c6c14\n0x5c6c20"]
    BB36["Block 36\n0x5c6c2c\n0x5c6c34"]
    BB37["Block 37\n0x5c6c38\n0x5c6c3c"]
    BB38["Block 38\n0x5c6c40\n0x5c6c4c"]
    BB39["Block 39\n0x5c6c50\n0x5c6c54"]
    BB40["Block 40\n0x5c6c58\n0x5c6c60"]
    BB41["Block 41\n0x5c6c64\n0x5c6c68"]
    BB42["Block 42\n0x5c6c6c\n0x5c6c78"]
    BB43["Block 43\n0x5c6c7c\n0x5c6c80"]
    BB44["Block 44\n0x5c6c84\n0x5c6c8c"]
    BB45["Block 45\n0x5c6c90\n0x5c6ca4"]
    BB46["Block 46\n0x5c6ca8\n0x5c6cac"]
    BB47["Block 47\n0x5c6cc0\n0x5c6cc4"]
    BB48["Block 48\n0x5c6cb0\n0x5c6cbc"]
    BB49["Block 49\n0x5c6cc8\n0x5c6cd4"]
    BB50["Block 50\n0x5c6cd8\n0x5c6cec"]
    BB51["Block 51\n0x5c6cf0\n0x5c6cf4"]
    BB52["Block 52\n0x5c6d08\n0x5c6d0c"]
    BB53["Block 53\n0x5c6cf8\n0x5c6d04"]
    BB54["Block 54\n0x5c6d10\n0x5c6d18"]
    BB55["Block 55\n0x5c6d1c\n0x5c6d30"]
    BB56["Block 56\n0x5c6d34\n0x5c6d38"]
    BB57["Block 57\n0x5c6d4c\n0x5c6d50"]
    BB58["Block 58\n0x5c6d3c\n0x5c6d48"]
    BB59["Block 59\n0x5c6d54\n0x5c6d60"]
    BB60["Block 60\n0x5c6d64\n0x5c6d78"]
    BB61["Block 61\n0x5c6d7c\n0x5c6d80"]
    BB62["Block 62\n0x5c6d94\n0x5c6d98"]
    BB63["Block 63\n0x5c6d9c\n0x5c6d9c"]
    BB64["Block 64\n0x5c6d84\n0x5c6d90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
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
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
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
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB64
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB64
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6a5c | 0x5c6a6c | 0 | 2 |
| 1 | 0x5c6a70 | 0x5c6a74 | 1 | 1 |
| 2 | 0x5c6a78 | 0x5c6a84 | 2 | 2 |
| 3 | 0x5c6a88 | 0x5c6a8c | 1 | 1 |
| 4 | 0x5c6a90 | 0x5c6a98 | 2 | 2 |
| 5 | 0x5c6a9c | 0x5c6aa4 | 1 | 1 |
| 6 | 0x5c6aa8 | 0x5c6ab4 | 2 | 2 |
| 7 | 0x5c6ab8 | 0x5c6abc | 1 | 1 |
| 8 | 0x5c6ac0 | 0x5c6ac8 | 2 | 2 |
| 9 | 0x5c6acc | 0x5c6ad0 | 1 | 1 |
| 10 | 0x5c6ad4 | 0x5c6ae0 | 2 | 2 |
| 11 | 0x5c6ae4 | 0x5c6ae8 | 1 | 1 |
| 12 | 0x5c6aec | 0x5c6af4 | 2 | 2 |
| 13 | 0x5c6af8 | 0x5c6afc | 1 | 1 |
| 14 | 0x5c6b00 | 0x5c6b0c | 2 | 2 |
| 15 | 0x5c6b10 | 0x5c6b14 | 1 | 1 |
| 16 | 0x5c6b18 | 0x5c6b20 | 2 | 2 |
| 17 | 0x5c6b24 | 0x5c6b28 | 1 | 1 |
| 18 | 0x5c6b2c | 0x5c6b38 | 2 | 2 |
| 19 | 0x5c6b3c | 0x5c6b40 | 1 | 1 |
| 20 | 0x5c6b44 | 0x5c6b4c | 2 | 2 |
| 21 | 0x5c6b50 | 0x5c6b60 | 1 | 2 |
| 22 | 0x5c6b74 | 0x5c6b78 | 1 | 1 |
| 23 | 0x5c6b64 | 0x5c6b70 | 1 | 1 |
| 24 | 0x5c6b7c | 0x5c6b88 | 3 | 2 |
| 25 | 0x5c6b8c | 0x5c6b9c | 1 | 2 |
| 26 | 0x5c6bb0 | 0x5c6bb4 | 1 | 1 |
| 27 | 0x5c6ba0 | 0x5c6bac | 1 | 1 |
| 28 | 0x5c6bb8 | 0x5c6bc0 | 3 | 2 |
| 29 | 0x5c6bc4 | 0x5c6bd4 | 1 | 2 |
| 30 | 0x5c6be8 | 0x5c6bec | 1 | 1 |
| 31 | 0x5c6bd8 | 0x5c6be4 | 1 | 1 |
| 32 | 0x5c6bf0 | 0x5c6bfc | 3 | 2 |
| 33 | 0x5c6c00 | 0x5c6c10 | 1 | 2 |
| 34 | 0x5c6c24 | 0x5c6c28 | 1 | 1 |
| 35 | 0x5c6c14 | 0x5c6c20 | 1 | 1 |
| 36 | 0x5c6c2c | 0x5c6c34 | 3 | 2 |
| 37 | 0x5c6c38 | 0x5c6c3c | 1 | 1 |
| 38 | 0x5c6c40 | 0x5c6c4c | 2 | 2 |
| 39 | 0x5c6c50 | 0x5c6c54 | 1 | 1 |
| 40 | 0x5c6c58 | 0x5c6c60 | 2 | 2 |
| 41 | 0x5c6c64 | 0x5c6c68 | 1 | 1 |
| 42 | 0x5c6c6c | 0x5c6c78 | 2 | 2 |
| 43 | 0x5c6c7c | 0x5c6c80 | 1 | 1 |
| 44 | 0x5c6c84 | 0x5c6c8c | 2 | 2 |
| 45 | 0x5c6c90 | 0x5c6ca4 | 1 | 2 |
| 46 | 0x5c6ca8 | 0x5c6cac | 1 | 2 |
| 47 | 0x5c6cc0 | 0x5c6cc4 | 1 | 1 |
| 48 | 0x5c6cb0 | 0x5c6cbc | 2 | 1 |
| 49 | 0x5c6cc8 | 0x5c6cd4 | 3 | 2 |
| 50 | 0x5c6cd8 | 0x5c6cec | 1 | 2 |
| 51 | 0x5c6cf0 | 0x5c6cf4 | 1 | 2 |
| 52 | 0x5c6d08 | 0x5c6d0c | 1 | 1 |
| 53 | 0x5c6cf8 | 0x5c6d04 | 2 | 1 |
| 54 | 0x5c6d10 | 0x5c6d18 | 3 | 2 |
| 55 | 0x5c6d1c | 0x5c6d30 | 1 | 2 |
| 56 | 0x5c6d34 | 0x5c6d38 | 1 | 2 |
| 57 | 0x5c6d4c | 0x5c6d50 | 1 | 1 |
| 58 | 0x5c6d3c | 0x5c6d48 | 2 | 1 |
| 59 | 0x5c6d54 | 0x5c6d60 | 3 | 2 |
| 60 | 0x5c6d64 | 0x5c6d78 | 1 | 2 |
| 61 | 0x5c6d7c | 0x5c6d80 | 1 | 2 |
| 62 | 0x5c6d94 | 0x5c6d98 | 1 | 1 |
| 63 | 0x5c6d9c | 0x5c6d9c | 2 | 0 |
| 64 | 0x5c6d84 | 0x5c6d90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6a5c\n0x5c6a6f"]
    BB1["Block 1\n0x5c6a70\n0x5c6a77"]
    BB2["Block 2\n0x5c6a78\n0x5c6a87"]
    BB3["Block 3\n0x5c6a88\n0x5c6a8f"]
    BB4["Block 4\n0x5c6a90\n0x5c6a9b"]
    BB5["Block 5\n0x5c6a9c\n0x5c6aa7"]
    BB6["Block 6\n0x5c6aa8\n0x5c6ab7"]
    BB7["Block 7\n0x5c6ab8\n0x5c6abf"]
    BB8["Block 8\n0x5c6ac0\n0x5c6acb"]
    BB9["Block 9\n0x5c6acc\n0x5c6ad3"]
    BB10["Block 10\n0x5c6ad4\n0x5c6ae3"]
    BB11["Block 11\n0x5c6ae4\n0x5c6aeb"]
    BB12["Block 12\n0x5c6aec\n0x5c6af7"]
    BB13["Block 13\n0x5c6af8\n0x5c6aff"]
    BB14["Block 14\n0x5c6b00\n0x5c6b0f"]
    BB15["Block 15\n0x5c6b10\n0x5c6b17"]
    BB16["Block 16\n0x5c6b18\n0x5c6b23"]
    BB17["Block 17\n0x5c6b24\n0x5c6b2b"]
    BB18["Block 18\n0x5c6b2c\n0x5c6b3b"]
    BB19["Block 19\n0x5c6b3c\n0x5c6b43"]
    BB20["Block 20\n0x5c6b44\n0x5c6b4f"]
    BB21["Block 21\n0x5c6b50\n0x5c6b63"]
    BB22["Block 22\n0x5c6b64\n0x5c6b73"]
    BB23["Block 23\n0x5c6b74\n0x5c6b7b"]
    BB24["Block 24\n0x5c6b7c\n0x5c6b8b"]
    BB25["Block 25\n0x5c6b8c\n0x5c6b9f"]
    BB26["Block 26\n0x5c6ba0\n0x5c6baf"]
    BB27["Block 27\n0x5c6bb0\n0x5c6bb7"]
    BB28["Block 28\n0x5c6bb8\n0x5c6bc3"]
    BB29["Block 29\n0x5c6bc4\n0x5c6bd7"]
    BB30["Block 30\n0x5c6bd8\n0x5c6be7"]
    BB31["Block 31\n0x5c6be8\n0x5c6bef"]
    BB32["Block 32\n0x5c6bf0\n0x5c6bff"]
    BB33["Block 33\n0x5c6c00\n0x5c6c13"]
    BB34["Block 34\n0x5c6c14\n0x5c6c23"]
    BB35["Block 35\n0x5c6c24\n0x5c6c2b"]
    BB36["Block 36\n0x5c6c2c\n0x5c6c37"]
    BB37["Block 37\n0x5c6c38\n0x5c6c3f"]
    BB38["Block 38\n0x5c6c40\n0x5c6c4f"]
    BB39["Block 39\n0x5c6c50\n0x5c6c57"]
    BB40["Block 40\n0x5c6c58\n0x5c6c63"]
    BB41["Block 41\n0x5c6c64\n0x5c6c6b"]
    BB42["Block 42\n0x5c6c6c\n0x5c6c7b"]
    BB43["Block 43\n0x5c6c7c\n0x5c6c83"]
    BB44["Block 44\n0x5c6c84\n0x5c6c8f"]
    BB45["Block 45\n0x5c6c90\n0x5c6ca7"]
    BB46["Block 46\n0x5c6ca8\n0x5c6caf"]
    BB47["Block 47\n0x5c6cb0\n0x5c6cbf"]
    BB48["Block 48\n0x5c6cc0\n0x5c6cc7"]
    BB49["Block 49\n0x5c6cc8\n0x5c6cd7"]
    BB50["Block 50\n0x5c6cd8\n0x5c6cef"]
    BB51["Block 51\n0x5c6cf0\n0x5c6cf7"]
    BB52["Block 52\n0x5c6cf8\n0x5c6d07"]
    BB53["Block 53\n0x5c6d08\n0x5c6d0f"]
    BB54["Block 54\n0x5c6d10\n0x5c6d1b"]
    BB55["Block 55\n0x5c6d1c\n0x5c6d33"]
    BB56["Block 56\n0x5c6d34\n0x5c6d3b"]
    BB57["Block 57\n0x5c6d3c\n0x5c6d4b"]
    BB58["Block 58\n0x5c6d4c\n0x5c6d53"]
    BB59["Block 59\n0x5c6d54\n0x5c6d63"]
    BB60["Block 60\n0x5c6d64\n0x5c6d7b"]
    BB61["Block 61\n0x5c6d7c\n0x5c6d83"]
    BB62["Block 62\n0x5c6d84\n0x5c6d93"]
    BB63["Block 63\n0x5c6d94\n0x5c6d9b"]
    BB64["Block 64\n0x5c6d9c\n0x5c6d9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB64
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c6a5c | 0x5c6a6f | 5 |
| 1 | 0x5c6a70 | 0x5c6a77 | 2 |
| 2 | 0x5c6a78 | 0x5c6a87 | 4 |
| 3 | 0x5c6a88 | 0x5c6a8f | 2 |
| 4 | 0x5c6a90 | 0x5c6a9b | 3 |
| 5 | 0x5c6a9c | 0x5c6aa7 | 3 |
| 6 | 0x5c6aa8 | 0x5c6ab7 | 4 |
| 7 | 0x5c6ab8 | 0x5c6abf | 2 |
| 8 | 0x5c6ac0 | 0x5c6acb | 3 |
| 9 | 0x5c6acc | 0x5c6ad3 | 2 |
| 10 | 0x5c6ad4 | 0x5c6ae3 | 4 |
| 11 | 0x5c6ae4 | 0x5c6aeb | 2 |
| 12 | 0x5c6aec | 0x5c6af7 | 3 |
| 13 | 0x5c6af8 | 0x5c6aff | 2 |
| 14 | 0x5c6b00 | 0x5c6b0f | 4 |
| 15 | 0x5c6b10 | 0x5c6b17 | 2 |
| 16 | 0x5c6b18 | 0x5c6b23 | 3 |
| 17 | 0x5c6b24 | 0x5c6b2b | 2 |
| 18 | 0x5c6b2c | 0x5c6b3b | 4 |
| 19 | 0x5c6b3c | 0x5c6b43 | 2 |
| 20 | 0x5c6b44 | 0x5c6b4f | 3 |
| 21 | 0x5c6b50 | 0x5c6b63 | 5 |
| 22 | 0x5c6b64 | 0x5c6b73 | 4 |
| 23 | 0x5c6b74 | 0x5c6b7b | 2 |
| 24 | 0x5c6b7c | 0x5c6b8b | 4 |
| 25 | 0x5c6b8c | 0x5c6b9f | 5 |
| 26 | 0x5c6ba0 | 0x5c6baf | 4 |
| 27 | 0x5c6bb0 | 0x5c6bb7 | 2 |
| 28 | 0x5c6bb8 | 0x5c6bc3 | 3 |
| 29 | 0x5c6bc4 | 0x5c6bd7 | 5 |
| 30 | 0x5c6bd8 | 0x5c6be7 | 4 |
| 31 | 0x5c6be8 | 0x5c6bef | 2 |
| 32 | 0x5c6bf0 | 0x5c6bff | 4 |
| 33 | 0x5c6c00 | 0x5c6c13 | 5 |
| 34 | 0x5c6c14 | 0x5c6c23 | 4 |
| 35 | 0x5c6c24 | 0x5c6c2b | 2 |
| 36 | 0x5c6c2c | 0x5c6c37 | 3 |
| 37 | 0x5c6c38 | 0x5c6c3f | 2 |
| 38 | 0x5c6c40 | 0x5c6c4f | 4 |
| 39 | 0x5c6c50 | 0x5c6c57 | 2 |
| 40 | 0x5c6c58 | 0x5c6c63 | 3 |
| 41 | 0x5c6c64 | 0x5c6c6b | 2 |
| 42 | 0x5c6c6c | 0x5c6c7b | 4 |
| 43 | 0x5c6c7c | 0x5c6c83 | 2 |
| 44 | 0x5c6c84 | 0x5c6c8f | 3 |
| 45 | 0x5c6c90 | 0x5c6ca7 | 6 |
| 46 | 0x5c6ca8 | 0x5c6caf | 2 |
| 47 | 0x5c6cb0 | 0x5c6cbf | 4 |
| 48 | 0x5c6cc0 | 0x5c6cc7 | 2 |
| 49 | 0x5c6cc8 | 0x5c6cd7 | 4 |
| 50 | 0x5c6cd8 | 0x5c6cef | 6 |
| 51 | 0x5c6cf0 | 0x5c6cf7 | 2 |
| 52 | 0x5c6cf8 | 0x5c6d07 | 4 |
| 53 | 0x5c6d08 | 0x5c6d0f | 2 |
| 54 | 0x5c6d10 | 0x5c6d1b | 3 |
| 55 | 0x5c6d1c | 0x5c6d33 | 6 |
| 56 | 0x5c6d34 | 0x5c6d3b | 2 |
| 57 | 0x5c6d3c | 0x5c6d4b | 4 |
| 58 | 0x5c6d4c | 0x5c6d53 | 2 |
| 59 | 0x5c6d54 | 0x5c6d63 | 4 |
| 60 | 0x5c6d64 | 0x5c6d7b | 6 |
| 61 | 0x5c6d7c | 0x5c6d83 | 2 |
| 62 | 0x5c6d84 | 0x5c6d93 | 4 |
| 63 | 0x5c6d94 | 0x5c6d9b | 2 |
| 64 | 0x5c6d9c | 0x5c6d9f | 1 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 49 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 54 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 59 | 63 |
| 60 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerType | eControllerType |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | ControllerToUpdate | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectControllerStateOn_ButtonDown_Driving["AffectControllerStateOn_ButtonDown_Driving"]
    AffectControllerStateOn_ButtonDown_caller["AffectControllerStateOn_ButtonDown"]
    AffectControllerStateOn_ButtonDown_caller --> AffectControllerStateOn_ButtonDown_Driving
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878050` | — | — | INDIRECTION | No | Yes |
| `0x8ce220` | — | — | DATA | No | Yes |
| `0x5c687c` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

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

