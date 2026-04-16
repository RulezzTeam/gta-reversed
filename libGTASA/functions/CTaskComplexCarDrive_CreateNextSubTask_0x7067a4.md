# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexCarDrive::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7067a4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexCarDrive * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x7067a4` .. `0x706a9f` |

## Function Metadata

**Comment:**

TaskCar.cpp:7345
DWARF DIE: f0791c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7067a4
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * CreateNextSubTask(CTaskComplexCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleCreateCarAndGetIn @ 0x3315e0 | CTaskSimpleCreateCarAndGetIn
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 * TYPE: _func_int * | _func_int
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7345
   DWARF DIE: f0791c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCarDrive * this, CPed * pPed) */

CTask * __thiscall CTaskComplexCarDrive::CreateNextSubTask(CTaskComplexCarDrive *this,CPed *pPed)

{
  CSimpleTransform *vPedPos;
  bool bVar1;
  CTaskComplex *ppAddress;
  int iVar2;
  uint uVar3;
  CVehicle *pCVar4;
  CTask *this_00;
  CTaskComplex *this_01;
  CTaskSimpleCreateCarAndGetIn *this_02;
  _func_int *UNRECOVERED_JUMPTABLE;
  byte bVar5;
  undefined *puVar6;
  CMatrix *pCVar7;
  CVehicle **ppCVar8;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  switch(iVar2) {
  case 700:
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return (CTask *)0x0;
    }
    if (pPed->m_pMyVehicle == (CVehicle *)0x0) {
      return (CTask *)0x0;
    }
    break;
  case 0x2bd:
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0))
    goto LAB_00706a18;
    break;
  case 0x2be:
  case 0x2bf:
  case 0x2c0:
  case 0x2c1:
  case 0x2c2:
  case 0x2c3:
  case 0x2c4:
  case 0x2c6:
  case 0x2c7:
  case 0x2c8:
  case 0x2c9:
  case 0x2cb:
  case 0x2cc:
    return (CTask *)0x0;
  case 0x2c5:
    UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xb];
    goto LAB_007069fc;
  case 0x2ca:
    bVar1 = this->m_bAsDriver;
    if (this->m_pVehicle != (CVehicle *)0x0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x70);
      pCVar4 = this->m_pVehicle;
                    /* Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
      ppAddress = this_01 + 1;
      *(CVehicle **)&ppAddress->super_CTask = pCVar4;
      bVar5 = *(byte *)&this_01[1].super_CTask.m_pParent & 0xf0;
      if (bVar1 == false) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: inline void
                       CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this,
                       CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
        *(byte *)&this_01[1].super_CTask.m_pParent = bVar5;
        *(undefined8 *)((long)&this_01[1].m_pSubTask + 4) = 0;
        *(undefined8 *)((long)&this_01[1].super_CTask.m_pParent + 4) = 0;
        *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
        this_01[3].super_CTask._vptr_CTask = 0;
        *(undefined1 *)&this_01[3].super_CTask.m_pParent = 0;
        this_01[3].m_pSubTask = (CTask *)0x0;
        *(undefined1 *)&this_01[4].super_CTask = 0;
        *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 6;
        *(undefined4 *)((long)&this_01[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
        if (pCVar4 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress);
        }
        puVar6 = &CTaskComplexEnterCarAsPassenger::vtable;
        *(undefined4 *)((long)&this_01[1].m_pSubTask + 4) = 0;
      }
      else {
        *(undefined8 *)((long)&this_01[1].m_pSubTask + 4) = 0;
        *(undefined8 *)((long)&this_01[1].super_CTask.m_pParent + 4) = 0;
        *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
        this_01[3].super_CTask._vptr_CTask = 0;
        *(undefined1 *)&this_01[3].super_CTask.m_pParent = 0;
        this_01[3].m_pSubTask = (CTask *)0x0;
        *(undefined1 *)&this_01[4].super_CTask = 0;
        *(byte *)&this_01[1].super_CTask.m_pParent = bVar5 | 1;
        *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 6;
        *(undefined4 *)((long)&this_01[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
        if (pCVar4 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress);
        }
        puVar6 = &CTaskComplexEnterCarAsDriver::vtable;
      }
      goto LAB_00706a84;
    }
    if (bVar1 == false) {
      return (CTask *)0x0;
    }
LAB_00706a18:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_01 = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskComplexEnterAnyCarAsDriver(CTaskComplexEnterAnyCarAsDriver * this) */
    CTaskComplex::CTaskComplex(this_01);
    puVar6 = &CTaskComplexEnterAnyCarAsDriver::vtable;
LAB_00706a84:
    (this_01->super_CTask)._vptr_CTask = (_func_int **)(puVar6 + 0x10);
    return &this_01->super_CTask;
  case 0x2cd:
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) ||
       (pCVar4 = pPed->m_pMyVehicle, pCVar4 == (CVehicle *)0x0)) {
      if (-1 < this->m_iDesiredCarModel) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_02 = CTask::operator_new(0x40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        vPedPos = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          vPedPos = (CSimpleTransform *)&pCVar7->tx;
        }
        CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn
                  (this_02,&vPedPos->m_translate,this->m_iDesiredCarModel);
        return (CTask *)this_02;
      }
      goto LAB_007069f4;
    }
    ppCVar8 = &this->m_pVehicle;
    if (*ppCVar8 != (CVehicle *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar8,(CEntity **)ppCVar8);
      pCVar4 = pPed->m_pMyVehicle;
    }
    this->m_pVehicle = pCVar4;
    CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppCVar8);
    break;
  default:
    if (iVar2 != 0x340) {
      return (CTask *)0x0;
    }
    pCVar4 = pPed->m_pMyVehicle;
    if ((pCVar4 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      ppCVar8 = &this->m_pVehicle;
      *ppCVar8 = pCVar4;
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppCVar8);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed) */
      (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this);
      this_00 = CTask::operator_new(0x78);
      pCVar4 = *ppCVar8;
      goto LAB_00706950;
    }
LAB_007069f4:
    UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xe];
LAB_007069fc:
                    /* WARNING: Could not recover jumptable at 0x00706a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(this,pPed);
    return (CTask *)(ulong)uVar3;
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this);
  this_00 = CTask::operator_new(0x78);
  pCVar4 = this->m_pVehicle;
LAB_00706950:
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
  this_00[1]._vptr_CTask = (_func_int **)pCVar4;
  bVar5 = *(byte *)&this_00[7]._vptr_CTask;
  this_00[2]._vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined2 *)&this_00[3]._vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  bVar5 = bVar5 & 0xc3 | 8;
  *(undefined8 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
  this_00[6]._vptr_CTask = (_func_int **)0x0;
  *(byte *)&this_00[7]._vptr_CTask = bVar5;
  if (pCVar4 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)(this_00 + 1));
    bVar5 = *(byte *)&this_00[7]._vptr_CTask;
  }
  *(undefined4 *)&this_00[5].m_pParent = 0;
  *(byte *)&this_00[7]._vptr_CTask = bVar5 & 0xfc;
  *(undefined4 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
  this_00[5]._vptr_CTask = (_func_int **)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7067b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7067b8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7067b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7067c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 4 | `0x7067c0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7067c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7067c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7067c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7067ec` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x7067f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7067f0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7067f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7067f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x7067f4` | **CBRANCH** | `` | `(ram, 0x706a34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7067f4` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x7067f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7067f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7067fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x7067fc` | **CBRANCH** | `` | `(ram, 0x706934, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x706804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x340, 4)` | Integer inequality comparison (!=) |
| 20 | `0x706808` | **CBRANCH** | `` | `(ram, 0x706a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x70680c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x70680c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x706810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x706810` | **CBRANCH** | `` | `(ram, 0x7069f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x706814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x706814` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x706814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x706818` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x706818` | **CBRANCH** | `` | `(ram, 0x7069f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x706818` | **INT_AND** | `(unique, 0x100000e0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x706820` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x706820` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x706828` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000b40, 8), (unique, 0x10000b48, 8)` | Direct function call |
| 34 | `0x706828` | **CAST** | `(unique, 0x10000b40, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x706828` | **CAST** | `(unique, 0x10000b48, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 36 | `0x70682c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000753, 8)` | Load value from memory address |
| 37 | `0x70682c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70682c` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70682c` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x706834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x706834` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x706838` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x706840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 44 | `0x706844` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 45 | `0x706848` | **BRANCH** | `` | `(ram, 0x706950, 1)` | Unconditional jump to target address |
| 46 | `0x70684c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x70684c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70684c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000171, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x706850` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x706850` | **CBRANCH** | `` | `(ram, 0x706a18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x706850` | **INT_AND** | `(unique, 0x100000e1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x706854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x706854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x706858` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x706858` | **CBRANCH** | `` | `(ram, 0x706934, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x706860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 57 | `0x706860` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x706860` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x706860` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x706864` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x706864` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x706868` | **BRANCH** | `` | `(ram, 0x7069fc, 1)` | Unconditional jump to target address |
| 63 | `0x70686c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x70686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x706870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x706870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x706874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x706874` | **CBRANCH** | `` | `(ram, 0x706a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x70687c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 70 | `0x706880` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x706880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x706888` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x70689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8), (unique, 0x10000b88, 8)` | Store value to memory address |
| 74 | `0x70689c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70689c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70689c` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70689c` | **CAST** | `(unique, 0x10000b88, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 78 | `0x7068a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 79 | `0x7068a0` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7068a0` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7068a0` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000a9d, 8)` | Type cast without changing bit representation |
| 82 | `0x7068a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8)` | Load value from memory address |
| 83 | `0x7068a4` | **PTRADD** | `(unique, 0x1000079b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7068a4` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7068a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7068a4` | **CAST** | `(unique, 0x10000b98, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 87 | `0x7068a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 88 | `0x7068ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x7068ac` | **CBRANCH** | `` | `(ram, 0x706a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7068b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 91 | `0x7068bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x7068bc` | **PTRADD** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7068bc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7068bc` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x7068bc` | **CAST** | `(unique, 0x10000c28, 8)` | `(unique, 0x100007c3, 8)` | Type cast without changing bit representation |
| 96 | `0x7068bc` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 97 | `0x7068c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x7068c0` | **PTRADD** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7068c0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7068c0` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7068c0` | **INT_ADD** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c38, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x7068c0` | **CAST** | `(unique, 0x10000c38, 8)` | `(unique, 0x100007eb, 8)` | Type cast without changing bit representation |
| 103 | `0x7068c0` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0x10000c40, 8)` | Type cast without changing bit representation |
| 104 | `0x7068c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8), (const, 0x0, 2)` | Store value to memory address |
| 105 | `0x7068c4` | **PTRADD** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7068c4` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7068c4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000803, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7068c4` | **CAST** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 109 | `0x7068c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c50, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x7068c8` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7068c8` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7068c8` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x7068cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c58, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x7068cc` | **PTRADD** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7068cc` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7068cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7068cc` | **CAST** | `(unique, 0x10000c58, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 118 | `0x7068d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x7068d0` | **PTRADD** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7068d0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000843, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7068d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c60, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x7068d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7068d4` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7068d4` | **CAST** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000aad, 8)` | Type cast without changing bit representation |
| 125 | `0x7068d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c68, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 126 | `0x7068d8` | **PTRADD** | `(unique, 0x1000085b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7068d8` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7068d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000863, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7068d8` | **CAST** | `(unique, 0x10000c68, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 130 | `0x7068dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 131 | `0x7068dc` | **PTRADD** | `(unique, 0x1000087b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7068dc` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x1000087b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7068dc` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x10000883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7068dc` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (const, 0x4, 8)` | Integer addition |
| 135 | `0x7068dc` | **CAST** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000893, 8)` | Type cast without changing bit representation |
| 136 | `0x7068dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c78, 8)` | Type cast without changing bit representation |
| 137 | `0x7068e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 138 | `0x7068e0` | **PTRADD** | `(unique, 0x100008a3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7068e0` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7068e0` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7068e0` | **INT_ADD** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000c80, 8), (const, 0x4, 8)` | Integer addition |
| 142 | `0x7068e0` | **CAST** | `(unique, 0x10000c80, 8)` | `(unique, 0x100008bb, 8)` | Type cast without changing bit representation |
| 143 | `0x7068e0` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000c88, 8)` | Type cast without changing bit representation |
| 144 | `0x7068e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x7068e4` | **CBRANCH** | `` | `(ram, 0x7068f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7068ec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000c90, 8), (unique, 0x10000c98, 8)` | Direct function call |
| 147 | `0x7068ec` | **CAST** | `(unique, 0x10000c90, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 148 | `0x7068ec` | **CAST** | `(unique, 0x10000c98, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 149 | `0x7068f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935e68, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7068f8` | **BRANCH** | `` | `(ram, 0x706a84, 1)` | Unconditional jump to target address |
| 151 | `0x7068fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x7068fc` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7068fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000309, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x706900` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x706900` | **CBRANCH** | `` | `(ram, 0x7069c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x706900` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 157 | `0x706904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x706904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x706908` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x706908` | **CBRANCH** | `` | `(ram, 0x7069c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x706910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 162 | `0x706910` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x706914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x706914` | **CBRANCH** | `` | `(ram, 0x706928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x706920` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000b68, 8), (unique, 0x10000b70, 8)` | Direct function call |
| 166 | `0x706920` | **CAST** | `(unique, 0x10000b68, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 167 | `0x706920` | **CAST** | `(unique, 0x10000b70, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 168 | `0x706924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x706924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x706928` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x70692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 172 | `0x70692c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x706930` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000b78, 8), (unique, 0x10000b80, 8)` | Direct function call |
| 174 | `0x706930` | **CAST** | `(unique, 0x10000b78, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 175 | `0x706930` | **CAST** | `(unique, 0x10000b80, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 176 | `0x706934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000763, 8)` | Load value from memory address |
| 177 | `0x706934` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x706934` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x706934` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x70693c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x70693c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x706940` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x706948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 184 | `0x70694c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x70694c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x706950` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x706950` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x706954` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000cb8, 8)` | Direct function call |
| 189 | `0x706954` | **CAST** | `(unique, 0x10000cb8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x706968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000733, 8), (unique, 0x10000cc8, 8)` | Store value to memory address |
| 191 | `0x706968` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x706968` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x706968` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x706968` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x10000cc0, 8)` | Type cast without changing bit representation |
| 195 | `0x706968` | **CAST** | `(unique, 0x10000cc8, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 196 | `0x70696c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab5, 8), (unique, 0x10000cd0, 8)` | Store value to memory address |
| 197 | `0x70696c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x70696c` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x70696c` | **CAST** | `(unique, 0x10000cd0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 200 | `0x706970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8)` | Load value from memory address |
| 201 | `0x706970` | **PTRADD** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x706970` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x706970` | **CAST** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000abd, 8)` | Type cast without changing bit representation |
| 204 | `0x706974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8), (const, 0x0, 8)` | Store value to memory address |
| 205 | `0x706974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 206 | `0x706974` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x706974` | **PTRADD** | `(unique, 0x100008e3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x706974` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100008e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x706974` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x706978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce0, 8), (const, 0x0, 2)` | Store value to memory address |
| 211 | `0x706978` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x706978` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x706978` | **CAST** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000acd, 8)` | Type cast without changing bit representation |
| 214 | `0x70697c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 8)` | Store value to memory address |
| 215 | `0x70697c` | **PTRADD** | `(unique, 0x100008fb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x70697c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100008fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x706980` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 218 | `0x706984` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 219 | `0x706988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 8)` | Store value to memory address |
| 220 | `0x706988` | **PTRADD** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x706988` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x706988` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x706988` | **INT_ADD** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000cf0, 8), (const, 0x6, 8)` | Integer addition |
| 224 | `0x706988` | **CAST** | `(unique, 0x10000913, 8)` | `(unique, 0x10000ce8, 8)` | Type cast without changing bit representation |
| 225 | `0x706988` | **CAST** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 226 | `0x706988` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x10000cf8, 8)` | Type cast without changing bit representation |
| 227 | `0x70698c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8), (const, 0x0, 8)` | Store value to memory address |
| 228 | `0x70698c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x70698c` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x706990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 231 | `0x706990` | **PTRADD** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x706990` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x706990` | **CAST** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000aed, 8)` | Type cast without changing bit representation |
| 234 | `0x706994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x706994` | **CBRANCH** | `` | `(ram, 0x7069a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x70699c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000d08, 8), (unique, 0x10000d10, 8)` | Direct function call |
| 237 | `0x70699c` | **CAST** | `(unique, 0x10000d08, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 238 | `0x70699c` | **CAST** | `(unique, 0x10000d10, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 239 | `0x7069a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8)` | Load value from memory address |
| 240 | `0x7069a0` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7069a0` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7069a0` | **CAST** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000af5, 8)` | Type cast without changing bit representation |
| 243 | `0x7069a4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7069a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 245 | `0x7069ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x7069ac` | **PTRADD** | `(unique, 0x1000093b, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x7069ac` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x1000093b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7069ac` | **CAST** | `(unique, 0x10000d20, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 249 | `0x7069b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d28, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 250 | `0x7069b0` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7069b0` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7069b0` | **CAST** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000afd, 8)` | Type cast without changing bit representation |
| 253 | `0x7069b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 254 | `0x7069b4` | **PTRADD** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7069b4` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7069b4` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x1000095b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7069b4` | **INT_ADD** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000d38, 8), (const, 0x4, 8)` | Integer addition |
| 258 | `0x7069b4` | **CAST** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000d30, 8)` | Type cast without changing bit representation |
| 259 | `0x7069b4` | **CAST** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000b05, 8)` | Type cast without changing bit representation |
| 260 | `0x7069b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d40, 8)` | Type cast without changing bit representation |
| 261 | `0x7069b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b15, 8), (const, 0x0, 8)` | Store value to memory address |
| 262 | `0x7069b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7069b8` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7069c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x7069c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7069c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 267 | `0x7069c4` | **CBRANCH** | `` | `(ram, 0x7069f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7069cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 269 | `0x7069d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x7069d0` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7069d0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7069d0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7069d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000551, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7069d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x7069d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7069d8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7069d8` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7069d8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7069d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000591, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7069e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7069e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x7069e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x7069e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b30, 8), (unique, 0x10000b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7069e8` | **COPY** | `(unique, 0x10000b30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 285 | `0x7069e8` | **COPY** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000b50, 8)` | Direct copy/assignment of a value |
| 286 | `0x7069e8` | **CAST** | `(unique, 0x10000b50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 287 | `0x7069ec` | **CALL** | `` | `(ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x10000b58, 8), (...` | Direct function call |
| 288 | `0x7069ec` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x7069f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8)` | Load value from memory address |
| 290 | `0x7069f4` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7069f4` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x100005b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7069f4` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7069f8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x7069f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7069fc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x706a10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 297 | `0x706a10` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 298 | `0x706a10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 299 | `0x706a10` | **INT_ZEXT** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x706a10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ca0, 8)` | Type cast without changing bit representation |
| 301 | `0x706a14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x706a14` | **CBRANCH** | `` | `(ram, 0x706a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x706a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 304 | `0x706a24` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x706a2c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936930, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x706a30` | **BRANCH** | `` | `(ram, 0x706a84, 1)` | Unconditional jump to target address |
| 307 | `0x706a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 308 | `0x706a3c` | **PTRADD** | `(unique, 0x10000973, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x706a3c` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x706a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x706a3c` | **CAST** | `(unique, 0x10000ba0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 312 | `0x706a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0x0, 8)` | Store value to memory address |
| 313 | `0x706a48` | **PTRADD** | `(unique, 0x10000993, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x706a48` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000993, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x706a48` | **INT_ADD** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000ba8, 8), (const, 0x4, 8)` | Integer addition |
| 316 | `0x706a48` | **CAST** | `(unique, 0x10000ba8, 8)` | `(unique, 0x1000099b, 8)` | Type cast without changing bit representation |
| 317 | `0x706a48` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000bb0, 8)` | Type cast without changing bit representation |
| 318 | `0x706a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (const, 0x0, 8)` | Store value to memory address |
| 319 | `0x706a4c` | **PTRADD** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x706a4c` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x706a4c` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100009b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x706a4c` | **INT_ADD** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb8, 8), (const, 0x4, 8)` | Integer addition |
| 323 | `0x706a4c` | **CAST** | `(unique, 0x10000bb8, 8)` | `(unique, 0x100009c3, 8)` | Type cast without changing bit representation |
| 324 | `0x706a4c` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000bc0, 8)` | Type cast without changing bit representation |
| 325 | `0x706a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc8, 8), (const, 0x0, 2)` | Store value to memory address |
| 326 | `0x706a50` | **PTRADD** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x706a50` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x100009d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x706a50` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100009db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x706a50` | **CAST** | `(unique, 0x10000bc8, 8)` | `(unique, 0x100005f9, 8)` | Type cast without changing bit representation |
| 330 | `0x706a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd0, 8), (const, 0x0, 8)` | Store value to memory address |
| 331 | `0x706a54` | **PTRADD** | `(unique, 0x10000619, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x706a54` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x706a54` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000b1d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x706a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x0, 1)` | Store value to memory address |
| 335 | `0x706a58` | **PTRADD** | `(unique, 0x100009fb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x706a58` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x100009fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x706a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x706a58` | **CAST** | `(unique, 0x10000bd8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 339 | `0x706a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000669, 8), (const, 0x0, 8)` | Store value to memory address |
| 340 | `0x706a5c` | **PTRADD** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x706a5c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000a1b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x706a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be0, 8), (const, 0x0, 1)` | Store value to memory address |
| 343 | `0x706a60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x706a60` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x706a60` | **CAST** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000b25, 8)` | Type cast without changing bit representation |
| 346 | `0x706a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 347 | `0x706a64` | **PTRADD** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x706a64` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x706a64` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x706a64` | **INT_ADD** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be8, 8), (const, 0x4, 8)` | Integer addition |
| 351 | `0x706a64` | **CAST** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000a4b, 8)` | Type cast without changing bit representation |
| 352 | `0x706a64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf0, 8)` | Type cast without changing bit representation |
| 353 | `0x706a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 354 | `0x706a68` | **PTRADD** | `(unique, 0x10000a5b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x706a68` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x706a68` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000a63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x706a68` | **INT_ADD** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000bf8, 8), (const, 0x4, 8)` | Integer addition |
| 358 | `0x706a68` | **CAST** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000a73, 8)` | Type cast without changing bit representation |
| 359 | `0x706a68` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000c00, 8)` | Type cast without changing bit representation |
| 360 | `0x706a6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x706a6c` | **CBRANCH** | `` | `(ram, 0x706a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 362 | `0x706a74` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000c08, 8), (unique, 0x10000c10, 8)` | Direct function call |
| 363 | `0x706a74` | **CAST** | `(unique, 0x10000c08, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 364 | `0x706a74` | **CAST** | `(unique, 0x10000c10, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 365 | `0x706a7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935ee8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x706a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 367 | `0x706a80` | **PTRADD** | `(unique, 0x10000a83, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x706a80` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000a83, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x706a80` | **INT_ADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (const, 0x4, 8)` | Integer addition |
| 370 | `0x706a80` | **CAST** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000a8b, 8)` | Type cast without changing bit representation |
| 371 | `0x706a80` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000c20, 8)` | Type cast without changing bit representation |
| 372 | `0x706a84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x706a84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x706a84` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x706a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8), (unique, 0x10000ca8, 8)` | Store value to memory address |
| 376 | `0x706a88` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x706a88` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x706a88` | **CAST** | `(unique, 0x10000ca8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 379 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 380 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 381 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 382 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 383 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 384 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 385 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 386 | `0x706a8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 387 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 388 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cb0, 8)` | Return from current function |
| 389 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b60, 8)` | Return from current function |
| 390 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 391 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 392 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 393 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 394 | `0x706a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 395 | `0x706a9c` | **CAST** | `(unique, 0x10000b60, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 396 | `0x706a9c` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar6 | (register, 0x4040, 8) | ? | — | 417 | 1141 | 724 |
| puVar6 | (register, 0x4040, 8) | ? | — | 412 | 1141 | 729 |
| puVar6 | (register, 0x4040, 8) | ? | — | 467 | 1141 | 674 |
| puVar6 | (register, 0x4040, 8) | ? | — | 483 | 1141 | 658 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 425 | 1243 | 818 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 139 | 1255 | 1116 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 176 | 1261 | 1085 |
| bVar5 | (unique, 0x59b00, 1) | ? | — | 169 | 1261 | 1092 |
| bVar5 | (register, 0x4040, 1) | ? | — | 1261 | 1263 | 2 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 233 | 1098 | 865 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 214 | 1098 | 884 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 490 | 1098 | 608 |
| this | (register, 0x4000, 8) | ? | — | 110 | 1581 | 1471 |
| this_02 | (register, 0x4000, 8) | ? | — | 288 | 1647 | 1359 |
| pPed | (register, 0x4008, 8) | ? | — | 233 | 1573 | 1340 |
| ppCVar8 | (register, 0x4098, 8) | ? | — | 99 | 1784 | 1685 |
| ppCVar8 | (register, 0x4098, 8) | ? | — | 249 | 1791 | 1542 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 290 | 1580 | 1290 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 77 | 45 |
| ppAddress | (unique, 0x100001b9, 8) | ? | — | 1655 | 1826 | 171 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 329 | 471 | 142 |
| vPedPos | (unique, 0x3b500, 8) | ? | — | 689 | 1786 | 1097 |
| vPedPos | (unique, 0x10000b30, 8) | ? | — | 689 | 1781 | 1092 |
| vPedPos | (unique, 0x10000b38, 8) | ? | — | 689 | 1782 | 1093 |
| this_01 | (register, 0x4000, 8) | ? | — | 337 | 1749 | 1412 |
| this_01 | (register, 0x4000, 8) | ? | — | 477 | 1211 | 734 |
| this_01 | (register, 0x4098, 8) | ? | — | 1211 | 1644 | 433 |
| this_00 | (register, 0x4000, 8) | ? | — | 1038 | 1830 | 792 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 1038 | 923 |
| this_00 | (register, 0x4000, 8) | ? | — | 275 | 1038 | 763 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 85 | 1783 | 1698 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 260 | 1790 | 1530 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 244 | 1036 | 792 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 257 | 1036 | 779 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 170 | 1840 | 1670 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 117 | 1212 | 1095 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 277 | 1212 | 935 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 339 | 1825 | 1486 |
| uVar3 | (register, 0x4000, 4) | ? | — | 233 | 1017 | 784 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CVehicle * | (register, 0x4000, 8) |
| pCVar4 | CVehicle * | (register, 0x4000, 8) |
| pCVar4 | CVehicle * | (register, 0x4000, 8) |
| pCVar4 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x4040, 8) | 0x706a84 | PTRADD@0x706a84 |
| bVar5 | (register, 0x4040, 1) | 0x7069a4 | INT_AND@0x7069a4 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | 0x7069fc | CALLIND@0x706a10 |
| vPedPos | (unique, 0x3b500, 8) | 0x7069e8 | PTRSUB@0x7069ec |
| this_01 | (register, 0x4098, 8) | 0x706a84 | PTRSUB@0x706a88, COPY@0x706a8c |
| this_00 | (register, 0x4000, 8) | 0x706950 | CAST@0x706954, PTRSUB@0x706968, PTRADD@0x70696c, PTRADD@0x706970, PTRADD@0x706974, PTRA... |
| pCVar4 | (register, 0x4000, 8) | 0x706928 | STORE@0x70692c, CAST@0x706930 |
| pCVar4 | (register, 0x40a0, 8) | 0x706950 | CAST@0x70696c, INT_NOTEQUAL@0x706994, CAST@0x70699c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 169

## Decompiler AST

Nodes: 836 | Edges: 835

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7067a4 | — |
| block_1 | BlockNode | B1 | 0x706804 | — |
| block_2 | BlockNode | B2 | 0x706a8c | — |
| block_3 | BlockNode | B3 | 0x70680c | — |
| block_4 | BlockNode | B4 | 0x706814 | — |
| block_5 | BlockNode | B5 | 0x70681c | — |
| block_6 | BlockNode | B6 | 0x7068fc | — |
| block_7 | BlockNode | B7 | 0x706904 | — |
| block_8 | BlockNode | B8 | 0x7069c0 | — |
| block_9 | BlockNode | B9 | 0x7069c8 | — |
| block_10 | BlockNode | B10 | 0x7069e8 | — |
| block_11 | BlockNode | B11 | 0x7069e8 | — |
| block_12 | BlockNode | B12 | 0x7069f4 | — |
| block_13 | BlockNode | B13 | 0x70690c | — |
| block_14 | BlockNode | B14 | 0x706918 | — |
| block_15 | BlockNode | B15 | 0x706928 | — |
| block_16 | BlockNode | B16 | 0x70686c | — |
| block_17 | BlockNode | B17 | 0x706878 | — |
| block_18 | BlockNode | B18 | 0x706a3c | — |
| block_19 | BlockNode | B19 | 0x706a70 | — |
| block_20 | BlockNode | B20 | 0x706a78 | — |
| block_21 | BlockNode | B21 | 0x7068b0 | — |
| block_22 | BlockNode | B22 | 0x7068e8 | — |
| block_23 | BlockNode | B23 | 0x7068f0 | — |
| block_24 | BlockNode | B24 | 0x706a14 | — |
| block_25 | BlockNode | B25 | 0x706a8c | — |
| block_26 | BlockNode | B26 | 0x706860 | — |
| block_27 | BlockNode | B27 | 0x7069fc | — |
| block_28 | BlockNode | B28 | 0x706a8c | — |
| block_29 | BlockNode | B29 | 0x70684c | — |
| block_30 | BlockNode | B30 | 0x706854 | — |
| block_31 | BlockNode | B31 | 0x706a18 | — |
| block_32 | BlockNode | B32 | 0x706a84 | — |
| block_33 | BlockNode | B33 | 0x7067f0 | — |
| block_34 | BlockNode | B34 | 0x706a8c | — |
| block_35 | BlockNode | B35 | 0x7067f8 | — |
| block_36 | BlockNode | B36 | 0x706a8c | — |
| block_37 | BlockNode | B37 | 0x706934 | — |
| block_38 | BlockNode | B38 | 0x706950 | — |
| block_39 | BlockNode | B39 | 0x706998 | — |
| block_40 | BlockNode | B40 | 0x7069a4 | — |
| stmt_0 | StmtNode | load | 0x7067b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7067b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7067b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7067c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7067c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7067c4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7067c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7067c8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7067ec | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7067f0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7067f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7067f0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7067f4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7067f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x706a34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7067f4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000df, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7067f8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7067f8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7067fc | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7067fc | 18 |
| expr_37 | ExprNode | None (ram, 0x706934, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x706804 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x340, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x706808 | 20 |
| expr_41 | ExprNode | None (ram, 0x706a8c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x70680c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70680c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x706810 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x706810 | 24 |
| expr_49 | ExprNode | None (ram, 0x7069f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x706814 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x706814 | 26 |
| expr_53 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x706814 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x706818 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e0, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x706818 | 29 |
| expr_59 | ExprNode | None (ram, 0x7069f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x706818 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | store | 0x706820 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x706820 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | call | 0x706828 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000b40, 8), (unique, 0x10000b48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706828 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b40, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x706828 | 35 |
| expr_71 | ExprNode | (unique, 0x10000b48, 8) (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | load | 0x70682c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000753, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70682c | 37 |
| expr_75 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70682c | 38 |
| expr_77 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70682c | 39 |
| expr_79 | ExprNode | (unique, 0x10000753, 8) (unique, 0x1000070b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x706834 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x706834 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x706838 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x706840 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_88 | StmtNode | load | 0x706844 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x706848 | 45 |
| expr_91 | ExprNode | None (ram, 0x706950, 1) | — | — |
| stmt_92 | StmtNode | load | 0x70684c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70684c | 47 |
| expr_95 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70684c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000171, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x706850 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e1, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x706850 | 50 |
| expr_101 | ExprNode | None (ram, 0x706a18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x706850 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x706854 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x706854 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x706858 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x706858 | 55 |
| expr_111 | ExprNode | None (ram, 0x706934, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x706860 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000075b, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x706860 | 57 |
| expr_115 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x706860 | 58 |
| expr_117 | ExprNode | (unique, 0x10000713, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x706860 | 59 |
| expr_119 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x10000713, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x706864 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x706864 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x706868 | 62 |
| expr_125 | ExprNode | None (ram, 0x7069fc, 1) | — | — |
| stmt_126 | StmtNode | load | 0x70686c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70686c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x706870 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x706870 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x706874 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x706874 | 68 |
| expr_137 | ExprNode | None (ram, 0x706a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x70687c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_140 | StmtNode | load | 0x706880 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x706880 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | call | 0x706888 | 72 |
| expr_145 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x70689c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071b, 8), (unique, 0x10000b88, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70689c | 74 |
| expr_149 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70689c | 75 |
| expr_151 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70689c | 76 |
| expr_153 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70689c | 77 |
| expr_155 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7068a0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b90, 8), (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7068a0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7068a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000a9d, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7068a0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000a9d, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7068a4 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000b98, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7068a4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000079b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7068a4 | 84 |
| expr_169 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x1000079b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7068a4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007a3, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7068a4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000b98, 8) (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7068a8 | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7068ac | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x7068ac | 89 |
| expr_179 | ExprNode | None (ram, 0x706a3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7068b0 | 90 |
| expr_181 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | store | 0x7068bc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7068bc | 92 |
| expr_185 | ExprNode | (unique, 0x100007bb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7068bc | 93 |
| expr_187 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x100007bb, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7068bc | 94 |
| expr_189 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000c28, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7068bc | 95 |
| expr_191 | ExprNode | (unique, 0x10000c28, 8) (unique, 0x100007c3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7068bc | 96 |
| expr_193 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000c30, 8) | — | — |
| stmt_194 | StmtNode | store | 0x7068c0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7068c0 | 98 |
| expr_197 | ExprNode | (unique, 0x100007d3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7068c0 | 99 |
| expr_199 | ExprNode | (unique, 0x100007db, 8) (unique, 0x100007d3, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7068c0 | 100 |
| expr_201 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100007db, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7068c0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000c40, 8) (unique, 0x10000c38, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7068c0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000c38, 8) (unique, 0x100007eb, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7068c0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000c40, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7068c4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c48, 8), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7068c4 | 105 |
| expr_211 | ExprNode | (unique, 0x100007fb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7068c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000803, 8) (unique, 0x100007fb, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7068c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000803, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7068c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000c48, 8) (unique, 0x10000229, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7068c8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c50, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7068c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7068c8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000aa5, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7068c8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000c50, 8) (unique, 0x10000aa5, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7068cc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c58, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7068cc | 114 |
| expr_229 | ExprNode | (unique, 0x10000823, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7068cc | 115 |
| expr_231 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x10000823, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7068cc | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000082b, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7068cc | 117 |
| expr_235 | ExprNode | (unique, 0x10000c58, 8) (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | store | 0x7068d0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7068d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000843, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7068d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000843, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7068d4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c60, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7068d4 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7068d4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000aad, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7068d4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000c60, 8) (unique, 0x10000aad, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7068d8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c68, 8), (unique, 0x59b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7068d8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000085b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7068d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000863, 8) (unique, 0x1000085b, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7068d8 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000863, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7068d8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000c68, 8) (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7068dc | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7068dc | 131 |
| expr_263 | ExprNode | (unique, 0x1000087b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7068dc | 132 |
| expr_265 | ExprNode | (unique, 0x10000883, 8) (unique, 0x1000087b, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7068dc | 133 |
| expr_267 | ExprNode | (unique, 0x10000893, 8) (unique, 0x10000883, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7068dc | 134 |
| expr_269 | ExprNode | (unique, 0x10000c78, 8) (unique, 0x10000c70, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7068dc | 135 |
| expr_271 | ExprNode | (unique, 0x10000c70, 8) (unique, 0x10000893, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7068dc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c78, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7068e0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0xbf800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7068e0 | 138 |
| expr_277 | ExprNode | (unique, 0x100008a3, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7068e0 | 139 |
| expr_279 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x100008a3, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7068e0 | 140 |
| expr_281 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x100008ab, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7068e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000c88, 8) (unique, 0x10000c80, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7068e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000c80, 8) (unique, 0x100008bb, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7068e0 | 143 |
| expr_287 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000c88, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7068e4 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7068e4 | 145 |
| expr_291 | ExprNode | None (ram, 0x7068f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | call | 0x7068ec | 146 |
| expr_293 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000c90, 8), (unique, 0x10000c98, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7068ec | 147 |
| expr_295 | ExprNode | (unique, 0x10000c90, 8) (register, 0x40a0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7068ec | 148 |
| expr_297 | ExprNode | (unique, 0x10000c98, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7068f4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935e68, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x7068f8 | 150 |
| expr_301 | ExprNode | None (ram, 0x706a84, 1) | — | — |
| stmt_302 | StmtNode | load | 0x7068fc | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7068fc | 152 |
| expr_305 | ExprNode | (unique, 0x10000309, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7068fc | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000309, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x706900 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x706900 | 155 |
| expr_311 | ExprNode | None (ram, 0x7069c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x706900 | 156 |
| expr_313 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | load | 0x706904 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x706904 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x706908 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x706908 | 160 |
| expr_321 | ExprNode | None (ram, 0x7069c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x706910 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x706910 | 162 |
| expr_325 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x706914 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x706914 | 164 |
| expr_329 | ExprNode | None (ram, 0x706928, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | call | 0x706920 | 165 |
| expr_331 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000b68, 8), (unique, 0x10000b70, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x706920 | 166 |
| expr_333 | ExprNode | (unique, 0x10000b68, 8) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x706920 | 167 |
| expr_335 | ExprNode | (unique, 0x10000b70, 8) (register, 0x4098, 8) | — | — |
| stmt_336 | StmtNode | load | 0x706924 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x706924 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x706928 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | store | 0x70692c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x70692c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | call | 0x706930 | 173 |
| expr_347 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000b78, 8), (unique, 0x10000b80, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x706930 | 174 |
| expr_349 | ExprNode | (unique, 0x10000b78, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x706930 | 175 |
| expr_351 | ExprNode | (unique, 0x10000b80, 8) (register, 0x4098, 8) | — | — |
| stmt_352 | StmtNode | load | 0x706934 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000763, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x706934 | 177 |
| expr_355 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x706934 | 178 |
| expr_357 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x706934 | 179 |
| expr_359 | ExprNode | (unique, 0x10000763, 8) (unique, 0x1000072b, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x70693c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x70693c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x706940 | 182 |
| expr_365 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | call | 0x706948 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_368 | StmtNode | load | 0x70694c | 184 |
| expr_369 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x70694c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x706950 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x706950 | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_376 | StmtNode | call | 0x706954 | 188 |
| expr_377 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000cb8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x706954 | 189 |
| expr_379 | ExprNode | (unique, 0x10000cb8, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | store | 0x706968 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000733, 8), (unique, 0x10000cc8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x706968 | 191 |
| expr_383 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x706968 | 192 |
| expr_385 | ExprNode | (unique, 0x10000cc0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x706968 | 193 |
| expr_387 | ExprNode | (unique, 0x10000733, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x706968 | 194 |
| expr_389 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000cc0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x706968 | 195 |
| expr_391 | ExprNode | (unique, 0x10000cc8, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_392 | StmtNode | store | 0x70696c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab5, 8), (unique, 0x10000cd0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x70696c | 197 |
| expr_395 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x70696c | 198 |
| expr_397 | ExprNode | (unique, 0x10000ab5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x70696c | 199 |
| expr_399 | ExprNode | (unique, 0x10000cd0, 8) (register, 0x40a0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x706970 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000cd8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x706970 | 201 |
| expr_403 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x706970 | 202 |
| expr_405 | ExprNode | (unique, 0x10000abd, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x706970 | 203 |
| expr_407 | ExprNode | (unique, 0x10000cd8, 8) (unique, 0x10000abd, 8) | — | — |
| stmt_408 | StmtNode | store | 0x706974 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac5, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | store | 0x706974 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x706974 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x706974 | 207 |
| expr_415 | ExprNode | (unique, 0x100008e3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x706974 | 208 |
| expr_417 | ExprNode | (unique, 0x74100, 8) (unique, 0x100008e3, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x706974 | 209 |
| expr_419 | ExprNode | (unique, 0x10000ac5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | store | 0x706978 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ce0, 8), (const, 0x0, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x706978 | 211 |
| expr_423 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x706978 | 212 |
| expr_425 | ExprNode | (unique, 0x10000acd, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x706978 | 213 |
| expr_427 | ExprNode | (unique, 0x10000ce0, 8) (unique, 0x10000acd, 8) | — | — |
| stmt_428 | StmtNode | store | 0x70697c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x70697c | 215 |
| expr_431 | ExprNode | (unique, 0x100008fb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x70697c | 216 |
| expr_433 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100008fb, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x706980 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x706984 | 218 |
| expr_437 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_438 | StmtNode | store | 0x706988 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x706988 | 220 |
| expr_441 | ExprNode | (unique, 0x1000090b, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x706988 | 221 |
| expr_443 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x1000090b, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x706988 | 222 |
| expr_445 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x10000913, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x706988 | 223 |
| expr_447 | ExprNode | (unique, 0x10000cf8, 8) (unique, 0x10000cf0, 8), (const, 0x6, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x706988 | 224 |
| expr_449 | ExprNode | (unique, 0x10000913, 8) (unique, 0x10000ce8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x706988 | 225 |
| expr_451 | ExprNode | (unique, 0x10000cf0, 8) (unique, 0x10000ad5, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x706988 | 226 |
| expr_453 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000cf8, 8) | — | — |
| stmt_454 | StmtNode | store | 0x70698c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ae5, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x70698c | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7067b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7067b8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7067b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7067c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 4 | 0x7067c0 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7067c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7067c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7067c8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7067ec | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x7067f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7067f0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 11 | 0x7067f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7067f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7067f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x706a34, 1) |  | (ram, 0x706a34, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x7067f4 | (unique, 0x100000df, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x7067f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7067f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 17 | 0x7067fc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7067fc | if ((unique, 0x31400, 1)) goto (ram, 0x706934, 1) |  | (ram, 0x706934, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x706804 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x340, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x340, 4) | inferred |
| 20 | 0x706808 | if ((register, 0x108, 1)) goto (ram, 0x706a8c, 1) |  | (ram, 0x706a8c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x70680c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x70680c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 23 | 0x706810 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x706810 | if ((unique, 0x31600, 1)) goto (ram, 0x7069f4, 1) |  | (ram, 0x7069f4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x706814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x706814 | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 27 | 0x706814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 28 | 0x706818 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e0, 1), (const, 0x0, 1) | inferred |
| 29 | 0x706818 | if ((unique, 0x30c00, 1)) goto (ram, 0x7069f4, 1) |  | (ram, 0x7069f4, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x706818 | (unique, 0x100000e0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000e0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x706820 | *((register, 0x4098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | exact |
| 32 | 0x706820 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x706828 | (ram, 0x325aa0, 8)((unique, 0x10000b40, 8), (unique, 0x10000b48, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000b40, 8), (unique, 0x10000b48, 8) | inferred |
| 34 | 0x706828 | (unique, 0x10000b40, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b40, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x706828 | (unique, 0x10000b48, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000b48, 8) | (register, 0x4098, 8) | inferred |
| 36 | 0x70682c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000753, 8) | exact |
| 37 | 0x70682c | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70682c | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 39 | 0x70682c | (unique, 0x10000753, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x1000070b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x706834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x706834 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 42 | 0x706838 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x706840 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 44 | 0x706844 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 45 | 0x706848 | branch((ram, 0x706950, 1)) |  | (ram, 0x706950, 1) | inferred |
| 46 | 0x70684c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x70684c | (unique, 0x10000171, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 48 | 0x70684c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000171, 8), (const, 0x1, 8) | inferred |
| 49 | 0x706850 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e1, 1), (const, 0x0, 1) | inferred |
| 50 | 0x706850 | if ((unique, 0x30c00, 1)) goto (ram, 0x706a18, 1) |  | (ram, 0x706a18, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x706850 | (unique, 0x100000e1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000e1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 52 | 0x706854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x706854 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 54 | 0x706858 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x706858 | if ((unique, 0x31400, 1)) goto (ram, 0x706934, 1) |  | (ram, 0x706934, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x706860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000075b, 8) | exact |
| 57 | 0x706860 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x706860 | (unique, 0x10000713, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 59 | 0x706860 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 60 | 0x706864 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x706864 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 62 | 0x706868 | branch((ram, 0x7069fc, 1)) |  | (ram, 0x7069fc, 1) | inferred |
| 63 | 0x70686c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x70686c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x706870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x706870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x706874 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x706874 | if ((unique, 0x31600, 1)) goto (ram, 0x706a14, 1) |  | (ram, 0x706a14, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x70687c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 70 | 0x706880 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x706880 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x706888 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x70689c | *((unique, 0x1000071b, 8)) = (unique, 0x10000b88, 8) |  | (const, 0x1b1, 4), (unique, 0x1000071b, 8), (unique, 0x10000b88, 8) | exact |
| 74 | 0x70689c | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 75 | 0x70689c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70689c | (unique, 0x1000071b, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70689c | (unique, 0x10000b88, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x10000b88, 8) | (unique, 0x100000f1, 8) | inferred |
| 78 | 0x7068a0 | *((unique, 0x10000b90, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b90, 8), (register, 0x40a0, 8) | exact |
| 79 | 0x7068a0 | (unique, 0x100001b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 80 | 0x7068a0 | (unique, 0x10000a9d, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7068a0 | (unique, 0x10000b90, 8) = cast((unique, 0x10000a9d, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000a9d, 8) | inferred |
| 82 | 0x7068a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000b98, 8) | exact |
| 83 | 0x7068a4 | (unique, 0x1000079b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000079b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7068a4 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000079b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7068a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a3, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7068a4 | (unique, 0x10000b98, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b98, 8) | (unique, 0xbc00, 8) | inferred |
| 87 | 0x7068a8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 88 | 0x7068ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 89 | 0x7068ac | if ((unique, 0x31500, 1)) goto (ram, 0x706a3c, 1) |  | (ram, 0x706a3c, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x7068b0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 91 | 0x7068bc | *((unique, 0x100001f1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8) | exact |
| 92 | 0x7068bc | (unique, 0x100007bb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007bb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7068bc | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x10, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100007bb, 8), (const, 0x10, 8) | inferred |
| 94 | 0x7068bc | (unique, 0x10000c30, 8) = (unique, 0x10000c28, 8) + (const, 0x4, 8) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (const, 0x4, 8) | exact |
| 95 | 0x7068bc | (unique, 0x10000c28, 8) = cast((unique, 0x100007c3, 8)) | (unique, 0x10000c28, 8) | (unique, 0x100007c3, 8) | inferred |
| 96 | 0x7068bc | (unique, 0x100001f1, 8) = cast((unique, 0x10000c30, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000c30, 8) | inferred |
| 97 | 0x7068c0 | *((unique, 0x10000219, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 8) | exact |
| 98 | 0x7068c0 | (unique, 0x100007d3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007d3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7068c0 | (unique, 0x100007db, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x0, 8)) | (unique, 0x100007db, 8) | (unique, 0x100007d3, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7068c0 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x8, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100007db, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7068c0 | (unique, 0x10000c40, 8) = (unique, 0x10000c38, 8) + (const, 0x4, 8) | (unique, 0x10000c40, 8) | (unique, 0x10000c38, 8), (const, 0x4, 8) | exact |
| 102 | 0x7068c0 | (unique, 0x10000c38, 8) = cast((unique, 0x100007eb, 8)) | (unique, 0x10000c38, 8) | (unique, 0x100007eb, 8) | inferred |
| 103 | 0x7068c0 | (unique, 0x10000219, 8) = cast((unique, 0x10000c40, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000c40, 8) | inferred |
| 104 | 0x7068c4 | *((unique, 0x10000c48, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c48, 8), (const, 0x0, 2) | exact |
| 105 | 0x7068c4 | (unique, 0x100007fb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100007fb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 106 | 0x7068c4 | (unique, 0x10000803, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100007fb, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7068c4 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x8, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000803, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7068c4 | (unique, 0x10000c48, 8) = cast((unique, 0x10000229, 8)) | (unique, 0x10000c48, 8) | (unique, 0x10000229, 8) | inferred |
| 109 | 0x7068c8 | *((unique, 0x10000c50, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c50, 8), (const, 0x0, 8) | exact |
| 110 | 0x7068c8 | (unique, 0x10000249, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7068c8 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7068c8 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x10000aa5, 8), (const, 0x0, 4)) | (unique, 0x10000c50, 8) | (unique, 0x10000aa5, 8), (const, 0x0, 4) | inferred |
| 113 | 0x7068cc | *((unique, 0x10000c58, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c58, 8), (const, 0x0, 1) | exact |
| 114 | 0x7068cc | (unique, 0x10000823, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000823, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7068cc | (unique, 0x1000082b, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7068cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000082b, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7068cc | (unique, 0x10000c58, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c58, 8) | (unique, 0xbc00, 8) | inferred |
| 118 | 0x7068d0 | *((unique, 0x10000299, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 8) | exact |
| 119 | 0x7068d0 | (unique, 0x10000843, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000843, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 120 | 0x7068d0 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x10, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000843, 8), (const, 0x10, 8) | inferred |
| 121 | 0x7068d4 | *((unique, 0x10000c60, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c60, 8), (const, 0x0, 1) | exact |
| 122 | 0x7068d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 123 | 0x7068d4 | (unique, 0x10000aad, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000aad, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7068d4 | (unique, 0x10000c60, 8) = cast((unique, 0x10000aad, 8)) | (unique, 0x10000c60, 8) | (unique, 0x10000aad, 8) | inferred |
| 125 | 0x7068d8 | *((unique, 0x10000c68, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c68, 8), (unique, 0x59b00, 1) | exact |
| 126 | 0x7068d8 | (unique, 0x1000085b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000085b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 127 | 0x7068d8 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7068d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000863, 8), (const, 0x8, 8) | inferred |
| 129 | 0x7068d8 | (unique, 0x10000c68, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c68, 8) | (unique, 0xbc00, 8) | inferred |
| 130 | 0x7068dc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 131 | 0x7068dc | (unique, 0x1000087b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000087b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 132 | 0x7068dc | (unique, 0x10000883, 8) = ptrsub((unique, 0x1000087b, 8), (const, 0x0, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000087b, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7068dc | (unique, 0x10000893, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (unique, 0x10000883, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7068dc | (unique, 0x10000c78, 8) = (unique, 0x10000c70, 8) + (const, 0x4, 8) | (unique, 0x10000c78, 8) | (unique, 0x10000c70, 8), (const, 0x4, 8) | exact |
| 135 | 0x7068dc | (unique, 0x10000c70, 8) = cast((unique, 0x10000893, 8)) | (unique, 0x10000c70, 8) | (unique, 0x10000893, 8) | inferred |
| 136 | 0x7068dc | (unique, 0xc000, 8) = cast((unique, 0x10000c78, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c78, 8) | inferred |
| 137 | 0x7068e0 | *((unique, 0x100002f9, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0xbf800000, 4) | exact |
| 138 | 0x7068e0 | (unique, 0x100008a3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100008a3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 139 | 0x7068e0 | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x0, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100008a3, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7068e0 | (unique, 0x100008bb, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100008ab, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7068e0 | (unique, 0x10000c88, 8) = (unique, 0x10000c80, 8) + (const, 0x4, 8) | (unique, 0x10000c88, 8) | (unique, 0x10000c80, 8), (const, 0x4, 8) | exact |
| 142 | 0x7068e0 | (unique, 0x10000c80, 8) = cast((unique, 0x100008bb, 8)) | (unique, 0x10000c80, 8) | (unique, 0x100008bb, 8) | inferred |
| 143 | 0x7068e0 | (unique, 0x100002f9, 8) = cast((unique, 0x10000c88, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000c88, 8) | inferred |
| 144 | 0x7068e4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7068e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7068f0, 1) |  | (ram, 0x7068f0, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x7068ec | (ram, 0x325aa0, 8)((unique, 0x10000c90, 8), (unique, 0x10000c98, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000c90, 8), (unique, 0x10000c98, 8) | inferred |
| 147 | 0x7068ec | (unique, 0x10000c90, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000c90, 8) | (register, 0x40a0, 8) | inferred |
| 148 | 0x7068ec | (unique, 0x10000c98, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0x10000c98, 8) | (unique, 0x100001b9, 8) | inferred |
| 149 | 0x7068f4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935e68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935e68, 8) | inferred |
| 150 | 0x7068f8 | branch((ram, 0x706a84, 1)) |  | (ram, 0x706a84, 1) | inferred |
| 151 | 0x7068fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x7068fc | (unique, 0x10000309, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000309, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 153 | 0x7068fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000309, 8), (const, 0x1, 8) | inferred |
| 154 | 0x706900 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 155 | 0x706900 | if ((unique, 0x30c00, 1)) goto (ram, 0x7069c0, 1) |  | (ram, 0x7069c0, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x706900 | (unique, 0x100000e2, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 157 | 0x706904 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x706904 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 159 | 0x706908 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x706908 | if ((unique, 0x31600, 1)) goto (ram, 0x7069c0, 1) |  | (ram, 0x7069c0, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x706910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 162 | 0x706910 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x706914 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x706914 | if ((unique, 0x31600, 1)) goto (ram, 0x706928, 1) |  | (ram, 0x706928, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x706920 | (ram, 0x32e120, 8)((unique, 0x10000b68, 8), (unique, 0x10000b70, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000b68, 8), (unique, 0x10000b70, 8) | inferred |
| 166 | 0x706920 | (unique, 0x10000b68, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b68, 8) | (register, 0x4040, 8) | inferred |
| 167 | 0x706920 | (unique, 0x10000b70, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000b70, 8) | (register, 0x4098, 8) | inferred |
| 168 | 0x706924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x706924 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 170 | 0x706928 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x70692c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 172 | 0x70692c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x706930 | (ram, 0x325aa0, 8)((unique, 0x10000b78, 8), (unique, 0x10000b80, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000b78, 8), (unique, 0x10000b80, 8) | inferred |
| 174 | 0x706930 | (unique, 0x10000b78, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b78, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x706930 | (unique, 0x10000b80, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000b80, 8) | (register, 0x4098, 8) | inferred |
| 176 | 0x706934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000763, 8) | exact |
| 177 | 0x706934 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x706934 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 179 | 0x706934 | (unique, 0x10000763, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x1000072b, 8), (const, 0x0, 8) | inferred |
| 180 | 0x70693c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x70693c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 182 | 0x706940 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x706948 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 184 | 0x70694c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x70694c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x706950 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x706950 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 188 | 0x706954 | (ram, 0x32b7f0, 8)((unique, 0x10000cb8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000cb8, 8) | inferred |
| 189 | 0x706954 | (unique, 0x10000cb8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cb8, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x706968 | *((unique, 0x10000733, 8)) = (unique, 0x10000cc8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000733, 8), (unique, 0x10000cc8, 8) | exact |
| 191 | 0x706968 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 192 | 0x706968 | (unique, 0x10000cc0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cc0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x706968 | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 194 | 0x706968 | (unique, 0x10000351, 8) = cast((unique, 0x10000cc0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000cc0, 8) | inferred |
| 195 | 0x706968 | (unique, 0x10000cc8, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x10000cc8, 8) | (unique, 0x100000f9, 8) | inferred |
| 196 | 0x70696c | *((unique, 0x10000ab5, 8)) = (unique, 0x10000cd0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ab5, 8), (unique, 0x10000cd0, 8) | exact |
| 197 | 0x70696c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 198 | 0x70696c | (unique, 0x10000ab5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000ab5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x70696c | (unique, 0x10000cd0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000cd0, 8) | (register, 0x40a0, 8) | inferred |
| 200 | 0x706970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000cd8, 8) | exact |
| 201 | 0x706970 | (unique, 0x10000371, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 202 | 0x706970 | (unique, 0x10000abd, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000abd, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 203 | 0x706970 | (unique, 0x10000cd8, 8) = cast((unique, 0x10000abd, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x10000abd, 8) | inferred |
| 204 | 0x706974 | *((unique, 0x10000ac5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ac5, 8), (const, 0x0, 8) | exact |
| 205 | 0x706974 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 206 | 0x706974 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 207 | 0x706974 | (unique, 0x100008e3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100008e3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 208 | 0x706974 | (unique, 0x74100, 8) = ptrsub((unique, 0x100008e3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100008e3, 8), (const, 0x8, 8) | inferred |
| 209 | 0x706974 | (unique, 0x10000ac5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000ac5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 210 | 0x706978 | *((unique, 0x10000ce0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ce0, 8), (const, 0x0, 2) | exact |
| 211 | 0x706978 | (unique, 0x100003b1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 212 | 0x706978 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 213 | 0x706978 | (unique, 0x10000ce0, 8) = cast((unique, 0x10000acd, 8)) | (unique, 0x10000ce0, 8) | (unique, 0x10000acd, 8) | inferred |
| 214 | 0x70697c | *((unique, 0x100003e1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 8) | exact |
| 215 | 0x70697c | (unique, 0x100008fb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100008fb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 216 | 0x70697c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x8, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100008fb, 8), (const, 0x8, 8) | inferred |
| 217 | 0x706980 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 218 | 0x706984 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 219 | 0x706988 | *((unique, 0x10000419, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 8) | exact |
| 220 | 0x706988 | (unique, 0x1000090b, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000090b, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 221 | 0x706988 | (unique, 0x10000ce8, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x0, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x1000090b, 8), (const, 0x0, 8) | inferred |
| 222 | 0x706988 | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x10000913, 8), (const, 0x0, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x10000913, 8), (const, 0x0, 8) | inferred |
| 223 | 0x706988 | (unique, 0x10000cf8, 8) = (unique, 0x10000cf0, 8) + (const, 0x6, 8) | (unique, 0x10000cf8, 8) | (unique, 0x10000cf0, 8), (const, 0x6, 8) | exact |
| 224 | 0x706988 | (unique, 0x10000913, 8) = cast((unique, 0x10000ce8, 8)) | (unique, 0x10000913, 8) | (unique, 0x10000ce8, 8) | inferred |
| 225 | 0x706988 | (unique, 0x10000cf0, 8) = cast((unique, 0x10000ad5, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x10000ad5, 8) | inferred |
| 226 | 0x706988 | (unique, 0x10000419, 8) = cast((unique, 0x10000cf8, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000cf8, 8) | inferred |
| 227 | 0x70698c | *((unique, 0x10000ae5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ae5, 8), (const, 0x0, 8) | exact |
| 228 | 0x70698c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 229 | 0x70698c | (unique, 0x10000ae5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000ae5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 230 | 0x706990 | *((unique, 0x10000d00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d00, 8), (unique, 0x59b00, 1) | exact |
| 231 | 0x706990 | (unique, 0x10000449, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 232 | 0x706990 | (unique, 0x10000aed, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000aed, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 233 | 0x706990 | (unique, 0x10000d00, 8) = cast((unique, 0x10000aed, 8)) | (unique, 0x10000d00, 8) | (unique, 0x10000aed, 8) | inferred |
| 234 | 0x706994 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x706994 | if ((unique, 0x31600, 1)) goto (ram, 0x7069a4, 1) |  | (ram, 0x7069a4, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x70699c | (ram, 0x325aa0, 8)((unique, 0x10000d08, 8), (unique, 0x10000d10, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000d08, 8), (unique, 0x10000d10, 8) | inferred |
| 237 | 0x70699c | (unique, 0x10000d08, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000d08, 8) | (register, 0x40a0, 8) | inferred |
| 238 | 0x70699c | (unique, 0x10000d10, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d10, 8) | (register, 0x4008, 8) | inferred |
| 239 | 0x7069a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d18, 8) | exact |
| 240 | 0x7069a0 | (unique, 0x10000479, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 241 | 0x7069a0 | (unique, 0x10000af5, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000af5, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7069a0 | (unique, 0x10000d18, 8) = cast((unique, 0x10000af5, 8)) | (unique, 0x10000d18, 8) | (unique, 0x10000af5, 8) | inferred |
| 243 | 0x7069a4 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 244 | 0x7069a4 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 245 | 0x7069ac | *((unique, 0x10000d20, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d20, 8), (const, 0x0, 4) | exact |
| 246 | 0x7069ac | (unique, 0x1000093b, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000093b, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 247 | 0x7069ac | (unique, 0x100004a9, 8) = ptrsub((unique, 0x1000093b, 8), (const, 0x8, 8)) | (unique, 0x100004a9, 8) | (unique, 0x1000093b, 8), (const, 0x8, 8) | inferred |
| 248 | 0x7069ac | (unique, 0x10000d20, 8) = cast((unique, 0x100004a9, 8)) | (unique, 0x10000d20, 8) | (unique, 0x100004a9, 8) | inferred |
| 249 | 0x7069b0 | *((unique, 0x10000d28, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d28, 8), (unique, 0x24300, 1) | exact |
| 250 | 0x7069b0 | (unique, 0x100004d9, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 251 | 0x7069b0 | (unique, 0x10000afd, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x10000afd, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7069b0 | (unique, 0x10000d28, 8) = cast((unique, 0x10000afd, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000afd, 8) | inferred |
| 253 | 0x7069b4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 254 | 0x7069b4 | (unique, 0x10000953, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000953, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 255 | 0x7069b4 | (unique, 0x10000d30, 8) = ptrsub((unique, 0x10000953, 8), (const, 0x0, 8)) | (unique, 0x10000d30, 8) | (unique, 0x10000953, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7069b4 | (unique, 0x10000b05, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0x0, 8)) | (unique, 0x10000b05, 8) | (unique, 0x1000095b, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7069b4 | (unique, 0x10000d40, 8) = (unique, 0x10000d38, 8) + (const, 0x4, 8) | (unique, 0x10000d40, 8) | (unique, 0x10000d38, 8), (const, 0x4, 8) | exact |
| 258 | 0x7069b4 | (unique, 0x1000095b, 8) = cast((unique, 0x10000d30, 8)) | (unique, 0x1000095b, 8) | (unique, 0x10000d30, 8) | inferred |
| 259 | 0x7069b4 | (unique, 0x10000d38, 8) = cast((unique, 0x10000b05, 8)) | (unique, 0x10000d38, 8) | (unique, 0x10000b05, 8) | inferred |
| 260 | 0x7069b4 | (unique, 0xc000, 8) = cast((unique, 0x10000d40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d40, 8) | inferred |
| 261 | 0x7069b8 | *((unique, 0x10000b15, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b15, 8), (const, 0x0, 8) | exact |
| 262 | 0x7069b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 263 | 0x7069b8 | (unique, 0x10000b15, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000b15, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7069c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x7069c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 266 | 0x7069c4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 267 | 0x7069c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7069f4, 1) |  | (ram, 0x7069f4, 1), (unique, 0x30c00, 1) | inferred |
| 268 | 0x7069cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 269 | 0x7069d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x7069d0 | (unique, 0x10000531, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7069d0 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7069d0 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7069d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000551, 8), (const, 0x18, 8) | inferred |
| 274 | 0x7069d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x7069d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 276 | 0x7069d8 | (unique, 0x10000571, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7069d8 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7069d8 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7069d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000591, 8), (const, 0x8, 8) | inferred |
| 280 | 0x7069e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 281 | 0x7069e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7069e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 283 | 0x7069e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b30, 8), (unique, 0x10000b38, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b30, 8), (unique, 0x10000b38, 8) | inferred |
| 284 | 0x7069e8 | (unique, 0x10000b30, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b30, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x7069e8 | (unique, 0x10000b38, 8) = copy((unique, 0x10000b50, 8)) | (unique, 0x10000b38, 8) | (unique, 0x10000b50, 8) | inferred |
| 286 | 0x7069e8 | (unique, 0x10000b50, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b50, 8) | (unique, 0x23700, 8) | inferred |
| 287 | 0x7069ec | (ram, 0x3315e0, 8)((register, 0x4000, 8), (unique, 0x10000b58, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x10000b58, 8),... | inferred |
| 288 | 0x7069ec | (unique, 0x10000b58, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000b58, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 289 | 0x7069f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000076b, 8) | exact |
| 290 | 0x7069f4 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7069f4 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x0, 8)) | (unique, 0x1000073b, 8) | (unique, 0x100005b1, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7069f4 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7069f8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x7069f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 295 | 0x7069fc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 296 | 0x706a10 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x706a10 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 298 | 0x706a10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 299 | 0x706a10 | (unique, 0x10000ca0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000ca0, 8) | (register, 0x4000, 4) | inferred |
| 300 | 0x706a10 | (register, 0x4000, 8) = cast((unique, 0x10000ca0, 8)) | (register, 0x4000, 8) | (unique, 0x10000ca0, 8) | inferred |
| 301 | 0x706a14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 302 | 0x706a14 | if ((unique, 0x31500, 1)) goto (ram, 0x706a34, 1) |  | (ram, 0x706a34, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x706a1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 304 | 0x706a24 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x706a2c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936930, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936930, 8) | inferred |
| 306 | 0x706a30 | branch((ram, 0x706a84, 1)) |  | (ram, 0x706a84, 1) | inferred |
| 307 | 0x706a3c | *((unique, 0x10000ba0, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ba0, 8), (unique, 0x24300, 1) | exact |
| 308 | 0x706a3c | (unique, 0x10000973, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000973, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 309 | 0x706a3c | (unique, 0x1000097b, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x10000973, 8), (const, 0x0, 8) | inferred |
| 310 | 0x706a3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000097b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000097b, 8), (const, 0x8, 8) | inferred |
| 311 | 0x706a3c | (unique, 0x10000ba0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000ba0, 8) | (unique, 0xbc00, 8) | inferred |
| 312 | 0x706a48 | *((unique, 0x100005c1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0x0, 8) | exact |
| 313 | 0x706a48 | (unique, 0x10000993, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000993, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 314 | 0x706a48 | (unique, 0x1000099b, 8) = ptrsub((unique, 0x10000993, 8), (const, 0x10, 8)) | (unique, 0x1000099b, 8) | (unique, 0x10000993, 8), (const, 0x10, 8) | inferred |
| 315 | 0x706a48 | (unique, 0x10000bb0, 8) = (unique, 0x10000ba8, 8) + (const, 0x4, 8) | (unique, 0x10000bb0, 8) | (unique, 0x10000ba8, 8), (const, 0x4, 8) | exact |
| 316 | 0x706a48 | (unique, 0x10000ba8, 8) = cast((unique, 0x1000099b, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x1000099b, 8) | inferred |
| 317 | 0x706a48 | (unique, 0x100005c1, 8) = cast((unique, 0x10000bb0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000bb0, 8) | inferred |
| 318 | 0x706a4c | *((unique, 0x100005e9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e9, 8), (const, 0x0, 8) | exact |
| 319 | 0x706a4c | (unique, 0x100009ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100009ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 320 | 0x706a4c | (unique, 0x100009b3, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x0, 8)) | (unique, 0x100009b3, 8) | (unique, 0x100009ab, 8), (const, 0x0, 8) | inferred |
| 321 | 0x706a4c | (unique, 0x100009c3, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x8, 8)) | (unique, 0x100009c3, 8) | (unique, 0x100009b3, 8), (const, 0x8, 8) | inferred |
| 322 | 0x706a4c | (unique, 0x10000bc0, 8) = (unique, 0x10000bb8, 8) + (const, 0x4, 8) | (unique, 0x10000bc0, 8) | (unique, 0x10000bb8, 8), (const, 0x4, 8) | exact |
| 323 | 0x706a4c | (unique, 0x10000bb8, 8) = cast((unique, 0x100009c3, 8)) | (unique, 0x10000bb8, 8) | (unique, 0x100009c3, 8) | inferred |
| 324 | 0x706a4c | (unique, 0x100005e9, 8) = cast((unique, 0x10000bc0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000bc0, 8) | inferred |
| 325 | 0x706a50 | *((unique, 0x10000bc8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bc8, 8), (const, 0x0, 2) | exact |
| 326 | 0x706a50 | (unique, 0x100009d3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100009d3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 327 | 0x706a50 | (unique, 0x100009db, 8) = ptrsub((unique, 0x100009d3, 8), (const, 0x0, 8)) | (unique, 0x100009db, 8) | (unique, 0x100009d3, 8), (const, 0x0, 8) | inferred |
| 328 | 0x706a50 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100009db, 8), (const, 0x8, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100009db, 8), (const, 0x8, 8) | inferred |
| 329 | 0x706a50 | (unique, 0x10000bc8, 8) = cast((unique, 0x100005f9, 8)) | (unique, 0x10000bc8, 8) | (unique, 0x100005f9, 8) | inferred |
| 330 | 0x706a54 | *((unique, 0x10000bd0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bd0, 8), (const, 0x0, 8) | exact |
| 331 | 0x706a54 | (unique, 0x10000619, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000619, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 332 | 0x706a54 | (unique, 0x10000b1d, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x10000b1d, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 333 | 0x706a54 | (unique, 0x10000bd0, 8) = ptrsub((unique, 0x10000b1d, 8), (const, 0x0, 4)) | (unique, 0x10000bd0, 8) | (unique, 0x10000b1d, 8), (const, 0x0, 4) | inferred |
| 334 | 0x706a58 | *((unique, 0x10000bd8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x0, 1) | exact |
| 335 | 0x706a58 | (unique, 0x100009fb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100009fb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 336 | 0x706a58 | (unique, 0x10000a03, 8) = ptrsub((unique, 0x100009fb, 8), (const, 0x0, 8)) | (unique, 0x10000a03, 8) | (unique, 0x100009fb, 8), (const, 0x0, 8) | inferred |
| 337 | 0x706a58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a03, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a03, 8), (const, 0x8, 8) | inferred |
| 338 | 0x706a58 | (unique, 0x10000bd8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bd8, 8) | (unique, 0xbc00, 8) | inferred |
| 339 | 0x706a5c | *((unique, 0x10000669, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000669, 8), (const, 0x0, 8) | exact |
| 340 | 0x706a5c | (unique, 0x10000a1b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000a1b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 341 | 0x706a5c | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000a1b, 8), (const, 0x10, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000a1b, 8), (const, 0x10, 8) | inferred |
| 342 | 0x706a60 | *((unique, 0x10000be0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000be0, 8), (const, 0x0, 1) | exact |
| 343 | 0x706a60 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 344 | 0x706a60 | (unique, 0x10000b25, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000b25, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 345 | 0x706a60 | (unique, 0x10000be0, 8) = cast((unique, 0x10000b25, 8)) | (unique, 0x10000be0, 8) | (unique, 0x10000b25, 8) | inferred |
| 346 | 0x706a64 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 347 | 0x706a64 | (unique, 0x10000a33, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000a33, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 348 | 0x706a64 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x10000a33, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x10000a33, 8), (const, 0x0, 8) | inferred |
| 349 | 0x706a64 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x10000a3b, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x10000a3b, 8), (const, 0x0, 8) | inferred |
| 350 | 0x706a64 | (unique, 0x10000bf0, 8) = (unique, 0x10000be8, 8) + (const, 0x4, 8) | (unique, 0x10000bf0, 8) | (unique, 0x10000be8, 8), (const, 0x4, 8) | exact |
| 351 | 0x706a64 | (unique, 0x10000be8, 8) = cast((unique, 0x10000a4b, 8)) | (unique, 0x10000be8, 8) | (unique, 0x10000a4b, 8) | inferred |
| 352 | 0x706a64 | (unique, 0xc000, 8) = cast((unique, 0x10000bf0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bf0, 8) | inferred |
| 353 | 0x706a68 | *((unique, 0x100006c1, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xbf800000, 4) | exact |
| 354 | 0x706a68 | (unique, 0x10000a5b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000a5b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 355 | 0x706a68 | (unique, 0x10000a63, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x0, 8)) | (unique, 0x10000a63, 8) | (unique, 0x10000a5b, 8), (const, 0x0, 8) | inferred |
| 356 | 0x706a68 | (unique, 0x10000a73, 8) = ptrsub((unique, 0x10000a63, 8), (const, 0x0, 8)) | (unique, 0x10000a73, 8) | (unique, 0x10000a63, 8), (const, 0x0, 8) | inferred |
| 357 | 0x706a68 | (unique, 0x10000c00, 8) = (unique, 0x10000bf8, 8) + (const, 0x4, 8) | (unique, 0x10000c00, 8) | (unique, 0x10000bf8, 8), (const, 0x4, 8) | exact |
| 358 | 0x706a68 | (unique, 0x10000bf8, 8) = cast((unique, 0x10000a73, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x10000a73, 8) | inferred |
| 359 | 0x706a68 | (unique, 0x100006c1, 8) = cast((unique, 0x10000c00, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000c00, 8) | inferred |
| 360 | 0x706a6c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 361 | 0x706a6c | if ((unique, 0x31600, 1)) goto (ram, 0x706a78, 1) |  | (ram, 0x706a78, 1), (unique, 0x31600, 1) | inferred |
| 362 | 0x706a74 | (ram, 0x325aa0, 8)((unique, 0x10000c08, 8), (unique, 0x10000c10, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000c08, 8), (unique, 0x10000c10, 8) | inferred |
| 363 | 0x706a74 | (unique, 0x10000c08, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000c08, 8) | (register, 0x40a0, 8) | inferred |
| 364 | 0x706a74 | (unique, 0x10000c10, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0x10000c10, 8) | (unique, 0x100001b9, 8) | inferred |
| 365 | 0x706a7c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935ee8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935ee8, 8) | inferred |
| 366 | 0x706a80 | *((unique, 0x100006d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x0, 4) | exact |
| 367 | 0x706a80 | (unique, 0x10000a83, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000a83, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 368 | 0x706a80 | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x10000a83, 8), (const, 0x10, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x10000a83, 8), (const, 0x10, 8) | inferred |
| 369 | 0x706a80 | (unique, 0x10000c20, 8) = (unique, 0x10000c18, 8) + (const, 0x4, 8) | (unique, 0x10000c20, 8) | (unique, 0x10000c18, 8), (const, 0x4, 8) | exact |
| 370 | 0x706a80 | (unique, 0x10000c18, 8) = cast((unique, 0x10000a8b, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000a8b, 8) | inferred |
| 371 | 0x706a80 | (unique, 0x100006d1, 8) = cast((unique, 0x10000c20, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000c20, 8) | inferred |
| 372 | 0x706a84 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 373 | 0x706a84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 374 | 0x706a84 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x706a88 | *((unique, 0x1000074b, 8)) = (unique, 0x10000ca8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000074b, 8), (unique, 0x10000ca8, 8) | exact |
| 376 | 0x706a88 | (unique, 0x100006f9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 377 | 0x706a88 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x100006f9, 8), (const, 0x0, 8) | inferred |
| 378 | 0x706a88 | (unique, 0x10000ca8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ca8, 8) | (unique, 0x23700, 8) | inferred |
| 379 | 0x706a8c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 380 | 0x706a8c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 381 | 0x706a8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 382 | 0x706a8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 383 | 0x706a8c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 384 | 0x706a8c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 385 | 0x706a8c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 386 | 0x706a8c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 387 | 0x706a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x706a9c | return (unique, 0x10000cb0, 8) |  | (const, 0x0, 8), (unique, 0x10000cb0, 8) | inferred |
| 389 | 0x706a9c | return (unique, 0x10000b60, 8) |  | (const, 0x0, 8), (unique, 0x10000b60, 8) | inferred |
| 390 | 0x706a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x706a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 392 | 0x706a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 393 | 0x706a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 394 | 0x706a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x706a9c | (unique, 0x10000b60, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b60, 8) | (register, 0x4000, 8) | inferred |
| 396 | 0x706a9c | (unique, 0x10000cb0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000cb0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7067a4\n0x7067ec"]
    BB1["Block 1\n0x706804\n0x706808"]
    BB2["Block 2\n0x706a8c\n0x706a9c"]
    BB3["Block 3\n0x70680c\n0x706810"]
    BB4["Block 4\n0x706814\n0x706818"]
    BB5["Block 5\n0x70681c\n0x706848"]
    BB6["Block 6\n0x7068fc\n0x706900"]
    BB7["Block 7\n0x706904\n0x706908"]
    BB8["Block 8\n0x7069c0\n0x7069c4"]
    BB9["Block 9\n0x7069c8\n0x7069e8"]
    BB10["Block 10\n0x7069e8\n0x7069e8"]
    BB11["Block 11\n0x7069e8\n0x706a9c"]
    BB12["Block 12\n0x7069f4\n0x7069f8"]
    BB13["Block 13\n0x70690c\n0x706914"]
    BB14["Block 14\n0x706918\n0x706924"]
    BB15["Block 15\n0x706928\n0x706930"]
    BB16["Block 16\n0x70686c\n0x706874"]
    BB17["Block 17\n0x706878\n0x7068ac"]
    BB18["Block 18\n0x706a3c\n0x706a6c"]
    BB19["Block 19\n0x706a70\n0x706a74"]
    BB20["Block 20\n0x706a78\n0x706a80"]
    BB21["Block 21\n0x7068b0\n0x7068e4"]
    BB22["Block 22\n0x7068e8\n0x7068ec"]
    BB23["Block 23\n0x7068f0\n0x7068f8"]
    BB24["Block 24\n0x706a14\n0x706a14"]
    BB25["Block 25\n0x706a8c\n0x706a9c"]
    BB26["Block 26\n0x706860\n0x706868"]
    BB27["Block 27\n0x7069fc\n0x706a10"]
    BB28["Block 28\n0x706a8c\n0x706a9c"]
    BB29["Block 29\n0x70684c\n0x706850"]
    BB30["Block 30\n0x706854\n0x706858"]
    BB31["Block 31\n0x706a18\n0x706a30"]
    BB32["Block 32\n0x706a84\n0x706a9c"]
    BB33["Block 33\n0x7067f0\n0x7067f4"]
    BB34["Block 34\n0x706a8c\n0x706a9c"]
    BB35["Block 35\n0x7067f8\n0x7067fc"]
    BB36["Block 36\n0x706a8c\n0x706a9c"]
    BB37["Block 37\n0x706934\n0x70694c"]
    BB38["Block 38\n0x706950\n0x706994"]
    BB39["Block 39\n0x706998\n0x7069a0"]
    BB40["Block 40\n0x7069a4\n0x706a9c"]
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB36
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB38
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB27
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB37
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB36
    BB26 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7067a4 | 0x7067ec | 0 | 7 |
| 1 | 0x706804 | 0x706808 | 1 | 2 |
| 2 | 0x706a8c | 0x706a9c | 1 | 0 |
| 3 | 0x70680c | 0x706810 | 1 | 2 |
| 4 | 0x706814 | 0x706818 | 1 | 2 |
| 5 | 0x70681c | 0x706848 | 1 | 1 |
| 6 | 0x7068fc | 0x706900 | 1 | 2 |
| 7 | 0x706904 | 0x706908 | 1 | 2 |
| 8 | 0x7069c0 | 0x7069c4 | 2 | 2 |
| 9 | 0x7069c8 | 0x7069e8 | 1 | 2 |
| 10 | 0x7069e8 | 0x7069e8 | 1 | 1 |
| 11 | 0x7069e8 | 0x706a9c | 2 | 0 |
| 12 | 0x7069f4 | 0x7069f8 | 3 | 1 |
| 13 | 0x70690c | 0x706914 | 1 | 2 |
| 14 | 0x706918 | 0x706924 | 1 | 1 |
| 15 | 0x706928 | 0x706930 | 2 | 1 |
| 16 | 0x70686c | 0x706874 | 1 | 2 |
| 17 | 0x706878 | 0x7068ac | 1 | 2 |
| 18 | 0x706a3c | 0x706a6c | 1 | 2 |
| 19 | 0x706a70 | 0x706a74 | 1 | 1 |
| 20 | 0x706a78 | 0x706a80 | 2 | 1 |
| 21 | 0x7068b0 | 0x7068e4 | 1 | 2 |
| 22 | 0x7068e8 | 0x7068ec | 1 | 1 |
| 23 | 0x7068f0 | 0x7068f8 | 2 | 1 |
| 24 | 0x706a14 | 0x706a14 | 1 | 2 |
| 25 | 0x706a8c | 0x706a9c | 1 | 0 |
| 26 | 0x706860 | 0x706868 | 1 | 1 |
| 27 | 0x7069fc | 0x706a10 | 2 | 0 |
| 28 | 0x706a8c | 0x706a9c | 1 | 0 |
| 29 | 0x70684c | 0x706850 | 1 | 2 |
| 30 | 0x706854 | 0x706858 | 1 | 2 |
| 31 | 0x706a18 | 0x706a30 | 3 | 1 |
| 32 | 0x706a84 | 0x706a9c | 3 | 0 |
| 33 | 0x7067f0 | 0x7067f4 | 1 | 2 |
| 34 | 0x706a8c | 0x706a9c | 1 | 0 |
| 35 | 0x7067f8 | 0x7067fc | 1 | 2 |
| 36 | 0x706a8c | 0x706a9c | 1 | 0 |
| 37 | 0x706934 | 0x70694c | 3 | 1 |
| 38 | 0x706950 | 0x706994 | 2 | 2 |
| 39 | 0x706998 | 0x7069a0 | 1 | 1 |
| 40 | 0x7069a4 | 0x706a9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7067a4\n0x7067db"]
    BB1["Block 1\n0x7067dc\n0x7067eb"]
    BB2["Block 2\n0x7067ec\n0x7067ef"]
    BB3["Block 3\n0x7067f0\n0x7067f7"]
    BB4["Block 4\n0x7067f8\n0x7067ff"]
    BB5["Block 5\n0x706800\n0x706803"]
    BB6["Block 6\n0x706804\n0x70680b"]
    BB7["Block 7\n0x70680c\n0x706813"]
    BB8["Block 8\n0x706814\n0x70681b"]
    BB9["Block 9\n0x70681c\n0x70684b"]
    BB10["Block 10\n0x70684c\n0x706853"]
    BB11["Block 11\n0x706854\n0x70685b"]
    BB12["Block 12\n0x70685c\n0x70685f"]
    BB13["Block 13\n0x706860\n0x70686b"]
    BB14["Block 14\n0x70686c\n0x706877"]
    BB15["Block 15\n0x706878\n0x7068af"]
    BB16["Block 16\n0x7068b0\n0x7068e7"]
    BB17["Block 17\n0x7068e8\n0x7068ef"]
    BB18["Block 18\n0x7068f0\n0x7068fb"]
    BB19["Block 19\n0x7068fc\n0x706903"]
    BB20["Block 20\n0x706904\n0x70690b"]
    BB21["Block 21\n0x70690c\n0x706917"]
    BB22["Block 22\n0x706918\n0x706927"]
    BB23["Block 23\n0x706928\n0x706933"]
    BB24["Block 24\n0x706934\n0x70694f"]
    BB25["Block 25\n0x706950\n0x706997"]
    BB26["Block 26\n0x706998\n0x7069a3"]
    BB27["Block 27\n0x7069a4\n0x7069bf"]
    BB28["Block 28\n0x7069c0\n0x7069c7"]
    BB29["Block 29\n0x7069c8\n0x7069f3"]
    BB30["Block 30\n0x7069f4\n0x7069fb"]
    BB31["Block 31\n0x7069fc\n0x706a13"]
    BB32["Block 32\n0x706a14\n0x706a17"]
    BB33["Block 33\n0x706a18\n0x706a33"]
    BB34["Block 34\n0x706a34\n0x706a3b"]
    BB35["Block 35\n0x706a3c\n0x706a6f"]
    BB36["Block 36\n0x706a70\n0x706a77"]
    BB37["Block 37\n0x706a78\n0x706a83"]
    BB38["Block 38\n0x706a84\n0x706a8b"]
    BB39["Block 39\n0x706a8c\n0x706a9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB34
    BB6 -->|"CONDITIONAL JUMP"| BB39
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB30
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB25
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB33
    BB13 -->|"UNCONDITIONAL JUMP"| BB31
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB38
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7067a4 | 0x7067db | 14 |
| 1 | 0x7067dc | 0x7067eb | 4 |
| 2 | 0x7067ec | 0x7067ef | 1 |
| 3 | 0x7067f0 | 0x7067f7 | 2 |
| 4 | 0x7067f8 | 0x7067ff | 2 |
| 5 | 0x706800 | 0x706803 | 1 |
| 6 | 0x706804 | 0x70680b | 2 |
| 7 | 0x70680c | 0x706813 | 2 |
| 8 | 0x706814 | 0x70681b | 2 |
| 9 | 0x70681c | 0x70684b | 12 |
| 10 | 0x70684c | 0x706853 | 2 |
| 11 | 0x706854 | 0x70685b | 2 |
| 12 | 0x70685c | 0x70685f | 1 |
| 13 | 0x706860 | 0x70686b | 3 |
| 14 | 0x70686c | 0x706877 | 3 |
| 15 | 0x706878 | 0x7068af | 14 |
| 16 | 0x7068b0 | 0x7068e7 | 14 |
| 17 | 0x7068e8 | 0x7068ef | 2 |
| 18 | 0x7068f0 | 0x7068fb | 3 |
| 19 | 0x7068fc | 0x706903 | 2 |
| 20 | 0x706904 | 0x70690b | 2 |
| 21 | 0x70690c | 0x706917 | 3 |
| 22 | 0x706918 | 0x706927 | 4 |
| 23 | 0x706928 | 0x706933 | 3 |
| 24 | 0x706934 | 0x70694f | 7 |
| 25 | 0x706950 | 0x706997 | 18 |
| 26 | 0x706998 | 0x7069a3 | 3 |
| 27 | 0x7069a4 | 0x7069bf | 7 |
| 28 | 0x7069c0 | 0x7069c7 | 2 |
| 29 | 0x7069c8 | 0x7069f3 | 11 |
| 30 | 0x7069f4 | 0x7069fb | 2 |
| 31 | 0x7069fc | 0x706a13 | 6 |
| 32 | 0x706a14 | 0x706a17 | 1 |
| 33 | 0x706a18 | 0x706a33 | 7 |
| 34 | 0x706a34 | 0x706a3b | 2 |
| 35 | 0x706a3c | 0x706a6f | 13 |
| 36 | 0x706a70 | 0x706a77 | 2 |
| 37 | 0x706a78 | 0x706a83 | 3 |
| 38 | 0x706a84 | 0x706a8b | 2 |
| 39 | 0x706a8c | 0x706a9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 16 | 24 |
| 0 | 26 |
| 0 | 27 |
| 0 | 29 |
| 29 | 30 |
| 0 | 31 |
| 0 | 32 |
| 0 | 33 |
| 33 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 38 | 39 |
| 38 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 33, 29, 36, 26, 16, 6, 1 | out_edges=7 |
| jump_table_candidate | 0 | 0x7067ec | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000071b, 8) |
| global_write | addr: (unique, 0x10000b90, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000c48, 8) |
| global_write | addr: (unique, 0x10000c50, 8) |
| global_write | addr: (unique, 0x10000c58, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0x10000c60, 8) |
| global_write | addr: (unique, 0x10000c68, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000733, 8) |
| global_write | addr: (unique, 0x10000ab5, 8) |
| global_write | addr: (unique, 0x10000ac5, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateNextSubTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCreateCarAndGetIn_callee["CTaskSimpleCreateCarAndGetIn"]
    CreateNextSubTask -->|"call"| CTaskSimpleCreateCarAndGetIn_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7067c8` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706828` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x706838` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x706840` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x70687c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706888` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7068ec` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x706920` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706930` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x706940` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x706948` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x706954` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70699c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x7069cc` | No | Yes | operator_new |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x3315e0` | `0x7069ec` | No | Yes | CTaskSimpleCreateCarAndGetIn |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x706a10` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x706a1c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706a24` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706a74` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809f8` | — | — | INDIRECTION | No | Yes |
| `0x8f2218` | — | — | DATA | No | Yes |
| `0x92ebb8` | — | — | DATA | No | Yes |
| `0x92ed38` | — | — | DATA | No | Yes |
| `0x9366d8` | — | — | DATA | No | Yes |
| `0x936768` | — | — | DATA | No | Yes |
| `0x9367f8` | — | — | DATA | No | Yes |
| `0x936888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDrive`

```mermaid
classDiagram
    class CTaskComplexCarDrive {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        float m_fCruiseSpeed
        int m_iDesiredCarModel
        int m_iDrivingStyle
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936678`
