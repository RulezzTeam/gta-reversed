# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexStealCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7027dc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexStealCar * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x7027dc` .. `0x7029bf` |

## Function Metadata

**Comment:**

TaskCar.cpp:4687
DWARF DIE: f035c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexStealCar * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7027dc
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: CTask * CreateSubTask(CTaskComplexStealCar * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleSetPedAsAutoDriver @ 0x322e20 | CTaskSimpleSetPedAsAutoDriver
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
 * TYPE: byte | byte
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4687
   DWARF DIE: f035c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexStealCar * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexStealCar::CreateSubTask(CTaskComplexStealCar *this,int iSubTaskType,CPed *pPed)

{
  byte bVar1;
  CPed *this_00;
  CTaskComplex *this_01;
  CTaskSimpleSetPedAsAutoDriver *this_02;
  undefined1 *puVar2;
  CPed **ppAddress;
  CVehicle *pCVar3;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType < 0x2d6) {
    if (iSubTaskType == 0xca) {
      this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
      puVar2 = &CTaskSimplePause::vtable;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[1].super_CTask._vptr_CTask = 0;
      this_01->m_pSubTask = (CTask *)0x0;
      *(undefined4 *)((long)&this_01[1].super_CTask._vptr_CTask + 4) = 0;
    }
    else {
      if (iSubTaskType != 0x2bd) {
        return (CTask *)0x0;
      }
      ppAddress = &this->m_pOriginalDriver;
      if (*ppAddress != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
      }
      if ((this->m_pTargetVehicle != (CVehicle *)0x0) &&
         (this_00 = this->m_pTargetVehicle->pDriver, this_00 != (CPed *)0x0)) {
        *ppAddress = this_00;
        CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
      }
      this_01 = CTask::operator_new(0x70);
      pCVar3 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
      this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar3;
      bVar1 = *(byte *)&this_01[1].super_CTask.m_pParent;
      *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 6;
      *(undefined8 *)((long)&this_01[1].m_pSubTask + 4) = 0;
      *(undefined8 *)((long)&this_01[1].super_CTask.m_pParent + 4) = 0;
      *(byte *)&this_01[1].super_CTask.m_pParent = bVar1 & 0xf0 | 1;
      *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
      this_01[3].super_CTask._vptr_CTask = (_func_int **)0x0;
      *(undefined1 *)&this_01[3].super_CTask.m_pParent = 0;
      this_01[3].m_pSubTask = (CTask *)0x0;
      *(undefined1 *)&this_01[4].super_CTask._vptr_CTask = 0;
      *(undefined4 *)((long)&this_01[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
      if (pCVar3 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)(this_01 + 1));
      }
      puVar2 = &CTaskComplexEnterCarAsDriver::vtable;
    }
  }
  else {
    if (iSubTaskType != 0x2d6) {
      if (iSubTaskType == 0x33b) {
        this_02 = CTask::operator_new(0x18);
        CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver(this_02,this->m_pTargetVehicle)
        ;
        return (CTask *)this_02;
      }
      if (iSubTaskType != 0x516) {
        return (CTask *)0x0;
      }
      if ((pPed != (CPed *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        (pPed->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
        return (CTask *)0x0;
      }
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x48);
    pCVar3 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle)
                       Begin: inline void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission *
                       this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int
                       iDrivingStyle, float fCruiseSpeed)
                       Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
    this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar3;
    this_01[1].super_CTask.m_pParent = (CTask *)0xffffffff42200000;
    *(undefined4 *)&this_01[1].m_pSubTask = 2;
    *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 1;
    *(undefined1 *)&this_01[2].super_CTask._vptr_CTask = 0;
    if (pCVar3 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)(this_01 + 1));
    }
    this_01[2].super_CTask.m_pParent = (CTask *)0x0;
    *(undefined4 *)&this_01[2].m_pSubTask = 1;
    puVar2 = &CTaskComplexCarDriveMissionFleeScene::vtable;
  }
  (this_01->super_CTask)._vptr_CTask = (_func_int **)(puVar2 + 0x10);
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7027f8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2d6, 4)` | Signed integer less-than (<) |
| 1 | `0x7027f8` | **CBRANCH** | `` | `(ram, 0x702834, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7027fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2d6, 4)` | Integer inequality comparison (!=) |
| 3 | `0x702800` | **CBRANCH** | `` | `(ram, 0x7028f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x702804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x33b, 4)` | Integer equality comparison (==) |
| 5 | `0x702808` | **CBRANCH** | `` | `(ram, 0x702960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70280c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 7 | `0x702810` | **CBRANCH** | `` | `(ram, 0x7029a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x702814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x702814` | **CBRANCH** | `` | `(ram, 0x7029b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x702818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x702818` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x702818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70281c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x70281c` | **CBRANCH** | `` | `(ram, 0x7029b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x70281c` | **INT_AND** | `(unique, 0x1000008c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x702820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x702820` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x702820` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x702820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002df, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x702828` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000497, 8), (const, 0x1, 8)` | Bitwise OR |
| 21 | `0x702828` | **CAST** | `(unique, 0x10000497, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x70282c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049f, 8)` | Store value to memory address |
| 23 | `0x70282c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70282c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70282c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70282c` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x702834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 28 | `0x702838` | **CBRANCH** | `` | `(ram, 0x702978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x70283c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 30 | `0x702840` | **CBRANCH** | `` | `(ram, 0x7029a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x702848` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 32 | `0x702848` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70284c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x70284c` | **CBRANCH** | `` | `(ram, 0x702858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x702854` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100003e7, 8), (unique, 0x100003ef, 8)` | Direct function call |
| 36 | `0x702854` | **CAST** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x702854` | **CAST** | `(unique, 0x100003ef, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 38 | `0x702858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x702858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70285c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x70285c` | **CBRANCH** | `` | `(ram, 0x702874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x702860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x702860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x702864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x702864` | **CBRANCH** | `` | `(ram, 0x702874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x70286c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x702870` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003f7, 8), (unique, 0x100003ff, 8)` | Direct function call |
| 48 | `0x702870` | **CAST** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x702870` | **CAST** | `(unique, 0x100003ff, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 50 | `0x702878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 51 | `0x70287c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x70287c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x702884` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x70289c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x10000407, 8)` | Store value to memory address |
| 55 | `0x70289c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70289c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70289c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70289c` | **CAST** | `(unique, 0x10000407, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 59 | `0x7028a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x1000040f, 8)` | Store value to memory address |
| 60 | `0x7028a0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7028a0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7028a0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7028a0` | **CAST** | `(unique, 0x1000040f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 64 | `0x7028a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000417, 8)` | Load value from memory address |
| 65 | `0x7028a4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7028a4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7028a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7028a4` | **CAST** | `(unique, 0x10000417, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 69 | `0x7028a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 70 | `0x7028a8` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7028a8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7028a8` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7028a8` | **INT_ADD** | `(unique, 0x10000427, 8)` | `(unique, 0x1000041f, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x7028a8` | **CAST** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 75 | `0x7028a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000427, 8)` | Type cast without changing bit representation |
| 76 | `0x7028ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x7028ac` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7028ac` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7028ac` | **INT_ADD** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x7028ac` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 81 | `0x7028ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 82 | `0x7028b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x7028b0` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7028b0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7028b0` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7028b0` | **INT_ADD** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x7028b0` | **CAST** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 88 | `0x7028b0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 89 | `0x7028b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 90 | `0x7028b8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 91 | `0x7028bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 92 | `0x7028bc` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7028bc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7028bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7028bc` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 96 | `0x7028c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000457, 8), (const, 0x0, 2)` | Store value to memory address |
| 97 | `0x7028c4` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7028c4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7028c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7028c4` | **CAST** | `(unique, 0x10000457, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 101 | `0x7028c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000347, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x7028c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7028c8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7028c8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7028cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x7028cc` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7028cc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7028cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7028cc` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 110 | `0x7028d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x7028d0` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7028d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7028d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x7028d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7028d4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7028d4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7028d4` | **CAST** | `(unique, 0x10000467, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 118 | `0x7028d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 119 | `0x7028d8` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7028d8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7028d8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7028d8` | **INT_ADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x4, 8)` | Integer addition |
| 123 | `0x7028d8` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 124 | `0x7028d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 125 | `0x7028dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x7028dc` | **CBRANCH** | `` | `(ram, 0x7028e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7028e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000047f, 8), (unique, 0x10000487, 8)` | Direct function call |
| 128 | `0x7028e4` | **CAST** | `(unique, 0x1000047f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 129 | `0x7028e4` | **CAST** | `(unique, 0x10000487, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 130 | `0x7028ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935e68, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7028f0` | **BRANCH** | `` | `(ram, 0x70299c, 1)` | Unconditional jump to target address |
| 132 | `0x7028f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 133 | `0x7028fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x7028fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x702904` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x702928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8), (unique, 0x100004a7, 8)` | Store value to memory address |
| 137 | `0x702928` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x702928` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x702928` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x702928` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 141 | `0x70292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (unique, 0x100004af, 8)` | Store value to memory address |
| 142 | `0x70292c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x70292c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x70292c` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x70292c` | **CAST** | `(unique, 0x100004af, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 146 | `0x702930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff42200000, 8)` | Store value to memory address |
| 147 | `0x702930` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x702930` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x702930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x702934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x2, 4)` | Store value to memory address |
| 151 | `0x702934` | **PTRADD** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x702934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x702934` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 154 | `0x702938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x702938` | **PTRADD** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x702938` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x702938` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x4, 8)` | Integer addition |
| 158 | `0x702938` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 159 | `0x702938` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 160 | `0x70293c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x70293c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x70293c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x70293c` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x70293c` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000387, 8)` | Type cast without changing bit representation |
| 165 | `0x702940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x702940` | **CBRANCH** | `` | `(ram, 0x70294c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x702948` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100004d7, 8), (unique, 0x100004df, 8)` | Direct function call |
| 168 | `0x702948` | **CAST** | `(unique, 0x100004d7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 169 | `0x702948` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 170 | `0x70294c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x70294c` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x70294c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x70294c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x702950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x1, 4)` | Store value to memory address |
| 175 | `0x702950` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x702950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x702950` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 178 | `0x702958` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eb58, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x70295c` | **BRANCH** | `` | `(ram, 0x70299c, 1)` | Unconditional jump to target address |
| 180 | `0x702964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 181 | `0x702968` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x702968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x702970` | **CALL** | `` | `(ram, 0x322e20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 184 | `0x70297c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 185 | `0x702984` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003c7, 8)` | Direct function call |
| 186 | `0x702984` | **CAST** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 187 | `0x70298c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92bf50, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x702990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 2)` | Store value to memory address |
| 189 | `0x702990` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x702990` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x702990` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x702990` | **CAST** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000397, 8)` | Type cast without changing bit representation |
| 193 | `0x702994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 194 | `0x702994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x702998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x702998` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x702998` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x702998` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x702998` | **INT_ADD** | `(unique, 0x100003df, 8)` | `(unique, 0x100003d7, 8), (const, 0x4, 8)` | Integer addition |
| 200 | `0x702998` | **CAST** | `(unique, 0x100003d7, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 201 | `0x702998` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 202 | `0x70299c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x70299c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x70299c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7029a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003af, 8), (unique, 0x100004ef, 8)` | Store value to memory address |
| 206 | `0x7029a0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7029a0` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7029a0` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x7029a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 210 | `0x7029a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x7029a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 212 | `0x7029a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x7029a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x7029a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x7029b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004f7, 8)` | Return from current function |
| 216 | `0x7029b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 217 | `0x7029b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000048f, 8)` | Return from current function |
| 218 | `0x7029b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 219 | `0x7029b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 220 | `0x7029b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 221 | `0x7029b4` | **CAST** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x7029b4` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 35 | 198 | 163 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 232 | 981 | 749 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 123 | 992 | 869 |
| pPed | (register, 0x4010, 8) | ? | — | 71 | 859 | 788 |
| puVar2 | (register, 0x4040, 8) | ? | — | 176 | 663 | 487 |
| puVar2 | (register, 0x4040, 8) | ? | — | 171 | 663 | 492 |
| puVar2 | (register, 0x4040, 8) | ? | — | 303 | 663 | 360 |
| puVar2 | (register, 0x4040, 8) | ? | — | 313 | 663 | 350 |
| ppAddress | (register, 0x4098, 8) | ? | — | 207 | 965 | 758 |
| this_01 | (register, 0x4000, 8) | ? | — | 121 | 915 | 794 |
| this_01 | (register, 0x4000, 8) | ? | — | 230 | 895 | 665 |
| this_01 | (register, 0x4000, 8) | ? | — | 307 | 958 | 651 |
| this_01 | (register, 0x4098, 8) | ? | — | 88 | 924 | 836 |
| this_02 | (register, 0x4000, 8) | ? | — | 112 | 842 | 730 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 256 | 731 | 475 |
| this_00 | (register, 0x4000, 8) | ? | — | 218 | 964 | 746 |
| this | (register, 0x4000, 8) | ? | — | 861 | 917 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexStealCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleSetPedAsAutoDriver * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |
| this | CTaskComplexStealCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x70299c | PTRADD@0x70299c |
| this_01 | (register, 0x4098, 8) | 0x70299c | PTRSUB@0x7029a0, COPY@0x7029a4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 81

## Decompiler AST

Nodes: 473 | Edges: 472

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7027dc | — |
| block_1 | BlockNode | B1 | 0x702834 | — |
| block_2 | BlockNode | B2 | 0x702978 | — |
| block_3 | BlockNode | B3 | 0x70283c | — |
| block_4 | BlockNode | B4 | 0x7029a4 | — |
| block_5 | BlockNode | B5 | 0x702844 | — |
| block_6 | BlockNode | B6 | 0x702850 | — |
| block_7 | BlockNode | B7 | 0x702858 | — |
| block_8 | BlockNode | B8 | 0x702860 | — |
| block_9 | BlockNode | B9 | 0x702868 | — |
| block_10 | BlockNode | B10 | 0x702874 | — |
| block_11 | BlockNode | B11 | 0x7028e0 | — |
| block_12 | BlockNode | B12 | 0x7028e8 | — |
| block_13 | BlockNode | B13 | 0x7027fc | — |
| block_14 | BlockNode | B14 | 0x702804 | — |
| block_15 | BlockNode | B15 | 0x702960 | — |
| block_16 | BlockNode | B16 | 0x70280c | — |
| block_17 | BlockNode | B17 | 0x702814 | — |
| block_18 | BlockNode | B18 | 0x702818 | — |
| block_19 | BlockNode | B19 | 0x7029a4 | — |
| block_20 | BlockNode | B20 | 0x702820 | — |
| block_21 | BlockNode | B21 | 0x7029a4 | — |
| block_22 | BlockNode | B22 | 0x7028f4 | — |
| block_23 | BlockNode | B23 | 0x702944 | — |
| block_24 | BlockNode | B24 | 0x70294c | — |
| block_25 | BlockNode | B25 | 0x70299c | — |
| stmt_0 | StmtNode | assignment | 0x7027f8 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2d6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7027f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x702834, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7027fc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2d6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x702800 | 3 |
| expr_7 | ExprNode | None (ram, 0x7028f4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x702804 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x33b, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x702808 | 5 |
| expr_11 | ExprNode | None (ram, 0x702960, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x70280c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x702810 | 7 |
| expr_15 | ExprNode | None (ram, 0x7029a4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x702814 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x702814 | 9 |
| expr_19 | ExprNode | None (ram, 0x7029b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x702818 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x702818 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x702818 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70281c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008c, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x70281c | 14 |
| expr_29 | ExprNode | None (ram, 0x7029b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x70281c | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x702820 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x702820 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x702820 | 18 |
| expr_37 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702820 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002df, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x702828 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000497, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x702828 | 21 |
| expr_43 | ExprNode | (unique, 0x10000497, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | store | 0x70282c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70282c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70282c | 24 |
| expr_49 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70282c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70282c | 26 |
| expr_53 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x702834 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x702838 | 28 |
| expr_57 | ExprNode | None (ram, 0x702978, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x70283c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bd, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x702840 | 30 |
| expr_61 | ExprNode | None (ram, 0x7029a4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x702848 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x702848 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70284c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70284c | 34 |
| expr_69 | ExprNode | None (ram, 0x702858, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x702854 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100003e7, 8), (unique, 0x100003ef, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x702854 | 36 |
| expr_73 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x702854 | 37 |
| expr_75 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | load | 0x702858 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x702858 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70285c | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x70285c | 41 |
| expr_83 | ExprNode | None (ram, 0x702874, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x702860 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x702860 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x702864 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x702864 | 45 |
| expr_91 | ExprNode | None (ram, 0x702874, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | store | 0x70286c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x702870 | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003f7, 8), (unique, 0x100003ff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x702870 | 48 |
| expr_97 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x702870 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | call | 0x702878 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_102 | StmtNode | load | 0x70287c | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70287c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x702884 | 53 |
| expr_107 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x70289c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x10000407, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70289c | 55 |
| expr_111 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70289c | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70289c | 57 |
| expr_115 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70289c | 58 |
| expr_117 | ExprNode | (unique, 0x10000407, 8) (unique, 0x10000094, 8) | — | — |
| stmt_118 | StmtNode | store | 0x7028a0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x1000040f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7028a0 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7028a0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7028a0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000307, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7028a0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000040f, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7028a4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000417, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7028a4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7028a4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7028a4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7028a4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000417, 8) (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7028a8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7028a8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7028a8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7028a8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7028a8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000041f, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7028a8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000317, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7028a8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000427, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7028ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7028ac | 77 |
| expr_155 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7028ac | 78 |
| expr_157 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7028ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7028ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000144, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7028ac | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000437, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7028b0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7028b0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7028b0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7028b0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7028b0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000043f, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7028b0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000327, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7028b0 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000447, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7028b4 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7028b8 | 90 |
| expr_181 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | store | 0x7028bc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x59b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7028bc | 92 |
| expr_185 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7028bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7028bc | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7028bc | 95 |
| expr_191 | ExprNode | (unique, 0x1000044f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | store | 0x7028c4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000457, 8), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7028c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7028c4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7028c4 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7028c4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000457, 8) (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7028c8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7028c8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7028c8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7028c8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7028cc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7028cc | 106 |
| expr_213 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7028cc | 107 |
| expr_215 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7028cc | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7028cc | 109 |
| expr_219 | ExprNode | (unique, 0x1000045f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7028d0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7028d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7028d0 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7028d4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7028d4 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7028d4 | 115 |
| expr_231 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7028d4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7028d4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000357, 8) | — | — |
| stmt_236 | StmtNode | store | 0x7028d8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7028d8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7028d8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7028d8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7028d8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7028d8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7028d8 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7028dc | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7028dc | 126 |
| expr_253 | ExprNode | None (ram, 0x7028e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | call | 0x7028e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000047f, 8), (unique, 0x10000487, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7028e4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000047f, 8) (register, 0x40a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7028e4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000487, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7028ec | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935e68, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x7028f0 | 131 |
| expr_263 | ExprNode | None (ram, 0x70299c, 1) | — | — |
| stmt_264 | StmtNode | call | 0x7028f8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7028fc | 133 |
| expr_267 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7028fc | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | call | 0x702904 | 135 |
| expr_271 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | store | 0x702928 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036f, 8), (unique, 0x100004a7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x702928 | 137 |
| expr_275 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x702928 | 138 |
| expr_277 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x702928 | 139 |
| expr_279 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x702928 | 140 |
| expr_281 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_282 | StmtNode | store | 0x70292c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (unique, 0x100004af, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x70292c | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x70292c | 143 |
| expr_287 | ExprNode | (unique, 0x10000214, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70292c | 144 |
| expr_289 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x70292c | 145 |
| expr_291 | ExprNode | (unique, 0x100004af, 8) (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | store | 0x702930 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff42200000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x702930 | 147 |
| expr_295 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x702930 | 148 |
| expr_297 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x702930 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x702934 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x702934 | 151 |
| expr_303 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x702934 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x702934 | 153 |
| expr_307 | ExprNode | (unique, 0x100004b7, 8) (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | store | 0x702938 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x702938 | 155 |
| expr_311 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x702938 | 156 |
| expr_313 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x702938 | 157 |
| expr_315 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x702938 | 158 |
| expr_317 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x702938 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_320 | StmtNode | store | 0x70293c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x70293c | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x70293c | 162 |
| expr_325 | ExprNode | (unique, 0x10000264, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x70293c | 163 |
| expr_327 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x70293c | 164 |
| expr_329 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x10000387, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x702940 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x702940 | 166 |
| expr_333 | ExprNode | None (ram, 0x70294c, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | call | 0x702948 | 167 |
| expr_335 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100004d7, 8), (unique, 0x100004df, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x702948 | 168 |
| expr_337 | ExprNode | (unique, 0x100004d7, 8) (register, 0x40a0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x702948 | 169 |
| expr_339 | ExprNode | (unique, 0x100004df, 8) (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | store | 0x70294c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x70294c | 171 |
| expr_343 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x70294c | 172 |
| expr_345 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x70294c | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000274, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | store | 0x702950 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x702950 | 175 |
| expr_351 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x702950 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x702950 | 177 |
| expr_355 | ExprNode | (unique, 0x100004e7, 8) (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x702958 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92eb58, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x70295c | 179 |
| expr_359 | ExprNode | None (ram, 0x70299c, 1) | — | — |
| stmt_360 | StmtNode | call | 0x702964 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | load | 0x702968 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x702968 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | call | 0x702970 | 183 |
| expr_367 | ExprNode | None (ram, 0x322e20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | call | 0x70297c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | call | 0x702984 | 185 |
| expr_371 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003c7, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x702984 | 186 |
| expr_373 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x70298c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92bf50, 8) | — | — |
| stmt_376 | StmtNode | store | 0x702990 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x702990 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x702990 | 190 |
| expr_381 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x702990 | 191 |
| expr_383 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x702990 | 192 |
| expr_385 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000397, 8) | — | — |
| stmt_386 | StmtNode | store | 0x702994 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x702994 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | store | 0x702998 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x702998 | 196 |
| expr_393 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x702998 | 197 |
| expr_395 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x702998 | 198 |
| expr_397 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x702998 | 199 |
| expr_399 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003d7, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x702998 | 200 |
| expr_401 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x1000039f, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x702998 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x70299c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x70299c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_408 | StmtNode | assignment | 0x70299c | 204 |
| expr_409 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_410 | StmtNode | store | 0x7029a0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003af, 8), (unique, 0x100004ef, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7029a0 | 206 |
| expr_413 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7029a0 | 207 |
| expr_415 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7029a0 | 208 |
| expr_417 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7029a4 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7029a4 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7029a4 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7029a4 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7029a4 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7029a4 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | return | 0x7029b4 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (unique, 0x100004f7, 8) | — | — |
| stmt_432 | StmtNode | return | 0x7029b4 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | return | 0x7029b4 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (unique, 0x1000048f, 8) | — | — |
| stmt_436 | StmtNode | return | 0x7029b4 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | return | 0x7029b4 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | return | 0x7029b4 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7029b4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7029b4 | 222 |
| expr_445 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7027f8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2d6, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2d6, 4) | inferred |
| 1 | 0x7027f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x702834, 1) |  | (ram, 0x702834, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x7027fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2d6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2d6, 4) | inferred |
| 3 | 0x702800 | if ((register, 0x108, 1)) goto (ram, 0x7028f4, 1) |  | (ram, 0x7028f4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x702804 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x33b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x33b, 4) | inferred |
| 5 | 0x702808 | if ((register, 0x108, 1)) goto (ram, 0x702960, 1) |  | (ram, 0x702960, 1), (register, 0x108, 1) | inferred |
| 6 | 0x70280c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 7 | 0x702810 | if ((register, 0x108, 1)) goto (ram, 0x7029a4, 1) |  | (ram, 0x7029a4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x702814 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x702814 | if ((unique, 0x31600, 1)) goto (ram, 0x7029b8, 1) |  | (ram, 0x7029b8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x702818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x702818 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x100000a4, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 12 | 0x702818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x1, 8) | inferred |
| 13 | 0x70281c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008c, 1), (const, 0x0, 1) | inferred |
| 14 | 0x70281c | if ((unique, 0x30c00, 1)) goto (ram, 0x7029b8, 1) |  | (ram, 0x7029b8, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x70281c | (unique, 0x1000008c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000008c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x702820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x702820 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x702820 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x702820 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002df, 8), (const, 0x28, 8) | inferred |
| 20 | 0x702828 | (register, 0x4040, 8) = int_or((unique, 0x10000497, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000497, 8), (const, 0x1, 8) | inferred |
| 21 | 0x702828 | (unique, 0x10000497, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000497, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x70282c | *((unique, 0xc200, 8)) = (unique, 0x1000049f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049f, 8) | exact |
| 23 | 0x70282c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70282c | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70282c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8), (const, 0x28, 8) | inferred |
| 26 | 0x70282c | (unique, 0x1000049f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000049f, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x702834 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 28 | 0x702838 | if ((register, 0x108, 1)) goto (ram, 0x702978, 1) |  | (ram, 0x702978, 1), (register, 0x108, 1) | inferred |
| 29 | 0x70283c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bd, 4) | inferred |
| 30 | 0x702840 | if ((register, 0x108, 1)) goto (ram, 0x7029a4, 1) |  | (ram, 0x7029a4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x702848 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 32 | 0x702848 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x70284c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70284c | if ((unique, 0x31600, 1)) goto (ram, 0x702858, 1) |  | (ram, 0x702858, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x702854 | (ram, 0x32e120, 8)((unique, 0x100003e7, 8), (unique, 0x100003ef, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100003e7, 8), (unique, 0x100003ef, 8) | inferred |
| 36 | 0x702854 | (unique, 0x100003e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x702854 | (unique, 0x100003ef, 8) = cast((register, 0x4098, 8)) | (unique, 0x100003ef, 8) | (register, 0x4098, 8) | inferred |
| 38 | 0x702858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x702858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x70285c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70285c | if ((unique, 0x31600, 1)) goto (ram, 0x702874, 1) |  | (ram, 0x702874, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x702860 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x702860 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 44 | 0x702864 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x702864 | if ((unique, 0x31600, 1)) goto (ram, 0x702874, 1) |  | (ram, 0x702874, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x70286c | *((register, 0x4098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | exact |
| 47 | 0x702870 | (ram, 0x325aa0, 8)((unique, 0x100003f7, 8), (unique, 0x100003ff, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003f7, 8), (unique, 0x100003ff, 8) | inferred |
| 48 | 0x702870 | (unique, 0x100003f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x702870 | (unique, 0x100003ff, 8) = cast((register, 0x4098, 8)) | (unique, 0x100003ff, 8) | (register, 0x4098, 8) | inferred |
| 50 | 0x702878 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 51 | 0x70287c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x70287c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x702884 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x70289c | *((unique, 0x100002ff, 8)) = (unique, 0x10000407, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x10000407, 8) | exact |
| 55 | 0x70289c | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 56 | 0x70289c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70289c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70289c | (unique, 0x10000407, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000094, 8) | inferred |
| 59 | 0x7028a0 | *((unique, 0x10000307, 8)) = (unique, 0x1000040f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x1000040f, 8) | exact |
| 60 | 0x7028a0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 61 | 0x7028a0 | (unique, 0x10000104, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7028a0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7028a0 | (unique, 0x1000040f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000040f, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x7028a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000417, 8) | exact |
| 65 | 0x7028a4 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 66 | 0x7028a4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7028a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 68 | 0x7028a4 | (unique, 0x10000417, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000417, 8) | (unique, 0xbc00, 8) | inferred |
| 69 | 0x7028a8 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 70 | 0x7028a8 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7028a8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7028a8 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7028a8 | (unique, 0x10000427, 8) = (unique, 0x1000041f, 8) + (const, 0x4, 8) | (unique, 0x10000427, 8) | (unique, 0x1000041f, 8), (const, 0x4, 8) | exact |
| 74 | 0x7028a8 | (unique, 0x1000041f, 8) = cast((unique, 0x10000317, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000317, 8) | inferred |
| 75 | 0x7028a8 | (unique, 0xc000, 8) = cast((unique, 0x10000427, 8)) | (unique, 0xc000, 8) | (unique, 0x10000427, 8) | inferred |
| 76 | 0x7028ac | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 77 | 0x7028ac | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 78 | 0x7028ac | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 79 | 0x7028ac | (unique, 0x10000437, 8) = (unique, 0x1000042f, 8) + (const, 0x4, 8) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (const, 0x4, 8) | exact |
| 80 | 0x7028ac | (unique, 0x1000042f, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000144, 8) | inferred |
| 81 | 0x7028ac | (unique, 0xcb00, 8) = cast((unique, 0x10000437, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000437, 8) | inferred |
| 82 | 0x7028b0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 83 | 0x7028b0 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7028b0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7028b0 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7028b0 | (unique, 0x10000447, 8) = (unique, 0x1000043f, 8) + (const, 0x4, 8) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (const, 0x4, 8) | exact |
| 87 | 0x7028b0 | (unique, 0x1000043f, 8) = cast((unique, 0x10000327, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000327, 8) | inferred |
| 88 | 0x7028b0 | (unique, 0xcb00, 8) = cast((unique, 0x10000447, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000447, 8) | inferred |
| 89 | 0x7028b4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 90 | 0x7028b8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 91 | 0x7028bc | *((unique, 0x1000044f, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x59b00, 1) | exact |
| 92 | 0x7028bc | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7028bc | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7028bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7028bc | (unique, 0x1000044f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000044f, 8) | (unique, 0xbc00, 8) | inferred |
| 96 | 0x7028c4 | *((unique, 0x10000457, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000457, 8), (const, 0x0, 2) | exact |
| 97 | 0x7028c4 | (unique, 0x10000184, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7028c4 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7028c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7028c4 | (unique, 0x10000457, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000457, 8) | (unique, 0xbe00, 8) | inferred |
| 101 | 0x7028c8 | *((unique, 0x10000347, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000347, 8), (const, 0x0, 8) | exact |
| 102 | 0x7028c8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 103 | 0x7028c8 | (unique, 0x100001a4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7028c8 | (unique, 0x10000347, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7028cc | *((unique, 0x1000045f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0x0, 1) | exact |
| 106 | 0x7028cc | (unique, 0x100001ac, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 107 | 0x7028cc | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7028cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7028cc | (unique, 0x1000045f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000045f, 8) | (unique, 0xbc00, 8) | inferred |
| 110 | 0x7028d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 111 | 0x7028d0 | (unique, 0x100001c4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 112 | 0x7028d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8), (const, 0x10, 8) | inferred |
| 113 | 0x7028d4 | *((unique, 0x10000467, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x0, 1) | exact |
| 114 | 0x7028d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7028d4 | (unique, 0x100001dc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7028d4 | (unique, 0x10000357, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7028d4 | (unique, 0x10000467, 8) = cast((unique, 0x10000357, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000357, 8) | inferred |
| 118 | 0x7028d8 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 119 | 0x7028d8 | (unique, 0x100001e4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 120 | 0x7028d8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7028d8 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7028d8 | (unique, 0x10000477, 8) = (unique, 0x1000046f, 8) + (const, 0x4, 8) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x4, 8) | exact |
| 123 | 0x7028d8 | (unique, 0x1000046f, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000035f, 8) | inferred |
| 124 | 0x7028d8 | (unique, 0xc000, 8) = cast((unique, 0x10000477, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8) | inferred |
| 125 | 0x7028dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7028dc | if ((unique, 0x31600, 1)) goto (ram, 0x7028e8, 1) |  | (ram, 0x7028e8, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x7028e4 | (ram, 0x325aa0, 8)((unique, 0x1000047f, 8), (unique, 0x10000487, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000047f, 8), (unique, 0x10000487, 8) | inferred |
| 128 | 0x7028e4 | (unique, 0x1000047f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000047f, 8) | (register, 0x40a0, 8) | inferred |
| 129 | 0x7028e4 | (unique, 0x10000487, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000487, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x7028ec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935e68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935e68, 8) | inferred |
| 131 | 0x7028f0 | branch((ram, 0x70299c, 1)) |  | (ram, 0x70299c, 1) | inferred |
| 132 | 0x7028f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 133 | 0x7028fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x7028fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x702904 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x702928 | *((unique, 0x1000036f, 8)) = (unique, 0x100004a7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036f, 8), (unique, 0x100004a7, 8) | exact |
| 137 | 0x702928 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 138 | 0x702928 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x702928 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 140 | 0x702928 | (unique, 0x100004a7, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000009c, 8) | inferred |
| 141 | 0x70292c | *((unique, 0x10000377, 8)) = (unique, 0x100004af, 8) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (unique, 0x100004af, 8) | exact |
| 142 | 0x70292c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 143 | 0x70292c | (unique, 0x10000214, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 144 | 0x70292c | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 145 | 0x70292c | (unique, 0x100004af, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004af, 8) | (register, 0x40a0, 8) | inferred |
| 146 | 0x702930 | *((unique, 0xc200, 8)) = (const, 0xffffffff42200000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff42200000, 8) | exact |
| 147 | 0x702930 | (unique, 0x1000021c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 148 | 0x702930 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x702930 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 150 | 0x702934 | *((unique, 0x100004b7, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x2, 4) | exact |
| 151 | 0x702934 | (unique, 0x10000234, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 152 | 0x702934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x10, 8) | inferred |
| 153 | 0x702934 | (unique, 0x100004b7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004b7, 8) | (unique, 0xc000, 8) | inferred |
| 154 | 0x702938 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 155 | 0x702938 | (unique, 0x10000244, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 156 | 0x702938 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x10, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x10, 8) | inferred |
| 157 | 0x702938 | (unique, 0x100004c7, 8) = (unique, 0x100004bf, 8) + (const, 0x4, 8) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x4, 8) | exact |
| 158 | 0x702938 | (unique, 0x100004bf, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x100004bf, 8) | (unique, 0x1000024c, 8) | inferred |
| 159 | 0x702938 | (unique, 0xbc00, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c7, 8) | inferred |
| 160 | 0x70293c | *((unique, 0x100004cf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 1) | exact |
| 161 | 0x70293c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 162 | 0x70293c | (unique, 0x10000264, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x70293c | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 164 | 0x70293c | (unique, 0x100004cf, 8) = cast((unique, 0x10000387, 8)) | (unique, 0x100004cf, 8) | (unique, 0x10000387, 8) | inferred |
| 165 | 0x702940 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x702940 | if ((unique, 0x31600, 1)) goto (ram, 0x70294c, 1) |  | (ram, 0x70294c, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x702948 | (ram, 0x325aa0, 8)((unique, 0x100004d7, 8), (unique, 0x100004df, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100004d7, 8), (unique, 0x100004df, 8) | inferred |
| 168 | 0x702948 | (unique, 0x100004d7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004d7, 8) | (register, 0x40a0, 8) | inferred |
| 169 | 0x702948 | (unique, 0x100004df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004df, 8) | (register, 0x4008, 8) | inferred |
| 170 | 0x70294c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 171 | 0x70294c | (unique, 0x1000026c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 172 | 0x70294c | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x70294c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000274, 8), (const, 0x8, 8) | inferred |
| 174 | 0x702950 | *((unique, 0x100004e7, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x1, 4) | exact |
| 175 | 0x702950 | (unique, 0x10000284, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 176 | 0x702950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0x10, 8) | inferred |
| 177 | 0x702950 | (unique, 0x100004e7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004e7, 8) | (unique, 0xc000, 8) | inferred |
| 178 | 0x702958 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb58, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92eb58, 8) | inferred |
| 179 | 0x70295c | branch((ram, 0x70299c, 1)) |  | (ram, 0x70299c, 1) | inferred |
| 180 | 0x702964 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 181 | 0x702968 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x702968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 183 | 0x702970 | (ram, 0x322e20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x322e20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 184 | 0x70297c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 185 | 0x702984 | (ram, 0x32b7f0, 8)((unique, 0x100003c7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003c7, 8) | inferred |
| 186 | 0x702984 | (unique, 0x100003c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x70298c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf50, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92bf50, 8) | inferred |
| 188 | 0x702990 | *((unique, 0x100003cf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 2) | exact |
| 189 | 0x702990 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 190 | 0x702990 | (unique, 0x100002a4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 191 | 0x702990 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 192 | 0x702990 | (unique, 0x100003cf, 8) = cast((unique, 0x10000397, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000397, 8) | inferred |
| 193 | 0x702994 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 194 | 0x702994 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 195 | 0x702998 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 196 | 0x702998 | (unique, 0x100002b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 197 | 0x702998 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 198 | 0x702998 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 199 | 0x702998 | (unique, 0x100003df, 8) = (unique, 0x100003d7, 8) + (const, 0x4, 8) | (unique, 0x100003df, 8) | (unique, 0x100003d7, 8), (const, 0x4, 8) | exact |
| 200 | 0x702998 | (unique, 0x100003d7, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0x100003d7, 8) | (unique, 0x1000039f, 8) | inferred |
| 201 | 0x702998 | (unique, 0xc000, 8) = cast((unique, 0x100003df, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8) | inferred |
| 202 | 0x70299c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 203 | 0x70299c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 204 | 0x70299c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x7029a0 | *((unique, 0x100003af, 8)) = (unique, 0x100004ef, 8) |  | (const, 0x1b1, 4), (unique, 0x100003af, 8), (unique, 0x100004ef, 8) | exact |
| 206 | 0x7029a0 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7029a0 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7029a0 | (unique, 0x100004ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ef, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x7029a4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 210 | 0x7029a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x7029a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x7029a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x7029a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x7029a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x7029b4 | return (unique, 0x100004f7, 8) |  | (const, 0x0, 8), (unique, 0x100004f7, 8) | inferred |
| 216 | 0x7029b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x7029b4 | return (unique, 0x1000048f, 8) |  | (const, 0x0, 8), (unique, 0x1000048f, 8) | inferred |
| 218 | 0x7029b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x7029b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x7029b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x7029b4 | (unique, 0x1000048f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x7029b4 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7027dc\n0x7027f8"]
    BB1["Block 1\n0x702834\n0x702838"]
    BB2["Block 2\n0x702978\n0x702998"]
    BB3["Block 3\n0x70283c\n0x702840"]
    BB4["Block 4\n0x7029a4\n0x7029b4"]
    BB5["Block 5\n0x702844\n0x70284c"]
    BB6["Block 6\n0x702850\n0x702854"]
    BB7["Block 7\n0x702858\n0x70285c"]
    BB8["Block 8\n0x702860\n0x702864"]
    BB9["Block 9\n0x702868\n0x702870"]
    BB10["Block 10\n0x702874\n0x7028dc"]
    BB11["Block 11\n0x7028e0\n0x7028e4"]
    BB12["Block 12\n0x7028e8\n0x7028f0"]
    BB13["Block 13\n0x7027fc\n0x702800"]
    BB14["Block 14\n0x702804\n0x702808"]
    BB15["Block 15\n0x702960\n0x7029b4"]
    BB16["Block 16\n0x70280c\n0x702810"]
    BB17["Block 17\n0x702814\n0x702814"]
    BB18["Block 18\n0x702818\n0x70281c"]
    BB19["Block 19\n0x7029a4\n0x7029bc"]
    BB20["Block 20\n0x702820\n0x7029b4"]
    BB21["Block 21\n0x7029a4\n0x7029b4"]
    BB22["Block 22\n0x7028f4\n0x702940"]
    BB23["Block 23\n0x702944\n0x702948"]
    BB24["Block 24\n0x70294c\n0x70295c"]
    BB25["Block 25\n0x70299c\n0x7029b4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB25
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB25
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7027dc | 0x7027f8 | 0 | 2 |
| 1 | 0x702834 | 0x702838 | 1 | 2 |
| 2 | 0x702978 | 0x702998 | 1 | 1 |
| 3 | 0x70283c | 0x702840 | 1 | 2 |
| 4 | 0x7029a4 | 0x7029b4 | 1 | 0 |
| 5 | 0x702844 | 0x70284c | 1 | 2 |
| 6 | 0x702850 | 0x702854 | 1 | 1 |
| 7 | 0x702858 | 0x70285c | 2 | 2 |
| 8 | 0x702860 | 0x702864 | 1 | 2 |
| 9 | 0x702868 | 0x702870 | 1 | 1 |
| 10 | 0x702874 | 0x7028dc | 3 | 2 |
| 11 | 0x7028e0 | 0x7028e4 | 1 | 1 |
| 12 | 0x7028e8 | 0x7028f0 | 2 | 1 |
| 13 | 0x7027fc | 0x702800 | 1 | 2 |
| 14 | 0x702804 | 0x702808 | 1 | 2 |
| 15 | 0x702960 | 0x7029b4 | 1 | 0 |
| 16 | 0x70280c | 0x702810 | 1 | 2 |
| 17 | 0x702814 | 0x702814 | 1 | 2 |
| 18 | 0x702818 | 0x70281c | 1 | 2 |
| 19 | 0x7029a4 | 0x7029bc | 2 | 0 |
| 20 | 0x702820 | 0x7029b4 | 1 | 0 |
| 21 | 0x7029a4 | 0x7029b4 | 1 | 0 |
| 22 | 0x7028f4 | 0x702940 | 1 | 2 |
| 23 | 0x702944 | 0x702948 | 1 | 1 |
| 24 | 0x70294c | 0x70295c | 2 | 1 |
| 25 | 0x70299c | 0x7029b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7027dc\n0x7027fb"]
    BB1["Block 1\n0x7027fc\n0x702803"]
    BB2["Block 2\n0x702804\n0x70280b"]
    BB3["Block 3\n0x70280c\n0x702813"]
    BB4["Block 4\n0x702814\n0x702817"]
    BB5["Block 5\n0x702818\n0x70281f"]
    BB6["Block 6\n0x702820\n0x702833"]
    BB7["Block 7\n0x702834\n0x70283b"]
    BB8["Block 8\n0x70283c\n0x702843"]
    BB9["Block 9\n0x702844\n0x70284f"]
    BB10["Block 10\n0x702850\n0x702857"]
    BB11["Block 11\n0x702858\n0x70285f"]
    BB12["Block 12\n0x702860\n0x702867"]
    BB13["Block 13\n0x702868\n0x702873"]
    BB14["Block 14\n0x702874\n0x7028df"]
    BB15["Block 15\n0x7028e0\n0x7028e7"]
    BB16["Block 16\n0x7028e8\n0x7028f3"]
    BB17["Block 17\n0x7028f4\n0x702943"]
    BB18["Block 18\n0x702944\n0x70294b"]
    BB19["Block 19\n0x70294c\n0x70295f"]
    BB20["Block 20\n0x702960\n0x702977"]
    BB21["Block 21\n0x702978\n0x70299b"]
    BB22["Block 22\n0x70299c\n0x7029a3"]
    BB23["Block 23\n0x7029a4\n0x7029b7"]
    BB24["Block 24\n0x7029b8\n0x7029bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB23
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7027dc | 0x7027fb | 8 |
| 1 | 0x7027fc | 0x702803 | 2 |
| 2 | 0x702804 | 0x70280b | 2 |
| 3 | 0x70280c | 0x702813 | 2 |
| 4 | 0x702814 | 0x702817 | 1 |
| 5 | 0x702818 | 0x70281f | 2 |
| 6 | 0x702820 | 0x702833 | 5 |
| 7 | 0x702834 | 0x70283b | 2 |
| 8 | 0x70283c | 0x702843 | 2 |
| 9 | 0x702844 | 0x70284f | 3 |
| 10 | 0x702850 | 0x702857 | 2 |
| 11 | 0x702858 | 0x70285f | 2 |
| 12 | 0x702860 | 0x702867 | 2 |
| 13 | 0x702868 | 0x702873 | 3 |
| 14 | 0x702874 | 0x7028df | 27 |
| 15 | 0x7028e0 | 0x7028e7 | 2 |
| 16 | 0x7028e8 | 0x7028f3 | 3 |
| 17 | 0x7028f4 | 0x702943 | 20 |
| 18 | 0x702944 | 0x70294b | 2 |
| 19 | 0x70294c | 0x70295f | 5 |
| 20 | 0x702960 | 0x702977 | 6 |
| 21 | 0x702978 | 0x70299b | 9 |
| 22 | 0x70299c | 0x7029a3 | 2 |
| 23 | 0x7029a4 | 0x7029b7 | 5 |
| 24 | 0x7029b8 | 0x7029bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 20 |
| 0 | 21 |
| 13 | 22 |
| 22 | 23 |
| 22 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStealCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002ff, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000044f, 8) |
| global_write | addr: (unique, 0x10000457, 8) |
| global_write | addr: (unique, 0x10000347, 8) |
| global_write | addr: (unique, 0x1000045f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000036f, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004b7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004e7, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateSubTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleSetPedAsAutoDriver_callee["CTaskSimpleSetPedAsAutoDriver"]
    CreateSubTask -->|"call"| CTaskSimpleSetPedAsAutoDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexStealCar` | `0x7029c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x702854` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x702870` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x702878` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x702884` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7028e4` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x7028f8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x702904` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x702948` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x702964` | No | Yes | operator_new |
| `CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x322e20` | `0x702970` | No | Yes | CTaskSimpleSetPedAsAutoDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x70297c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x702984` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807d8` | — | — | INDIRECTION | No | Yes |
| `0x8f1988` | — | — | DATA | No | Yes |
| `0x7029ec` | CTaskComplexStealCar::CreateFirstSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7029f8` | CTaskComplexStealCar::CreateFirstSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStealCar`

```mermaid
classDiagram
    class CTaskComplexStealCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskTimer m_timer
        CPed * m_pOriginalDriver
        CTaskComplexStealCar()
        CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936340`
