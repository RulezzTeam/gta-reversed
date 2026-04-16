# Function: `RestoreWithJumpCut`

> **Qualified Name:** `CCamera::RestoreWithJumpCut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b94b4` |
| **Signature** | `void RestoreWithJumpCut(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x5b94b4` .. `0x5b96df` |

## Function Metadata

**Comment:**

Camera.cpp:14171
DWARF DIE: 9801ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RestoreWithJumpCut(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b94b4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void RestoreWithJumpCut(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ePedState | ePedState
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14171
   DWARF DIE: 9801ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RestoreWithJumpCut(CCamera * this) */

void __thiscall CCamera::RestoreWithJumpCut(CCamera *this)

{
  CEntity **ppCVar1;
  CVehicle *pCVar2;
  CPlayerPed *pCVar3;
  ulong uVar4;
  CVehicle *pCVar5;
  Int16 *pIVar6;
  CPlayerInfo *pCVar7;
  ePedState eVar8;
  
  this->m_iTypeOfSwitch = 2;
  this->m_bLookingAtVector = false;
  this->WhoIsInControlOfTheCamera = 0;
  this->m_fPositionAlongSpline = 0.0;
  this->m_bStartingSpline = '\0';
  this->m_bUseNearClipScript = false;
  this->m_bScriptParametersSetForInterPol = false;
  this->m_bEnable1rstPersonCamCntrlsScript = false;
  this->m_bRestoreByJumpCut = true;
  this->m_bLookingAtPlayer = true;
  this->m_iModeObbeCamIsInForCar = 0x1e;
  this->m_bCameraJustRestored = true;
  this->m_bAllow1rstPersonWeaponsCamera = false;
  pCVar2 = FindPlayerVehicle(-1,false);
  if (pCVar2 == (CVehicle *)0x0) {
    this->m_iModeToGoTo = 4;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,&this->pTargetEntity);
    }
    pCVar3 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  }
  else {
    this->m_iModeToGoTo = 0x12;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,&this->pTargetEntity);
    }
    pCVar3 = (CPlayerPed *)FindPlayerVehicle(-1,false);
  }
  this->pTargetEntity = (CEntity *)pCVar3;
  CEntity::RegisterReference((CEntity *)pCVar3,&this->pTargetEntity);
  uVar4 = (ulong)CWorld::PlayerInFocus;
  pCVar7 = CWorld::Players + uVar4;
  eVar8 = (pCVar7->pPed->super_CPed).m_nPedState;
  if (eVar8 == PED_ENTER_CAR) {
    this->m_iModeToGoTo = 0x12;
    eVar8 = (pCVar7->pPed->super_CPed).m_nPedState;
  }
  if ((eVar8 == PED_CARJACK) || (eVar8 == PED_OPEN_DOOR)) {
    this->m_iModeToGoTo = 0x12;
    eVar8 = (pCVar7->pPed->super_CPed).m_nPedState;
  }
  if (eVar8 == PED_EXIT_CAR) {
    ppCVar1 = &this->pTargetEntity;
    this->m_iModeToGoTo = 4;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,ppCVar1);
      uVar4 = (ulong)CWorld::PlayerInFocus;
    }
    pCVar3 = CWorld::Players[uVar4].pPed;
    *ppCVar1 = (CEntity *)pCVar3;
    CEntity::RegisterReference((CEntity *)pCVar3,ppCVar1);
  }
  if (((this->m_bCooperativeCamMode != false) && (CWorld::Players[0].pPed != (CPlayerPed *)0x0)) &&
     (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
    ppCVar1 = &this->pTargetEntity;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,ppCVar1);
    }
    pCVar3 = CWorld::Players[0].pPed;
    if ((((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
        ((((CWorld::Players[1].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) ||
       ((pCVar2 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle, pCVar2 == (CVehicle *)0x0 ||
        (pCVar5 = ((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle, pCVar5 == (CVehicle *)0x0)))
       ) {
      this->m_iModeToGoTo = this->m_ModeForTwoPlayersNotBothInCar;
    }
    else {
      if (pCVar2 == pCVar5) {
        if (this->m_bAllowShootingWith2PlayersInCar == false) {
          pIVar6 = &this->m_ModeForTwoPlayersSameCarShootingNotAllowed;
        }
        else {
          pIVar6 = &this->m_ModeForTwoPlayersSameCarShootingAllowed;
        }
      }
      else {
        pIVar6 = &this->m_ModeForTwoPlayersSeparateCars;
      }
      this->m_iModeToGoTo = *pIVar6;
      pCVar3 = (CPlayerPed *)(pCVar3->super_CPed).m_pMyVehicle;
    }
    *ppCVar1 = (CEntity *)pCVar3;
    CEntity::RegisterReference((CEntity *)pCVar3,ppCVar1);
  }
  this->m_bUseScriptZoomValuePed = false;
  this->m_bUseScriptZoomValueCar = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b94d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2)` | Store value to memory address |
| 1 | `0x5b94d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5b94d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5b94d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b94d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b94e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x5b94e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b94e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b94e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5b94e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b94e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x5b94e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5b94e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5b94e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b94e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b94e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5b94e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b94e8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b94e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b94e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b94ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x5b94ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b94ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b94ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b94ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b94f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x5b94f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b94f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b94f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b94f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b94f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x5b94f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b94f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b94f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5b94f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b94f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5b94f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b94f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b94f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b94f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b94fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x5b94fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b94fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b94fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b94fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b9500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 46 | `0x5b9500` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b9500` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b9500` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b9500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b9504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4)` | Store value to memory address |
| 51 | `0x5b9504` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b9504` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5b9504` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5b9504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b9508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x5b9508` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b9508` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b9508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b9508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b950c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x5b950c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b950c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b950c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b950c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b9510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 66 | `0x5b9510` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b9510` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b9510` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b9514` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x5b9514` | **CBRANCH** | `` | `(ram, 0x5b9544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5b9518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x5b9518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b9520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b9524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 75 | `0x5b9524` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5b9524` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5b9524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5b9524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b9528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x5b9528` | **CBRANCH** | `` | `(ram, 0x5b9534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5b9530` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x5b9530` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5b9530` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5b9530` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5b9534` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5b9534` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5b9534` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5b953c` | **CALL** | `(unique, 0x100002f5, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 89 | `0x5b953c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b953c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b953c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b953c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 93 | `0x5b9540` | **BRANCH** | `` | `(ram, 0x5b9580, 1)` | Unconditional jump to target address |
| 94 | `0x5b9544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x5b9544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b954c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b9550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 98 | `0x5b9550` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5b9550` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b9550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5b9550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b9554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x5b9554` | **CBRANCH** | `` | `(ram, 0x5b9560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5b955c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x5b955c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b955c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b955c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b9560` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5b9560` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5b9560` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5b956c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x5b957c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 113 | `0x5b957c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b957c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5b957c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b9580` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5b9580` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5b9580` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5b9580` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5b9580` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5b9584` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x100002fd, 8)` | Store value to memory address |
| 122 | `0x5b9584` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b9584` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b9584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b9584` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x5b9588` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000305, 8), (register, 0x40a0, 8)` | Direct function call |
| 127 | `0x5b9588` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b9588` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b9588` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b9588` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x5b959c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x5b95a8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5b95a8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5b95ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 135 | `0x5b95ac` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5b95b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x5b95b0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b95b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5b95b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3b, 4)` | Integer equality comparison (==) |
| 140 | `0x5b95b8` | **CBRANCH** | `` | `(ram, 0x5b95cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5b95c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 142 | `0x5b95c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b95c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b95c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b95c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b95c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 147 | `0x5b95c4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5b95c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x5b95c8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5b95c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5b95cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 152 | `0x5b95cc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5b95cc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5b95cc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5b95cc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5b95d0` | **CBRANCH** | `` | `(ram, 0x5b95dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5b95d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 158 | `0x5b95d8` | **CBRANCH** | `` | `(ram, 0x5b95ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5b95e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 160 | `0x5b95e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b95e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5b95e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5b95e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5b95e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 165 | `0x5b95e4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5b95e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x5b95e8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b95e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b95ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x3d, 4)` | Integer equality comparison (==) |
| 170 | `0x5b95ec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5b95ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5b95ec` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5b95ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5b95f0` | **CBRANCH** | `` | `(ram, 0x5b962c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5b95f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x5b95f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5b95fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5b9600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 179 | `0x5b9600` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b9600` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b9600` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b9600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b9604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x5b9604` | **CBRANCH** | `` | `(ram, 0x5b9614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5b960c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 186 | `0x5b960c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b960c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b960c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b9610` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x5b9614` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5b9614` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5b9614` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5b9614` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5b961c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 195 | `0x5b961c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5b961c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5b961c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5b9624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000030d, 8)` | Store value to memory address |
| 199 | `0x5b9624` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5b9624` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5b9624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5b9624` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 203 | `0x5b9628` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000315, 8), (unique, 0x23700, 8)` | Direct function call |
| 204 | `0x5b9628` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b9628` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b9628` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b9628` | **CAST** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x5b962c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x5b962c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5b962c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5b962c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5b962c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5b9630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x5b9630` | **CBRANCH** | `` | `(ram, 0x5b96a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5b9638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x5b9638` | **CBRANCH** | `` | `(ram, 0x5b96a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5b9640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x5b9640` | **CBRANCH** | `` | `(ram, 0x5b96a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5b9644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x5b9644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5b9648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5b964c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x5b964c` | **CBRANCH** | `` | `(ram, 0x5b9660, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5b9658` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x5b9658` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b9658` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b9658` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b9660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x5b9660` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5b9660` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5b9660` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5b9660` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5b9660` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000195, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5b9660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5b9660` | **COPY** | `(unique, 0x100002ed, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 236 | `0x5b9664` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x5b9664` | **CBRANCH** | `` | `(ram, 0x5b9694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5b9664` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 239 | `0x5b966c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x5b966c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5b966c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001a5, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5b966c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5b9670` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 244 | `0x5b9670` | **CBRANCH** | `` | `(ram, 0x5b9694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5b9670` | **INT_AND** | `(unique, 0x1000007a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 246 | `0x5b9674` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x5b9674` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5b9674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5b9678` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 250 | `0x5b9678` | **CBRANCH** | `` | `(ram, 0x5b9694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5b967c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x5b967c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5b967c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5b9680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x5b9680` | **CBRANCH** | `` | `(ram, 0x5b9694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5b9684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 257 | `0x5b9688` | **CBRANCH** | `` | `(ram, 0x5b96bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x5b968c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5b9690` | **BRANCH** | `` | `(ram, 0x5b96d0, 1)` | Unconditional jump to target address |
| 260 | `0x5b9694` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 261 | `0x5b9694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5b9698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 263 | `0x5b9698` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5b9698` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5b9698` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5b9698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5b969c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100002ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5b969c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5b969c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5b969c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5b96a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000325, 8)` | Store value to memory address |
| 272 | `0x5b96a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5b96a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5b96a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b96a0` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 276 | `0x5b96a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000032d, 8), (unique, 0x23700, 8)` | Direct function call |
| 277 | `0x5b96a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5b96a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5b96a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5b96a4` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 281 | `0x5b96a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 282 | `0x5b96a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5b96a8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5b96a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5b96a8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5b96a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5b96a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5b96a8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5b96a8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5b96a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x5b96b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 292 | `0x5b96b8` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 293 | `0x5b96b8` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 294 | `0x5b96b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 295 | `0x5b96bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x5b96bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5b96c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x5b96c0` | **CBRANCH** | `` | `(ram, 0x5b96cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5b96c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5b96c8` | **BRANCH** | `` | `(ram, 0x5b96d0, 1)` | Unconditional jump to target address |
| 301 | `0x5b96cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5b96d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 303 | `0x5b96d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5b96d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 305 | `0x5b96d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5b96d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5b96d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5b96d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5b96d8` | **LOAD** | `(unique, 0x1000031d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x5b96d8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5b96d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5b96d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 313 | `0x5b96dc` | **BRANCH** | `` | `(ram, 0x5b969c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1121 | 1194 | 73 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 210 | 1146 | 936 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 255 | 1151 | 896 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 281 | 288 | 7 |
| uVar4 | (register, 0x4040, 8) | ? | — | 761 | 1148 | 387 |
| uVar4 | (register, 0x4040, 8) | ? | — | 118 | 1142 | 1024 |
| uVar4 | (register, 0x4040, 8) | ? | — | 213 | 761 | 548 |
| pCVar3 | (unique, 0x100002ed, 8) | ? | — | 709 | 1196 | 487 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 716 | 1199 | 483 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 716 | 1197 | 481 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 400 | 716 | 316 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 222 | 1201 | 979 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 709 | 1204 | 495 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 709 | 1202 | 493 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 79 | 80 | 1 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 277 | 288 | 11 |
| eVar8 | (unique, 0x48f00, 4) | ? | — | 154 | 860 | 706 |
| eVar8 | (unique, 0x48f00, 4) | ? | — | 179 | 852 | 673 |
| eVar8 | (unique, 0x48f00, 4) | ? | — | 126 | 860 | 734 |
| eVar8 | (unique, 0x48f00, 4) | ? | — | 147 | 860 | 713 |
| eVar8 | (register, 0x4050, 4) | ? | — | 186 | 852 | 666 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1142 | 1173 | 31 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 755 | 1160 | 405 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 755 | 1165 | 410 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 755 | 1166 | 411 |
| pIVar6 | (register, 0x4040, 8) | ? | — | 303 | 755 | 452 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 8) | 0x5b9614 | PTRADD@0x5b961c |
| pCVar3 | (register, 0x4000, 8) | 0x5b9580 | CAST@0x5b9584, CAST@0x5b9588 |
| pCVar3 | (register, 0x4000, 8) | 0x5b969c | CAST@0x5b96a0, CAST@0x5b96a4 |
| eVar8 | (unique, 0x48f00, 4) | 0x5b95cc | INT_EQUAL@0x5b95cc, INT_EQUAL@0x5b95d4, MULTIEQUAL@0x5b95ec |
| eVar8 | (register, 0x4050, 4) | 0x5b95ec | INT_EQUAL@0x5b95ec |
| pIVar6 | (register, 0x4040, 8) | 0x5b96d0 | LOAD@0x5b96d0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 103

## Decompiler AST

Nodes: 663 | Edges: 662

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b94b4 | — |
| block_1 | BlockNode | B1 | 0x5b9544 | — |
| block_2 | BlockNode | B2 | 0x5b9558 | — |
| block_3 | BlockNode | B3 | 0x5b9560 | — |
| block_4 | BlockNode | B4 | 0x5b9518 | — |
| block_5 | BlockNode | B5 | 0x5b952c | — |
| block_6 | BlockNode | B6 | 0x5b9534 | — |
| block_7 | BlockNode | B7 | 0x5b9580 | — |
| block_8 | BlockNode | B8 | 0x5b95bc | — |
| block_9 | BlockNode | B9 | 0x5b95cc | — |
| block_10 | BlockNode | B10 | 0x5b95d4 | — |
| block_11 | BlockNode | B11 | 0x5b95dc | — |
| block_12 | BlockNode | B12 | 0x5b95ec | — |
| block_13 | BlockNode | B13 | 0x5b95f4 | — |
| block_14 | BlockNode | B14 | 0x5b9608 | — |
| block_15 | BlockNode | B15 | 0x5b9614 | — |
| block_16 | BlockNode | B16 | 0x5b962c | — |
| block_17 | BlockNode | B17 | 0x5b9634 | — |
| block_18 | BlockNode | B18 | 0x5b963c | — |
| block_19 | BlockNode | B19 | 0x5b9644 | — |
| block_20 | BlockNode | B20 | 0x5b9650 | — |
| block_21 | BlockNode | B21 | 0x5b9660 | — |
| block_22 | BlockNode | B22 | 0x5b9668 | — |
| block_23 | BlockNode | B23 | 0x5b9674 | — |
| block_24 | BlockNode | B24 | 0x5b967c | — |
| block_25 | BlockNode | B25 | 0x5b9694 | — |
| block_26 | BlockNode | B26 | 0x5b9684 | — |
| block_27 | BlockNode | B27 | 0x5b96bc | — |
| block_28 | BlockNode | B28 | 0x5b96cc | — |
| block_29 | BlockNode | B29 | 0x5b96c4 | — |
| block_30 | BlockNode | B30 | 0x5b968c | — |
| block_31 | BlockNode | B31 | 0x5b96d0 | — |
| block_32 | BlockNode | B32 | 0x5b969c | — |
| block_33 | BlockNode | B33 | 0x5b96a8 | — |
| stmt_0 | StmtNode | store | 0x5b94d0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b94d0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b94d0 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b94d0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b94d0 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc68, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5b94e0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b94e0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b94e0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b94e0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b94e0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5b94e4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b94e4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b94e4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b94e4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b94e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5b94e8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b94e8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b94e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b94e8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b94e8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5b94ec | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b94ec | 21 |
| expr_43 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b94ec | 22 |
| expr_45 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b94ec | 23 |
| expr_47 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b94ec | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5b94f0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b94f0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b94f0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b94f0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b94f0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x37, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5b94f4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b94f4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b94f4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b94f4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b94f4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5b94f8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b94f8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b94f8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b94f8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b94f8 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x47, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5b94fc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b94fc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b94fc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b94fc | 43 |
| expr_87 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b94fc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5b9500 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b9500 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b9500 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b9500 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b9500 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5b9504 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b9504 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b9504 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b9504 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b9504 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5b9508 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b9508 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x49, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b9508 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b9508 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b9508 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5b950c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b950c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b950c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x4d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b950c | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b950c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5b9510 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_132 | StmtNode | assignment | 0x5b9510 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b9510 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b9510 | 68 |
| expr_137 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b9514 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5b9514 | 70 |
| expr_141 | ExprNode | None (ram, 0x5b9544, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x5b9518 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b9518 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b9520 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5b9524 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b9524 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b9524 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b9524 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b9524 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b9528 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5b9528 | 80 |
| expr_161 | ExprNode | None (ram, 0x5b9534, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5b9530 | 81 |
| expr_163 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b9530 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x63, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b9530 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x63, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b9530 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x63, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b9534 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b9534 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b9534 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | call | 0x5b953c | 88 |
| expr_177 | ExprNode | (unique, 0x100002f5, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x5b953c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x68, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b953c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x68, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b953c | 91 |
| expr_183 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x68, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b953c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5b9540 | 93 |
| expr_187 | ExprNode | None (ram, 0x5b9580, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5b9544 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b9544 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b954c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5b9550 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b9550 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x17b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b9550 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x17b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b9550 | 100 |
| expr_201 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x17b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b9550 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b9554 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x5b9554 | 103 |
| expr_207 | ExprNode | None (ram, 0x5b9560, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x5b955c | 104 |
| expr_209 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b955c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x180, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b955c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x180, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b955c | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x180, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b9560 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b9560 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b9560 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b956c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5b957c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b957c | 113 |
| expr_227 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b957c | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x5b957c | 115 |
| expr_231 | ExprNode | (unique, 0x10000225, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b9580 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b9580 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b9580 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b9580 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b9580 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5b9584 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b9584 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b9584 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x6c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b9584 | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b9584 | 125 |
| expr_251 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | call | 0x5b9588 | 126 |
| expr_253 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000305, 8), (register, 0x40a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b9588 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b9588 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x6e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b9588 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b9588 | 130 |
| expr_261 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b959c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b95a8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b95a8 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_268 | StmtNode | load | 0x5b95ac | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b95ac | 135 |
| expr_271 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5b95b0 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b95b0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000285, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b95b0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0x54c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b95b4 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3b, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x5b95b8 | 140 |
| expr_281 | ExprNode | None (ram, 0x5b95cc, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | store | 0x5b95c0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b95c0 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b95c0 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x8f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b95c0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b95c0 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5b95c4 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b95c4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000235, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5b95c8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b95c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000295, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b95c8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000295, 8), (const, 0x54c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b95cc | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x39, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b95cc | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b95cc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b95cc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b95cc | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x5b95d0 | 156 |
| expr_313 | ExprNode | None (ram, 0x5b95dc, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b95d4 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5b95d8 | 158 |
| expr_317 | ExprNode | None (ram, 0x5b95ec, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | store | 0x5b95e0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b95e0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xaf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b95e0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xaf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b95e0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xaf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b95e0 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5b95e4 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b95e4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5b95e8 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b95e8 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b95e8 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a5, 8), (const, 0x54c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b95ec | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x3d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b95ec | 170 |
| expr_341 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b95ec | 171 |
| expr_343 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b95ec | 172 |
| expr_345 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b95ec | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x5b95f0 | 174 |
| expr_349 | ExprNode | None (ram, 0x5b962c, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x5b95f4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b95f4 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b95fc | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_356 | StmtNode | store | 0x5b9600 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b9600 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xcd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b9600 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xcd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b9600 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b9600 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b9604 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x5b9604 | 184 |
| expr_369 | ExprNode | None (ram, 0x5b9614, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | call | 0x5b960c | 185 |
| expr_371 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b960c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b960c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xd2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b960c | 188 |
| expr_377 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b9610 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b9614 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b9614 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b9614 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b9614 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_388 | StmtNode | load | 0x5b961c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b961c | 195 |
| expr_391 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b961c | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x5b961c | 197 |
| expr_395 | ExprNode | (unique, 0x10000245, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | store | 0x5b9624 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b9624 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b9624 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xe1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b9624 | 201 |
| expr_403 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b9624 | 202 |
| expr_405 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | call | 0x5b9628 | 203 |
| expr_407 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000315, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b9628 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b9628 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xe3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b9628 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b9628 | 207 |
| expr_415 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | load | 0x5b962c | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b962c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b962c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b962c | 211 |
| expr_423 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b962c | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b9630 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x5b9630 | 214 |
| expr_429 | ExprNode | None (ram, 0x5b96a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b9638 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5b9638 | 216 |
| expr_433 | ExprNode | None (ram, 0x5b96a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b9640 | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x5b9640 | 218 |
| expr_437 | ExprNode | None (ram, 0x5b96a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | load | 0x5b9644 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b9644 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b9648 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b964c | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x5b964c | 223 |
| expr_447 | ExprNode | None (ram, 0x5b9660, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | call | 0x5b9658 | 224 |
| expr_449 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b9658 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xff, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b9658 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b9658 | 227 |
| expr_455 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xff, 4) | — | — |
| stmt_456 | StmtNode | load | 0x5b9660 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b9660 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b9660 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b9660 | 231 |
| expr_463 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b9660 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b94d0 | *((unique, 0xbe00, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2) | exact |
| 1 | 0x5b94d0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x5b94d0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x5b94d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e, 4) | inferred |
| 4 | 0x5b94d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc68, 8) | inferred |
| 5 | 0x5b94e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x5b94e0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x28, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x28, 4) | inferred |
| 7 | 0x5b94e0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x28, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x28, 4) | inferred |
| 8 | 0x5b94e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28, 4) | inferred |
| 9 | 0x5b94e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 10 | 0x5b94e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x5b94e4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x5b94e4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x5b94e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x5b94e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 15 | 0x5b94e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x5b94e8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2e, 4) | inferred |
| 17 | 0x5b94e8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2e, 4) | inferred |
| 18 | 0x5b94e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2e, 4) | inferred |
| 19 | 0x5b94e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 20 | 0x5b94ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x5b94ec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x32, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x32, 4) | inferred |
| 22 | 0x5b94ec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x32, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x32, 4) | inferred |
| 23 | 0x5b94ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32, 4) | inferred |
| 24 | 0x5b94ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 25 | 0x5b94f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x5b94f0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x36, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x36, 4) | inferred |
| 27 | 0x5b94f0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x36, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x36, 4) | inferred |
| 28 | 0x5b94f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x36, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x36, 4) | inferred |
| 29 | 0x5b94f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x37, 8) | inferred |
| 30 | 0x5b94f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x5b94f4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3a, 4) | inferred |
| 32 | 0x5b94f4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x3a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x3a, 4) | inferred |
| 33 | 0x5b94f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3a, 4) | inferred |
| 34 | 0x5b94f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 35 | 0x5b94f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 36 | 0x5b94f8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3e, 4) | inferred |
| 37 | 0x5b94f8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x3e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x5b94f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3e, 4) | inferred |
| 39 | 0x5b94f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x47, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x47, 8) | inferred |
| 40 | 0x5b94fc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 41 | 0x5b94fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x41, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x41, 4) | inferred |
| 42 | 0x5b94fc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x41, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x41, 4) | inferred |
| 43 | 0x5b94fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x41, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x41, 4) | inferred |
| 44 | 0x5b94fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 45 | 0x5b9500 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 46 | 0x5b9500 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x44, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x44, 4) | inferred |
| 47 | 0x5b9500 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x44, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x44, 4) | inferred |
| 48 | 0x5b9500 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x44, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x44, 4) | inferred |
| 49 | 0x5b9500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 50 | 0x5b9504 | *((unique, 0xc000, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | exact |
| 51 | 0x5b9504 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x46, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x46, 4) | inferred |
| 52 | 0x5b9504 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x46, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x46, 4) | inferred |
| 53 | 0x5b9504 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x46, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x46, 4) | inferred |
| 54 | 0x5b9504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 55 | 0x5b9508 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 56 | 0x5b9508 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x49, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x49, 4) | inferred |
| 57 | 0x5b9508 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x49, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x49, 4) | inferred |
| 58 | 0x5b9508 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x49, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x49, 4) | inferred |
| 59 | 0x5b9508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 60 | 0x5b950c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x5b950c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4d, 4) | inferred |
| 62 | 0x5b950c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x4d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x4d, 4) | inferred |
| 63 | 0x5b950c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d, 4) | inferred |
| 64 | 0x5b950c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 65 | 0x5b9510 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 66 | 0x5b9510 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4f, 4) | inferred |
| 67 | 0x5b9510 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x4f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x4f, 4) | inferred |
| 68 | 0x5b9510 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4f, 4) | inferred |
| 69 | 0x5b9514 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5b9514 | if ((unique, 0x31600, 1)) goto (ram, 0x5b9544, 1) |  | (ram, 0x5b9544, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x5b9518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x5b9518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 73 | 0x5b9520 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 74 | 0x5b9524 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 75 | 0x5b9524 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5e, 4) | inferred |
| 76 | 0x5b9524 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5e, 4) | inferred |
| 77 | 0x5b9524 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5e, 4) | inferred |
| 78 | 0x5b9524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 79 | 0x5b9528 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b9528 | if ((unique, 0x31600, 1)) goto (ram, 0x5b9534, 1) |  | (ram, 0x5b9534, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x5b9530 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x5b9530 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x63, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x63, 4) | inferred |
| 83 | 0x5b9530 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x63, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x63, 4) | inferred |
| 84 | 0x5b9530 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x63, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x63, 4) | inferred |
| 85 | 0x5b9534 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 86 | 0x5b9534 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 87 | 0x5b9534 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x5b953c | (unique, 0x100002f5, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100002f5, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 89 | 0x5b953c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x68, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x68, 4) | inferred |
| 90 | 0x5b953c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x68, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x68, 4) | inferred |
| 91 | 0x5b953c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x68, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x68, 4) | inferred |
| 92 | 0x5b953c | (register, 0x4000, 8) = cast((unique, 0x100002f5, 8)) | (register, 0x4000, 8) | (unique, 0x100002f5, 8) | inferred |
| 93 | 0x5b9540 | branch((ram, 0x5b9580, 1)) |  | (ram, 0x5b9580, 1) | inferred |
| 94 | 0x5b9544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x5b9544 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 96 | 0x5b954c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 97 | 0x5b9550 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 98 | 0x5b9550 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17b, 4) | inferred |
| 99 | 0x5b9550 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x17b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x17b, 4) | inferred |
| 100 | 0x5b9550 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17b, 4) | inferred |
| 101 | 0x5b9550 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 102 | 0x5b9554 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5b9554 | if ((unique, 0x31600, 1)) goto (ram, 0x5b9560, 1) |  | (ram, 0x5b9560, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x5b955c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x5b955c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x180, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x180, 4) | inferred |
| 106 | 0x5b955c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x180, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x180, 4) | inferred |
| 107 | 0x5b955c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x180, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x180, 4) | inferred |
| 108 | 0x5b9560 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 109 | 0x5b9560 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 110 | 0x5b9560 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 111 | 0x5b956c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 112 | 0x5b957c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 113 | 0x5b957c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 114 | 0x5b957c | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 115 | 0x5b957c | (unique, 0x10000225, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5b9580 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x5b9580 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 118 | 0x5b9580 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 119 | 0x5b9580 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 120 | 0x5b9580 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 121 | 0x5b9584 | *((register, 0x40a0, 8)) = (unique, 0x100002fd, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x100002fd, 8) | exact |
| 122 | 0x5b9584 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6c, 4) | inferred |
| 123 | 0x5b9584 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x6c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x6c, 4) | inferred |
| 124 | 0x5b9584 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6c, 4) | inferred |
| 125 | 0x5b9584 | (unique, 0x100002fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x5b9588 | (ram, 0x325aa0, 8)((unique, 0x10000305, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000305, 8), (register, 0x40a0, 8) | inferred |
| 127 | 0x5b9588 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6e, 4) | inferred |
| 128 | 0x5b9588 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x6e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x6e, 4) | inferred |
| 129 | 0x5b9588 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6e, 4) | inferred |
| 130 | 0x5b9588 | (unique, 0x10000305, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x5b959c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 132 | 0x5b95a8 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 133 | 0x5b95a8 | (register, 0x4048, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4048, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 134 | 0x5b95ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 135 | 0x5b95ac | (unique, 0x1000022d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5b95b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x5b95b0 | (unique, 0x10000285, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5b95b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0x54c, 8) | inferred |
| 139 | 0x5b95b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3b, 4) | inferred |
| 140 | 0x5b95b8 | if ((register, 0x108, 1)) goto (ram, 0x5b95cc, 1) |  | (ram, 0x5b95cc, 1), (register, 0x108, 1) | inferred |
| 141 | 0x5b95c0 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 142 | 0x5b95c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8f, 4) | inferred |
| 143 | 0x5b95c0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x8f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x8f, 4) | inferred |
| 144 | 0x5b95c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f, 4) | inferred |
| 145 | 0x5b95c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 146 | 0x5b95c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 147 | 0x5b95c4 | (unique, 0x10000235, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5b95c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x5b95c8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5b95c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0x54c, 8) | inferred |
| 151 | 0x5b95cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x39, 4) | inferred |
| 152 | 0x5b95cc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x5b95cc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 154 | 0x5b95cc | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 155 | 0x5b95cc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 156 | 0x5b95d0 | if ((register, 0x108, 1)) goto (ram, 0x5b95dc, 1) |  | (ram, 0x5b95dc, 1), (register, 0x108, 1) | inferred |
| 157 | 0x5b95d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 158 | 0x5b95d8 | if ((register, 0x108, 1)) goto (ram, 0x5b95ec, 1) |  | (ram, 0x5b95ec, 1), (register, 0x108, 1) | inferred |
| 159 | 0x5b95e0 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 160 | 0x5b95e0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xaf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xaf, 4) | inferred |
| 161 | 0x5b95e0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xaf, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xaf, 4) | inferred |
| 162 | 0x5b95e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xaf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xaf, 4) | inferred |
| 163 | 0x5b95e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 164 | 0x5b95e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 165 | 0x5b95e4 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5b95e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x5b95e8 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5b95e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x54c, 8) | inferred |
| 169 | 0x5b95ec | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x3d, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x3d, 4) | inferred |
| 170 | 0x5b95ec | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 171 | 0x5b95ec | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 172 | 0x5b95ec | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 173 | 0x5b95ec | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 174 | 0x5b95f0 | if ((register, 0x108, 1)) goto (ram, 0x5b962c, 1) |  | (ram, 0x5b962c, 1), (register, 0x108, 1) | inferred |
| 175 | 0x5b95f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x5b95f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 177 | 0x5b95fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 178 | 0x5b9600 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 179 | 0x5b9600 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcd, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcd, 4) | inferred |
| 180 | 0x5b9600 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xcd, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xcd, 4) | inferred |
| 181 | 0x5b9600 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 182 | 0x5b9600 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 183 | 0x5b9604 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5b9604 | if ((unique, 0x31600, 1)) goto (ram, 0x5b9614, 1) |  | (ram, 0x5b9614, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x5b960c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 186 | 0x5b960c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd2, 4) | inferred |
| 187 | 0x5b960c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd2, 4) | inferred |
| 188 | 0x5b960c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd2, 4) | inferred |
| 189 | 0x5b9610 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 190 | 0x5b9614 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 191 | 0x5b9614 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 192 | 0x5b9614 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 193 | 0x5b9614 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 194 | 0x5b961c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 195 | 0x5b961c | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 196 | 0x5b961c | (unique, 0xe300, 8) = ptradd((unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 197 | 0x5b961c | (unique, 0x10000245, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5b9624 | *((unique, 0x23700, 8)) = (unique, 0x1000030d, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000030d, 8) | exact |
| 199 | 0x5b9624 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe1, 4) | inferred |
| 200 | 0x5b9624 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xe1, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xe1, 4) | inferred |
| 201 | 0x5b9624 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 202 | 0x5b9624 | (unique, 0x1000030d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8) | inferred |
| 203 | 0x5b9628 | (ram, 0x325aa0, 8)((unique, 0x10000315, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000315, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x5b9628 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe3, 4) | inferred |
| 205 | 0x5b9628 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xe3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xe3, 4) | inferred |
| 206 | 0x5b9628 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe3, 4) | inferred |
| 207 | 0x5b9628 | (unique, 0x10000315, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x5b962c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x5b962c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 210 | 0x5b962c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 211 | 0x5b962c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 212 | 0x5b962c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 213 | 0x5b9630 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 214 | 0x5b9630 | if ((unique, 0x31500, 1)) goto (ram, 0x5b96a8, 1) |  | (ram, 0x5b96a8, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x5b9638 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5b9638 | if ((unique, 0x31600, 1)) goto (ram, 0x5b96a8, 1) |  | (ram, 0x5b96a8, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x5b9640 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5b9640 | if ((unique, 0x31600, 1)) goto (ram, 0x5b96a8, 1) |  | (ram, 0x5b96a8, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x5b9644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x5b9644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 221 | 0x5b9648 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 222 | 0x5b964c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5b964c | if ((unique, 0x31600, 1)) goto (ram, 0x5b9660, 1) |  | (ram, 0x5b9660, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x5b9658 | (ram, 0x32e120, 8)((register, 0x4040, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x5b9658 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xff, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xff, 4) | inferred |
| 226 | 0x5b9658 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xff, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xff, 4) | inferred |
| 227 | 0x5b9658 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xff, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xff, 4) | inferred |
| 228 | 0x5b9660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x5b9660 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 230 | 0x5b9660 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 231 | 0x5b9660 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 232 | 0x5b9660 | (unique, 0x10000195, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5b9660 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x584, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000195, 8), (const, 0x584, 8) | inferred |
| 234 | 0x5b9660 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024d, 8), (const, 0x1, 8) | inferred |
| 235 | 0x5b9660 | (unique, 0x100002ed, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x100002ed, 8) | (ram, 0xcdc738, 8) | inferred |
| 236 | 0x5b9664 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000079, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 1), (const, 0x0, 1) | inferred |
| 237 | 0x5b9664 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b9694, 1) |  | (ram, 0x5b9694, 1), (unique, 0x30c00, 1) | inferred |
| 238 | 0x5b9664 | (unique, 0x10000079, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000079, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 239 | 0x5b966c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x5b966c | (unique, 0x100001a5, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5b966c | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x584, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001a5, 8), (const, 0x584, 8) | inferred |
| 242 | 0x5b966c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025d, 8), (const, 0x1, 8) | inferred |
| 243 | 0x5b9670 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007a, 1), (const, 0x0, 1) | inferred |
| 244 | 0x5b9670 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b9694, 1) |  | (ram, 0x5b9694, 1), (unique, 0x30c00, 1) | inferred |
| 245 | 0x5b9670 | (unique, 0x1000007a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 246 | 0x5b9674 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x5b9674 | (unique, 0x100001b5, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5b9674 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x708, 8) | inferred |
| 249 | 0x5b9678 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5b9678 | if ((unique, 0x31600, 1)) goto (ram, 0x5b9694, 1) |  | (ram, 0x5b9694, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x5b967c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x5b967c | (unique, 0x100001c5, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5b967c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x708, 8) | inferred |
| 254 | 0x5b9680 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5b9680 | if ((unique, 0x31600, 1)) goto (ram, 0x5b9694, 1) |  | (ram, 0x5b9694, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x5b9684 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 257 | 0x5b9688 | if ((register, 0x108, 1)) goto (ram, 0x5b96bc, 1) |  | (ram, 0x5b96bc, 1), (register, 0x108, 1) | inferred |
| 258 | 0x5b968c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 259 | 0x5b9690 | branch((ram, 0x5b96d0, 1)) |  | (ram, 0x5b96d0, 1) | inferred |
| 260 | 0x5b9694 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 261 | 0x5b9694 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 262 | 0x5b9698 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 263 | 0x5b9698 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16e, 4) | inferred |
| 264 | 0x5b9698 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x16e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x16e, 4) | inferred |
| 265 | 0x5b9698 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16e, 4) | inferred |
| 266 | 0x5b9698 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 267 | 0x5b969c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100002ed, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100002ed, 8) | inferred |
| 268 | 0x5b969c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 269 | 0x5b969c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 270 | 0x5b969c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 271 | 0x5b96a0 | *((unique, 0x23700, 8)) = (unique, 0x10000325, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000325, 8) | exact |
| 272 | 0x5b96a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x139, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x139, 4) | inferred |
| 273 | 0x5b96a0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x139, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x139, 4) | inferred |
| 274 | 0x5b96a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x139, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x139, 4) | inferred |
| 275 | 0x5b96a0 | (unique, 0x10000325, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8) | inferred |
| 276 | 0x5b96a4 | (ram, 0x325aa0, 8)((unique, 0x1000032d, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000032d, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x5b96a4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x13b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x13b, 4) | inferred |
| 278 | 0x5b96a4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x13b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x13b, 4) | inferred |
| 279 | 0x5b96a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13b, 4) | inferred |
| 280 | 0x5b96a4 | (unique, 0x1000032d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8) | inferred |
| 281 | 0x5b96a8 | *((unique, 0x100002dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | exact |
| 282 | 0x5b96a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x13f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x13f, 4) | inferred |
| 283 | 0x5b96a8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 284 | 0x5b96a8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x13f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x13f, 4) | inferred |
| 285 | 0x5b96a8 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 286 | 0x5b96a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13f, 4) | inferred |
| 287 | 0x5b96a8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 288 | 0x5b96a8 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 289 | 0x5b96a8 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 290 | 0x5b96a8 | *((unique, 0x100002e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | exact |
| 291 | 0x5b96b8 | return  |  | (const, 0x0, 8) | inferred |
| 292 | 0x5b96b8 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 293 | 0x5b96b8 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 294 | 0x5b96b8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 295 | 0x5b96bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x5b96bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 297 | 0x5b96c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 298 | 0x5b96c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5b96cc, 1) |  | (ram, 0x5b96cc, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x5b96c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4e, 8) | inferred |
| 300 | 0x5b96c8 | branch((ram, 0x5b96d0, 1)) |  | (ram, 0x5b96d0, 1) | inferred |
| 301 | 0x5b96cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 302 | 0x5b96d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 303 | 0x5b96d0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x5b96d4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 305 | 0x5b96d4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x133, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x133, 4) | inferred |
| 306 | 0x5b96d4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x133, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x133, 4) | inferred |
| 307 | 0x5b96d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x133, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x133, 4) | inferred |
| 308 | 0x5b96d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 309 | 0x5b96d8 | (unique, 0x1000031d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000031d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x5b96d8 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5b96d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x708, 8) | inferred |
| 312 | 0x5b96d8 | (register, 0x4000, 8) = cast((unique, 0x1000031d, 8)) | (register, 0x4000, 8) | (unique, 0x1000031d, 8) | inferred |
| 313 | 0x5b96dc | branch((ram, 0x5b969c, 1)) |  | (ram, 0x5b969c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5b94b4\n0x5b9514"]
    BB1["Block 1\n0x5b9544\n0x5b9554"]
    BB2["Block 2\n0x5b9558\n0x5b955c"]
    BB3["Block 3\n0x5b9560\n0x5b957c"]
    BB4["Block 4\n0x5b9518\n0x5b9528"]
    BB5["Block 5\n0x5b952c\n0x5b9530"]
    BB6["Block 6\n0x5b9534\n0x5b9540"]
    BB7["Block 7\n0x5b9580\n0x5b95b8"]
    BB8["Block 8\n0x5b95bc\n0x5b95c8"]
    BB9["Block 9\n0x5b95cc\n0x5b95d0"]
    BB10["Block 10\n0x5b95d4\n0x5b95d8"]
    BB11["Block 11\n0x5b95dc\n0x5b95e8"]
    BB12["Block 12\n0x5b95ec\n0x5b95f0"]
    BB13["Block 13\n0x5b95f4\n0x5b9604"]
    BB14["Block 14\n0x5b9608\n0x5b9610"]
    BB15["Block 15\n0x5b9614\n0x5b9628"]
    BB16["Block 16\n0x5b962c\n0x5b9630"]
    BB17["Block 17\n0x5b9634\n0x5b9638"]
    BB18["Block 18\n0x5b963c\n0x5b9640"]
    BB19["Block 19\n0x5b9644\n0x5b964c"]
    BB20["Block 20\n0x5b9650\n0x5b965c"]
    BB21["Block 21\n0x5b9660\n0x5b9664"]
    BB22["Block 22\n0x5b9668\n0x5b9670"]
    BB23["Block 23\n0x5b9674\n0x5b9678"]
    BB24["Block 24\n0x5b967c\n0x5b9680"]
    BB25["Block 25\n0x5b9694\n0x5b9698"]
    BB26["Block 26\n0x5b9684\n0x5b9688"]
    BB27["Block 27\n0x5b96bc\n0x5b96c0"]
    BB28["Block 28\n0x5b96cc\n0x5b96cc"]
    BB29["Block 29\n0x5b96c4\n0x5b96c8"]
    BB30["Block 30\n0x5b968c\n0x5b9690"]
    BB31["Block 31\n0x5b96d0\n0x5b96dc"]
    BB32["Block 32\n0x5b969c\n0x5b96a4"]
    BB33["Block 33\n0x5b96a8\n0x5b96b8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b94b4 | 0x5b9514 | 0 | 2 |
| 1 | 0x5b9544 | 0x5b9554 | 1 | 2 |
| 2 | 0x5b9558 | 0x5b955c | 1 | 1 |
| 3 | 0x5b9560 | 0x5b957c | 2 | 1 |
| 4 | 0x5b9518 | 0x5b9528 | 1 | 2 |
| 5 | 0x5b952c | 0x5b9530 | 1 | 1 |
| 6 | 0x5b9534 | 0x5b9540 | 2 | 1 |
| 7 | 0x5b9580 | 0x5b95b8 | 2 | 2 |
| 8 | 0x5b95bc | 0x5b95c8 | 1 | 1 |
| 9 | 0x5b95cc | 0x5b95d0 | 2 | 2 |
| 10 | 0x5b95d4 | 0x5b95d8 | 1 | 2 |
| 11 | 0x5b95dc | 0x5b95e8 | 2 | 1 |
| 12 | 0x5b95ec | 0x5b95f0 | 2 | 2 |
| 13 | 0x5b95f4 | 0x5b9604 | 1 | 2 |
| 14 | 0x5b9608 | 0x5b9610 | 1 | 1 |
| 15 | 0x5b9614 | 0x5b9628 | 2 | 1 |
| 16 | 0x5b962c | 0x5b9630 | 2 | 2 |
| 17 | 0x5b9634 | 0x5b9638 | 1 | 2 |
| 18 | 0x5b963c | 0x5b9640 | 1 | 2 |
| 19 | 0x5b9644 | 0x5b964c | 1 | 2 |
| 20 | 0x5b9650 | 0x5b965c | 1 | 1 |
| 21 | 0x5b9660 | 0x5b9664 | 2 | 2 |
| 22 | 0x5b9668 | 0x5b9670 | 1 | 2 |
| 23 | 0x5b9674 | 0x5b9678 | 1 | 2 |
| 24 | 0x5b967c | 0x5b9680 | 1 | 2 |
| 25 | 0x5b9694 | 0x5b9698 | 4 | 1 |
| 26 | 0x5b9684 | 0x5b9688 | 1 | 2 |
| 27 | 0x5b96bc | 0x5b96c0 | 1 | 2 |
| 28 | 0x5b96cc | 0x5b96cc | 1 | 1 |
| 29 | 0x5b96c4 | 0x5b96c8 | 1 | 1 |
| 30 | 0x5b968c | 0x5b9690 | 1 | 1 |
| 31 | 0x5b96d0 | 0x5b96dc | 3 | 1 |
| 32 | 0x5b969c | 0x5b96a4 | 2 | 1 |
| 33 | 0x5b96a8 | 0x5b96b8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5b94b4\n0x5b9517"]
    BB1["Block 1\n0x5b9518\n0x5b952b"]
    BB2["Block 2\n0x5b952c\n0x5b9533"]
    BB3["Block 3\n0x5b9534\n0x5b9543"]
    BB4["Block 4\n0x5b9544\n0x5b9557"]
    BB5["Block 5\n0x5b9558\n0x5b955f"]
    BB6["Block 6\n0x5b9560\n0x5b957f"]
    BB7["Block 7\n0x5b9580\n0x5b95bb"]
    BB8["Block 8\n0x5b95bc\n0x5b95cb"]
    BB9["Block 9\n0x5b95cc\n0x5b95d3"]
    BB10["Block 10\n0x5b95d4\n0x5b95db"]
    BB11["Block 11\n0x5b95dc\n0x5b95eb"]
    BB12["Block 12\n0x5b95ec\n0x5b95f3"]
    BB13["Block 13\n0x5b95f4\n0x5b9607"]
    BB14["Block 14\n0x5b9608\n0x5b9613"]
    BB15["Block 15\n0x5b9614\n0x5b962b"]
    BB16["Block 16\n0x5b962c\n0x5b9633"]
    BB17["Block 17\n0x5b9634\n0x5b963b"]
    BB18["Block 18\n0x5b963c\n0x5b9643"]
    BB19["Block 19\n0x5b9644\n0x5b964f"]
    BB20["Block 20\n0x5b9650\n0x5b965f"]
    BB21["Block 21\n0x5b9660\n0x5b9667"]
    BB22["Block 22\n0x5b9668\n0x5b9673"]
    BB23["Block 23\n0x5b9674\n0x5b967b"]
    BB24["Block 24\n0x5b967c\n0x5b9683"]
    BB25["Block 25\n0x5b9684\n0x5b968b"]
    BB26["Block 26\n0x5b968c\n0x5b9693"]
    BB27["Block 27\n0x5b9694\n0x5b969b"]
    BB28["Block 28\n0x5b969c\n0x5b96a7"]
    BB29["Block 29\n0x5b96a8\n0x5b96bb"]
    BB30["Block 30\n0x5b96bc\n0x5b96c3"]
    BB31["Block 31\n0x5b96c4\n0x5b96cb"]
    BB32["Block 32\n0x5b96cc\n0x5b96cf"]
    BB33["Block 33\n0x5b96d0\n0x5b96df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b94b4 | 0x5b9517 | 25 |
| 1 | 0x5b9518 | 0x5b952b | 5 |
| 2 | 0x5b952c | 0x5b9533 | 2 |
| 3 | 0x5b9534 | 0x5b9543 | 4 |
| 4 | 0x5b9544 | 0x5b9557 | 5 |
| 5 | 0x5b9558 | 0x5b955f | 2 |
| 6 | 0x5b9560 | 0x5b957f | 8 |
| 7 | 0x5b9580 | 0x5b95bb | 15 |
| 8 | 0x5b95bc | 0x5b95cb | 4 |
| 9 | 0x5b95cc | 0x5b95d3 | 2 |
| 10 | 0x5b95d4 | 0x5b95db | 2 |
| 11 | 0x5b95dc | 0x5b95eb | 4 |
| 12 | 0x5b95ec | 0x5b95f3 | 2 |
| 13 | 0x5b95f4 | 0x5b9607 | 5 |
| 14 | 0x5b9608 | 0x5b9613 | 3 |
| 15 | 0x5b9614 | 0x5b962b | 6 |
| 16 | 0x5b962c | 0x5b9633 | 2 |
| 17 | 0x5b9634 | 0x5b963b | 2 |
| 18 | 0x5b963c | 0x5b9643 | 2 |
| 19 | 0x5b9644 | 0x5b964f | 3 |
| 20 | 0x5b9650 | 0x5b965f | 4 |
| 21 | 0x5b9660 | 0x5b9667 | 2 |
| 22 | 0x5b9668 | 0x5b9673 | 3 |
| 23 | 0x5b9674 | 0x5b967b | 2 |
| 24 | 0x5b967c | 0x5b9683 | 2 |
| 25 | 0x5b9684 | 0x5b968b | 2 |
| 26 | 0x5b968c | 0x5b9693 | 2 |
| 27 | 0x5b9694 | 0x5b969b | 2 |
| 28 | 0x5b969c | 0x5b96a7 | 3 |
| 29 | 0x5b96a8 | 0x5b96bb | 5 |
| 30 | 0x5b96bc | 0x5b96c3 | 2 |
| 31 | 0x5b96c4 | 0x5b96cb | 2 |
| 32 | 0x5b96cc | 0x5b96cf | 1 |
| 33 | 0x5b96d0 | 0x5b96df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 26 | 31 |
| 21 | 32 |
| 16 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    RestoreWithJumpCut["RestoreWithJumpCut"]
    RestoreWithJumpCut_caller["RestoreWithJumpCut"]
    RestoreWithJumpCut_caller --> RestoreWithJumpCut
    CamControl_caller["CamControl"]
    CamControl_caller --> RestoreWithJumpCut
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RestoreWithJumpCut -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RestoreWithJumpCut -->|"call"| CleanUpOldReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RestoreWithJumpCut -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RestoreWithJumpCut -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    RestoreWithJumpCut -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RestoreWithJumpCut -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    RestoreWithJumpCut -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RestoreWithJumpCut -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    RestoreWithJumpCut -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreWithJumpCut` | `CCamera` | `0x3263c0` |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b9510` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b9530` | No | Yes | CleanUpOldReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b953c` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b955c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b9588` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b960c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b9628` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b9658` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b96a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944290` | — | — | DATA | No | Yes |
| `0x3263cc` | CCamera::RestoreWithJumpCut | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c68` | — | — | INDIRECTION | No | Yes |
| `0x8cd300` | — | — | DATA | No | Yes |
| `0x5b5fb4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::RestoreWithJumpCut | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
