# Function: `AffectControllerStateOn_ButtonDown`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6720` |
| **Signature** | `void AffectControllerStateOn_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x5c6720` .. `0x5c6a5b` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1004
DWARF DIE: 992aad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c6720
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AffectControllerStateOn_ButtonDown_Driving @ 0x5c6a5c | CControllerConfigManager
 * CALLEE: AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly @ 0x5c6dbc | CControllerConfigManager
 * TYPE: uint | uint
 * TYPE: CControllerState * | CControllerState
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: CPad * | CPad
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ControllerConfig.cpp:1004
   DWARF DIE: 992aad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AffectControllerStateOn_ButtonDown(CControllerConfigManager *
   this, RwInt32 ButtonPress, eControllerType ControllerType) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType)

{
  UInt32 UVar1;
  bool bVar2;
  CPad *pCVar3;
  CVehicle *pCVar4;
  CPlayerPed *pCVar5;
  CPad *pCVar6;
  int16 iVar7;
  CControllerState *ControllerToUpdate;
  uint uVar8;
  
                    /* Unresolved local var: bool CanUpdate@[???] */
  if (ControllerType < MOUSE && ButtonPress == 0x420) {
    return;
  }
  if (ButtonPress == 0 && ControllerType == JOY_STICK) {
    return;
  }
  if (ButtonPress == 0 && ControllerType == MOUSE) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: bool InFirstPersonMode@[???]
                       Unresolved local var: bool PlayerDriving@[???]
                       Unresolved local var: CPad * pPad0@[???]
                       Unresolved local var: CControllerState * ControllerToUpdate@[???] */
  pCVar3 = CPad::GetPad(0);
  pCVar4 = FindPlayerVehicle(-1,false);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  if (((pCVar4 == (CVehicle *)0x0) || (pCVar5 = FindPlayerPed(-1), pCVar5 == (CPlayerPed *)0x0)) ||
     ((pCVar5->super_CPed).m_nPedState != PED_DRIVING)) {
    bVar2 = false;
  }
  else {
    bVar2 = pCVar3->DisablePlayerControls == 0;
  }
  uVar8 = (ushort)TheCamera.Cams[TheCamera.ActiveCam].Mode - 7;
  if (uVar8 < 0x2d) {
    uVar8 = (uint)(0x108008000203 >> ((ulong)(uVar8 & 0xffff) & 0x3f)) & 1;
    if (ControllerType < MOUSE) goto LAB_005c6838;
LAB_005c680c:
    if (ControllerType == MOUSE) {
      pCVar6 = CPad::GetPad(0);
      ControllerToUpdate = &pCVar6->PCTempMouseState;
    }
    else if (ControllerType == JOY_STICK) {
      pCVar6 = CPad::GetPad(0);
      ControllerToUpdate = &pCVar6->PCTempJoyState;
    }
    else {
      ControllerToUpdate = (CControllerState *)0x0;
    }
  }
  else {
    uVar8 = 0;
    if (OPTIONAL_EXTRA_KEY < ControllerType) goto LAB_005c680c;
LAB_005c6838:
    pCVar6 = CPad::GetPad(0);
    ControllerToUpdate = &pCVar6->PCTempKeyState;
  }
  if (pCVar3 == (CPad *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: eWhatThePedIsDoing CurrentPedState@[???] */
  if (bVar2) {
    AffectControllerStateOn_ButtonDown_Driving(this,ButtonPress,ControllerType,ControllerToUpdate);
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly(CControllerConfigManager
                       * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState
                       * ControllerToUpdate)
                       Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    UVar1 = this->ConfigurationForAction[10][ControllerType].m_uiActionInitiator;
  }
  else {
    AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly
              (this,ButtonPress,ControllerType,ControllerToUpdate);
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonDown_ThirdPersonOnly(CControllerConfigManager *
                       this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate)
                       Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonDown_FirstPersonOnly(CControllerConfigManager *
                       this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate)
                       Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (uVar8 != 0) {
      if (this->ConfigurationForAction[8][ControllerType].m_uiActionInitiator == ButtonPress) {
        ControllerToUpdate->ButtonSquare = 0xff;
      }
      if (this->ConfigurationForAction[9][ControllerType].m_uiActionInitiator == ButtonPress) {
        ControllerToUpdate->ButtonCross = 0xff;
      }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
      if (this->ConfigurationForAction[0xf][ControllerType].m_uiActionInitiator == ButtonPress) {
        ControllerToUpdate->ShockButtonL = 0xff;
      }
      goto LAB_005c69c8;
    }
    if (this->ConfigurationForAction[0xe][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->ShockButtonR = 0xff;
    }
    if (this->ConfigurationForAction[0xc][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->ButtonSquare = 0xff;
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x10][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->LeftShoulder1 = 0xff;
    }
    if (this->ConfigurationForAction[3][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->LeftShoulder2 = 0xff;
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[2][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->RightShoulder2 = 0xff;
    }
    if (this->ConfigurationForAction[0xd][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->ButtonCross = 0xff;
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0xf][ControllerType].m_uiActionInitiator == ButtonPress) {
      ControllerToUpdate->ShockButtonL = 0xff;
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if ((FrontEndMenuManager.m_ControlMethod == '\x01') &&
       (this->ConfigurationForAction[0x2c][ControllerType].m_uiActionInitiator == ButtonPress)) {
      ControllerToUpdate->LeftShoulder1 = 0xff;
    }
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly(CControllerConfigManager
                       * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState
                       * ControllerToUpdate)
                       Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    UVar1 = this->ConfigurationForAction[10][ControllerType].m_uiActionInitiator;
  }
  if (UVar1 == ButtonPress) {
    ControllerToUpdate->ButtonTriangle = 0xff;
  }
LAB_005c69c8:
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonDown_AllStates(CControllerConfigManager * this,
                       RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate)
                       Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xb][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->Select = 0xff;
  }
  if (this->ConfigurationForAction[0x30][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (ControllerToUpdate->DPadRight == 0) {
      ControllerToUpdate->DPadLeft = 0xff;
    }
    else {
      ControllerToUpdate->DPadLeft = 0;
      ControllerToUpdate->DPadRight = 0;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x2f][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (ControllerToUpdate->DPadLeft == 0) {
      iVar7 = 0xff;
    }
    else {
      iVar7 = 0;
      ControllerToUpdate->DPadLeft = 0;
    }
    ControllerToUpdate->DPadRight = iVar7;
  }
  if (this->ConfigurationForAction[0x2e][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bChatIndicated = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x5c6748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x5c6750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x5c6760` | **INT_LESS** | `(unique, 0x3900, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x5c6760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 5 | `0x5c6764` | **BOOL_AND** | `(register, 0x101, 1)` | `(unique, 0x3900, 1), (register, 0x108, 1)` | Boolean AND |
| 6 | `0x5c6768` | **CBRANCH** | `` | `(ram, 0x5c6a44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5c676c` | **BOOL_AND** | `(unique, 0x100000c1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 8 | `0x5c6770` | **CBRANCH** | `` | `(ram, 0x5c6a44, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5c6774` | **BOOL_AND** | `(unique, 0x100000c4, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 10 | `0x5c6778` | **CBRANCH** | `` | `(ram, 0x5c6a44, 1), (unique, 0x100000c4, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c6780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x5c6780` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5c6780` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5c6790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 15 | `0x5c6790` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c6790` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5c6794` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x5c6794` | **CBRANCH** | `` | `(ram, 0x5c67c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5c679c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 20 | `0x5c679c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5c679c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5c67a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x5c67a0` | **CBRANCH** | `` | `(ram, 0x5c67c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5c67a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5c67a4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c67a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c67a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 28 | `0x5c67ac` | **CBRANCH** | `` | `(ram, 0x5c67c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5c67b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x5c67b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c67b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x5c67bc` | **BRANCH** | `` | `(ram, 0x5c67c4, 1)` | Unconditional jump to target address |
| 33 | `0x5c67c0` | **COPY** | `(unique, 0x100000cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x5c67c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5c67c0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5c67c4` | **MULTIEQUAL** | `(unique, 0x100000cd, 1)` | `(register, 0x108, 1), (unique, 0x100000cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5c67c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5c67c4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5c67d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5c67dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x5c67dc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c67dc` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100000e2, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c67dc` | **PTRADD** | `(unique, 0x10000489, 8)` | `(unique, 0x10000452, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5c67dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000489, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c67e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 46 | `0x5c67e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000076b, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5c67e0` | **CAST** | `(unique, 0x1000076b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 48 | `0x5c67e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| 49 | `0x5c67e8` | **CBRANCH** | `` | `(ram, 0x5c682c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5c67f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 51 | `0x5c67f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x5c67fc` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 53 | `0x5c67fc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x108008000203, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 54 | `0x5c6800` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x5c6800` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5c6804` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 57 | `0x5c6804` | **INT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 58 | `0x5c6808` | **CBRANCH** | `` | `(ram, 0x5c6838, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5c680c` | **CBRANCH** | `` | `(ram, 0x5c684c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5c680c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x24300, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5c6810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 62 | `0x5c6814` | **CBRANCH** | `` | `(ram, 0x5c6860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5c681c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 64 | `0x5c681c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c681c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c6820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c682c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x5c6830` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 69 | `0x5c6834` | **CBRANCH** | `` | `(ram, 0x5c680c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5c6838` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x24300, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5c683c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x5c683c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5c683c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5c6840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c6850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 76 | `0x5c6850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c6850` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c6854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c6860` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x5c6864` | **INT_EQUAL** | `(unique, 0x10000639, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x5c6864` | **CBRANCH** | `` | `(ram, 0x5c6a44, 1), (unique, 0x10000639, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5c6864` | **MULTIEQUAL** | `(unique, 0x10000631, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5c6864` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5c6864` | **MULTIEQUAL** | `(unique, 0x1000063e, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5c6864` | **MULTIEQUAL** | `(unique, 0x1000063f, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5c6878` | **CBRANCH** | `` | `(ram, 0x5c6898, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c687c` | **CALL** | `` | `(ram, 0x5c6a5c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 88 | `0x5c687c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x1000063e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5c687c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(unique, 0x1000063f, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5c6880` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x5c6884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000642, 8)` | Load value from memory address |
| 92 | `0x5c6884` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5c6884` | **PTRADD** | `(unique, 0x10000499, 8)` | `(unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5c6884` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c6884` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c6884` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a1, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5c6898` | **CALL** | `` | `(ram, 0x5c6dbc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 98 | `0x5c6898` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x1000063e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5c6898` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(unique, 0x1000063f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x5c689c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x5c68a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000063a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x5c68a4` | **CBRANCH** | `` | `(ram, 0x5c68ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5c68a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000652, 8)` | Load value from memory address |
| 115 | `0x5c68a8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5c68a8` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5c68a8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5c68a8` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c68a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5c68ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 121 | `0x5c68b0` | **CBRANCH** | `` | `(ram, 0x5c68bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5c68b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 123 | `0x5c68b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5c68b8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5c68b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c68bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000662, 8)` | Load value from memory address |
| 127 | `0x5c68bc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5c68bc` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5c68bc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c68bc` | **PTRADD** | `(unique, 0x100004c9, 8)` | `(unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5c68bc` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5c68bc` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c68bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004d1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5c68c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 135 | `0x5c68c4` | **CBRANCH** | `` | `(ram, 0x5c68d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5c68cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 137 | `0x5c68cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5c68cc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5c68cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5c68d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5c68d0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5c68d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 143 | `0x5c68d4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5c68d4` | **PTRADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x100001da, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5c68d4` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5c68d4` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5c68d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5c68d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 149 | `0x5c68dc` | **CBRANCH** | `` | `(ram, 0x5c69c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5c68e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 151 | `0x5c68e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5c68e4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5c68e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5c68e8` | **BRANCH** | `` | `(ram, 0x5c69c8, 1)` | Unconditional jump to target address |
| 155 | `0x5c68ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 156 | `0x5c68ec` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5c68ec` | **PTRADD** | `(unique, 0x100004f9, 8)` | `(unique, 0x100001fa, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5c68ec` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c68ec` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5c68ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5c68f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 162 | `0x5c68f4` | **CBRANCH** | `` | `(ram, 0x5c6900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5c68fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 164 | `0x5c68fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5c68fc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5c68fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5c6900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 168 | `0x5c6900` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5c6900` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5c6900` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c6900` | **PTRADD** | `(unique, 0x10000511, 8)` | `(unique, 0x1000021a, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5c6900` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c6900` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5c6900` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000519, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5c6904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 176 | `0x5c6908` | **CBRANCH** | `` | `(ram, 0x5c6914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5c6910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 178 | `0x5c6910` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5c6910` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5c6910` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5c6914` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5c6914` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5c6918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8)` | Load value from memory address |
| 184 | `0x5c6918` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c6918` | **PTRADD** | `(unique, 0x10000529, 8)` | `(unique, 0x1000025a, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5c6918` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5c6918` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5c6918` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5c691c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 190 | `0x5c6920` | **CBRANCH** | `` | `(ram, 0x5c692c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5c6928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 192 | `0x5c6928` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5c6928` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5c6928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c692c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 196 | `0x5c692c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5c692c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5c692c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5c692c` | **PTRADD** | `(unique, 0x10000541, 8)` | `(unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x5c692c` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5c692c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5c692c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000549, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5c6930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 204 | `0x5c6934` | **CBRANCH** | `` | `(ram, 0x5c6940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5c693c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 206 | `0x5c693c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5c693c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5c693c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5c6940` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5c6940` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5c6944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8)` | Load value from memory address |
| 212 | `0x5c6944` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5c6944` | **PTRADD** | `(unique, 0x10000559, 8)` | `(unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5c6944` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5c6944` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5c6944` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x5c6948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 218 | `0x5c694c` | **CBRANCH** | `` | `(ram, 0x5c6958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5c6954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 220 | `0x5c6954` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5c6954` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5c6954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c6958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8)` | Load value from memory address |
| 224 | `0x5c6958` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5c6958` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5c6958` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5c6958` | **PTRADD** | `(unique, 0x10000571, 8)` | `(unique, 0x100002da, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x5c6958` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5c6958` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c6958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5c695c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 232 | `0x5c6960` | **CBRANCH** | `` | `(ram, 0x5c696c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x5c6968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 234 | `0x5c6968` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5c6968` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5c6968` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5c696c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5c696c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5c6970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e2, 8)` | Load value from memory address |
| 240 | `0x5c6970` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5c6970` | **PTRADD** | `(unique, 0x10000589, 8)` | `(unique, 0x10000302, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x5c6970` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5c6970` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5c6970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5c6974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 246 | `0x5c6978` | **CBRANCH** | `` | `(ram, 0x5c6984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5c6980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 248 | `0x5c6980` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5c6980` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5c6980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5c6984` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5c6984` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5c6990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 254 | `0x5c6994` | **CBRANCH** | `` | `(ram, 0x5c69b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5c699c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 256 | `0x5c699c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5c699c` | **PTRADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x1000032a, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5c699c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5c699c` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5c699c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x5c69a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 262 | `0x5c69a4` | **CBRANCH** | `` | `(ram, 0x5c69b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5c69ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 264 | `0x5c69ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5c69ac` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5c69ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c69b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5c69b0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5c69b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000702, 8)` | Load value from memory address |
| 270 | `0x5c69b4` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5c69b4` | **PTRADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000352, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5c69b4` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5c69b4` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5c69b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x5c69b8` | **INT_EQUAL** | `(unique, 0x1000047c, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 276 | `0x5c69bc` | **CBRANCH** | `` | `(ram, 0x5c69c8, 1), (unique, 0x1000047c, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5c69bc` | **MULTIEQUAL** | `(unique, 0x1000047d, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5c69bc` | **MULTIEQUAL** | `(unique, 0x1000047e, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5c69bc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5c69c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 281 | `0x5c69c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x1000047d, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5c69c4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(unique, 0x1000047e, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5c69c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5c69c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5c69c8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5c69c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 287 | `0x5c69c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x5c69c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x5c69c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x5c69cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000712, 8)` | Load value from memory address |
| 291 | `0x5c69cc` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5c69cc` | **PTRADD** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000392, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5c69cc` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c69cc` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5c69cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x5c69d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 297 | `0x5c69d4` | **CBRANCH** | `` | `(ram, 0x5c69e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x5c69dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 299 | `0x5c69dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5c69dc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5c69dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5c69e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 303 | `0x5c69e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5c69e0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5c69e0` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5c69e0` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x100003b2, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x5c69e0` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5c69e0` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5c69e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x5c69e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 311 | `0x5c69e8` | **CBRANCH** | `` | `(ram, 0x5c6a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5c69ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 313 | `0x5c69ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5c69f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 315 | `0x5c69f0` | **CBRANCH** | `` | `(ram, 0x5c69fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x5c69f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8), (const, 0x0, 2)` | Store value to memory address |
| 317 | `0x5c69f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5c69f4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5c69f4` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000631, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5c69f4` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x10000631, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5c69f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000763, 8), (const, 0x0, 2)` | Store value to memory address |
| 322 | `0x5c69f8` | **BRANCH** | `` | `(ram, 0x5c6a04, 1)` | Unconditional jump to target address |
| 323 | `0x5c6a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 324 | `0x5c6a00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5c6a00` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5c6a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5c6a04` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5c6a04` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5c6a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000732, 8)` | Load value from memory address |
| 330 | `0x5c6a08` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5c6a08` | **PTRADD** | `(unique, 0x10000601, 8)` | `(unique, 0x10000402, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x5c6a08` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5c6a08` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5c6a08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000609, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5c6a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 336 | `0x5c6a10` | **CBRANCH** | `` | `(ram, 0x5c6a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5c6a14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 338 | `0x5c6a14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5c6a18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 340 | `0x5c6a18` | **CBRANCH** | `` | `(ram, 0x5c6a28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5c6a1c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 342 | `0x5c6a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 343 | `0x5c6a20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5c6a20` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5c6a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5c6a24` | **BRANCH** | `` | `(ram, 0x5c6a2c, 1)` | Unconditional jump to target address |
| 347 | `0x5c6a28` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 348 | `0x5c6a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 349 | `0x5c6a2c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5c6a2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5c6a2c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5c6a2c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5c6a2c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5c6a2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5c6a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000742, 8)` | Load value from memory address |
| 356 | `0x5c6a30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5c6a30` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5c6a30` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5c6a30` | **PTRADD** | `(unique, 0x10000619, 8)` | `(unique, 0x10000432, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x5c6a30` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5c6a30` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5c6a30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000621, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x5c6a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 364 | `0x5c6a38` | **CBRANCH** | `` | `(ram, 0x5c6a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x5c6a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 366 | `0x5c6a40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5c6a40` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5c6a40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5c6a44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5c6a44` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5c6a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 372 | `0x5c6a58` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 373 | `0x5c6a58` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 374 | `0x5c6a58` | **COPY** | `(ram, 0xcba92f, 1)` | `(unique, 0x1000063e, 1)` | Direct copy/assignment of a value |
| 375 | `0x5c6a58` | **COPY** | `(ram, 0xd1dee0, 1)` | `(unique, 0x1000063f, 1)` | Direct copy/assignment of a value |
| 376 | `0x5c6a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 377 | `0x5c6a58` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 378 | `0x5c6a58` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 379 | `0x5c6a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 380 | `0x5c6a58` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 381 | `0x5c6a58` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 382 | `0x5c6a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 383 | `0x5c6a58` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 384 | `0x5c6a58` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 385 | `0x5c6a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x24300, 4) | ? | — | 196 | 1522 | 1326 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 172 | 190 | 18 |
| uVar8 | (unique, 0x1000063a, 4) | ? | — | 433 | 2032 | 1599 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 1522 | 2032 | 510 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 1521 | 2032 | 511 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 1521 | 1524 | 3 |
| ControllerToUpdate | (unique, 0x23700, 8) | ? | — | 1857 | 2030 | 173 |
| ControllerToUpdate | (unique, 0x23700, 8) | ? | — | 1855 | 2030 | 175 |
| ControllerToUpdate | (unique, 0x23700, 8) | ? | — | 1856 | 2030 | 174 |
| ControllerToUpdate | (unique, 0x10000631, 8) | ? | — | 273 | 2117 | 1844 |
| ControllerToUpdate | (register, 0x40a8, 8) | ? | — | 736 | 2030 | 1294 |
| iVar7 | (register, 0x4048, 2) | ? | — | 386 | 1753 | 1367 |
| iVar7 | (register, 0x4048, 2) | ? | — | 1751 | 1753 | 2 |
| iVar7 | (register, 0x4048, 2) | ? | — | 1752 | 1753 | 1 |
| this | (register, 0x4000, 8) | ? | — | 273 | 1955 | 1682 |
| ControllerType | (register, 0x4010, 4) | ? | — | 41 | 2115 | 2074 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 226 | 1855 | 1629 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 742 | 1857 | 1115 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 756 | 1856 | 1100 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 52 | 1592 | 1540 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 127 | 1851 | 1724 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 122 | 123 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 116 | 1853 | 1737 |
| bVar2 | (unique, 0x100000cd, 1) | ? | — | 271 | 1731 | 1460 |
| bVar2 | (unique, 0x100000cf, 1) | ? | — | 1731 | 1733 | 2 |
| bVar2 | (register, 0x108, 1) | ? | — | 153 | 1731 | 1578 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 729 | 1975 | 1246 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 723 | 1975 | 1252 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 285 | 1975 | 1690 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ControllerType | eControllerType | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x1000063a, 4) | 0x5c6864 | INT_NOTEQUAL@0x5c68a4 |
| uVar8 | (register, 0x40c8, 4) | 0x5c6838 | MULTIEQUAL@0x5c6864 |
| uVar8 | (register, 0x40c8, 4) | 0x5c680c | MULTIEQUAL@0x5c6864, MULTIEQUAL@0x5c6864, MULTIEQUAL@0x5c6864 |
| ControllerToUpdate | (unique, 0x10000631, 8) | 0x5c6864 | CALL@0x5c6898, PTRSUB@0x5c68fc, PTRSUB@0x5c6910, PTRSUB@0x5c6928, PTRSUB@0x5c693c, PTRS... |
| iVar7 | (register, 0x4048, 2) | 0x5c6a2c | STORE@0x5c6a2c |
| bVar2 | (unique, 0x100000cd, 1) | 0x5c67c4 | CBRANCH@0x5c6878 |
| UVar1 | (unique, 0x48f00, 4) | 0x5c69bc | INT_EQUAL@0x5c69b8 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 146

## Decompiler AST

Nodes: 838 | Edges: 837

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c6720 | — |
| block_1 | BlockNode | B1 | 0x5c6a44 | — |
| block_2 | BlockNode | B2 | 0x5c676c | — |
| block_3 | BlockNode | B3 | 0x5c6a44 | — |
| block_4 | BlockNode | B4 | 0x5c6774 | — |
| block_5 | BlockNode | B5 | 0x5c6a44 | — |
| block_6 | BlockNode | B6 | 0x5c677c | — |
| block_7 | BlockNode | B7 | 0x5c6798 | — |
| block_8 | BlockNode | B8 | 0x5c67a4 | — |
| block_9 | BlockNode | B9 | 0x5c67c0 | — |
| block_10 | BlockNode | B10 | 0x5c67b0 | — |
| block_11 | BlockNode | B11 | 0x5c67c4 | — |
| block_12 | BlockNode | B12 | 0x5c682c | — |
| block_13 | BlockNode | B13 | 0x5c67ec | — |
| block_14 | BlockNode | B14 | 0x5c680c | — |
| block_15 | BlockNode | B15 | 0x5c6810 | — |
| block_16 | BlockNode | B16 | 0x5c6818 | — |
| block_17 | BlockNode | B17 | 0x5c6860 | — |
| block_18 | BlockNode | B18 | 0x5c684c | — |
| block_19 | BlockNode | B19 | 0x5c6838 | — |
| block_20 | BlockNode | B20 | 0x5c6864 | — |
| block_21 | BlockNode | B21 | 0x5c6a44 | — |
| block_22 | BlockNode | B22 | 0x5c6868 | — |
| block_23 | BlockNode | B23 | 0x5c6898 | — |
| block_24 | BlockNode | B24 | 0x5c68ec | — |
| block_25 | BlockNode | B25 | 0x5c68f8 | — |
| block_26 | BlockNode | B26 | 0x5c6900 | — |
| block_27 | BlockNode | B27 | 0x5c690c | — |
| block_28 | BlockNode | B28 | 0x5c6914 | — |
| block_29 | BlockNode | B29 | 0x5c6924 | — |
| block_30 | BlockNode | B30 | 0x5c692c | — |
| block_31 | BlockNode | B31 | 0x5c6938 | — |
| block_32 | BlockNode | B32 | 0x5c6940 | — |
| block_33 | BlockNode | B33 | 0x5c6950 | — |
| block_34 | BlockNode | B34 | 0x5c6958 | — |
| block_35 | BlockNode | B35 | 0x5c6964 | — |
| block_36 | BlockNode | B36 | 0x5c696c | — |
| block_37 | BlockNode | B37 | 0x5c697c | — |
| block_38 | BlockNode | B38 | 0x5c6984 | — |
| block_39 | BlockNode | B39 | 0x5c6998 | — |
| block_40 | BlockNode | B40 | 0x5c69a8 | — |
| block_41 | BlockNode | B41 | 0x5c69b0 | — |
| block_42 | BlockNode | B42 | 0x5c68a8 | — |
| block_43 | BlockNode | B43 | 0x5c68b4 | — |
| block_44 | BlockNode | B44 | 0x5c68bc | — |
| block_45 | BlockNode | B45 | 0x5c68c8 | — |
| block_46 | BlockNode | B46 | 0x5c68d0 | — |
| block_47 | BlockNode | B47 | 0x5c68e0 | — |
| block_48 | BlockNode | B48 | 0x5c687c | — |
| block_49 | BlockNode | B49 | 0x5c69bc | — |
| block_50 | BlockNode | B50 | 0x5c69c0 | — |
| block_51 | BlockNode | B51 | 0x5c69c8 | — |
| block_52 | BlockNode | B52 | 0x5c69d8 | — |
| block_53 | BlockNode | B53 | 0x5c69e0 | — |
| block_54 | BlockNode | B54 | 0x5c69ec | — |
| block_55 | BlockNode | B55 | 0x5c69fc | — |
| block_56 | BlockNode | B56 | 0x5c69f4 | — |
| block_57 | BlockNode | B57 | 0x5c6a04 | — |
| block_58 | BlockNode | B58 | 0x5c6a14 | — |
| block_59 | BlockNode | B59 | 0x5c6a28 | — |
| block_60 | BlockNode | B60 | 0x5c6a1c | — |
| block_61 | BlockNode | B61 | 0x5c6a2c | — |
| block_62 | BlockNode | B62 | 0x5c6a30 | — |
| block_63 | BlockNode | B63 | 0x5c6a3c | — |
| block_64 | BlockNode | B64 | 0x5c6a44 | — |
| stmt_0 | StmtNode | assignment | 0x5c6740 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c6748 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c6750 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c6760 | 3 |
| expr_7 | ExprNode | (unique, 0x3900, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c6760 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x420, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c6764 | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (unique, 0x3900, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5c6768 | 6 |
| expr_13 | ExprNode | None (ram, 0x5c6a44, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c676c | 7 |
| expr_15 | ExprNode | (unique, 0x100000c1, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5c6770 | 8 |
| expr_17 | ExprNode | None (ram, 0x5c6a44, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c6774 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c4, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5c6778 | 10 |
| expr_21 | ExprNode | None (ram, 0x5c6a44, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5c6780 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c6780 | 12 |
| expr_25 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x74, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c6780 | 13 |
| expr_27 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x74, 4) | — | — |
| stmt_28 | StmtNode | call | 0x5c6790 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c6790 | 15 |
| expr_31 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c6790 | 16 |
| expr_33 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x7a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c6794 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5c6794 | 18 |
| expr_37 | ExprNode | None (ram, 0x5c67c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5c679c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c679c | 20 |
| expr_41 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c679c | 21 |
| expr_43 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x7f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c67a0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5c67a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c67c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5c67a4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c67a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c67a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x54c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c67a8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5c67ac | 28 |
| expr_57 | ExprNode | None (ram, 0x5c67c0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5c67b0 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c67b0 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c67b4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x5c67bc | 32 |
| expr_65 | ExprNode | None (ram, 0x5c67c4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c67c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cf, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c67c0 | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c67c0 | 35 |
| expr_71 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c67c4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cd, 1) (register, 0x108, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c67c4 | 37 |
| expr_75 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c67c4 | 38 |
| expr_77 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c67d0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5c67dc | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c67dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c67dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100000e2, 8), (const, 0x178, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c67dc | 43 |
| expr_87 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000452, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x5c67dc | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000489, 8), (const, 0xe, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c67e0 | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c67e0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (unique, 0x1000076b, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c67e0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000076b, 2) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c67e8 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2d, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5c67e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x5c682c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c67f4 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c67f4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c67fc | 52 |
| expr_105 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c67fc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x108008000203, 8), (unique, 0x50700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c6800 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c6800 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c6804 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c6804 | 57 |
| expr_115 | ExprNode | (register, 0x101, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5c6808 | 58 |
| expr_117 | ExprNode | None (ram, 0x5c6838, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x5c680c | 59 |
| expr_119 | ExprNode | None (ram, 0x5c684c, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c680c | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 4) (unique, 0x24300, 4), (register, 0x40c8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c6810 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5c6814 | 62 |
| expr_125 | ExprNode | None (ram, 0x5c6860, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | call | 0x5c681c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c681c | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c681c | 65 |
| expr_131 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xe2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c6820 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c682c | 67 |
| expr_135 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c6830 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4010, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5c6834 | 69 |
| expr_139 | ExprNode | None (ram, 0x5c680c, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c6838 | 70 |
| expr_141 | ExprNode | (register, 0x40c8, 4) (unique, 0x24300, 4), (register, 0x40c8, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5c683c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c683c | 72 |
| expr_145 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2f4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c683c | 73 |
| expr_147 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2f4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c6840 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5c6850 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c6850 | 76 |
| expr_153 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2e6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c6850 | 77 |
| expr_155 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x2e6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c6854 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c6860 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c6864 | 80 |
| expr_161 | ExprNode | (unique, 0x10000639, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5c6864 | 81 |
| expr_163 | ExprNode | None (ram, 0x5c6a44, 1), (unique, 0x10000639, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c6864 | 82 |
| expr_165 | ExprNode | (unique, 0x10000631, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c6864 | 83 |
| expr_167 | ExprNode | (unique, 0x1000063a, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (regist... | — | — |
| stmt_168 | StmtNode | assignment | 0x5c6864 | 84 |
| expr_169 | ExprNode | (unique, 0x1000063e, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92... | — | — |
| stmt_170 | StmtNode | assignment | 0x5c6864 | 85 |
| expr_171 | ExprNode | (unique, 0x1000063f, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee... | — | — |
| stmt_172 | StmtNode | branch | 0x5c6878 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c6898, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_174 | StmtNode | call | 0x5c687c | 87 |
| expr_175 | ExprNode | None (ram, 0x5c6a5c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_176 | StmtNode | assignment | 0x5c687c | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (unique, 0x1000063e, 1), (const, 0x111, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c687c | 89 |
| expr_179 | ExprNode | (ram, 0xd1dee0, 1) (unique, 0x1000063f, 1), (const, 0x111, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c6880 | 90 |
| expr_181 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5c6884 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000642, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c6884 | 92 |
| expr_185 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c6884 | 93 |
| expr_187 | ExprNode | (unique, 0x10000499, 8) (unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_188 | StmtNode | assignment | 0x5c6884 | 94 |
| expr_189 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c6884 | 95 |
| expr_191 | ExprNode | (unique, 0x10000642, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c6884 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a1, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_194 | StmtNode | call | 0x5c6898 | 97 |
| expr_195 | ExprNode | None (ram, 0x5c6dbc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_196 | StmtNode | assignment | 0x5c6898 | 98 |
| expr_197 | ExprNode | (ram, 0xcba92f, 1) (unique, 0x1000063e, 1), (const, 0x1a7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c6898 | 99 |
| expr_199 | ExprNode | (ram, 0xd1dee0, 1) (unique, 0x1000063f, 1), (const, 0x1a7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c689c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c689c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c689c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c689c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c689c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c689c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c689c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c689c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c689c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c689c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c689c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c689c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c68a4 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000063a, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5c68a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x5c68ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | load | 0x5c68a8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000652, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c68a8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c68a8 | 116 |
| expr_233 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000192, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_234 | StmtNode | assignment | 0x5c68a8 | 117 |
| expr_235 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c68a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000652, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c68a8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x5c68ac | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5c68b0 | 121 |
| expr_243 | ExprNode | None (ram, 0x5c68bc, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | store | 0x5c68b8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c68b8 | 123 |
| expr_247 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1c6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c68b8 | 124 |
| expr_249 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1c6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c68b8 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x1c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5c68bc | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000662, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c68bc | 127 |
| expr_255 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c68bc | 128 |
| expr_257 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c68bc | 129 |
| expr_259 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c68bc | 130 |
| expr_261 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_262 | StmtNode | assignment | 0x5c68bc | 131 |
| expr_263 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c68bc | 132 |
| expr_265 | ExprNode | (unique, 0x10000662, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c68bc | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x5c68c0 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5c68c4 | 135 |
| expr_271 | ExprNode | None (ram, 0x5c68d0, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | store | 0x5c68cc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c68cc | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1da, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c68cc | 138 |
| expr_277 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1da, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c68cc | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c68d0 | 140 |
| expr_281 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c68d0 | 141 |
| expr_283 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_284 | StmtNode | load | 0x5c68d4 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000672, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c68d4 | 143 |
| expr_287 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c68d4 | 144 |
| expr_289 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100001da, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_290 | StmtNode | assignment | 0x5c68d4 | 145 |
| expr_291 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c68d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000672, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c68d4 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x5c68d8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5c68dc | 149 |
| expr_299 | ExprNode | None (ram, 0x5c69c8, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | store | 0x5c68e4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c68e4 | 151 |
| expr_303 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1f6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c68e4 | 152 |
| expr_305 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1f6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c68e4 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x24, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x5c68e8 | 154 |
| expr_309 | ExprNode | None (ram, 0x5c69c8, 1) | — | — |
| stmt_310 | StmtNode | load | 0x5c68ec | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c68ec | 156 |
| expr_313 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c68ec | 157 |
| expr_315 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100001fa, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_316 | StmtNode | assignment | 0x5c68ec | 158 |
| expr_317 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100004f9, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c68ec | 159 |
| expr_319 | ExprNode | (unique, 0x10000682, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c68ec | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000501, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x5c68f0 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5c68f4 | 162 |
| expr_325 | ExprNode | None (ram, 0x5c6900, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | store | 0x5c68fc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c68fc | 164 |
| expr_329 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x20b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c68fc | 165 |
| expr_331 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x20b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c68fc | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x26, 8) | — | — |
| stmt_334 | StmtNode | load | 0x5c6900 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c6900 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c6900 | 169 |
| expr_339 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c6900 | 170 |
| expr_341 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c6900 | 171 |
| expr_343 | ExprNode | (unique, 0x10000511, 8) (unique, 0x1000021a, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_344 | StmtNode | assignment | 0x5c6900 | 172 |
| expr_345 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000511, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c6900 | 173 |
| expr_347 | ExprNode | (unique, 0x10000692, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c6900 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000519, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x5c6904 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x5c6908 | 176 |
| expr_353 | ExprNode | None (ram, 0x5c6914, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | store | 0x5c6910 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c6910 | 178 |
| expr_357 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x21f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c6910 | 179 |
| expr_359 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x21f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c6910 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x1c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c6914 | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c6914 | 182 |
| expr_365 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_366 | StmtNode | load | 0x5c6918 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006a2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c6918 | 184 |
| expr_369 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c6918 | 185 |
| expr_371 | ExprNode | (unique, 0x10000529, 8) (unique, 0x1000025a, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | assignment | 0x5c6918 | 186 |
| expr_373 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000529, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c6918 | 187 |
| expr_375 | ExprNode | (unique, 0x100006a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c6918 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000531, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x5c691c | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5c6920 | 190 |
| expr_381 | ExprNode | None (ram, 0x5c692c, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | store | 0x5c6928 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c6928 | 192 |
| expr_385 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x23b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c6928 | 193 |
| expr_387 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x23b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c6928 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5c692c | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006b2, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c692c | 196 |
| expr_393 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c692c | 197 |
| expr_395 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c692c | 198 |
| expr_397 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c692c | 199 |
| expr_399 | ExprNode | (unique, 0x10000541, 8) (unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_400 | StmtNode | assignment | 0x5c692c | 200 |
| expr_401 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c692c | 201 |
| expr_403 | ExprNode | (unique, 0x100006b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c692c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000549, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x5c6930 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5c6934 | 204 |
| expr_409 | ExprNode | None (ram, 0x5c6940, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | store | 0x5c693c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c693c | 206 |
| expr_413 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x24f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c693c | 207 |
| expr_415 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x24f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c693c | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0xa, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c6940 | 209 |
| expr_419 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c6940 | 210 |
| expr_421 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_422 | StmtNode | load | 0x5c6944 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006c2, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c6944 | 212 |
| expr_425 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c6944 | 213 |
| expr_427 | ExprNode | (unique, 0x10000559, 8) (unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_428 | StmtNode | assignment | 0x5c6944 | 214 |
| expr_429 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000559, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c6944 | 215 |
| expr_431 | ExprNode | (unique, 0x100006c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c6944 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000561, 8), (register, 0x4040, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c6740 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 1 | 0x5c6748 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5c6750 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x5c6760 | (unique, 0x3900, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x3900, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x5c6760 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x420, 4) | inferred |
| 5 | 0x5c6764 | (register, 0x101, 1) = bool_and((unique, 0x3900, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (unique, 0x3900, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5c6768 | if ((register, 0x101, 1)) goto (ram, 0x5c6a44, 1) |  | (ram, 0x5c6a44, 1), (register, 0x101, 1) | inferred |
| 7 | 0x5c676c | (unique, 0x100000c1, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000c1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5c6770 | if ((unique, 0x100000c1, 1)) goto (ram, 0x5c6a44, 1) |  | (ram, 0x5c6a44, 1), (unique, 0x100000c1, 1) | inferred |
| 9 | 0x5c6774 | (unique, 0x100000c4, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000c4, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5c6778 | if ((unique, 0x100000c4, 1)) goto (ram, 0x5c6a44, 1) |  | (ram, 0x5c6a44, 1), (unique, 0x100000c4, 1) | inferred |
| 11 | 0x5c6780 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5c6780 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x74, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x74, 4) | inferred |
| 13 | 0x5c6780 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x74, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x74, 4) | inferred |
| 14 | 0x5c6790 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 15 | 0x5c6790 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a, 4) | inferred |
| 16 | 0x5c6790 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x7a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x7a, 4) | inferred |
| 17 | 0x5c6794 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c6794 | if ((unique, 0x31600, 1)) goto (ram, 0x5c67c0, 1) |  | (ram, 0x5c67c0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5c679c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 20 | 0x5c679c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7f, 4) | inferred |
| 21 | 0x5c679c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x7f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x7f, 4) | inferred |
| 22 | 0x5c67a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5c67a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5c67c0, 1) |  | (ram, 0x5c67c0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x5c67a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5c67a4 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5c67a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x54c, 8) | inferred |
| 27 | 0x5c67a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 28 | 0x5c67ac | if ((register, 0x108, 1)) goto (ram, 0x5c67c0, 1) |  | (ram, 0x5c67c0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5c67b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x5c67b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 31 | 0x5c67b4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 32 | 0x5c67bc | branch((ram, 0x5c67c4, 1)) |  | (ram, 0x5c67c4, 1) | inferred |
| 33 | 0x5c67c0 | (unique, 0x100000cf, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cf, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x5c67c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 35 | 0x5c67c0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 36 | 0x5c67c4 | (unique, 0x100000cd, 1) = phi((register, 0x108, 1), (unique, 0x100000cf, 1)) | (unique, 0x100000cd, 1) | (register, 0x108, 1), (unique, 0x100000cf, 1) | inferred |
| 37 | 0x5c67c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 38 | 0x5c67c4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 39 | 0x5c67d0 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 40 | 0x5c67dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x5c67dc | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 42 | 0x5c67dc | (unique, 0x10000452, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x178, 8)) | (unique, 0x10000452, 8) | (unique, 0x100000e2, 8), (const, 0x178, 8) | inferred |
| 43 | 0x5c67dc | (unique, 0x10000489, 8) = ptradd((unique, 0x10000452, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000452, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 44 | 0x5c67dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000489, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000489, 8), (const, 0xe, 8) | inferred |
| 45 | 0x5c67e0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 46 | 0x5c67e0 | (register, 0x4040, 4) = int_zext((unique, 0x1000076b, 2)) | (register, 0x4040, 4) | (unique, 0x1000076b, 2) | inferred |
| 47 | 0x5c67e0 | (unique, 0x1000076b, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000076b, 2) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x5c67e8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2d, 4) | inferred |
| 49 | 0x5c67e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c682c, 1) |  | (ram, 0x5c682c, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x5c67f4 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 51 | 0x5c67f4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 52 | 0x5c67fc | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 53 | 0x5c67fc | (register, 0x4040, 8) = int_right((const, 0x108008000203, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x108008000203, 8), (unique, 0x50700, 8) | inferred |
| 54 | 0x5c6800 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 55 | 0x5c6800 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 56 | 0x5c6804 | (register, 0x105, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 57 | 0x5c6804 | (register, 0x101, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x101, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 58 | 0x5c6808 | if ((register, 0x105, 1)) goto (ram, 0x5c6838, 1) |  | (ram, 0x5c6838, 1), (register, 0x105, 1) | inferred |
| 59 | 0x5c680c | if ((register, 0x101, 1)) goto (ram, 0x5c684c, 1) |  | (ram, 0x5c684c, 1), (register, 0x101, 1) | inferred |
| 60 | 0x5c680c | (register, 0x40c8, 4) = phi((unique, 0x24300, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x24300, 4), (register, 0x40c8, 4) | inferred |
| 61 | 0x5c6810 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 62 | 0x5c6814 | if ((register, 0x108, 1)) goto (ram, 0x5c6860, 1) |  | (ram, 0x5c6860, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5c681c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 64 | 0x5c681c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe2, 4) | inferred |
| 65 | 0x5c681c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xe2, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xe2, 4) | inferred |
| 66 | 0x5c6820 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 67 | 0x5c682c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x5c6830 | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4010, 4) | inferred |
| 69 | 0x5c6834 | if ((register, 0x105, 1)) goto (ram, 0x5c680c, 1) |  | (ram, 0x5c680c, 1), (register, 0x105, 1) | inferred |
| 70 | 0x5c6838 | (register, 0x40c8, 4) = phi((unique, 0x24300, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x24300, 4), (register, 0x40c8, 4) | inferred |
| 71 | 0x5c683c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 72 | 0x5c683c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2f4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2f4, 4) | inferred |
| 73 | 0x5c683c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2f4, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2f4, 4) | inferred |
| 74 | 0x5c6840 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 75 | 0x5c6850 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 76 | 0x5c6850 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2e6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2e6, 4) | inferred |
| 77 | 0x5c6850 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2e6, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2e6, 4) | inferred |
| 78 | 0x5c6854 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 79 | 0x5c6860 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x5c6864 | (unique, 0x10000639, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000639, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5c6864 | if ((unique, 0x10000639, 1)) goto (ram, 0x5c6a44, 1) |  | (ram, 0x5c6a44, 1), (unique, 0x10000639, 1) | inferred |
| 82 | 0x5c6864 | (unique, 0x10000631, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (unique, 0x10000631, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), ... | inferred |
| 83 | 0x5c6864 | (unique, 0x1000063a, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (unique, 0x1000063a, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 84 | 0x5c6864 | (unique, 0x1000063e, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x1000063e, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 85 | 0x5c6864 | (unique, 0x1000063f, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (unique, 0x1000063f, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0... | inferred |
| 86 | 0x5c6878 | if ((unique, 0x100000cd, 1)) goto (ram, 0x5c6898, 1) |  | (ram, 0x5c6898, 1), (unique, 0x100000cd, 1) | inferred |
| 87 | 0x5c687c | (ram, 0x5c6a5c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x10000631, 8)) |  | (ram, 0x5c6a5c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 88 | 0x5c687c | (ram, 0xcba92f, 1) = indirect((unique, 0x1000063e, 1), (const, 0x111, 4)) | (ram, 0xcba92f, 1) | (unique, 0x1000063e, 1), (const, 0x111, 4) | inferred |
| 89 | 0x5c687c | (ram, 0xd1dee0, 1) = indirect((unique, 0x1000063f, 1), (const, 0x111, 4)) | (ram, 0xd1dee0, 1) | (unique, 0x1000063f, 1), (const, 0x111, 4) | inferred |
| 90 | 0x5c6880 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 91 | 0x5c6884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000642, 8) | exact |
| 92 | 0x5c6884 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 93 | 0x5c6884 | (unique, 0x10000499, 8) = ptradd((unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000499, 8) | (unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 94 | 0x5c6884 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5c6884 | (unique, 0x10000642, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5c6884 | (unique, 0xc000, 8) = ptradd((unique, 0x100004a1, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a1, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5c6898 | (ram, 0x5c6dbc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x10000631, 8)) |  | (ram, 0x5c6dbc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 98 | 0x5c6898 | (ram, 0xcba92f, 1) = indirect((unique, 0x1000063e, 1), (const, 0x1a7, 4)) | (ram, 0xcba92f, 1) | (unique, 0x1000063e, 1), (const, 0x1a7, 4) | inferred |
| 99 | 0x5c6898 | (ram, 0xd1dee0, 1) = indirect((unique, 0x1000063f, 1), (const, 0x1a7, 4)) | (ram, 0xd1dee0, 1) | (unique, 0x1000063f, 1), (const, 0x1a7, 4) | inferred |
| 100 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 101 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 102 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 103 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 104 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 105 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 106 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 107 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 108 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 109 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 110 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 111 | 0x5c689c | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 112 | 0x5c68a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000063a, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000063a, 4), (const, 0x0, 4) | inferred |
| 113 | 0x5c68a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c68ec, 1) |  | (ram, 0x5c68ec, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x5c68a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000652, 8) | exact |
| 115 | 0x5c68a8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 116 | 0x5c68a8 | (unique, 0x100004b1, 8) = ptradd((unique, 0x10000192, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000192, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 117 | 0x5c68a8 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5c68a8 | (unique, 0x10000652, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5c68a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5c68ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 121 | 0x5c68b0 | if ((register, 0x108, 1)) goto (ram, 0x5c68bc, 1) |  | (ram, 0x5c68bc, 1), (register, 0x108, 1) | inferred |
| 122 | 0x5c68b8 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 123 | 0x5c68b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c6, 4) | inferred |
| 124 | 0x5c68b8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1c6, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1c6, 4) | inferred |
| 125 | 0x5c68b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x1c, 8) | inferred |
| 126 | 0x5c68bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000662, 8) | exact |
| 127 | 0x5c68bc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 128 | 0x5c68bc | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 129 | 0x5c68bc | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 130 | 0x5c68bc | (unique, 0x100004c9, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 131 | 0x5c68bc | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5c68bc | (unique, 0x10000662, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5c68bc | (unique, 0xc000, 8) = ptradd((unique, 0x100004d1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x5c68c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 135 | 0x5c68c4 | if ((register, 0x108, 1)) goto (ram, 0x5c68d0, 1) |  | (ram, 0x5c68d0, 1), (register, 0x108, 1) | inferred |
| 136 | 0x5c68cc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 137 | 0x5c68cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1da, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1da, 4) | inferred |
| 138 | 0x5c68cc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1da, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1da, 4) | inferred |
| 139 | 0x5c68cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x20, 8) | inferred |
| 140 | 0x5c68d0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 141 | 0x5c68d0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 142 | 0x5c68d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 143 | 0x5c68d4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 144 | 0x5c68d4 | (unique, 0x100004e1, 8) = ptradd((unique, 0x100001da, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100001da, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 145 | 0x5c68d4 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5c68d4 | (unique, 0x10000672, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5c68d4 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 148 | 0x5c68d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 149 | 0x5c68dc | if ((register, 0x108, 1)) goto (ram, 0x5c69c8, 1) |  | (ram, 0x5c69c8, 1), (register, 0x108, 1) | inferred |
| 150 | 0x5c68e4 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 151 | 0x5c68e4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f6, 4) | inferred |
| 152 | 0x5c68e4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1f6, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1f6, 4) | inferred |
| 153 | 0x5c68e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x24, 8) | inferred |
| 154 | 0x5c68e8 | branch((ram, 0x5c69c8, 1)) |  | (ram, 0x5c69c8, 1) | inferred |
| 155 | 0x5c68ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 156 | 0x5c68ec | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 157 | 0x5c68ec | (unique, 0x100004f9, 8) = ptradd((unique, 0x100001fa, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100001fa, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 158 | 0x5c68ec | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5c68ec | (unique, 0x10000682, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5c68ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000501, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5c68f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 162 | 0x5c68f4 | if ((register, 0x108, 1)) goto (ram, 0x5c6900, 1) |  | (ram, 0x5c6900, 1), (register, 0x108, 1) | inferred |
| 163 | 0x5c68fc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 164 | 0x5c68fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20b, 4) | inferred |
| 165 | 0x5c68fc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x20b, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x20b, 4) | inferred |
| 166 | 0x5c68fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x26, 8) | inferred |
| 167 | 0x5c6900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 168 | 0x5c6900 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 169 | 0x5c6900 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 170 | 0x5c6900 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 171 | 0x5c6900 | (unique, 0x10000511, 8) = ptradd((unique, 0x1000021a, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10000511, 8) | (unique, 0x1000021a, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 172 | 0x5c6900 | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5c6900 | (unique, 0x10000692, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5c6900 | (unique, 0xc000, 8) = ptradd((unique, 0x10000519, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000519, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 175 | 0x5c6904 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 176 | 0x5c6908 | if ((register, 0x108, 1)) goto (ram, 0x5c6914, 1) |  | (ram, 0x5c6914, 1), (register, 0x108, 1) | inferred |
| 177 | 0x5c6910 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 178 | 0x5c6910 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21f, 4) | inferred |
| 179 | 0x5c6910 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x21f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x21f, 4) | inferred |
| 180 | 0x5c6910 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x1c, 8) | inferred |
| 181 | 0x5c6914 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 182 | 0x5c6914 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 183 | 0x5c6918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006a2, 8) | exact |
| 184 | 0x5c6918 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 185 | 0x5c6918 | (unique, 0x10000529, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x10000529, 8) | (unique, 0x1000025a, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 186 | 0x5c6918 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5c6918 | (unique, 0x100006a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5c6918 | (unique, 0xc000, 8) = ptradd((unique, 0x10000531, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 189 | 0x5c691c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 190 | 0x5c6920 | if ((register, 0x108, 1)) goto (ram, 0x5c692c, 1) |  | (ram, 0x5c692c, 1), (register, 0x108, 1) | inferred |
| 191 | 0x5c6928 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 192 | 0x5c6928 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x23b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x23b, 4) | inferred |
| 193 | 0x5c6928 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x23b, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x23b, 4) | inferred |
| 194 | 0x5c6928 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5c692c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006b2, 8) | exact |
| 196 | 0x5c692c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 197 | 0x5c692c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 198 | 0x5c692c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 199 | 0x5c692c | (unique, 0x10000541, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000541, 8) | (unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 200 | 0x5c692c | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5c692c | (unique, 0x100006b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5c692c | (unique, 0xc000, 8) = ptradd((unique, 0x10000549, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000549, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5c6930 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 204 | 0x5c6934 | if ((register, 0x108, 1)) goto (ram, 0x5c6940, 1) |  | (ram, 0x5c6940, 1), (register, 0x108, 1) | inferred |
| 205 | 0x5c693c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 206 | 0x5c693c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x24f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x24f, 4) | inferred |
| 207 | 0x5c693c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x24f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x24f, 4) | inferred |
| 208 | 0x5c693c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0xa, 8) | inferred |
| 209 | 0x5c6940 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 210 | 0x5c6940 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 211 | 0x5c6944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006c2, 8) | exact |
| 212 | 0x5c6944 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 213 | 0x5c6944 | (unique, 0x10000559, 8) = ptradd((unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000559, 8) | (unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 214 | 0x5c6944 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5c6944 | (unique, 0x100006c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5c6944 | (unique, 0xc000, 8) = ptradd((unique, 0x10000561, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000561, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 217 | 0x5c6948 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 218 | 0x5c694c | if ((register, 0x108, 1)) goto (ram, 0x5c6958, 1) |  | (ram, 0x5c6958, 1), (register, 0x108, 1) | inferred |
| 219 | 0x5c6954 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 220 | 0x5c6954 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x26b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x26b, 4) | inferred |
| 221 | 0x5c6954 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x26b, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x26b, 4) | inferred |
| 222 | 0x5c6954 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0xe, 8) | inferred |
| 223 | 0x5c6958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006d2, 8) | exact |
| 224 | 0x5c6958 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 225 | 0x5c6958 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 226 | 0x5c6958 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 227 | 0x5c6958 | (unique, 0x10000571, 8) = ptradd((unique, 0x100002da, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000571, 8) | (unique, 0x100002da, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 228 | 0x5c6958 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5c6958 | (unique, 0x100006d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5c6958 | (unique, 0xc000, 8) = ptradd((unique, 0x10000579, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000579, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 231 | 0x5c695c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 232 | 0x5c6960 | if ((register, 0x108, 1)) goto (ram, 0x5c696c, 1) |  | (ram, 0x5c696c, 1), (register, 0x108, 1) | inferred |
| 233 | 0x5c6968 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 234 | 0x5c6968 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x27f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x27f, 4) | inferred |
| 235 | 0x5c6968 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x27f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x27f, 4) | inferred |
| 236 | 0x5c6968 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x20, 8) | inferred |
| 237 | 0x5c696c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 238 | 0x5c696c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 239 | 0x5c6970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006e2, 8) | exact |
| 240 | 0x5c6970 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 241 | 0x5c6970 | (unique, 0x10000589, 8) = ptradd((unique, 0x10000302, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000302, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 242 | 0x5c6970 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5c6970 | (unique, 0x100006e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5c6970 | (unique, 0xc000, 8) = ptradd((unique, 0x10000591, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 245 | 0x5c6974 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 246 | 0x5c6978 | if ((register, 0x108, 1)) goto (ram, 0x5c6984, 1) |  | (ram, 0x5c6984, 1), (register, 0x108, 1) | inferred |
| 247 | 0x5c6980 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 248 | 0x5c6980 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x29b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x29b, 4) | inferred |
| 249 | 0x5c6980 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x29b, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x29b, 4) | inferred |
| 250 | 0x5c6980 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x24, 8) | inferred |
| 251 | 0x5c6984 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 252 | 0x5c6984 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 253 | 0x5c6990 | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x1, 1) | inferred |
| 254 | 0x5c6994 | if ((register, 0x108, 1)) goto (ram, 0x5c69b0, 1) |  | (ram, 0x5c69b0, 1), (register, 0x108, 1) | inferred |
| 255 | 0x5c699c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 256 | 0x5c699c | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 257 | 0x5c699c | (unique, 0x100005a1, 8) = ptradd((unique, 0x1000032a, 8), (const, 0x2c, 8), (const, 0x20, 8)) | (unique, 0x100005a1, 8) | (unique, 0x1000032a, 8), (const, 0x2c, 8), (const, 0x20, 8) | inferred |
| 258 | 0x5c699c | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5c699c | (unique, 0x100006f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5c699c | (unique, 0xc000, 8) = ptradd((unique, 0x100005a9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 261 | 0x5c69a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 262 | 0x5c69a4 | if ((register, 0x108, 1)) goto (ram, 0x5c69b0, 1) |  | (ram, 0x5c69b0, 1), (register, 0x108, 1) | inferred |
| 263 | 0x5c69ac | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 264 | 0x5c69ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2c9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2c9, 4) | inferred |
| 265 | 0x5c69ac | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2c9, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2c9, 4) | inferred |
| 266 | 0x5c69ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5c69b0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 268 | 0x5c69b0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 269 | 0x5c69b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000702, 8) | exact |
| 270 | 0x5c69b4 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 271 | 0x5c69b4 | (unique, 0x100005b9, 8) = ptradd((unique, 0x10000352, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000352, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 272 | 0x5c69b4 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5c69b4 | (unique, 0x10000702, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5c69b4 | (unique, 0xc000, 8) = ptradd((unique, 0x100005c1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 275 | 0x5c69b8 | (unique, 0x1000047c, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x1000047c, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 276 | 0x5c69bc | if ((unique, 0x1000047c, 1)) goto (ram, 0x5c69c8, 1) |  | (ram, 0x5c69c8, 1), (unique, 0x1000047c, 1) | inferred |
| 277 | 0x5c69bc | (unique, 0x1000047d, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x1000047d, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 278 | 0x5c69bc | (unique, 0x1000047e, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (unique, 0x1000047e, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 279 | 0x5c69bc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 280 | 0x5c69c4 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 281 | 0x5c69c4 | (ram, 0xcba92f, 1) = indirect((unique, 0x1000047d, 1), (const, 0x1a5, 4)) | (ram, 0xcba92f, 1) | (unique, 0x1000047d, 1), (const, 0x1a5, 4) | inferred |
| 282 | 0x5c69c4 | (ram, 0xd1dee0, 1) = indirect((unique, 0x1000047e, 1), (const, 0x1a5, 4)) | (ram, 0xd1dee0, 1) | (unique, 0x1000047e, 1), (const, 0x1a5, 4) | inferred |
| 283 | 0x5c69c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x1e, 8) | inferred |
| 284 | 0x5c69c8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x1000047d, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique... | inferred |
| 285 | 0x5c69c8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (unique, 0x1000047e, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (unique... | inferred |
| 286 | 0x5c69c8 | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 287 | 0x5c69c8 | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 288 | 0x5c69c8 | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 289 | 0x5c69c8 | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 290 | 0x5c69cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000712, 8) | exact |
| 291 | 0x5c69cc | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 292 | 0x5c69cc | (unique, 0x100005d1, 8) = ptradd((unique, 0x10000392, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000392, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 293 | 0x5c69cc | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5c69cc | (unique, 0x10000712, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5c69cc | (unique, 0xc000, 8) = ptradd((unique, 0x100005d9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 296 | 0x5c69d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 297 | 0x5c69d4 | if ((register, 0x108, 1)) goto (ram, 0x5c69e0, 1) |  | (ram, 0x5c69e0, 1), (register, 0x108, 1) | inferred |
| 298 | 0x5c69dc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 299 | 0x5c69dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x146, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x146, 4) | inferred |
| 300 | 0x5c69dc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x146, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x146, 4) | inferred |
| 301 | 0x5c69dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x1a, 8) | inferred |
| 302 | 0x5c69e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000722, 8) | exact |
| 303 | 0x5c69e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 304 | 0x5c69e0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 305 | 0x5c69e0 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 306 | 0x5c69e0 | (unique, 0x100005e9, 8) = ptradd((unique, 0x100003b2, 8), (const, 0x30, 8), (const, 0x20, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100003b2, 8), (const, 0x30, 8), (const, 0x20, 8) | inferred |
| 307 | 0x5c69e0 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5c69e0 | (unique, 0x10000722, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5c69e0 | (unique, 0xc000, 8) = ptradd((unique, 0x100005f1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 310 | 0x5c69e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 311 | 0x5c69e8 | if ((register, 0x108, 1)) goto (ram, 0x5c6a04, 1) |  | (ram, 0x5c6a04, 1), (register, 0x108, 1) | inferred |
| 312 | 0x5c69ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 313 | 0x5c69ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x16, 8) | inferred |
| 314 | 0x5c69f0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 315 | 0x5c69f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5c69fc, 1) |  | (ram, 0x5c69fc, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x5c69f4 | *((unique, 0x1000075b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000075b, 8), (const, 0x0, 2) | exact |
| 317 | 0x5c69f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15c, 4) | inferred |
| 318 | 0x5c69f4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x15c, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x15c, 4) | inferred |
| 319 | 0x5c69f4 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x14, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000631, 8), (const, 0x14, 8) | inferred |
| 320 | 0x5c69f4 | (unique, 0x10000763, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x16, 8)) | (unique, 0x10000763, 8) | (unique, 0x10000631, 8), (const, 0x16, 8) | inferred |
| 321 | 0x5c69f4 | *((unique, 0x10000763, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000763, 8), (const, 0x0, 2) | exact |
| 322 | 0x5c69f8 | branch((ram, 0x5c6a04, 1)) |  | (ram, 0x5c6a04, 1) | inferred |
| 323 | 0x5c6a00 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 324 | 0x5c6a00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19f, 4) | inferred |
| 325 | 0x5c6a00 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x19f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x19f, 4) | inferred |
| 326 | 0x5c6a00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x14, 8) | inferred |
| 327 | 0x5c6a04 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 328 | 0x5c6a04 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 329 | 0x5c6a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000732, 8) | exact |
| 330 | 0x5c6a08 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 331 | 0x5c6a08 | (unique, 0x10000601, 8) = ptradd((unique, 0x10000402, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000402, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 332 | 0x5c6a08 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5c6a08 | (unique, 0x10000732, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5c6a08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000609, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000609, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 335 | 0x5c6a0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 336 | 0x5c6a10 | if ((register, 0x108, 1)) goto (ram, 0x5c6a30, 1) |  | (ram, 0x5c6a30, 1), (register, 0x108, 1) | inferred |
| 337 | 0x5c6a14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 338 | 0x5c6a14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x14, 8) | inferred |
| 339 | 0x5c6a18 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 340 | 0x5c6a18 | if ((unique, 0x31500, 1)) goto (ram, 0x5c6a28, 1) |  | (ram, 0x5c6a28, 1), (unique, 0x31500, 1) | inferred |
| 341 | 0x5c6a1c | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 342 | 0x5c6a20 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 343 | 0x5c6a20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17e, 4) | inferred |
| 344 | 0x5c6a20 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x17e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x17e, 4) | inferred |
| 345 | 0x5c6a20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x14, 8) | inferred |
| 346 | 0x5c6a24 | branch((ram, 0x5c6a2c, 1)) |  | (ram, 0x5c6a2c, 1) | inferred |
| 347 | 0x5c6a28 | (register, 0x4048, 2) = copy((const, 0xff, 2)) | (register, 0x4048, 2) | (const, 0xff, 2) | inferred |
| 348 | 0x5c6a2c | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 349 | 0x5c6a2c | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2) | inferred |
| 350 | 0x5c6a2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x182, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x182, 4) | inferred |
| 351 | 0x5c6a2c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 352 | 0x5c6a2c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x182, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x182, 4) | inferred |
| 353 | 0x5c6a2c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 354 | 0x5c6a2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x16, 8) | inferred |
| 355 | 0x5c6a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000742, 8) | exact |
| 356 | 0x5c6a30 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 357 | 0x5c6a30 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 358 | 0x5c6a30 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 359 | 0x5c6a30 | (unique, 0x10000619, 8) = ptradd((unique, 0x10000432, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000432, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 360 | 0x5c6a30 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 361 | 0x5c6a30 | (unique, 0x10000742, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5c6a30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000621, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000621, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 363 | 0x5c6a34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 364 | 0x5c6a38 | if ((register, 0x108, 1)) goto (ram, 0x5c6a44, 1) |  | (ram, 0x5c6a44, 1), (register, 0x108, 1) | inferred |
| 365 | 0x5c6a40 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 366 | 0x5c6a40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x196, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x196, 4) | inferred |
| 367 | 0x5c6a40 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x196, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x196, 4) | inferred |
| 368 | 0x5c6a40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x28, 8) | inferred |
| 369 | 0x5c6a44 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 370 | 0x5c6a44 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 371 | 0x5c6a58 | return  |  | (const, 0x0, 8) | inferred |
| 372 | 0x5c6a58 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 373 | 0x5c6a58 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 374 | 0x5c6a58 | (ram, 0xcba92f, 1) = copy((unique, 0x1000063e, 1)) | (ram, 0xcba92f, 1) | (unique, 0x1000063e, 1) | inferred |
| 375 | 0x5c6a58 | (ram, 0xd1dee0, 1) = copy((unique, 0x1000063f, 1)) | (ram, 0xd1dee0, 1) | (unique, 0x1000063f, 1) | inferred |
| 376 | 0x5c6a58 | return  |  | (const, 0x0, 8) | inferred |
| 377 | 0x5c6a58 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 378 | 0x5c6a58 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 379 | 0x5c6a58 | return  |  | (const, 0x0, 8) | inferred |
| 380 | 0x5c6a58 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 381 | 0x5c6a58 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 382 | 0x5c6a58 | return  |  | (const, 0x0, 8) | inferred |
| 383 | 0x5c6a58 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 384 | 0x5c6a58 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 385 | 0x5c6a58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6720\n0x5c6768"]
    BB1["Block 1\n0x5c6a44\n0x5c6a58"]
    BB2["Block 2\n0x5c676c\n0x5c6770"]
    BB3["Block 3\n0x5c6a44\n0x5c6a58"]
    BB4["Block 4\n0x5c6774\n0x5c6778"]
    BB5["Block 5\n0x5c6a44\n0x5c6a58"]
    BB6["Block 6\n0x5c677c\n0x5c6794"]
    BB7["Block 7\n0x5c6798\n0x5c67a0"]
    BB8["Block 8\n0x5c67a4\n0x5c67ac"]
    BB9["Block 9\n0x5c67c0\n0x5c67c0"]
    BB10["Block 10\n0x5c67b0\n0x5c67bc"]
    BB11["Block 11\n0x5c67c4\n0x5c67e8"]
    BB12["Block 12\n0x5c682c\n0x5c6834"]
    BB13["Block 13\n0x5c67ec\n0x5c6808"]
    BB14["Block 14\n0x5c680c\n0x5c680c"]
    BB15["Block 15\n0x5c6810\n0x5c6814"]
    BB16["Block 16\n0x5c6818\n0x5c6824"]
    BB17["Block 17\n0x5c6860\n0x5c6864"]
    BB18["Block 18\n0x5c684c\n0x5c6858"]
    BB19["Block 19\n0x5c6838\n0x5c6844"]
    BB20["Block 20\n0x5c6864\n0x5c6864"]
    BB21["Block 21\n0x5c6a44\n0x5c6a58"]
    BB22["Block 22\n0x5c6868\n0x5c6878"]
    BB23["Block 23\n0x5c6898\n0x5c68a4"]
    BB24["Block 24\n0x5c68ec\n0x5c68f4"]
    BB25["Block 25\n0x5c68f8\n0x5c68fc"]
    BB26["Block 26\n0x5c6900\n0x5c6908"]
    BB27["Block 27\n0x5c690c\n0x5c6910"]
    BB28["Block 28\n0x5c6914\n0x5c6920"]
    BB29["Block 29\n0x5c6924\n0x5c6928"]
    BB30["Block 30\n0x5c692c\n0x5c6934"]
    BB31["Block 31\n0x5c6938\n0x5c693c"]
    BB32["Block 32\n0x5c6940\n0x5c694c"]
    BB33["Block 33\n0x5c6950\n0x5c6954"]
    BB34["Block 34\n0x5c6958\n0x5c6960"]
    BB35["Block 35\n0x5c6964\n0x5c6968"]
    BB36["Block 36\n0x5c696c\n0x5c6978"]
    BB37["Block 37\n0x5c697c\n0x5c6980"]
    BB38["Block 38\n0x5c6984\n0x5c6994"]
    BB39["Block 39\n0x5c6998\n0x5c69a4"]
    BB40["Block 40\n0x5c69a8\n0x5c69ac"]
    BB41["Block 41\n0x5c69b0\n0x5c69bc"]
    BB42["Block 42\n0x5c68a8\n0x5c68b0"]
    BB43["Block 43\n0x5c68b4\n0x5c68b8"]
    BB44["Block 44\n0x5c68bc\n0x5c68c4"]
    BB45["Block 45\n0x5c68c8\n0x5c68cc"]
    BB46["Block 46\n0x5c68d0\n0x5c68dc"]
    BB47["Block 47\n0x5c68e0\n0x5c68e8"]
    BB48["Block 48\n0x5c687c\n0x5c6890"]
    BB49["Block 49\n0x5c69bc\n0x5c69bc"]
    BB50["Block 50\n0x5c69c0\n0x5c69c4"]
    BB51["Block 51\n0x5c69c8\n0x5c69d4"]
    BB52["Block 52\n0x5c69d8\n0x5c69dc"]
    BB53["Block 53\n0x5c69e0\n0x5c69e8"]
    BB54["Block 54\n0x5c69ec\n0x5c69f0"]
    BB55["Block 55\n0x5c69fc\n0x5c6a00"]
    BB56["Block 56\n0x5c69f4\n0x5c69f8"]
    BB57["Block 57\n0x5c6a04\n0x5c6a10"]
    BB58["Block 58\n0x5c6a14\n0x5c6a18"]
    BB59["Block 59\n0x5c6a28\n0x5c6a28"]
    BB60["Block 60\n0x5c6a1c\n0x5c6a24"]
    BB61["Block 61\n0x5c6a2c\n0x5c6a2c"]
    BB62["Block 62\n0x5c6a30\n0x5c6a38"]
    BB63["Block 63\n0x5c6a3c\n0x5c6a40"]
    BB64["Block 64\n0x5c6a44\n0x5c6a58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB64
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB64
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB64
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB64
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB48
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB42
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6720 | 0x5c6768 | 0 | 2 |
| 1 | 0x5c6a44 | 0x5c6a58 | 1 | 0 |
| 2 | 0x5c676c | 0x5c6770 | 1 | 2 |
| 3 | 0x5c6a44 | 0x5c6a58 | 1 | 0 |
| 4 | 0x5c6774 | 0x5c6778 | 1 | 2 |
| 5 | 0x5c6a44 | 0x5c6a58 | 1 | 0 |
| 6 | 0x5c677c | 0x5c6794 | 1 | 2 |
| 7 | 0x5c6798 | 0x5c67a0 | 1 | 2 |
| 8 | 0x5c67a4 | 0x5c67ac | 1 | 2 |
| 9 | 0x5c67c0 | 0x5c67c0 | 3 | 1 |
| 10 | 0x5c67b0 | 0x5c67bc | 1 | 1 |
| 11 | 0x5c67c4 | 0x5c67e8 | 2 | 2 |
| 12 | 0x5c682c | 0x5c6834 | 1 | 2 |
| 13 | 0x5c67ec | 0x5c6808 | 1 | 2 |
| 14 | 0x5c680c | 0x5c680c | 2 | 2 |
| 15 | 0x5c6810 | 0x5c6814 | 1 | 2 |
| 16 | 0x5c6818 | 0x5c6824 | 1 | 1 |
| 17 | 0x5c6860 | 0x5c6864 | 1 | 1 |
| 18 | 0x5c684c | 0x5c6858 | 1 | 1 |
| 19 | 0x5c6838 | 0x5c6844 | 2 | 1 |
| 20 | 0x5c6864 | 0x5c6864 | 4 | 2 |
| 21 | 0x5c6a44 | 0x5c6a58 | 1 | 0 |
| 22 | 0x5c6868 | 0x5c6878 | 1 | 2 |
| 23 | 0x5c6898 | 0x5c68a4 | 1 | 2 |
| 24 | 0x5c68ec | 0x5c68f4 | 1 | 2 |
| 25 | 0x5c68f8 | 0x5c68fc | 1 | 1 |
| 26 | 0x5c6900 | 0x5c6908 | 2 | 2 |
| 27 | 0x5c690c | 0x5c6910 | 1 | 1 |
| 28 | 0x5c6914 | 0x5c6920 | 2 | 2 |
| 29 | 0x5c6924 | 0x5c6928 | 1 | 1 |
| 30 | 0x5c692c | 0x5c6934 | 2 | 2 |
| 31 | 0x5c6938 | 0x5c693c | 1 | 1 |
| 32 | 0x5c6940 | 0x5c694c | 2 | 2 |
| 33 | 0x5c6950 | 0x5c6954 | 1 | 1 |
| 34 | 0x5c6958 | 0x5c6960 | 2 | 2 |
| 35 | 0x5c6964 | 0x5c6968 | 1 | 1 |
| 36 | 0x5c696c | 0x5c6978 | 2 | 2 |
| 37 | 0x5c697c | 0x5c6980 | 1 | 1 |
| 38 | 0x5c6984 | 0x5c6994 | 2 | 2 |
| 39 | 0x5c6998 | 0x5c69a4 | 1 | 2 |
| 40 | 0x5c69a8 | 0x5c69ac | 1 | 1 |
| 41 | 0x5c69b0 | 0x5c69bc | 3 | 1 |
| 42 | 0x5c68a8 | 0x5c68b0 | 1 | 2 |
| 43 | 0x5c68b4 | 0x5c68b8 | 1 | 1 |
| 44 | 0x5c68bc | 0x5c68c4 | 2 | 2 |
| 45 | 0x5c68c8 | 0x5c68cc | 1 | 1 |
| 46 | 0x5c68d0 | 0x5c68dc | 2 | 2 |
| 47 | 0x5c68e0 | 0x5c68e8 | 1 | 1 |
| 48 | 0x5c687c | 0x5c6890 | 1 | 1 |
| 49 | 0x5c69bc | 0x5c69bc | 2 | 2 |
| 50 | 0x5c69c0 | 0x5c69c4 | 1 | 1 |
| 51 | 0x5c69c8 | 0x5c69d4 | 4 | 2 |
| 52 | 0x5c69d8 | 0x5c69dc | 1 | 1 |
| 53 | 0x5c69e0 | 0x5c69e8 | 2 | 2 |
| 54 | 0x5c69ec | 0x5c69f0 | 1 | 2 |
| 55 | 0x5c69fc | 0x5c6a00 | 1 | 1 |
| 56 | 0x5c69f4 | 0x5c69f8 | 1 | 1 |
| 57 | 0x5c6a04 | 0x5c6a10 | 3 | 2 |
| 58 | 0x5c6a14 | 0x5c6a18 | 1 | 2 |
| 59 | 0x5c6a28 | 0x5c6a28 | 1 | 1 |
| 60 | 0x5c6a1c | 0x5c6a24 | 1 | 1 |
| 61 | 0x5c6a2c | 0x5c6a2c | 2 | 1 |
| 62 | 0x5c6a30 | 0x5c6a38 | 2 | 2 |
| 63 | 0x5c6a3c | 0x5c6a40 | 1 | 1 |
| 64 | 0x5c6a44 | 0x5c6a58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6720\n0x5c676b"]
    BB1["Block 1\n0x5c676c\n0x5c6773"]
    BB2["Block 2\n0x5c6774\n0x5c677b"]
    BB3["Block 3\n0x5c677c\n0x5c6797"]
    BB4["Block 4\n0x5c6798\n0x5c67a3"]
    BB5["Block 5\n0x5c67a4\n0x5c67af"]
    BB6["Block 6\n0x5c67b0\n0x5c67bf"]
    BB7["Block 7\n0x5c67c0\n0x5c67c3"]
    BB8["Block 8\n0x5c67c4\n0x5c67eb"]
    BB9["Block 9\n0x5c67ec\n0x5c680b"]
    BB10["Block 10\n0x5c680c\n0x5c680f"]
    BB11["Block 11\n0x5c6810\n0x5c6817"]
    BB12["Block 12\n0x5c6818\n0x5c6827"]
    BB13["Block 13\n0x5c6828\n0x5c682b"]
    BB14["Block 14\n0x5c682c\n0x5c6837"]
    BB15["Block 15\n0x5c6838\n0x5c6847"]
    BB16["Block 16\n0x5c6848\n0x5c684b"]
    BB17["Block 17\n0x5c684c\n0x5c685b"]
    BB18["Block 18\n0x5c685c\n0x5c685f"]
    BB19["Block 19\n0x5c6860\n0x5c6867"]
    BB20["Block 20\n0x5c6868\n0x5c687b"]
    BB21["Block 21\n0x5c687c\n0x5c6893"]
    BB22["Block 22\n0x5c6894\n0x5c6897"]
    BB23["Block 23\n0x5c6898\n0x5c68a7"]
    BB24["Block 24\n0x5c68a8\n0x5c68b3"]
    BB25["Block 25\n0x5c68b4\n0x5c68bb"]
    BB26["Block 26\n0x5c68bc\n0x5c68c7"]
    BB27["Block 27\n0x5c68c8\n0x5c68cf"]
    BB28["Block 28\n0x5c68d0\n0x5c68df"]
    BB29["Block 29\n0x5c68e0\n0x5c68eb"]
    BB30["Block 30\n0x5c68ec\n0x5c68f7"]
    BB31["Block 31\n0x5c68f8\n0x5c68ff"]
    BB32["Block 32\n0x5c6900\n0x5c690b"]
    BB33["Block 33\n0x5c690c\n0x5c6913"]
    BB34["Block 34\n0x5c6914\n0x5c6923"]
    BB35["Block 35\n0x5c6924\n0x5c692b"]
    BB36["Block 36\n0x5c692c\n0x5c6937"]
    BB37["Block 37\n0x5c6938\n0x5c693f"]
    BB38["Block 38\n0x5c6940\n0x5c694f"]
    BB39["Block 39\n0x5c6950\n0x5c6957"]
    BB40["Block 40\n0x5c6958\n0x5c6963"]
    BB41["Block 41\n0x5c6964\n0x5c696b"]
    BB42["Block 42\n0x5c696c\n0x5c697b"]
    BB43["Block 43\n0x5c697c\n0x5c6983"]
    BB44["Block 44\n0x5c6984\n0x5c6997"]
    BB45["Block 45\n0x5c6998\n0x5c69a7"]
    BB46["Block 46\n0x5c69a8\n0x5c69af"]
    BB47["Block 47\n0x5c69b0\n0x5c69bf"]
    BB48["Block 48\n0x5c69c0\n0x5c69c7"]
    BB49["Block 49\n0x5c69c8\n0x5c69d7"]
    BB50["Block 50\n0x5c69d8\n0x5c69df"]
    BB51["Block 51\n0x5c69e0\n0x5c69eb"]
    BB52["Block 52\n0x5c69ec\n0x5c69f3"]
    BB53["Block 53\n0x5c69f4\n0x5c69fb"]
    BB54["Block 54\n0x5c69fc\n0x5c6a03"]
    BB55["Block 55\n0x5c6a04\n0x5c6a13"]
    BB56["Block 56\n0x5c6a14\n0x5c6a1b"]
    BB57["Block 57\n0x5c6a1c\n0x5c6a27"]
    BB58["Block 58\n0x5c6a28\n0x5c6a2b"]
    BB59["Block 59\n0x5c6a2c\n0x5c6a2f"]
    BB60["Block 60\n0x5c6a30\n0x5c6a3b"]
    BB61["Block 61\n0x5c6a3c\n0x5c6a43"]
    BB62["Block 62\n0x5c6a44\n0x5c6a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB62
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB62
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB62
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB62
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB62
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB62
    BB19 -->|"CONDITIONAL JUMP"| BB62
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB48
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB49
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB49
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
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
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c6720 | 0x5c676b | 19 |
| 1 | 0x5c676c | 0x5c6773 | 2 |
| 2 | 0x5c6774 | 0x5c677b | 2 |
| 3 | 0x5c677c | 0x5c6797 | 7 |
| 4 | 0x5c6798 | 0x5c67a3 | 3 |
| 5 | 0x5c67a4 | 0x5c67af | 3 |
| 6 | 0x5c67b0 | 0x5c67bf | 4 |
| 7 | 0x5c67c0 | 0x5c67c3 | 1 |
| 8 | 0x5c67c4 | 0x5c67eb | 10 |
| 9 | 0x5c67ec | 0x5c680b | 8 |
| 10 | 0x5c680c | 0x5c680f | 1 |
| 11 | 0x5c6810 | 0x5c6817 | 2 |
| 12 | 0x5c6818 | 0x5c6827 | 4 |
| 13 | 0x5c6828 | 0x5c682b | 1 |
| 14 | 0x5c682c | 0x5c6837 | 3 |
| 15 | 0x5c6838 | 0x5c6847 | 4 |
| 16 | 0x5c6848 | 0x5c684b | 1 |
| 17 | 0x5c684c | 0x5c685b | 4 |
| 18 | 0x5c685c | 0x5c685f | 1 |
| 19 | 0x5c6860 | 0x5c6867 | 2 |
| 20 | 0x5c6868 | 0x5c687b | 5 |
| 21 | 0x5c687c | 0x5c6893 | 6 |
| 22 | 0x5c6894 | 0x5c6897 | 1 |
| 23 | 0x5c6898 | 0x5c68a7 | 4 |
| 24 | 0x5c68a8 | 0x5c68b3 | 3 |
| 25 | 0x5c68b4 | 0x5c68bb | 2 |
| 26 | 0x5c68bc | 0x5c68c7 | 3 |
| 27 | 0x5c68c8 | 0x5c68cf | 2 |
| 28 | 0x5c68d0 | 0x5c68df | 4 |
| 29 | 0x5c68e0 | 0x5c68eb | 3 |
| 30 | 0x5c68ec | 0x5c68f7 | 3 |
| 31 | 0x5c68f8 | 0x5c68ff | 2 |
| 32 | 0x5c6900 | 0x5c690b | 3 |
| 33 | 0x5c690c | 0x5c6913 | 2 |
| 34 | 0x5c6914 | 0x5c6923 | 4 |
| 35 | 0x5c6924 | 0x5c692b | 2 |
| 36 | 0x5c692c | 0x5c6937 | 3 |
| 37 | 0x5c6938 | 0x5c693f | 2 |
| 38 | 0x5c6940 | 0x5c694f | 4 |
| 39 | 0x5c6950 | 0x5c6957 | 2 |
| 40 | 0x5c6958 | 0x5c6963 | 3 |
| 41 | 0x5c6964 | 0x5c696b | 2 |
| 42 | 0x5c696c | 0x5c697b | 4 |
| 43 | 0x5c697c | 0x5c6983 | 2 |
| 44 | 0x5c6984 | 0x5c6997 | 5 |
| 45 | 0x5c6998 | 0x5c69a7 | 4 |
| 46 | 0x5c69a8 | 0x5c69af | 2 |
| 47 | 0x5c69b0 | 0x5c69bf | 4 |
| 48 | 0x5c69c0 | 0x5c69c7 | 2 |
| 49 | 0x5c69c8 | 0x5c69d7 | 4 |
| 50 | 0x5c69d8 | 0x5c69df | 2 |
| 51 | 0x5c69e0 | 0x5c69eb | 3 |
| 52 | 0x5c69ec | 0x5c69f3 | 2 |
| 53 | 0x5c69f4 | 0x5c69fb | 2 |
| 54 | 0x5c69fc | 0x5c6a03 | 2 |
| 55 | 0x5c6a04 | 0x5c6a13 | 4 |
| 56 | 0x5c6a14 | 0x5c6a1b | 2 |
| 57 | 0x5c6a1c | 0x5c6a27 | 3 |
| 58 | 0x5c6a28 | 0x5c6a2b | 1 |
| 59 | 0x5c6a2c | 0x5c6a2f | 1 |
| 60 | 0x5c6a30 | 0x5c6a3b | 3 |
| 61 | 0x5c6a3c | 0x5c6a43 | 2 |
| 62 | 0x5c6a44 | 0x5c6a5b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 11 | 19 |
| 11 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 23 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 22 | 48 |
| 22 | 49 |
| 49 | 50 |
| 22 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 53 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 57 | 62 |
| 62 | 63 |
| 0 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerType | eControllerType |
| parameter | ButtonPress | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x5c6a5c, 8) |
| call_arg | callee: (ram, 0x5c6dbc, 8) |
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
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000075b, 8) |
| global_write | addr: (unique, 0x10000763, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AffectControllerStateOn_ButtonDown["AffectControllerStateOn_ButtonDown"]
    AffectPadFromKeyBoard_caller["AffectPadFromKeyBoard"]
    AffectPadFromKeyBoard_caller --> AffectControllerStateOn_ButtonDown
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonDown -->|"call"| GetPad_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AffectControllerStateOn_ButtonDown -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectControllerStateOn_ButtonDown -->|"call"| FindPlayerPed_callee
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonDown -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonDown -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonDown -->|"call"| GetPad_callee
    AffectControllerStateOn_ButtonDown_Driving_callee["AffectControllerStateOn_ButtonDown_Driving"]
    AffectControllerStateOn_ButtonDown -->|"call"| AffectControllerStateOn_ButtonDown_Driving_callee
    AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly_callee["AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly"]
    AffectControllerStateOn_ButtonDown -->|"call"| AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectPadFromKeyBoard` | `CControllerConfigManager` | `0x5c74f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c6780` | No | Yes | GetPad |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5c6790` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c679c` | No | Yes | FindPlayerPed |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c681c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c683c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c6850` | No | Yes | GetPad |
| `AffectControllerStateOn_ButtonDown_Driving` | `CControllerConfigManager` | `0x5c6a5c` | `0x5c687c` | No | No |  |
| `AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly` | `CControllerConfigManager` | `0x5c6dbc` | `0x5c6898` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878048` | — | — | INDIRECTION | No | Yes |
| `0x8ce1f8` | — | — | DATA | No | Yes |
| `0x5c7598` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c75d0` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | WRITE | Yes | Yes |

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

