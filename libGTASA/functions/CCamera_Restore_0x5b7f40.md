# Function: `Restore`

> **Qualified Name:** `CCamera::Restore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b7f40` |
| **Signature** | `void Restore(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x5b7f40` .. `0x5b80e3` |

## Function Metadata

**Comment:**

Camera.cpp:14099
DWARF DIE: 97fd37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Restore(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b7f40
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void Restore(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: ePedState | ePedState
 * TYPE: ulong | ulong
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * * | CEntity
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14099
   DWARF DIE: 97fd37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Restore(CCamera * this) */

void __thiscall CCamera::Restore(CCamera *this)

{
  CEntity **ppAddress;
  CVehicle *pCVar1;
  CPlayerPed *pCVar2;
  ulong uVar3;
  CPlayerInfo *pCVar4;
  ePedState eVar5;
  
  this->m_bUseNearClipScript = false;
  this->m_fPositionAlongSpline = 0.0;
  this->m_bStartingSpline = '\0';
  this->m_bScriptParametersSetForInterPol = false;
  this->m_bLookingAtPlayer = true;
  this->m_bLookingAtVector = false;
  this->m_iTypeOfSwitch = 1;
  this->m_iModeObbeCamIsInForCar = 0x1e;
  this->WhoIsInControlOfTheCamera = 0;
  pCVar1 = FindPlayerVehicle(-1,false);
  if (pCVar1 == (CVehicle *)0x0) {
    this->m_iModeToGoTo = 4;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,&this->pTargetEntity);
    }
    pCVar2 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  }
  else {
    this->m_iModeToGoTo = 0x12;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,&this->pTargetEntity);
    }
    pCVar2 = (CPlayerPed *)FindPlayerVehicle(-1,false);
  }
  this->pTargetEntity = (CEntity *)pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,&this->pTargetEntity);
  uVar3 = (ulong)CWorld::PlayerInFocus;
  pCVar4 = CWorld::Players + uVar3;
  eVar5 = (pCVar4->pPed->super_CPed).m_nPedState;
  if (eVar5 == PED_ENTER_CAR) {
    this->m_iModeToGoTo = 0x12;
    eVar5 = (pCVar4->pPed->super_CPed).m_nPedState;
  }
  if ((eVar5 == PED_CARJACK) || (eVar5 == PED_OPEN_DOOR)) {
    this->m_iModeToGoTo = 0x12;
    eVar5 = (pCVar4->pPed->super_CPed).m_nPedState;
  }
  if (eVar5 == PED_EXIT_CAR) {
    ppAddress = &this->pTargetEntity;
    this->m_iModeToGoTo = 4;
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,ppAddress);
      uVar3 = (ulong)CWorld::PlayerInFocus;
    }
    pCVar2 = CWorld::Players[uVar3].pPed;
    *ppAddress = (CEntity *)pCVar2;
    CEntity::RegisterReference((CEntity *)pCVar2,ppAddress);
  }
  if (this->pAttachedEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->pAttachedEntity,&this->pAttachedEntity);
    this->pAttachedEntity = (CEntity *)0x0;
  }
  this->m_bEnable1rstPersonCamCntrlsScript = false;
  this->m_bAllow1rstPersonWeaponsCamera = false;
  this->m_bUseScriptZoomValuePed = false;
  this->m_bUseScriptZoomValueCar = false;
  this->m_bStartInterScript = true;
  this->m_bCameraJustRestored = true;
  this->m_fAvoidTheGeometryProbsTimer = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b7f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x5b7f64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5b7f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b7f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x5b7f68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5b7f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b7f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x5b7f6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b7f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b7f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x5b7f70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5b7f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b7f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x5b7f74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b7f74` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b7f74` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b7f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x5b7f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 18 | `0x5b7f78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b7f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b7f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4)` | Store value to memory address |
| 21 | `0x5b7f7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b7f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b7f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x5b7f80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b7f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b7f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 27 | `0x5b7f84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b7f88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x5b7f88` | **CBRANCH** | `` | `(ram, 0x5b7fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5b7f8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5b7f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b7f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b7f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 34 | `0x5b7f98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5b7f98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b7f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5b7f9c` | **CBRANCH** | `` | `(ram, 0x5b7fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b7fa4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x5b7fa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b7fa8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5b7fb0` | **CALL** | `(unique, 0x100001ff, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 42 | `0x5b7fb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b7fb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 44 | `0x5b7fb4` | **BRANCH** | `` | `(ram, 0x5b7ff4, 1)` | Unconditional jump to target address |
| 45 | `0x5b7fb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5b7fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b7fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b7fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 49 | `0x5b7fc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b7fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b7fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5b7fc8` | **CBRANCH** | `` | `(ram, 0x5b7fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5b7fd0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x5b7fd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5b7fd4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5b7fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5b7ff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 58 | `0x5b7ff0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b7ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5b7ff0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b7ff4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5b7ff4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5b7ff4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b7ff8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x10000207, 8)` | Store value to memory address |
| 65 | `0x5b7ff8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b7ff8` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x5b7ffc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000020f, 8), (register, 0x40a0, 8)` | Direct function call |
| 68 | `0x5b7ffc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b7ffc` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x5b8010` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x5b801c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b801c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5b8020` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 74 | `0x5b8020` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b8024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5b8024` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b8024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b8028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3b, 4)` | Integer equality comparison (==) |
| 79 | `0x5b802c` | **CBRANCH** | `` | `(ram, 0x5b8040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5b8034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 81 | `0x5b8034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5b8034` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b8038` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 84 | `0x5b8038` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b803c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x5b803c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b803c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b8040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 89 | `0x5b8040` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5b8040` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5b8044` | **CBRANCH** | `` | `(ram, 0x5b8050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5b8048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 93 | `0x5b804c` | **CBRANCH** | `` | `(ram, 0x5b8060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5b8054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 95 | `0x5b8054` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b8054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b8058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 98 | `0x5b8058` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b805c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x5b805c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b805c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b8060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x3d, 4)` | Integer equality comparison (==) |
| 103 | `0x5b8060` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5b8060` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5b8064` | **CBRANCH** | `` | `(ram, 0x5b80a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5b8068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x5b8068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5b8070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b8074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 110 | `0x5b8074` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b8074` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b8078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x5b8078` | **CBRANCH** | `` | `(ram, 0x5b8088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5b8080` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 115 | `0x5b8080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5b8084` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x5b8088` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5b8088` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5b8090` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 120 | `0x5b8090` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5b8090` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5b8090` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5b8098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000217, 8)` | Store value to memory address |
| 124 | `0x5b8098` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b8098` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x5b809c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000021f, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x5b809c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b809c` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x5b80a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x5b80a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5b80a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b80a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x5b80a4` | **CBRANCH** | `` | `(ram, 0x5b80b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5b80a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b80b0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x5b80b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b80b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x5b80b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b80b8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5b80bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x5b80bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b80bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5b80c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x5b80c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b80c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b80c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x5b80c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5b80c4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5b80c4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5b80c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x5b80c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 152 | `0x5b80c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b80c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b80cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x5b80cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b80cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5b80d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x5b80d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b80d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b80e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x5b80e0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 135 | 656 | 521 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 160 | 648 | 488 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 107 | 656 | 549 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 128 | 656 | 528 |
| eVar5 | (register, 0x4050, 4) | ? | — | 167 | 648 | 481 |
| uVar3 | (register, 0x4040, 8) | ? | — | 571 | 825 | 254 |
| uVar3 | (register, 0x4040, 8) | ? | — | 99 | 819 | 720 |
| uVar3 | (register, 0x4040, 8) | ? | — | 194 | 571 | 377 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 819 | 837 | 18 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 537 | 856 | 319 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 537 | 854 | 317 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 302 | 537 | 235 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 203 | 858 | 655 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 191 | 823 | 632 |
| this | (register, 0x4000, 8) | ? | — | 803 | 852 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar5 | (unique, 0x48f00, 4) | 0x5b8040 | INT_EQUAL@0x5b8040, INT_EQUAL@0x5b8048, MULTIEQUAL@0x5b8060 |
| eVar5 | (register, 0x4050, 4) | 0x5b8060 | INT_EQUAL@0x5b8060 |
| uVar3 | (register, 0x4040, 8) | 0x5b8088 | PTRADD@0x5b8090 |
| pCVar2 | (register, 0x4000, 8) | 0x5b7ff4 | CAST@0x5b7ff8, CAST@0x5b7ffc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 70

## Decompiler AST

Nodes: 344 | Edges: 343

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b7f40 | — |
| block_1 | BlockNode | B1 | 0x5b7fb8 | — |
| block_2 | BlockNode | B2 | 0x5b7fcc | — |
| block_3 | BlockNode | B3 | 0x5b7fd4 | — |
| block_4 | BlockNode | B4 | 0x5b7f8c | — |
| block_5 | BlockNode | B5 | 0x5b7fa0 | — |
| block_6 | BlockNode | B6 | 0x5b7fa8 | — |
| block_7 | BlockNode | B7 | 0x5b7ff4 | — |
| block_8 | BlockNode | B8 | 0x5b8030 | — |
| block_9 | BlockNode | B9 | 0x5b8040 | — |
| block_10 | BlockNode | B10 | 0x5b8048 | — |
| block_11 | BlockNode | B11 | 0x5b8050 | — |
| block_12 | BlockNode | B12 | 0x5b8060 | — |
| block_13 | BlockNode | B13 | 0x5b8068 | — |
| block_14 | BlockNode | B14 | 0x5b807c | — |
| block_15 | BlockNode | B15 | 0x5b8088 | — |
| block_16 | BlockNode | B16 | 0x5b80a0 | — |
| block_17 | BlockNode | B17 | 0x5b80a8 | — |
| block_18 | BlockNode | B18 | 0x5b80b8 | — |
| stmt_0 | StmtNode | store | 0x5b7f64 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b7f64 | 1 |
| expr_3 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b7f64 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x37, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b7f68 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b7f68 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b7f68 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5b7f6c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b7f6c | 7 |
| expr_15 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b7f6c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5b7f70 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b7f70 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b7f70 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5b7f74 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b7f74 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b7f74 | 14 |
| expr_29 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b7f74 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5b7f74 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x5b7f78 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b7f78 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b7f78 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc68, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5b7f7c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b7f7c | 21 |
| expr_43 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b7f7c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5b7f80 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b7f80 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b7f80 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5b7f84 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_54 | StmtNode | assignment | 0x5b7f84 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b7f88 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5b7f88 | 29 |
| expr_59 | ExprNode | None (ram, 0x5b7fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5b7f8c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b7f8c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b7f94 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5b7f98 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b7f98 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b7f98 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b7f9c | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5b7f9c | 37 |
| expr_75 | ExprNode | None (ram, 0x5b7fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5b7fa4 | 38 |
| expr_77 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b7fa4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b7fa8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_82 | StmtNode | call | 0x5b7fb0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ff, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x5b7fb0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b7fb0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5b7fb4 | 44 |
| expr_89 | ExprNode | None (ram, 0x5b7ff4, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5b7fb8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b7fb8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b7fc0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5b7fc4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b7fc4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x119, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b7fc4 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b7fc8 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5b7fc8 | 52 |
| expr_105 | ExprNode | None (ram, 0x5b7fd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x5b7fd0 | 53 |
| expr_107 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b7fd0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b7fd4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b7fe0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5b7ff0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b7ff0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b7ff0 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x5b7ff0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b7ff4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b7ff4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b7ff4 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5b7ff8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x10000207, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b7ff8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b7ff8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5b7ffc | 67 |
| expr_135 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000020f, 8), (register, 0x40a0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b7ffc | 68 |
| expr_137 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b7ffc | 69 |
| expr_139 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b8010 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b801c | 71 |
| expr_143 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b801c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x10000067, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_146 | StmtNode | load | 0x5b8020 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b8020 | 74 |
| expr_149 | ExprNode | (unique, 0x10000177, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5b8024 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b8024 | 76 |
| expr_153 | ExprNode | (unique, 0x10000197, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b8024 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x54c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b8028 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3b, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5b802c | 79 |
| expr_159 | ExprNode | None (ram, 0x5b8040, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | store | 0x5b8034 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b8034 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b8034 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5b8038 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b8038 | 84 |
| expr_169 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5b803c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b803c | 86 |
| expr_173 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b803c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x54c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b8040 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x39, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b8040 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b8040 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x5b8044 | 91 |
| expr_183 | ExprNode | None (ram, 0x5b8050, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b8048 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5b804c | 93 |
| expr_187 | ExprNode | None (ram, 0x5b8060, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | store | 0x5b8054 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b8054 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b8054 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5b8058 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b8058 | 98 |
| expr_197 | ExprNode | (unique, 0x10000187, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5b805c | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b805c | 100 |
| expr_201 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b805c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (const, 0x54c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b8060 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x3d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b8060 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b8060 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5b8064 | 105 |
| expr_211 | ExprNode | None (ram, 0x5b80a0, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5b8068 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b8068 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b8070 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_218 | StmtNode | store | 0x5b8074 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b8074 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xba, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b8074 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b8078 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5b8078 | 113 |
| expr_227 | ExprNode | None (ram, 0x5b8088, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x5b8080 | 114 |
| expr_229 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b8080 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b8084 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b8088 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b8088 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_238 | StmtNode | load | 0x5b8090 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b8090 | 120 |
| expr_241 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b8090 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x5b8090 | 122 |
| expr_245 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x5b8098 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000217, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b8098 | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xce, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b8098 | 125 |
| expr_251 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | call | 0x5b809c | 126 |
| expr_253 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000021f, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b809c | 127 |
| expr_255 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b809c | 128 |
| expr_257 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5b80a0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b80a0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b80a0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b80a4 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x5b80a4 | 133 |
| expr_267 | ExprNode | None (ram, 0x5b80b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b80a8 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_270 | StmtNode | call | 0x5b80b0 | 135 |
| expr_271 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b80b0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xde, 4) | — | — |
| stmt_274 | StmtNode | store | 0x5b80b4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b80b4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b80b8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_280 | StmtNode | store | 0x5b80bc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b80bc | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b80bc | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x47, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5b80c0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b80c0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xea, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b80c0 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | store | 0x5b80c4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b80c4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xee, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b80c4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b80c4 | 149 |
| expr_299 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x3f, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5b80c4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x5b80c8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b80c8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b80c8 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_308 | StmtNode | store | 0x5b80cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b80cc | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b80cc | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_314 | StmtNode | store | 0x5b80d0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b80d0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b80d0 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_320 | StmtNode | return | 0x5b80e0 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b80e0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b7f64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x5b7f64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x24, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x24, 4) | inferred |
| 2 | 0x5b7f64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x37, 8) | inferred |
| 3 | 0x5b7f68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x5b7f68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27, 4) | inferred |
| 5 | 0x5b7f68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 6 | 0x5b7f6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x5b7f6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x5b7f6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 9 | 0x5b7f70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x5b7f70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2f, 4) | inferred |
| 11 | 0x5b7f70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 12 | 0x5b7f74 | *((unique, 0x100001df, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x1, 1) | exact |
| 13 | 0x5b7f74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32, 4) | inferred |
| 14 | 0x5b7f74 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 15 | 0x5b7f74 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 16 | 0x5b7f74 | *((unique, 0x100001e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1) | exact |
| 17 | 0x5b7f78 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 18 | 0x5b7f78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35, 4) | inferred |
| 19 | 0x5b7f78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc68, 8) | inferred |
| 20 | 0x5b7f7c | *((unique, 0xc000, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | exact |
| 21 | 0x5b7f7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x37, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x37, 4) | inferred |
| 22 | 0x5b7f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 23 | 0x5b7f80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x5b7f80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3a, 4) | inferred |
| 25 | 0x5b7f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 26 | 0x5b7f84 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 27 | 0x5b7f84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3c, 4) | inferred |
| 28 | 0x5b7f88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b7f88 | if ((unique, 0x31600, 1)) goto (ram, 0x5b7fb8, 1) |  | (ram, 0x5b7fb8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5b7f8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5b7f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 32 | 0x5b7f94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 33 | 0x5b7f98 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 34 | 0x5b7f98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4b, 4) | inferred |
| 35 | 0x5b7f98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 36 | 0x5b7f9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b7f9c | if ((unique, 0x31600, 1)) goto (ram, 0x5b7fa8, 1) |  | (ram, 0x5b7fa8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5b7fa4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x5b7fa4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x50, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x50, 4) | inferred |
| 40 | 0x5b7fa8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 41 | 0x5b7fb0 | (unique, 0x100001ff, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100001ff, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 42 | 0x5b7fb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x55, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x55, 4) | inferred |
| 43 | 0x5b7fb0 | (register, 0x4000, 8) = cast((unique, 0x100001ff, 8)) | (register, 0x4000, 8) | (unique, 0x100001ff, 8) | inferred |
| 44 | 0x5b7fb4 | branch((ram, 0x5b7ff4, 1)) |  | (ram, 0x5b7ff4, 1) | inferred |
| 45 | 0x5b7fb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5b7fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 47 | 0x5b7fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 48 | 0x5b7fc4 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 49 | 0x5b7fc4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x119, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x119, 4) | inferred |
| 50 | 0x5b7fc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 51 | 0x5b7fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5b7fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5b7fd4, 1) |  | (ram, 0x5b7fd4, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x5b7fd0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x5b7fd0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 55 | 0x5b7fd4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 56 | 0x5b7fe0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 57 | 0x5b7ff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 58 | 0x5b7ff0 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 59 | 0x5b7ff0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 60 | 0x5b7ff0 | (unique, 0x1000016f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5b7ff4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x5b7ff4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 63 | 0x5b7ff4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 64 | 0x5b7ff8 | *((register, 0x40a0, 8)) = (unique, 0x10000207, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x10000207, 8) | exact |
| 65 | 0x5b7ff8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x59, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x59, 4) | inferred |
| 66 | 0x5b7ff8 | (unique, 0x10000207, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x5b7ffc | (ram, 0x325aa0, 8)((unique, 0x1000020f, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000020f, 8), (register, 0x40a0, 8) | inferred |
| 68 | 0x5b7ffc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5b, 4) | inferred |
| 69 | 0x5b7ffc | (unique, 0x1000020f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x5b8010 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 71 | 0x5b801c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 72 | 0x5b801c | (register, 0x4048, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4048, 8) | (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 73 | 0x5b8020 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 74 | 0x5b8020 | (unique, 0x10000177, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5b8024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5b8024 | (unique, 0x10000197, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b8024 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x54c, 8) | inferred |
| 78 | 0x5b8028 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3b, 4) | inferred |
| 79 | 0x5b802c | if ((register, 0x108, 1)) goto (ram, 0x5b8040, 1) |  | (ram, 0x5b8040, 1), (register, 0x108, 1) | inferred |
| 80 | 0x5b8034 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 81 | 0x5b8034 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7c, 4) | inferred |
| 82 | 0x5b8034 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 83 | 0x5b8038 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 84 | 0x5b8038 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5b803c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x5b803c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5b803c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x54c, 8) | inferred |
| 88 | 0x5b8040 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x39, 4) | inferred |
| 89 | 0x5b8040 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 90 | 0x5b8040 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 91 | 0x5b8044 | if ((register, 0x108, 1)) goto (ram, 0x5b8050, 1) |  | (ram, 0x5b8050, 1), (register, 0x108, 1) | inferred |
| 92 | 0x5b8048 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 93 | 0x5b804c | if ((register, 0x108, 1)) goto (ram, 0x5b8060, 1) |  | (ram, 0x5b8060, 1), (register, 0x108, 1) | inferred |
| 94 | 0x5b8054 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 95 | 0x5b8054 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9c, 4) | inferred |
| 96 | 0x5b8054 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 97 | 0x5b8058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 98 | 0x5b8058 | (unique, 0x10000187, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5b805c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x5b805c | (unique, 0x100001b7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5b805c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (const, 0x54c, 8) | inferred |
| 102 | 0x5b8060 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x3d, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x3d, 4) | inferred |
| 103 | 0x5b8060 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x5b8060 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 105 | 0x5b8064 | if ((register, 0x108, 1)) goto (ram, 0x5b80a0, 1) |  | (ram, 0x5b80a0, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5b8068 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x5b8068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 108 | 0x5b8070 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 109 | 0x5b8074 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 110 | 0x5b8074 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xba, 4) | inferred |
| 111 | 0x5b8074 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 112 | 0x5b8078 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5b8078 | if ((unique, 0x31600, 1)) goto (ram, 0x5b8088, 1) |  | (ram, 0x5b8088, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x5b8080 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x5b8080 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbf, 4) | inferred |
| 116 | 0x5b8084 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 117 | 0x5b8088 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 118 | 0x5b8088 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 119 | 0x5b8090 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 120 | 0x5b8090 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 121 | 0x5b8090 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 122 | 0x5b8090 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5b8098 | *((unique, 0x23700, 8)) = (unique, 0x10000217, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000217, 8) | exact |
| 124 | 0x5b8098 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xce, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xce, 4) | inferred |
| 125 | 0x5b8098 | (unique, 0x10000217, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x5b809c | (ram, 0x325aa0, 8)((unique, 0x1000021f, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000021f, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x5b809c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd0, 4) | inferred |
| 128 | 0x5b809c | (unique, 0x1000021f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x5b80a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x5b80a0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 131 | 0x5b80a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 132 | 0x5b80a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5b80a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5b80b8, 1) |  | (ram, 0x5b80b8, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x5b80a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 135 | 0x5b80b0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x5b80b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xde, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xde, 4) | inferred |
| 137 | 0x5b80b4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 138 | 0x5b80b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 139 | 0x5b80b8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 140 | 0x5b80bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 141 | 0x5b80bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe6, 4) | inferred |
| 142 | 0x5b80bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x47, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x47, 8) | inferred |
| 143 | 0x5b80c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 144 | 0x5b80c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xea, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xea, 4) | inferred |
| 145 | 0x5b80c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 146 | 0x5b80c4 | *((unique, 0x100001ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 1) | exact |
| 147 | 0x5b80c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xee, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xee, 4) | inferred |
| 148 | 0x5b80c4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 149 | 0x5b80c4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 150 | 0x5b80c4 | *((unique, 0x100001f7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x0, 1) | exact |
| 151 | 0x5b80c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 152 | 0x5b80c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf1, 4) | inferred |
| 153 | 0x5b80c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 154 | 0x5b80cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 155 | 0x5b80cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf4, 4) | inferred |
| 156 | 0x5b80cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 157 | 0x5b80d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 158 | 0x5b80d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf7, 4) | inferred |
| 159 | 0x5b80d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 160 | 0x5b80e0 | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x5b80e0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5b7f40\n0x5b7f88"]
    BB1["Block 1\n0x5b7fb8\n0x5b7fc8"]
    BB2["Block 2\n0x5b7fcc\n0x5b7fd0"]
    BB3["Block 3\n0x5b7fd4\n0x5b7ff0"]
    BB4["Block 4\n0x5b7f8c\n0x5b7f9c"]
    BB5["Block 5\n0x5b7fa0\n0x5b7fa4"]
    BB6["Block 6\n0x5b7fa8\n0x5b7fb4"]
    BB7["Block 7\n0x5b7ff4\n0x5b802c"]
    BB8["Block 8\n0x5b8030\n0x5b803c"]
    BB9["Block 9\n0x5b8040\n0x5b8044"]
    BB10["Block 10\n0x5b8048\n0x5b804c"]
    BB11["Block 11\n0x5b8050\n0x5b805c"]
    BB12["Block 12\n0x5b8060\n0x5b8064"]
    BB13["Block 13\n0x5b8068\n0x5b8078"]
    BB14["Block 14\n0x5b807c\n0x5b8084"]
    BB15["Block 15\n0x5b8088\n0x5b809c"]
    BB16["Block 16\n0x5b80a0\n0x5b80a4"]
    BB17["Block 17\n0x5b80a8\n0x5b80b4"]
    BB18["Block 18\n0x5b80b8\n0x5b80e0"]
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
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b7f40 | 0x5b7f88 | 0 | 2 |
| 1 | 0x5b7fb8 | 0x5b7fc8 | 1 | 2 |
| 2 | 0x5b7fcc | 0x5b7fd0 | 1 | 1 |
| 3 | 0x5b7fd4 | 0x5b7ff0 | 2 | 1 |
| 4 | 0x5b7f8c | 0x5b7f9c | 1 | 2 |
| 5 | 0x5b7fa0 | 0x5b7fa4 | 1 | 1 |
| 6 | 0x5b7fa8 | 0x5b7fb4 | 2 | 1 |
| 7 | 0x5b7ff4 | 0x5b802c | 2 | 2 |
| 8 | 0x5b8030 | 0x5b803c | 1 | 1 |
| 9 | 0x5b8040 | 0x5b8044 | 2 | 2 |
| 10 | 0x5b8048 | 0x5b804c | 1 | 2 |
| 11 | 0x5b8050 | 0x5b805c | 2 | 1 |
| 12 | 0x5b8060 | 0x5b8064 | 2 | 2 |
| 13 | 0x5b8068 | 0x5b8078 | 1 | 2 |
| 14 | 0x5b807c | 0x5b8084 | 1 | 1 |
| 15 | 0x5b8088 | 0x5b809c | 2 | 1 |
| 16 | 0x5b80a0 | 0x5b80a4 | 2 | 2 |
| 17 | 0x5b80a8 | 0x5b80b4 | 1 | 1 |
| 18 | 0x5b80b8 | 0x5b80e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5b7f40\n0x5b7f8b"]
    BB1["Block 1\n0x5b7f8c\n0x5b7f9f"]
    BB2["Block 2\n0x5b7fa0\n0x5b7fa7"]
    BB3["Block 3\n0x5b7fa8\n0x5b7fb7"]
    BB4["Block 4\n0x5b7fb8\n0x5b7fcb"]
    BB5["Block 5\n0x5b7fcc\n0x5b7fd3"]
    BB6["Block 6\n0x5b7fd4\n0x5b7ff3"]
    BB7["Block 7\n0x5b7ff4\n0x5b802f"]
    BB8["Block 8\n0x5b8030\n0x5b803f"]
    BB9["Block 9\n0x5b8040\n0x5b8047"]
    BB10["Block 10\n0x5b8048\n0x5b804f"]
    BB11["Block 11\n0x5b8050\n0x5b805f"]
    BB12["Block 12\n0x5b8060\n0x5b8067"]
    BB13["Block 13\n0x5b8068\n0x5b807b"]
    BB14["Block 14\n0x5b807c\n0x5b8087"]
    BB15["Block 15\n0x5b8088\n0x5b809f"]
    BB16["Block 16\n0x5b80a0\n0x5b80a7"]
    BB17["Block 17\n0x5b80a8\n0x5b80b7"]
    BB18["Block 18\n0x5b80b8\n0x5b80e3"]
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
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b7f40 | 0x5b7f8b | 19 |
| 1 | 0x5b7f8c | 0x5b7f9f | 5 |
| 2 | 0x5b7fa0 | 0x5b7fa7 | 2 |
| 3 | 0x5b7fa8 | 0x5b7fb7 | 4 |
| 4 | 0x5b7fb8 | 0x5b7fcb | 5 |
| 5 | 0x5b7fcc | 0x5b7fd3 | 2 |
| 6 | 0x5b7fd4 | 0x5b7ff3 | 8 |
| 7 | 0x5b7ff4 | 0x5b802f | 15 |
| 8 | 0x5b8030 | 0x5b803f | 4 |
| 9 | 0x5b8040 | 0x5b8047 | 2 |
| 10 | 0x5b8048 | 0x5b804f | 2 |
| 11 | 0x5b8050 | 0x5b805f | 4 |
| 12 | 0x5b8060 | 0x5b8067 | 2 |
| 13 | 0x5b8068 | 0x5b807b | 5 |
| 14 | 0x5b807c | 0x5b8087 | 3 |
| 15 | 0x5b8088 | 0x5b809f | 6 |
| 16 | 0x5b80a0 | 0x5b80a7 | 2 |
| 17 | 0x5b80a8 | 0x5b80b7 | 4 |
| 18 | 0x5b80b8 | 0x5b80e3 | 11 |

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
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Restore["Restore"]
    CamControl_caller["CamControl"]
    CamControl_caller --> Restore
    Restore_caller["Restore"]
    Restore_caller --> Restore
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Restore -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Restore -->|"call"| CleanUpOldReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Restore -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Restore -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    Restore -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Restore -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    Restore -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Restore -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `Restore` | `CCamera` | `0x32f940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b7f84` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b7fa4` | No | Yes | CleanUpOldReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b7fb0` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b7fd0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b7ffc` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b8080` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b809c` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b80b0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d50` | — | — | DATA | No | Yes |
| `0x32f94c` | CCamera::Restore | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877bf0` | — | — | INDIRECTION | No | Yes |
| `0x8cd0e0` | — | — | DATA | No | Yes |
| `0x5b5400` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::Restore | CCamera | WRITE | Yes | Yes |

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
