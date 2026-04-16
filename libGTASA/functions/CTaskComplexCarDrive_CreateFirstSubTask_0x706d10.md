# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexCarDrive::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706d10` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexCarDrive * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x706d10` .. `0x706f83` |

## Function Metadata

**Comment:**

TaskCar.cpp:7476
DWARF DIE: f07e9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x706d10
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * CreateFirstSubTask(CTaskComplexCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsCarUpsideDown @ 0x31a260 | CUpsideDownCarCheck
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CreateSubTask @ 0x706aa0 | CTaskComplexCarDrive
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7476
   DWARF DIE: f07e9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCarDrive * this, CPed * pPed) */

CTask * __thiscall CTaskComplexCarDrive::CreateFirstSubTask(CTaskComplexCarDrive *this,CPed *pPed)

{
  bool bVar1;
  Bool8 BVar2;
  CVehicle *pCVar3;
  CTaskComplex *this_00;
  CTask *pCVar4;
  CVehicle *pVehicleToCheck;
  CTaskComplex *ppAddress;
  byte bVar5;
  int iSubTaskType;
  undefined *puVar6;
  CUpsideDownCarCheck CStack_60;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  pVehicleToCheck = this->m_pVehicle;
  pCVar3 = pPed->m_pMyVehicle;
  if (pVehicleToCheck == (CVehicle *)0x0) {
    if ((pCVar3 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      this->m_pVehicle = pCVar3;
      CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)&this->m_pVehicle);
LAB_00706e70:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this);
      pCVar4 = CTask::operator_new(0x78);
      pCVar3 = this->m_pVehicle;
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar4);
      ((CTask *)&pCVar4->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
      pCVar4[1]._vptr_CTask = (_func_int **)pCVar3;
      bVar5 = *(byte *)&pCVar4[7]._vptr_CTask;
      pCVar4[2]._vptr_CTask = (_func_int **)0x0;
      pCVar4[2].m_pParent = (CTask *)0x0;
      *(undefined2 *)&((CTask *)&pCVar4[3]._vptr_CTask)->_vptr_CTask = 0;
      pCVar4[1].m_pParent = (CTask *)0x0;
      bVar5 = bVar5 & 0xc3 | 8;
      *(undefined8 *)((long)&((CTask *)&pCVar4[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
      ((CTask *)&pCVar4[6]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      *(byte *)&pCVar4[7]._vptr_CTask = bVar5;
      if (pCVar3 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)(pCVar4 + 1));
        bVar5 = *(byte *)&pCVar4[7]._vptr_CTask;
      }
      *(undefined4 *)&pCVar4[5].m_pParent = 0;
      *(byte *)&pCVar4[7]._vptr_CTask = bVar5 & 0xfc;
      *(undefined4 *)((long)&((CTask *)&pCVar4[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
      pCVar4[5]._vptr_CTask = (_func_int **)0x0;
      return pCVar4;
    }
    if (this->m_bAsDriver == false) {
      return (CTask *)0x0;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskComplexEnterAnyCarAsDriver(CTaskComplexEnterAnyCarAsDriver * this) */
    CTaskComplex::CTaskComplex(this_00);
    puVar6 = &CTaskComplexEnterAnyCarAsDriver::vtable;
  }
  else if ((pCVar3 == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
    if (pVehicleToCheck->m_baseVehicleType != 9) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CUpsideDownCarCheck upsideDownCarChecker@[???] */
      BVar2 = CUpsideDownCarCheck::IsCarUpsideDown(&CStack_60,pVehicleToCheck);
      if (BVar2 == '\0') {
        iSubTaskType = 700;
        if (this->m_bAsDriver != false) {
          iSubTaskType = 0x2bd;
        }
      }
      else {
        if (this->m_bAsDriver == false) {
          return (CTask *)0x0;
        }
        iSubTaskType = 0x2cd;
      }
      pCVar4 = CreateSubTask(this,iSubTaskType,pPed);
      return pCVar4;
    }
    bVar1 = this->m_bAsDriver;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed) */
    this_00 = CTask::operator_new(0x70);
    pCVar3 = this->m_pVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this,
                       CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
    ppAddress = this_00 + 1;
    (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar3;
    bVar5 = *(byte *)&this_00[1].super_CTask.m_pParent & 0xf0;
    if (bVar1 == false) {
      *(byte *)&this_00[1].super_CTask.m_pParent = bVar5;
      *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
      *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
      *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
      this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
      *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
      this_00[3].m_pSubTask = (CTask *)0x0;
      *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
      *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
      *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
      if (pCVar3 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)ppAddress);
      }
      puVar6 = &CTaskComplexEnterCarAsPassenger::vtable;
      *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
    }
    else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
      *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
      *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
      *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
      this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
      *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
      this_00[3].m_pSubTask = (CTask *)0x0;
      *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
      *(byte *)&this_00[1].super_CTask.m_pParent = bVar5 | 1;
      *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
      *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
      if (pCVar3 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)ppAddress);
      }
      puVar6 = &CTaskComplexEnterCarAsDriver::vtable;
    }
  }
  else {
    if (pCVar3 == pVehicleToCheck) goto LAB_00706e70;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
    CTaskComplex::CTaskComplex(this_00);
    puVar6 = &CTaskComplexLeaveAnyCar::vtable;
    *(undefined4 *)&this_00[1].super_CTask._vptr_CTask = 0;
    *(undefined2 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 1;
  }
  (this_00->super_CTask)._vptr_CTask = (_func_int **)(puVar6 + 0x10);
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706d10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x706d30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x706d30` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x706d34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x706d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x706d38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x706d38` | **CBRANCH** | `` | `(ram, 0x706ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x706d3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x706d3c` | **CBRANCH** | `` | `(ram, 0x706d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x706d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x706d40` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x706d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000df, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x706d44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x706d44` | **CBRANCH** | `` | `(ram, 0x706e2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x706d44` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x706d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x706d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x706d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 18 | `0x706d50` | **CBRANCH** | `` | `(ram, 0x706e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x706d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x706d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x706d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 22 | `0x706d60` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x706d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x706d68` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x706d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x10000697, 8)` | Store value to memory address |
| 26 | `0x706d7c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x706d7c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x706d7c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x706d7c` | **CAST** | `(unique, 0x10000697, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 30 | `0x706d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000069f, 8)` | Store value to memory address |
| 31 | `0x706d80` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x706d80` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x706d80` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x706d80` | **CAST** | `(unique, 0x1000069f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 35 | `0x706d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 36 | `0x706d84` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x706d84` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x706d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x706d84` | **CAST** | `(unique, 0x100006a7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x706d88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 41 | `0x706d8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x706d8c` | **CBRANCH** | `` | `(ram, 0x706efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x706d90` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 44 | `0x706d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x706d9c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x706d9c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x706d9c` | **INT_ADD** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x706d9c` | **CAST** | `(unique, 0x1000072f, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 49 | `0x706d9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000737, 8)` | Type cast without changing bit representation |
| 50 | `0x706da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x706da0` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x706da0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x706da0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x706da0` | **INT_ADD** | `(unique, 0x10000747, 8)` | `(unique, 0x1000073f, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x706da0` | **CAST** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 56 | `0x706da0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000747, 8)` | Type cast without changing bit representation |
| 57 | `0x706da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x706da4` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x706da4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x706da4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x706da4` | **CAST** | `(unique, 0x1000074f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 62 | `0x706da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x706da8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x706da8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x706da8` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x706dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000757, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x706dac` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x706dac` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x706dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x706dac` | **CAST** | `(unique, 0x10000757, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 71 | `0x706db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x706db0` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x706db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x706db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x706db4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x706db4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x706db4` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x706db4` | **CAST** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000567, 8)` | Type cast without changing bit representation |
| 79 | `0x706db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000767, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 80 | `0x706db8` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x706db8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x706db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x706db8` | **CAST** | `(unique, 0x10000767, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 84 | `0x706dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 85 | `0x706dbc` | **PTRADD** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x706dbc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x706dbc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x706dbc` | **INT_ADD** | `(unique, 0x10000777, 8)` | `(unique, 0x1000076f, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x706dbc` | **CAST** | `(unique, 0x1000076f, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 90 | `0x706dbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000777, 8)` | Type cast without changing bit representation |
| 91 | `0x706dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 92 | `0x706dc0` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x706dc0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x706dc0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x706dc0` | **INT_ADD** | `(unique, 0x10000787, 8)` | `(unique, 0x1000077f, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x706dc0` | **CAST** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 97 | `0x706dc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000787, 8)` | Type cast without changing bit representation |
| 98 | `0x706dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x706dc4` | **CBRANCH** | `` | `(ram, 0x706dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x706dcc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000078f, 8), (unique, 0x10000797, 8)` | Direct function call |
| 101 | `0x706dcc` | **CAST** | `(unique, 0x1000078f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x706dcc` | **CAST** | `(unique, 0x10000797, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x706dd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935e68, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x706dd8` | **BRANCH** | `` | `(ram, 0x706f44, 1)` | Unconditional jump to target address |
| 105 | `0x706ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x706ddc` | **CBRANCH** | `` | `(ram, 0x706de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x706de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x706de0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x706de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000267, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x706de4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x706de4` | **CBRANCH** | `` | `(ram, 0x706e64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x706de4` | **INT_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x706de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x706de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x706dec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 116 | `0x706dec` | **CBRANCH** | `` | `(ram, 0x706e5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x706df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 118 | `0x706dfc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x706e04` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936930, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x706e08` | **BRANCH** | `` | `(ram, 0x706f44, 1)` | Unconditional jump to target address |
| 121 | `0x706e10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x706e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x706e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x706e1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x706e1c` | **CBRANCH** | `` | `(ram, 0x706f50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x706e20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x706e20` | **CBRANCH** | `` | `(ram, 0x706e5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x706e24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2cd, 4)` | Direct copy/assignment of a value |
| 129 | `0x706e28` | **BRANCH** | `` | `(ram, 0x706f5c, 1)` | Unconditional jump to target address |
| 130 | `0x706e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 131 | `0x706e30` | **CBRANCH** | `` | `(ram, 0x706e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x706e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 133 | `0x706e40` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x706e48` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936b00, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x706e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083f, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x706e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x706e50` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x706e50` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x706e50` | **CAST** | `(unique, 0x1000083f, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 140 | `0x706e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 141 | `0x706e54` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x706e54` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x706e54` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x706e54` | **INT_ADD** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x706e54` | **CAST** | `(unique, 0x10000847, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 146 | `0x706e54` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 147 | `0x706e58` | **BRANCH** | `` | `(ram, 0x706f44, 1)` | Unconditional jump to target address |
| 148 | `0x706e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 149 | `0x706e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x706e6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000687, 8), (unique, 0x1000068f, 8)` | Direct function call |
| 151 | `0x706e6c` | **CAST** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x706e6c` | **CAST** | `(unique, 0x1000068f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 153 | `0x706e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8)` | Load value from memory address |
| 154 | `0x706e70` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x706e70` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x706e70` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x706e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x706e78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x706e7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x706e84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 161 | `0x706e88` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x706e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x706e90` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000079f, 8)` | Direct function call |
| 164 | `0x706e90` | **CAST** | `(unique, 0x1000079f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x706ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x100007af, 8)` | Store value to memory address |
| 166 | `0x706ea4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x706ea4` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x706ea4` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x706ea4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x100007a7, 8)` | Type cast without changing bit representation |
| 170 | `0x706ea4` | **CAST** | `(unique, 0x100007af, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 171 | `0x706ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8), (unique, 0x100007b7, 8)` | Store value to memory address |
| 172 | `0x706ea8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x706ea8` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x706ea8` | **CAST** | `(unique, 0x100007b7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 175 | `0x706eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 176 | `0x706eac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x706eac` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x706eac` | **CAST** | `(unique, 0x100007bf, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 179 | `0x706eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8), (const, 0x0, 8)` | Store value to memory address |
| 180 | `0x706eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 181 | `0x706eb0` | **PTRADD** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x706eb0` | **PTRADD** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x706eb0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x706eb0` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x706eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cf, 8), (const, 0x0, 2)` | Store value to memory address |
| 186 | `0x706eb4` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x706eb4` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x706eb4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x706eb4` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0x100007c7, 8)` | Type cast without changing bit representation |
| 190 | `0x706eb4` | **CAST** | `(unique, 0x100007cf, 8)` | `(unique, 0x10000587, 8)` | Type cast without changing bit representation |
| 191 | `0x706eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 192 | `0x706eb8` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x706eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x706ebc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 195 | `0x706ec0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 196 | `0x706ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 197 | `0x706ec4` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x706ec4` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x706ec4` | **INT_ADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007df, 8), (const, 0x6, 8)` | Integer addition |
| 200 | `0x706ec4` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x706ec4` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0x100007d7, 8)` | Type cast without changing bit representation |
| 202 | `0x706ec4` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 203 | `0x706ec4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007e7, 8)` | Type cast without changing bit representation |
| 204 | `0x706ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x0, 8)` | Store value to memory address |
| 205 | `0x706ec8` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x706ec8` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x706ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x706ec8` | **CAST** | `(unique, 0x1000037f, 8)` | `(unique, 0x100007ef, 8)` | Type cast without changing bit representation |
| 209 | `0x706ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 210 | `0x706ecc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x706ecc` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x706ecc` | **CAST** | `(unique, 0x100007f7, 8)` | `(unique, 0x10000667, 8)` | Type cast without changing bit representation |
| 213 | `0x706ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x706ed0` | **CBRANCH** | `` | `(ram, 0x706ee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x706ed8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100007ff, 8), (unique, 0x10000807, 8)` | Direct function call |
| 216 | `0x706ed8` | **CAST** | `(unique, 0x100007ff, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 217 | `0x706ed8` | **CAST** | `(unique, 0x10000807, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 218 | `0x706edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8)` | Load value from memory address |
| 219 | `0x706edc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x706edc` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x706edc` | **CAST** | `(unique, 0x1000080f, 8)` | `(unique, 0x1000066f, 8)` | Type cast without changing bit representation |
| 222 | `0x706ee0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x706ee0` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 224 | `0x706ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000817, 8), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x706ee8` | **PTRADD** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x706ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x706ee8` | **CAST** | `(unique, 0x10000817, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 228 | `0x706eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081f, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 229 | `0x706eec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x706eec` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x706eec` | **CAST** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000677, 8)` | Type cast without changing bit representation |
| 232 | `0x706ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 233 | `0x706ef0` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x706ef0` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x706ef0` | **INT_ADD** | `(unique, 0x10000837, 8)` | `(unique, 0x1000082f, 8), (const, 0x4, 8)` | Integer addition |
| 236 | `0x706ef0` | **PTRADD** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x706ef0` | **CAST** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000827, 8)` | Type cast without changing bit representation |
| 238 | `0x706ef0` | **CAST** | `(unique, 0x1000082f, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 239 | `0x706ef0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000837, 8)` | Type cast without changing bit representation |
| 240 | `0x706ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8), (const, 0x0, 8)` | Store value to memory address |
| 241 | `0x706ef4` | **PTRADD** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x706ef4` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x706efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006af, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 244 | `0x706efc` | **PTRADD** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x706efc` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x706efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000417, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x706efc` | **CAST** | `(unique, 0x100006af, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 248 | `0x706f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x706f08` | **PTRADD** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x706f08` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x706f08` | **INT_ADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006b7, 8), (const, 0x4, 8)` | Integer addition |
| 252 | `0x706f08` | **CAST** | `(unique, 0x100006b7, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 253 | `0x706f08` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 254 | `0x706f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 255 | `0x706f0c` | **PTRADD** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x706f0c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x706f0c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000044f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x706f0c` | **INT_ADD** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006c7, 8), (const, 0x4, 8)` | Integer addition |
| 259 | `0x706f0c` | **CAST** | `(unique, 0x100006c7, 8)` | `(unique, 0x1000045f, 8)` | Type cast without changing bit representation |
| 260 | `0x706f0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006cf, 8)` | Type cast without changing bit representation |
| 261 | `0x706f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8), (const, 0x0, 2)` | Store value to memory address |
| 262 | `0x706f10` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x706f10` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x706f10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x706f10` | **CAST** | `(unique, 0x100006d7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 266 | `0x706f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x0, 8)` | Store value to memory address |
| 267 | `0x706f14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x706f14` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x706f14` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x706f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006df, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x706f18` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x706f18` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x706f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x706f18` | **CAST** | `(unique, 0x100006df, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 275 | `0x706f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x706f1c` | **PTRADD** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x706f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x706f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 279 | `0x706f20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x706f20` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x706f20` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x706f20` | **CAST** | `(unique, 0x100006e7, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 283 | `0x706f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 284 | `0x706f24` | **PTRADD** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x706f24` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x706f24` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x706f24` | **INT_ADD** | `(unique, 0x100006f7, 8)` | `(unique, 0x100006ef, 8), (const, 0x4, 8)` | Integer addition |
| 288 | `0x706f24` | **CAST** | `(unique, 0x100006ef, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 289 | `0x706f24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006f7, 8)` | Type cast without changing bit representation |
| 290 | `0x706f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 291 | `0x706f28` | **PTRADD** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x706f28` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x706f28` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x706f28` | **INT_ADD** | `(unique, 0x10000707, 8)` | `(unique, 0x100006ff, 8), (const, 0x4, 8)` | Integer addition |
| 295 | `0x706f28` | **CAST** | `(unique, 0x100006ff, 8)` | `(unique, 0x1000051f, 8)` | Type cast without changing bit representation |
| 296 | `0x706f28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000707, 8)` | Type cast without changing bit representation |
| 297 | `0x706f2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x706f2c` | **CBRANCH** | `` | `(ram, 0x706f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x706f34` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000070f, 8), (unique, 0x10000717, 8)` | Direct function call |
| 300 | `0x706f34` | **CAST** | `(unique, 0x1000070f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 301 | `0x706f34` | **CAST** | `(unique, 0x10000717, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 302 | `0x706f3c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935ee8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x706f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x706f40` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x706f40` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x706f40` | **INT_ADD** | `(unique, 0x10000727, 8)` | `(unique, 0x1000071f, 8), (const, 0x4, 8)` | Integer addition |
| 307 | `0x706f40` | **CAST** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 308 | `0x706f40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000727, 8)` | Type cast without changing bit representation |
| 309 | `0x706f44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x706f44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x706f44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x706f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x10000857, 8)` | Store value to memory address |
| 313 | `0x706f48` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x706f48` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x706f48` | **CAST** | `(unique, 0x10000857, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x706f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x706f58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x706f58` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 319 | `0x706f58` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 320 | `0x706f5c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x706f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x706aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 322 | `0x706f6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 323 | `0x706f6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 324 | `0x706f6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 325 | `0x706f6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 326 | `0x706f6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 327 | `0x706f80` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000085f, 8)` | Return from current function |
| 328 | `0x706f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 329 | `0x706f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 330 | `0x706f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 331 | `0x706f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 332 | `0x706f80` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | ? | — | 224 | 230 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 28 | 1315 | 1287 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 65 | 1348 | 1283 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 301 | 1362 | 1061 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 1261 | 1198 |
| this_00 | (register, 0x4000, 8) | ? | — | 272 | 1179 | 907 |
| this_00 | (register, 0x4000, 8) | ? | — | 395 | 936 | 541 |
| this_00 | (register, 0x4098, 8) | ? | — | 150 | 1264 | 1114 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 239 | 1287 | 1048 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 299 | 1350 | 1051 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 57 | 90 | 33 |
| puVar6 | (register, 0x4040, 8) | ? | — | 143 | 876 | 733 |
| puVar6 | (register, 0x4040, 8) | ? | — | 138 | 876 | 738 |
| puVar6 | (register, 0x4040, 8) | ? | — | 218 | 876 | 658 |
| puVar6 | (register, 0x4040, 8) | ? | — | 278 | 876 | 598 |
| puVar6 | (register, 0x4040, 8) | ? | — | 401 | 876 | 475 |
| pVehicleToCheck | (register, 0x4008, 8) | ? | — | 26 | 1126 | 1100 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1130 | 1349 | 219 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 176 | 959 | 783 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 322 | 975 | 653 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 359 | 981 | 622 |
| bVar5 | (unique, 0x59b00, 1) | ? | — | 352 | 981 | 629 |
| bVar5 | (register, 0x4040, 1) | ? | — | 981 | 983 | 2 |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 258 | 997 | 739 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 239 | 997 | 758 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 997 | 998 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 851 | 997 | 146 |
| pPed | (register, 0x4008, 8) | ? | — | 239 | 1172 | 933 |
| this | (register, 0x4000, 8) | ? | — | 239 | 1186 | 947 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarDrive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexCarDrive * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x706f44 | PTRSUB@0x706f48, COPY@0x706f6c |
| puVar6 | (register, 0x4040, 8) | 0x706f44 | PTRADD@0x706f44 |
| bVar5 | (register, 0x4040, 1) | 0x706ee0 | INT_AND@0x706ee0 |
| iSubTaskType | (register, 0x4008, 4) | 0x706f5c | CALL@0x706f64 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 132

## Decompiler AST

Nodes: 697 | Edges: 696

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x706d10 | — |
| block_1 | BlockNode | B1 | 0x706ddc | — |
| block_2 | BlockNode | B2 | 0x706de0 | — |
| block_3 | BlockNode | B3 | 0x706e64 | — |
| block_4 | BlockNode | B4 | 0x706de8 | — |
| block_5 | BlockNode | B5 | 0x706e5c | — |
| block_6 | BlockNode | B6 | 0x706df0 | — |
| block_7 | BlockNode | B7 | 0x706d3c | — |
| block_8 | BlockNode | B8 | 0x706d40 | — |
| block_9 | BlockNode | B9 | 0x706d48 | — |
| block_10 | BlockNode | B10 | 0x706e0c | — |
| block_11 | BlockNode | B11 | 0x706f50 | — |
| block_12 | BlockNode | B12 | 0x706f58 | — |
| block_13 | BlockNode | B13 | 0x706e20 | — |
| block_14 | BlockNode | B14 | 0x706e5c | — |
| block_15 | BlockNode | B15 | 0x706e24 | — |
| block_16 | BlockNode | B16 | 0x706f5c | — |
| block_17 | BlockNode | B17 | 0x706d54 | — |
| block_18 | BlockNode | B18 | 0x706efc | — |
| block_19 | BlockNode | B19 | 0x706f30 | — |
| block_20 | BlockNode | B20 | 0x706f38 | — |
| block_21 | BlockNode | B21 | 0x706d90 | — |
| block_22 | BlockNode | B22 | 0x706dc8 | — |
| block_23 | BlockNode | B23 | 0x706dd0 | — |
| block_24 | BlockNode | B24 | 0x706e2c | — |
| block_25 | BlockNode | B25 | 0x706e70 | — |
| block_26 | BlockNode | B26 | 0x706ed4 | — |
| block_27 | BlockNode | B27 | 0x706ee0 | — |
| block_28 | BlockNode | B28 | 0x706e34 | — |
| block_29 | BlockNode | B29 | 0x706f44 | — |
| stmt_0 | StmtNode | assignment | 0x706d10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x706d30 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x706d30 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x706d34 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x706d34 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x706d38 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x706d38 | 6 |
| expr_13 | ExprNode | None (ram, 0x706ddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x706d3c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x706d3c | 8 |
| expr_17 | ExprNode | None (ram, 0x706d48, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x706d40 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x706d40 | 10 |
| expr_21 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x706d40 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000df, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x706d44 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x706d44 | 13 |
| expr_27 | ExprNode | None (ram, 0x706e2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x706d44 | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x706d48 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x706d48 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x706d4c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x706d50 | 18 |
| expr_37 | ExprNode | None (ram, 0x706e0c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x706d54 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x706d54 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x706d5c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | load | 0x706d60 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x706d60 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | call | 0x706d68 | 24 |
| expr_49 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x706d7c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x10000697, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x706d7c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x706d7c | 27 |
| expr_55 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x706d7c | 28 |
| expr_57 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x706d7c | 29 |
| expr_59 | ExprNode | (unique, 0x10000697, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_60 | StmtNode | store | 0x706d80 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000069f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x706d80 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x706d80 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x706d80 | 33 |
| expr_67 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706d80 | 34 |
| expr_69 | ExprNode | (unique, 0x1000069f, 8) (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x706d84 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100006a7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x706d84 | 36 |
| expr_73 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x706d84 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x706d84 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x706d84 | 39 |
| expr_79 | ExprNode | (unique, 0x100006a7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x706d88 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x706d8c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x706d8c | 42 |
| expr_85 | ExprNode | None (ram, 0x706efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x706d90 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | store | 0x706d9c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x706d9c | 45 |
| expr_91 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x706d9c | 46 |
| expr_93 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x706d9c | 47 |
| expr_95 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000072f, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x706d9c | 48 |
| expr_97 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x706d9c | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000737, 8) | — | — |
| stmt_100 | StmtNode | store | 0x706da0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x706da0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x706da0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x706da0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x706da0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000747, 8) (unique, 0x1000073f, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x706da0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x10000177, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x706da0 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000747, 8) | — | — |
| stmt_114 | StmtNode | store | 0x706da4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x706da4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x706da4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x706da4 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x706da4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000074f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | store | 0x706da8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x706da8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x706da8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001af, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x706da8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x706dac | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000757, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x706dac | 67 |
| expr_135 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x706dac | 68 |
| expr_137 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x706dac | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x706dac | 70 |
| expr_141 | ExprNode | (unique, 0x10000757, 8) (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | store | 0x706db0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x706db0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x706db0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x706db4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000075f, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x706db4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x706db4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x706db4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x706db4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x10000567, 8) | — | — |
| stmt_158 | StmtNode | store | 0x706db8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000767, 8), (unique, 0x59b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x706db8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x706db8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x706db8 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x706db8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000767, 8) (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | store | 0x706dbc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x706dbc | 85 |
| expr_171 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x706dbc | 86 |
| expr_173 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x706dbc | 87 |
| expr_175 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x706dbc | 88 |
| expr_177 | ExprNode | (unique, 0x10000777, 8) (unique, 0x1000076f, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x706dbc | 89 |
| expr_179 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x706dbc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000777, 8) | — | — |
| stmt_182 | StmtNode | store | 0x706dc0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x706dc0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x706dc0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x706dc0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x706dc0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000787, 8) (unique, 0x1000077f, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x706dc0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x10000257, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x706dc0 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000787, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x706dc4 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x706dc4 | 99 |
| expr_199 | ExprNode | None (ram, 0x706dd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x706dcc | 100 |
| expr_201 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000078f, 8), (unique, 0x10000797, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x706dcc | 101 |
| expr_203 | ExprNode | (unique, 0x1000078f, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x706dcc | 102 |
| expr_205 | ExprNode | (unique, 0x10000797, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x706dd4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935e68, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x706dd8 | 104 |
| expr_209 | ExprNode | None (ram, 0x706f44, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x706ddc | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x706ddc | 106 |
| expr_213 | ExprNode | None (ram, 0x706de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x706de0 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x706de0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x706de0 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000267, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x706de4 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b0, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x706de4 | 111 |
| expr_223 | ExprNode | None (ram, 0x706e64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x706de4 | 112 |
| expr_225 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | load | 0x706de8 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x706de8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x706dec | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x706dec | 116 |
| expr_233 | ExprNode | None (ram, 0x706e5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | call | 0x706df4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | call | 0x706dfc | 118 |
| expr_237 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x706e04 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x936930, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x706e08 | 120 |
| expr_241 | ExprNode | None (ram, 0x706f44, 1) | — | — |
| stmt_242 | StmtNode | call | 0x706e10 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_244 | StmtNode | load | 0x706e14 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x706e14 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x706e1c | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x706e1c | 125 |
| expr_251 | ExprNode | None (ram, 0x706f50, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x706e20 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x706e20 | 127 |
| expr_255 | ExprNode | None (ram, 0x706e5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x706e24 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 4) (const, 0x2cd, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x706e28 | 129 |
| expr_259 | ExprNode | None (ram, 0x706f5c, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x706e2c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x706e30 | 131 |
| expr_263 | ExprNode | None (ram, 0x706e70, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | call | 0x706e38 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | call | 0x706e40 | 133 |
| expr_267 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x706e48 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x936b00, 8) | — | — |
| stmt_270 | StmtNode | store | 0x706e50 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083f, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x706e50 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x706e50 | 137 |
| expr_275 | ExprNode | (unique, 0x10000297, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x706e50 | 138 |
| expr_277 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x706e50 | 139 |
| expr_279 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x1000056f, 8) | — | — |
| stmt_280 | StmtNode | store | 0x706e54 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x706e54 | 141 |
| expr_283 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x706e54 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x706e54 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x706e54 | 144 |
| expr_289 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x10000847, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x706e54 | 145 |
| expr_291 | ExprNode | (unique, 0x10000847, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x706e54 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000084f, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x706e58 | 147 |
| expr_295 | ExprNode | None (ram, 0x706f44, 1) | — | — |
| stmt_296 | StmtNode | store | 0x706e68 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x706e68 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | call | 0x706e6c | 150 |
| expr_301 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000687, 8), (unique, 0x1000068f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x706e6c | 151 |
| expr_303 | ExprNode | (unique, 0x10000687, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x706e6c | 152 |
| expr_305 | ExprNode | (unique, 0x1000068f, 8) (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | load | 0x706e70 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005b7, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x706e70 | 154 |
| expr_309 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x706e70 | 155 |
| expr_311 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x706e70 | 156 |
| expr_313 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x10000577, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x706e78 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x706e78 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x706e7c | 159 |
| expr_319 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | call | 0x706e84 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_322 | StmtNode | load | 0x706e88 | 161 |
| expr_323 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x706e88 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | call | 0x706e90 | 163 |
| expr_327 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000079f, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x706e90 | 164 |
| expr_329 | ExprNode | (unique, 0x1000079f, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | store | 0x706ea4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x100007af, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x706ea4 | 166 |
| expr_333 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x706ea4 | 167 |
| expr_335 | ExprNode | (unique, 0x100007a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x706ea4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x706ea4 | 169 |
| expr_339 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100007a7, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x706ea4 | 170 |
| expr_341 | ExprNode | (unique, 0x100007af, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_342 | StmtNode | store | 0x706ea8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064f, 8), (unique, 0x100007b7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x706ea8 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x706ea8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000064f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x706ea8 | 174 |
| expr_349 | ExprNode | (unique, 0x100007b7, 8) (register, 0x40a0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x706eac | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007bf, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x706eac | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x706eac | 177 |
| expr_355 | ExprNode | (unique, 0x10000657, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x706eac | 178 |
| expr_357 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x10000657, 8) | — | — |
| stmt_358 | StmtNode | store | 0x706eb0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | store | 0x706eb0 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x706eb0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x706eb0 | 182 |
| expr_365 | ExprNode | (unique, 0x100005df, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x706eb0 | 183 |
| expr_367 | ExprNode | (unique, 0x74100, 8) (unique, 0x100005df, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x706eb0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | store | 0x706eb4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007cf, 8), (const, 0x0, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x706eb4 | 186 |
| expr_373 | ExprNode | (unique, 0x100007c7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x706eb4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x706eb4 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x706eb4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100007c7, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x706eb4 | 190 |
| expr_381 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x10000587, 8) | — | — |
| stmt_382 | StmtNode | store | 0x706eb8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x706eb8 | 192 |
| expr_385 | ExprNode | (unique, 0x100005f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x706eb8 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f7, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x706ebc | 194 |
| expr_389 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x706ec0 | 195 |
| expr_391 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_392 | StmtNode | store | 0x706ec4 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x706ec4 | 197 |
| expr_395 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x706ec4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000367, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x706ec4 | 199 |
| expr_399 | ExprNode | (unique, 0x100007e7, 8) (unique, 0x100007df, 8), (const, 0x6, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x706ec4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x706ec4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100007d7, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x706ec4 | 202 |
| expr_405 | ExprNode | (unique, 0x100007df, 8) (unique, 0x10000367, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x706ec4 | 203 |
| expr_407 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007e7, 8) | — | — |
| stmt_408 | StmtNode | store | 0x706ec8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x706ec8 | 205 |
| expr_411 | ExprNode | (unique, 0x100007ef, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x706ec8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x706ec8 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x706ec8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100007ef, 8) | — | — |
| stmt_418 | StmtNode | store | 0x706ecc | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x59b00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x706ecc | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x706ecc | 211 |
| expr_423 | ExprNode | (unique, 0x10000667, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x706ecc | 212 |
| expr_425 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x10000667, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x706ed0 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x706ed0 | 214 |
| expr_429 | ExprNode | None (ram, 0x706ee0, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | call | 0x706ed8 | 215 |
| expr_431 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100007ff, 8), (unique, 0x10000807, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x706ed8 | 216 |
| expr_433 | ExprNode | (unique, 0x100007ff, 8) (register, 0x40a0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x706ed8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000807, 8) (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | load | 0x706edc | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000080f, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x706edc | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x706edc | 220 |
| expr_441 | ExprNode | (unique, 0x1000066f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x706edc | 221 |
| expr_443 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x1000066f, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x706ee0 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x706ee0 | 223 |
| expr_447 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_448 | StmtNode | store | 0x706ee8 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000817, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x706ee8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000627, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x706ee8 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000627, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x706ee8 | 227 |
| expr_455 | ExprNode | (unique, 0x10000817, 8) (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | store | 0x706eec | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081f, 8), (unique, 0x24300, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x706eec | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x706eec | 230 |
| expr_461 | ExprNode | (unique, 0x10000677, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x706eec | 231 |
| expr_463 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x10000677, 8) | — | — |
| stmt_464 | StmtNode | store | 0x706ef0 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x706ef0 | 233 |
| expr_467 | ExprNode | (unique, 0x10000827, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x706ef0 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x706d10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x706d30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x706d30 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x706d34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x706d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 5 | 0x706d38 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x706d38 | if ((unique, 0x31600, 1)) goto (ram, 0x706ddc, 1) |  | (ram, 0x706ddc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x706d3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x706d3c | if ((unique, 0x31600, 1)) goto (ram, 0x706d48, 1) |  | (ram, 0x706d48, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x706d40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x706d40 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 11 | 0x706d40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000df, 8), (const, 0x1, 8) | inferred |
| 12 | 0x706d44 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 13 | 0x706d44 | if ((unique, 0x30c00, 1)) goto (ram, 0x706e2c, 1) |  | (ram, 0x706e2c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x706d44 | (unique, 0x100000af, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x706d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x706d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 17 | 0x706d4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 18 | 0x706d50 | if ((register, 0x108, 1)) goto (ram, 0x706e0c, 1) |  | (ram, 0x706e0c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x706d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x706d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x706d5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 22 | 0x706d60 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x706d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x706d68 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x706d7c | *((unique, 0x1000054f, 8)) = (unique, 0x10000697, 8) |  | (const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x10000697, 8) | exact |
| 26 | 0x706d7c | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 27 | 0x706d7c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x706d7c | (unique, 0x1000054f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x706d7c | (unique, 0x10000697, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x10000697, 8) | (unique, 0x100000b7, 8) | inferred |
| 30 | 0x706d80 | *((unique, 0x10000557, 8)) = (unique, 0x1000069f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000069f, 8) | exact |
| 31 | 0x706d80 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x706d80 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x706d80 | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x706d80 | (unique, 0x1000069f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000069f, 8) | (register, 0x40a0, 8) | inferred |
| 35 | 0x706d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 36 | 0x706d84 | (unique, 0x10000127, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x706d84 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 38 | 0x706d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 39 | 0x706d84 | (unique, 0x100006a7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006a7, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x706d88 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 41 | 0x706d8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x706d8c | if ((unique, 0x31500, 1)) goto (ram, 0x706efc, 1) |  | (ram, 0x706efc, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x706d90 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 44 | 0x706d9c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 45 | 0x706d9c | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x706d9c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x10, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x10, 8) | inferred |
| 47 | 0x706d9c | (unique, 0x10000737, 8) = (unique, 0x1000072f, 8) + (const, 0x4, 8) | (unique, 0x10000737, 8) | (unique, 0x1000072f, 8), (const, 0x4, 8) | exact |
| 48 | 0x706d9c | (unique, 0x1000072f, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x1000072f, 8) | (unique, 0x1000014f, 8) | inferred |
| 49 | 0x706d9c | (unique, 0xcb00, 8) = cast((unique, 0x10000737, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000737, 8) | inferred |
| 50 | 0x706da0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 51 | 0x706da0 | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x706da0 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x706da0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 54 | 0x706da0 | (unique, 0x10000747, 8) = (unique, 0x1000073f, 8) + (const, 0x4, 8) | (unique, 0x10000747, 8) | (unique, 0x1000073f, 8), (const, 0x4, 8) | exact |
| 55 | 0x706da0 | (unique, 0x1000073f, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x1000073f, 8) | (unique, 0x10000177, 8) | inferred |
| 56 | 0x706da0 | (unique, 0xcb00, 8) = cast((unique, 0x10000747, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000747, 8) | inferred |
| 57 | 0x706da4 | *((unique, 0x1000074f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x0, 2) | exact |
| 58 | 0x706da4 | (unique, 0x10000187, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 59 | 0x706da4 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 60 | 0x706da4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 61 | 0x706da4 | (unique, 0x1000074f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000074f, 8) | (unique, 0xbe00, 8) | inferred |
| 62 | 0x706da8 | *((unique, 0x1000055f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000055f, 8), (const, 0x0, 8) | exact |
| 63 | 0x706da8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 64 | 0x706da8 | (unique, 0x100001af, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x706da8 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 66 | 0x706dac | *((unique, 0x10000757, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000757, 8), (const, 0x0, 1) | exact |
| 67 | 0x706dac | (unique, 0x100001b7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 68 | 0x706dac | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 69 | 0x706dac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 70 | 0x706dac | (unique, 0x10000757, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000757, 8) | (unique, 0xbc00, 8) | inferred |
| 71 | 0x706db0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 72 | 0x706db0 | (unique, 0x100001d7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 73 | 0x706db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 74 | 0x706db4 | *((unique, 0x1000075f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000075f, 8), (const, 0x0, 1) | exact |
| 75 | 0x706db4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 76 | 0x706db4 | (unique, 0x100001ef, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x706db4 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 78 | 0x706db4 | (unique, 0x1000075f, 8) = cast((unique, 0x10000567, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000567, 8) | inferred |
| 79 | 0x706db8 | *((unique, 0x10000767, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000767, 8), (unique, 0x59b00, 1) | exact |
| 80 | 0x706db8 | (unique, 0x100001f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 81 | 0x706db8 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x706db8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 83 | 0x706db8 | (unique, 0x10000767, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000767, 8) | (unique, 0xbc00, 8) | inferred |
| 84 | 0x706dbc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 85 | 0x706dbc | (unique, 0x10000217, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 86 | 0x706dbc | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 87 | 0x706dbc | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x706dbc | (unique, 0x10000777, 8) = (unique, 0x1000076f, 8) + (const, 0x4, 8) | (unique, 0x10000777, 8) | (unique, 0x1000076f, 8), (const, 0x4, 8) | exact |
| 89 | 0x706dbc | (unique, 0x1000076f, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x1000076f, 8) | (unique, 0x1000022f, 8) | inferred |
| 90 | 0x706dbc | (unique, 0xc000, 8) = cast((unique, 0x10000777, 8)) | (unique, 0xc000, 8) | (unique, 0x10000777, 8) | inferred |
| 91 | 0x706dc0 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 92 | 0x706dc0 | (unique, 0x1000023f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 93 | 0x706dc0 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 94 | 0x706dc0 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 95 | 0x706dc0 | (unique, 0x10000787, 8) = (unique, 0x1000077f, 8) + (const, 0x4, 8) | (unique, 0x10000787, 8) | (unique, 0x1000077f, 8), (const, 0x4, 8) | exact |
| 96 | 0x706dc0 | (unique, 0x1000077f, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000257, 8) | inferred |
| 97 | 0x706dc0 | (unique, 0xc000, 8) = cast((unique, 0x10000787, 8)) | (unique, 0xc000, 8) | (unique, 0x10000787, 8) | inferred |
| 98 | 0x706dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x706dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x706dd0, 1) |  | (ram, 0x706dd0, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x706dcc | (ram, 0x325aa0, 8)((unique, 0x1000078f, 8), (unique, 0x10000797, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000078f, 8), (unique, 0x10000797, 8) | inferred |
| 101 | 0x706dcc | (unique, 0x1000078f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000078f, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x706dcc | (unique, 0x10000797, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000797, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x706dd4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935e68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935e68, 8) | inferred |
| 104 | 0x706dd8 | branch((ram, 0x706f44, 1)) |  | (ram, 0x706f44, 1) | inferred |
| 105 | 0x706ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x706ddc | if ((unique, 0x31600, 1)) goto (ram, 0x706de8, 1) |  | (ram, 0x706de8, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x706de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x706de0 | (unique, 0x10000267, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 109 | 0x706de0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000267, 8), (const, 0x1, 8) | inferred |
| 110 | 0x706de4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b0, 1), (const, 0x0, 1) | inferred |
| 111 | 0x706de4 | if ((unique, 0x30c00, 1)) goto (ram, 0x706e64, 1) |  | (ram, 0x706e64, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x706de4 | (unique, 0x100000b0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 113 | 0x706de8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x706de8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x706dec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 116 | 0x706dec | if ((unique, 0x31500, 1)) goto (ram, 0x706e5c, 1) |  | (ram, 0x706e5c, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x706df4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 118 | 0x706dfc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x706e04 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936930, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936930, 8) | inferred |
| 120 | 0x706e08 | branch((ram, 0x706f44, 1)) |  | (ram, 0x706f44, 1) | inferred |
| 121 | 0x706e10 | (register, 0x4000, 1) = (ram, 0x31a260, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x706e14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x706e14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 124 | 0x706e1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 125 | 0x706e1c | if ((unique, 0x31500, 1)) goto (ram, 0x706f50, 1) |  | (ram, 0x706f50, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x706e20 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x706e20 | if ((unique, 0x31500, 1)) goto (ram, 0x706e5c, 1) |  | (ram, 0x706e5c, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x706e24 | (register, 0x4008, 4) = copy((const, 0x2cd, 4)) | (register, 0x4008, 4) | (const, 0x2cd, 4) | inferred |
| 129 | 0x706e28 | branch((ram, 0x706f5c, 1)) |  | (ram, 0x706f5c, 1) | inferred |
| 130 | 0x706e2c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x706e30 | if ((register, 0x108, 1)) goto (ram, 0x706e70, 1) |  | (ram, 0x706e70, 1), (register, 0x108, 1) | inferred |
| 132 | 0x706e38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 133 | 0x706e40 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x706e48 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936b00, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936b00, 8) | inferred |
| 135 | 0x706e50 | *((unique, 0x1000083f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083f, 8), (const, 0x0, 4) | exact |
| 136 | 0x706e50 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 137 | 0x706e50 | (unique, 0x10000297, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x706e50 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 139 | 0x706e50 | (unique, 0x1000083f, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0x1000083f, 8) | (unique, 0x1000056f, 8) | inferred |
| 140 | 0x706e54 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 141 | 0x706e54 | (unique, 0x1000029f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 142 | 0x706e54 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 143 | 0x706e54 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 144 | 0x706e54 | (unique, 0x1000084f, 8) = (unique, 0x10000847, 8) + (const, 0x4, 8) | (unique, 0x1000084f, 8) | (unique, 0x10000847, 8), (const, 0x4, 8) | exact |
| 145 | 0x706e54 | (unique, 0x10000847, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0x10000847, 8) | (unique, 0x100002b7, 8) | inferred |
| 146 | 0x706e54 | (unique, 0xbe00, 8) = cast((unique, 0x1000084f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000084f, 8) | inferred |
| 147 | 0x706e58 | branch((ram, 0x706f44, 1)) |  | (ram, 0x706f44, 1) | inferred |
| 148 | 0x706e68 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 149 | 0x706e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 150 | 0x706e6c | (ram, 0x325aa0, 8)((unique, 0x10000687, 8), (unique, 0x1000068f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000687, 8), (unique, 0x1000068f, 8) | inferred |
| 151 | 0x706e6c | (unique, 0x10000687, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000687, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x706e6c | (unique, 0x1000068f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000068f, 8) | (register, 0x4040, 8) | inferred |
| 153 | 0x706e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b7, 8) | exact |
| 154 | 0x706e70 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x706e70 | (unique, 0x10000577, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 156 | 0x706e70 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 157 | 0x706e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x706e78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 159 | 0x706e7c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x706e84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 161 | 0x706e88 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x706e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x706e90 | (ram, 0x32b7f0, 8)((unique, 0x1000079f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000079f, 8) | inferred |
| 164 | 0x706e90 | (unique, 0x1000079f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000079f, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x706ea4 | *((unique, 0x1000057f, 8)) = (unique, 0x100007af, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (unique, 0x100007af, 8) | exact |
| 166 | 0x706ea4 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 167 | 0x706ea4 | (unique, 0x100007a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x706ea4 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 169 | 0x706ea4 | (unique, 0x100002df, 8) = cast((unique, 0x100007a7, 8)) | (unique, 0x100002df, 8) | (unique, 0x100007a7, 8) | inferred |
| 170 | 0x706ea4 | (unique, 0x100007af, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x100007af, 8) | (unique, 0x100000bf, 8) | inferred |
| 171 | 0x706ea8 | *((unique, 0x1000064f, 8)) = (unique, 0x100007b7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000064f, 8), (unique, 0x100007b7, 8) | exact |
| 172 | 0x706ea8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 173 | 0x706ea8 | (unique, 0x1000064f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x706ea8 | (unique, 0x100007b7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007b7, 8) | (register, 0x40a0, 8) | inferred |
| 175 | 0x706eac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007bf, 8) | exact |
| 176 | 0x706eac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 177 | 0x706eac | (unique, 0x10000657, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x706eac | (unique, 0x100007bf, 8) = cast((unique, 0x10000657, 8)) | (unique, 0x100007bf, 8) | (unique, 0x10000657, 8) | inferred |
| 179 | 0x706eb0 | *((unique, 0x1000065f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000065f, 8), (const, 0x0, 8) | exact |
| 180 | 0x706eb0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 181 | 0x706eb0 | (unique, 0x10000307, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 182 | 0x706eb0 | (unique, 0x100005df, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 183 | 0x706eb0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005df, 8), (const, 0x8, 8) | inferred |
| 184 | 0x706eb0 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 185 | 0x706eb4 | *((unique, 0x100007cf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007cf, 8), (const, 0x0, 2) | exact |
| 186 | 0x706eb4 | (unique, 0x100007c7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 187 | 0x706eb4 | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 188 | 0x706eb4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 189 | 0x706eb4 | (unique, 0x10000337, 8) = cast((unique, 0x100007c7, 8)) | (unique, 0x10000337, 8) | (unique, 0x100007c7, 8) | inferred |
| 190 | 0x706eb4 | (unique, 0x100007cf, 8) = cast((unique, 0x10000587, 8)) | (unique, 0x100007cf, 8) | (unique, 0x10000587, 8) | inferred |
| 191 | 0x706eb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 192 | 0x706eb8 | (unique, 0x100005f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 193 | 0x706eb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f7, 8), (const, 0x8, 8) | inferred |
| 194 | 0x706ebc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 195 | 0x706ec0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 196 | 0x706ec4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 197 | 0x706ec4 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 198 | 0x706ec4 | (unique, 0x10000367, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 199 | 0x706ec4 | (unique, 0x100007e7, 8) = (unique, 0x100007df, 8) + (const, 0x6, 8) | (unique, 0x100007e7, 8) | (unique, 0x100007df, 8), (const, 0x6, 8) | exact |
| 200 | 0x706ec4 | (unique, 0x1000034f, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 201 | 0x706ec4 | (unique, 0x10000357, 8) = cast((unique, 0x100007d7, 8)) | (unique, 0x10000357, 8) | (unique, 0x100007d7, 8) | inferred |
| 202 | 0x706ec4 | (unique, 0x100007df, 8) = cast((unique, 0x10000367, 8)) | (unique, 0x100007df, 8) | (unique, 0x10000367, 8) | inferred |
| 203 | 0x706ec4 | (unique, 0xcb00, 8) = cast((unique, 0x100007e7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007e7, 8) | inferred |
| 204 | 0x706ec8 | *((unique, 0x10000597, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x0, 8) | exact |
| 205 | 0x706ec8 | (unique, 0x100007ef, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 206 | 0x706ec8 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 207 | 0x706ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 208 | 0x706ec8 | (unique, 0x1000037f, 8) = cast((unique, 0x100007ef, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100007ef, 8) | inferred |
| 209 | 0x706ecc | *((unique, 0x100007f7, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x59b00, 1) | exact |
| 210 | 0x706ecc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 211 | 0x706ecc | (unique, 0x10000667, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 212 | 0x706ecc | (unique, 0x100007f7, 8) = cast((unique, 0x10000667, 8)) | (unique, 0x100007f7, 8) | (unique, 0x10000667, 8) | inferred |
| 213 | 0x706ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 214 | 0x706ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x706ee0, 1) |  | (ram, 0x706ee0, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x706ed8 | (ram, 0x325aa0, 8)((unique, 0x100007ff, 8), (unique, 0x10000807, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100007ff, 8), (unique, 0x10000807, 8) | inferred |
| 216 | 0x706ed8 | (unique, 0x100007ff, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007ff, 8) | (register, 0x40a0, 8) | inferred |
| 217 | 0x706ed8 | (unique, 0x10000807, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000807, 8) | (register, 0x4008, 8) | inferred |
| 218 | 0x706edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000080f, 8) | exact |
| 219 | 0x706edc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 220 | 0x706edc | (unique, 0x1000066f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x706edc | (unique, 0x1000080f, 8) = cast((unique, 0x1000066f, 8)) | (unique, 0x1000080f, 8) | (unique, 0x1000066f, 8) | inferred |
| 222 | 0x706ee0 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 223 | 0x706ee0 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 224 | 0x706ee8 | *((unique, 0x10000817, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000817, 8), (const, 0x0, 4) | exact |
| 225 | 0x706ee8 | (unique, 0x10000627, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000627, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 226 | 0x706ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x8, 8) | inferred |
| 227 | 0x706ee8 | (unique, 0x10000817, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000817, 8) | (unique, 0xc000, 8) | inferred |
| 228 | 0x706eec | *((unique, 0x1000081f, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000081f, 8), (unique, 0x24300, 1) | exact |
| 229 | 0x706eec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 230 | 0x706eec | (unique, 0x10000677, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 231 | 0x706eec | (unique, 0x1000081f, 8) = cast((unique, 0x10000677, 8)) | (unique, 0x1000081f, 8) | (unique, 0x10000677, 8) | inferred |
| 232 | 0x706ef0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 233 | 0x706ef0 | (unique, 0x10000827, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 234 | 0x706ef0 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 235 | 0x706ef0 | (unique, 0x10000837, 8) = (unique, 0x1000082f, 8) + (const, 0x4, 8) | (unique, 0x10000837, 8) | (unique, 0x1000082f, 8), (const, 0x4, 8) | exact |
| 236 | 0x706ef0 | (unique, 0x100003c7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 237 | 0x706ef0 | (unique, 0x100003cf, 8) = cast((unique, 0x10000827, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000827, 8) | inferred |
| 238 | 0x706ef0 | (unique, 0x1000082f, 8) = cast((unique, 0x100003df, 8)) | (unique, 0x1000082f, 8) | (unique, 0x100003df, 8) | inferred |
| 239 | 0x706ef0 | (unique, 0xc000, 8) = cast((unique, 0x10000837, 8)) | (unique, 0xc000, 8) | (unique, 0x10000837, 8) | inferred |
| 240 | 0x706ef4 | *((unique, 0x1000067f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000067f, 8), (const, 0x0, 8) | exact |
| 241 | 0x706ef4 | (unique, 0x100003f7, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 242 | 0x706ef4 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 243 | 0x706efc | *((unique, 0x100006af, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100006af, 8), (unique, 0x24300, 1) | exact |
| 244 | 0x706efc | (unique, 0x1000040f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 245 | 0x706efc | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 246 | 0x706efc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000417, 8), (const, 0x8, 8) | inferred |
| 247 | 0x706efc | (unique, 0x100006af, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006af, 8) | (unique, 0xbc00, 8) | inferred |
| 248 | 0x706f08 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 249 | 0x706f08 | (unique, 0x1000042f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 250 | 0x706f08 | (unique, 0x10000437, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x10, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (const, 0x10, 8) | inferred |
| 251 | 0x706f08 | (unique, 0x100006bf, 8) = (unique, 0x100006b7, 8) + (const, 0x4, 8) | (unique, 0x100006bf, 8) | (unique, 0x100006b7, 8), (const, 0x4, 8) | exact |
| 252 | 0x706f08 | (unique, 0x100006b7, 8) = cast((unique, 0x10000437, 8)) | (unique, 0x100006b7, 8) | (unique, 0x10000437, 8) | inferred |
| 253 | 0x706f08 | (unique, 0xcb00, 8) = cast((unique, 0x100006bf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006bf, 8) | inferred |
| 254 | 0x706f0c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 255 | 0x706f0c | (unique, 0x10000447, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 256 | 0x706f0c | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 257 | 0x706f0c | (unique, 0x1000045f, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x8, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000044f, 8), (const, 0x8, 8) | inferred |
| 258 | 0x706f0c | (unique, 0x100006cf, 8) = (unique, 0x100006c7, 8) + (const, 0x4, 8) | (unique, 0x100006cf, 8) | (unique, 0x100006c7, 8), (const, 0x4, 8) | exact |
| 259 | 0x706f0c | (unique, 0x100006c7, 8) = cast((unique, 0x1000045f, 8)) | (unique, 0x100006c7, 8) | (unique, 0x1000045f, 8) | inferred |
| 260 | 0x706f0c | (unique, 0xcb00, 8) = cast((unique, 0x100006cf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006cf, 8) | inferred |
| 261 | 0x706f10 | *((unique, 0x100006d7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006d7, 8), (const, 0x0, 2) | exact |
| 262 | 0x706f10 | (unique, 0x1000046f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 263 | 0x706f10 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 264 | 0x706f10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 265 | 0x706f10 | (unique, 0x100006d7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006d7, 8) | (unique, 0xbe00, 8) | inferred |
| 266 | 0x706f14 | *((unique, 0x1000059f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x0, 8) | exact |
| 267 | 0x706f14 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 268 | 0x706f14 | (unique, 0x10000497, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 269 | 0x706f14 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 270 | 0x706f18 | *((unique, 0x100006df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006df, 8), (const, 0x0, 1) | exact |
| 271 | 0x706f18 | (unique, 0x1000049f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 272 | 0x706f18 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 273 | 0x706f18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a7, 8), (const, 0x8, 8) | inferred |
| 274 | 0x706f18 | (unique, 0x100006df, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006df, 8) | (unique, 0xbc00, 8) | inferred |
| 275 | 0x706f1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 276 | 0x706f1c | (unique, 0x100004bf, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 277 | 0x706f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bf, 8), (const, 0x10, 8) | inferred |
| 278 | 0x706f20 | *((unique, 0x100006e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006e7, 8), (const, 0x0, 1) | exact |
| 279 | 0x706f20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 280 | 0x706f20 | (unique, 0x100004d7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 281 | 0x706f20 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 282 | 0x706f20 | (unique, 0x100006e7, 8) = cast((unique, 0x100005a7, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100005a7, 8) | inferred |
| 283 | 0x706f24 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 284 | 0x706f24 | (unique, 0x100004df, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 285 | 0x706f24 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 286 | 0x706f24 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 287 | 0x706f24 | (unique, 0x100006f7, 8) = (unique, 0x100006ef, 8) + (const, 0x4, 8) | (unique, 0x100006f7, 8) | (unique, 0x100006ef, 8), (const, 0x4, 8) | exact |
| 288 | 0x706f24 | (unique, 0x100006ef, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100004f7, 8) | inferred |
| 289 | 0x706f24 | (unique, 0xc000, 8) = cast((unique, 0x100006f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f7, 8) | inferred |
| 290 | 0x706f28 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 291 | 0x706f28 | (unique, 0x10000507, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 292 | 0x706f28 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 293 | 0x706f28 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 294 | 0x706f28 | (unique, 0x10000707, 8) = (unique, 0x100006ff, 8) + (const, 0x4, 8) | (unique, 0x10000707, 8) | (unique, 0x100006ff, 8), (const, 0x4, 8) | exact |
| 295 | 0x706f28 | (unique, 0x100006ff, 8) = cast((unique, 0x1000051f, 8)) | (unique, 0x100006ff, 8) | (unique, 0x1000051f, 8) | inferred |
| 296 | 0x706f28 | (unique, 0xc000, 8) = cast((unique, 0x10000707, 8)) | (unique, 0xc000, 8) | (unique, 0x10000707, 8) | inferred |
| 297 | 0x706f2c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 298 | 0x706f2c | if ((unique, 0x31600, 1)) goto (ram, 0x706f38, 1) |  | (ram, 0x706f38, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x706f34 | (ram, 0x325aa0, 8)((unique, 0x1000070f, 8), (unique, 0x10000717, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000070f, 8), (unique, 0x10000717, 8) | inferred |
| 300 | 0x706f34 | (unique, 0x1000070f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000070f, 8) | (register, 0x40a0, 8) | inferred |
| 301 | 0x706f34 | (unique, 0x10000717, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000717, 8) | (register, 0x4008, 8) | inferred |
| 302 | 0x706f3c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935ee8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935ee8, 8) | inferred |
| 303 | 0x706f40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 304 | 0x706f40 | (unique, 0x1000052f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 305 | 0x706f40 | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x10, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x10, 8) | inferred |
| 306 | 0x706f40 | (unique, 0x10000727, 8) = (unique, 0x1000071f, 8) + (const, 0x4, 8) | (unique, 0x10000727, 8) | (unique, 0x1000071f, 8), (const, 0x4, 8) | exact |
| 307 | 0x706f40 | (unique, 0x1000071f, 8) = cast((unique, 0x10000537, 8)) | (unique, 0x1000071f, 8) | (unique, 0x10000537, 8) | inferred |
| 308 | 0x706f40 | (unique, 0xc000, 8) = cast((unique, 0x10000727, 8)) | (unique, 0xc000, 8) | (unique, 0x10000727, 8) | inferred |
| 309 | 0x706f44 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 310 | 0x706f44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 311 | 0x706f44 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 312 | 0x706f48 | *((unique, 0x100005af, 8)) = (unique, 0x10000857, 8) |  | (const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x10000857, 8) | exact |
| 313 | 0x706f48 | (unique, 0x10000547, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 314 | 0x706f48 | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 315 | 0x706f48 | (unique, 0x10000857, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000857, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x706f50 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 317 | 0x706f58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 318 | 0x706f58 | (unique, 0x34700, 4) = copy((const, 0x2bd, 4)) | (unique, 0x34700, 4) | (const, 0x2bd, 4) | inferred |
| 319 | 0x706f58 | (register, 0x4040, 4) = copy((const, 0x2bc, 4)) | (register, 0x4040, 4) | (const, 0x2bc, 4) | inferred |
| 320 | 0x706f5c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 321 | 0x706f64 | (register, 0x4000, 8) = (ram, 0x706aa0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x706aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 322 | 0x706f6c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 323 | 0x706f6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 324 | 0x706f6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 325 | 0x706f6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 326 | 0x706f6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 327 | 0x706f80 | return (unique, 0x1000085f, 8) |  | (const, 0x0, 8), (unique, 0x1000085f, 8) | inferred |
| 328 | 0x706f80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x706f80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x706f80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x706f80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 332 | 0x706f80 | (unique, 0x1000085f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000085f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x706d10\n0x706d38"]
    BB1["Block 1\n0x706ddc\n0x706ddc"]
    BB2["Block 2\n0x706de0\n0x706de4"]
    BB3["Block 3\n0x706e64\n0x706e6c"]
    BB4["Block 4\n0x706de8\n0x706dec"]
    BB5["Block 5\n0x706e5c\n0x706f80"]
    BB6["Block 6\n0x706df0\n0x706e08"]
    BB7["Block 7\n0x706d3c\n0x706d3c"]
    BB8["Block 8\n0x706d40\n0x706d44"]
    BB9["Block 9\n0x706d48\n0x706d50"]
    BB10["Block 10\n0x706e0c\n0x706e1c"]
    BB11["Block 11\n0x706f50\n0x706f58"]
    BB12["Block 12\n0x706f58\n0x706f58"]
    BB13["Block 13\n0x706e20\n0x706e20"]
    BB14["Block 14\n0x706e5c\n0x706f80"]
    BB15["Block 15\n0x706e24\n0x706e28"]
    BB16["Block 16\n0x706f5c\n0x706f80"]
    BB17["Block 17\n0x706d54\n0x706d8c"]
    BB18["Block 18\n0x706efc\n0x706f2c"]
    BB19["Block 19\n0x706f30\n0x706f34"]
    BB20["Block 20\n0x706f38\n0x706f40"]
    BB21["Block 21\n0x706d90\n0x706dc4"]
    BB22["Block 22\n0x706dc8\n0x706dcc"]
    BB23["Block 23\n0x706dd0\n0x706dd8"]
    BB24["Block 24\n0x706e2c\n0x706e30"]
    BB25["Block 25\n0x706e70\n0x706ed0"]
    BB26["Block 26\n0x706ed4\n0x706edc"]
    BB27["Block 27\n0x706ee0\n0x706f80"]
    BB28["Block 28\n0x706e34\n0x706e58"]
    BB29["Block 29\n0x706f44\n0x706f80"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB25
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB14
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706d10 | 0x706d38 | 0 | 2 |
| 1 | 0x706ddc | 0x706ddc | 1 | 2 |
| 2 | 0x706de0 | 0x706de4 | 1 | 2 |
| 3 | 0x706e64 | 0x706e6c | 1 | 1 |
| 4 | 0x706de8 | 0x706dec | 2 | 2 |
| 5 | 0x706e5c | 0x706f80 | 1 | 0 |
| 6 | 0x706df0 | 0x706e08 | 1 | 1 |
| 7 | 0x706d3c | 0x706d3c | 1 | 2 |
| 8 | 0x706d40 | 0x706d44 | 1 | 2 |
| 9 | 0x706d48 | 0x706d50 | 2 | 2 |
| 10 | 0x706e0c | 0x706e1c | 1 | 2 |
| 11 | 0x706f50 | 0x706f58 | 1 | 2 |
| 12 | 0x706f58 | 0x706f58 | 1 | 1 |
| 13 | 0x706e20 | 0x706e20 | 1 | 2 |
| 14 | 0x706e5c | 0x706f80 | 1 | 0 |
| 15 | 0x706e24 | 0x706e28 | 1 | 1 |
| 16 | 0x706f5c | 0x706f80 | 3 | 0 |
| 17 | 0x706d54 | 0x706d8c | 1 | 2 |
| 18 | 0x706efc | 0x706f2c | 1 | 2 |
| 19 | 0x706f30 | 0x706f34 | 1 | 1 |
| 20 | 0x706f38 | 0x706f40 | 2 | 1 |
| 21 | 0x706d90 | 0x706dc4 | 1 | 2 |
| 22 | 0x706dc8 | 0x706dcc | 1 | 1 |
| 23 | 0x706dd0 | 0x706dd8 | 2 | 1 |
| 24 | 0x706e2c | 0x706e30 | 1 | 2 |
| 25 | 0x706e70 | 0x706ed0 | 2 | 2 |
| 26 | 0x706ed4 | 0x706edc | 1 | 1 |
| 27 | 0x706ee0 | 0x706f80 | 2 | 0 |
| 28 | 0x706e34 | 0x706e58 | 1 | 1 |
| 29 | 0x706f44 | 0x706f80 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x706d10\n0x706d3b"]
    BB1["Block 1\n0x706d3c\n0x706d3f"]
    BB2["Block 2\n0x706d40\n0x706d47"]
    BB3["Block 3\n0x706d48\n0x706d53"]
    BB4["Block 4\n0x706d54\n0x706d8f"]
    BB5["Block 5\n0x706d90\n0x706dc7"]
    BB6["Block 6\n0x706dc8\n0x706dcf"]
    BB7["Block 7\n0x706dd0\n0x706ddb"]
    BB8["Block 8\n0x706ddc\n0x706ddf"]
    BB9["Block 9\n0x706de0\n0x706de7"]
    BB10["Block 10\n0x706de8\n0x706def"]
    BB11["Block 11\n0x706df0\n0x706e0b"]
    BB12["Block 12\n0x706e0c\n0x706e1f"]
    BB13["Block 13\n0x706e20\n0x706e23"]
    BB14["Block 14\n0x706e24\n0x706e2b"]
    BB15["Block 15\n0x706e2c\n0x706e33"]
    BB16["Block 16\n0x706e34\n0x706e5b"]
    BB17["Block 17\n0x706e5c\n0x706e63"]
    BB18["Block 18\n0x706e64\n0x706e6f"]
    BB19["Block 19\n0x706e70\n0x706ed3"]
    BB20["Block 20\n0x706ed4\n0x706edf"]
    BB21["Block 21\n0x706ee0\n0x706efb"]
    BB22["Block 22\n0x706efc\n0x706f2f"]
    BB23["Block 23\n0x706f30\n0x706f37"]
    BB24["Block 24\n0x706f38\n0x706f43"]
    BB25["Block 25\n0x706f44\n0x706f4f"]
    BB26["Block 26\n0x706f50\n0x706f5b"]
    BB27["Block 27\n0x706f5c\n0x706f6b"]
    BB28["Block 28\n0x706f6c\n0x706f83"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB27
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x706d10 | 0x706d3b | 11 |
| 1 | 0x706d3c | 0x706d3f | 1 |
| 2 | 0x706d40 | 0x706d47 | 2 |
| 3 | 0x706d48 | 0x706d53 | 3 |
| 4 | 0x706d54 | 0x706d8f | 15 |
| 5 | 0x706d90 | 0x706dc7 | 14 |
| 6 | 0x706dc8 | 0x706dcf | 2 |
| 7 | 0x706dd0 | 0x706ddb | 3 |
| 8 | 0x706ddc | 0x706ddf | 1 |
| 9 | 0x706de0 | 0x706de7 | 2 |
| 10 | 0x706de8 | 0x706def | 2 |
| 11 | 0x706df0 | 0x706e0b | 7 |
| 12 | 0x706e0c | 0x706e1f | 5 |
| 13 | 0x706e20 | 0x706e23 | 1 |
| 14 | 0x706e24 | 0x706e2b | 2 |
| 15 | 0x706e2c | 0x706e33 | 2 |
| 16 | 0x706e34 | 0x706e5b | 10 |
| 17 | 0x706e5c | 0x706e63 | 2 |
| 18 | 0x706e64 | 0x706e6f | 3 |
| 19 | 0x706e70 | 0x706ed3 | 25 |
| 20 | 0x706ed4 | 0x706edf | 3 |
| 21 | 0x706ee0 | 0x706efb | 7 |
| 22 | 0x706efc | 0x706f2f | 13 |
| 23 | 0x706f30 | 0x706f37 | 2 |
| 24 | 0x706f38 | 0x706f43 | 3 |
| 25 | 0x706f44 | 0x706f4f | 3 |
| 26 | 0x706f50 | 0x706f5b | 3 |
| 27 | 0x706f5c | 0x706f6b | 4 |
| 28 | 0x706f6c | 0x706f83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 0 | 14 |
| 13 | 15 |
| 10 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 8 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000054f, 8) |
| global_write | addr: (unique, 0x10000557, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000074f, 8) |
| global_write | addr: (unique, 0x1000055f, 8) |
| global_write | addr: (unique, 0x10000757, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000075f, 8) |
| global_write | addr: (unique, 0x10000767, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| call_arg | callee: (ram, 0x31a260, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000083f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0x1000064f, 8) |
| global_write | addr: (unique, 0x1000065f, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    CreateFirstSubTask -->|"call"| IsCarUpsideDown_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x706d5c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706d68` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706dcc` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x706df4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706dfc` | No | Yes | CTaskComplex |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` | `0x706e10` | No | Yes | IsCarUpsideDown |
| `operator_new` | `CTask` | `0x32c460` | `0x706e38` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706e40` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706e6c` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x706e7c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x706e84` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x706e90` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706ed8` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706f34` | No | Yes | RegisterReference |
| `CreateSubTask` | `CTaskComplexCarDrive` | `0x706aa0` | `0x706f64` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a08` | — | — | INDIRECTION | No | Yes |
| `0x8f2258` | — | — | DATA | No | Yes |
| `0x92ebc0` | — | — | DATA | No | Yes |
| `0x92ed40` | — | — | DATA | No | Yes |
| `0x9366e0` | — | — | DATA | No | Yes |
| `0x936770` | — | — | DATA | No | Yes |
| `0x936800` | — | — | DATA | No | Yes |
| `0x936890` | — | — | DATA | No | Yes |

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
