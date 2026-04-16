# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexCarDrive::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706aa0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexCarDrive * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x706aa0` .. `0x706d0f` |

## Function Metadata

**Comment:**

TaskCar.cpp:7610
DWARF DIE: f07c55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexCarDrive * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x706aa0
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * CreateSubTask(CTaskComplexCarDrive * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleCreateCarAndGetIn @ 0x3315e0 | CTaskSimpleCreateCarAndGetIn
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: CTask * | CTask
 * TYPE: RwReal * | RwReal
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7610
   DWARF DIE: f07c55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexCarDrive * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexCarDrive::CreateSubTask(CTaskComplexCarDrive *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *vPedPos;
  CTask *this_00;
  RwReal *pRVar1;
  byte bVar2;
  undefined *puVar3;
  CMatrix *pCVar4;
  CTaskSimpleCreateCarAndGetIn *this_01;
  CVehicle *pCVar5;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_01 = (CTaskSimpleCreateCarAndGetIn *)0x0;
  switch(iSubTaskType) {
  case 700:
    this_01 = CTask::operator_new(0x70);
    pCVar5 = this->m_pVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this,
                       CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
    (((CTaskComplex *)&this_01->super_CTaskSimple)->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
    pRVar1 = &(this_01->m_vPedPos).super_RwV3d.z;
    *(CVehicle **)pRVar1 = pCVar5;
    bVar2 = *(byte *)&this_01->m_pVehicle;
    (this_01->m_timer).m_iStartTime = 6;
    (this_01->m_vPos).super_RwV3d.y = 0.0;
    (this_01->m_vPos).super_RwV3d.z = 0.0;
    *(undefined8 *)((long)&this_01->m_pVehicle + 4) = 0;
    *(byte *)&this_01->m_pVehicle = bVar2 & 0xf0;
    *(undefined2 *)&(this_01->m_timer).m_iDuration = 0;
    this_01[1].super_CTaskSimple.super_CTask.m_pParent = (CTask *)0x0;
    *(undefined1 *)&this_01[1].m_vPedPos.super_RwV3d.x = 0;
    *(undefined8 *)&this_01[1].m_vPedPos.super_RwV3d.z = 0;
    *(undefined1 *)&this_01[1].m_pVehicle = 0;
    *(undefined4 *)((long)&this_01[1].m_pVehicle + 4) = 0xbf800000;
    if (pCVar5 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)pRVar1);
    }
    puVar3 = &CTaskComplexEnterCarAsPassenger::vtable;
    (this_01->m_vPos).super_RwV3d.y = 0.0;
    break;
  case 0x2bd:
    this_01 = CTask::operator_new(0x70);
    pCVar5 = this->m_pVehicle;
                    /* Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
    (((CTaskComplex *)&this_01->super_CTaskSimple)->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
    pRVar1 = &(this_01->m_vPedPos).super_RwV3d.z;
    *(CVehicle **)pRVar1 = pCVar5;
    bVar2 = *(byte *)&this_01->m_pVehicle;
    (this_01->m_timer).m_iStartTime = 6;
    (this_01->m_vPos).super_RwV3d.y = 0.0;
    (this_01->m_vPos).super_RwV3d.z = 0.0;
    *(undefined8 *)((long)&this_01->m_pVehicle + 4) = 0;
    *(byte *)&this_01->m_pVehicle = bVar2 & 0xf0 | 1;
    *(undefined2 *)&(this_01->m_timer).m_iDuration = 0;
    this_01[1].super_CTaskSimple.super_CTask.m_pParent = (CTask *)0x0;
    *(undefined1 *)&this_01[1].m_vPedPos.super_RwV3d.x = 0;
    *(undefined8 *)&this_01[1].m_vPedPos.super_RwV3d.z = 0;
    *(undefined1 *)&this_01[1].m_pVehicle = 0;
    *(undefined4 *)((long)&this_01[1].m_pVehicle + 4) = 0xbf800000;
    if (pCVar5 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)pRVar1);
    }
    puVar3 = &CTaskComplexEnterCarAsDriver::vtable;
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
    goto switchD_00706ad8_caseD_2be;
  case 0x2c5:
    (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this);
    this_00 = CTask::operator_new(0x78);
    pCVar5 = this->m_pVehicle;
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarDrive_00936620
    ;
    this_00[1]._vptr_CTask = (_func_int **)pCVar5;
    bVar2 = *(byte *)&this_00[7]._vptr_CTask;
    this_00[2]._vptr_CTask = (_func_int **)0x0;
    this_00[2].m_pParent = (CTask *)0x0;
    *(undefined2 *)&this_00[3]._vptr_CTask = 0;
    this_00[1].m_pParent = (CTask *)0x0;
    bVar2 = bVar2 & 0xc3 | 8;
    *(undefined8 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
    this_00[6]._vptr_CTask = (_func_int **)0x0;
    *(byte *)&this_00[7]._vptr_CTask = bVar2;
    if (pCVar5 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)(this_00 + 1));
      bVar2 = *(byte *)&this_00[7]._vptr_CTask;
    }
    *(undefined4 *)&this_00[5].m_pParent = 0;
    *(byte *)&this_00[7]._vptr_CTask = bVar2 & 0xfc;
    *(undefined4 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
    this_00[5]._vptr_CTask = (_func_int **)0x0;
    return this_00;
  case 0x2ca:
    this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
    puVar3 = &CTaskComplexLeaveAnyCar::vtable;
    (this_01->m_vPedPos).super_RwV3d.z = 0.0;
    *(undefined2 *)&this_01->m_iDesiredCarModel = 1;
    break;
  case 0x2cd:
    this_01 = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskComplexEnterAnyCarAsDriver(CTaskComplexEnterAnyCarAsDriver * this) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
    puVar3 = &CTaskComplexEnterAnyCarAsDriver::vtable;
    break;
  default:
    if (iSubTaskType == 0x340) {
      this_01 = CTask::operator_new(0x40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vPedPos = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        vPedPos = (CSimpleTransform *)&pCVar4->tx;
      }
      CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn
                (this_01,&vPedPos->m_translate,this->m_iDesiredCarModel);
    }
    else if (iSubTaskType == 0x390) {
      this_01 = (CTaskSimpleCreateCarAndGetIn *)CTaskComplexWander::GetWanderTaskByPedType(pPed);
    }
    goto switchD_00706ad8_caseD_2be;
  }
  (((CTaskComplex *)&this_01->super_CTaskSimple)->super_CTask)._vptr_CTask =
       (_func_int **)(puVar3 + 0x10);
switchD_00706ad8_caseD_2be:
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706ac0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x706ad8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x706ae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 3 | `0x706ae4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x706ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x706aec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000099e, 8)` | Direct function call |
| 6 | `0x706aec` | **CAST** | `(unique, 0x1000099e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x706b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ae, 8), (unique, 0x100009ae, 8)` | Store value to memory address |
| 8 | `0x706b04` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x706b04` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x706b04` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x706b04` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x706b04` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x100009a6, 8)` | Type cast without changing bit representation |
| 13 | `0x706b04` | **CAST** | `(unique, 0x100009ae, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 14 | `0x706b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 15 | `0x706b08` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x706b08` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x706b08` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x706b08` | **CAST** | `(unique, 0x100009b6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x706b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009be, 8)` | Load value from memory address |
| 20 | `0x706b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x706b0c` | **CAST** | `(unique, 0x100009be, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 22 | `0x706b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x6, 4)` | Store value to memory address |
| 23 | `0x706b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x706b10` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x706b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x706b14` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x706b14` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x706b14` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x706b14` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x706b14` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x706b14` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x1000080e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x706b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x706b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x706b18` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x706b18` | **INT_ADD** | `(unique, 0x100009ce, 8)` | `(unique, 0x100009c6, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x706b18` | **CAST** | `(unique, 0x100009c6, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 37 | `0x706b18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100009ce, 8)` | Type cast without changing bit representation |
| 38 | `0x706b1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 39 | `0x706b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d6, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 40 | `0x706b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x706b20` | **CAST** | `(unique, 0x100009d6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 42 | `0x706b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009de, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x706b28` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x706b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x706b28` | **CAST** | `(unique, 0x100009de, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x706b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x706b2c` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x706b2c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x706b2c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x706b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x706b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x706b30` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x706b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x706b30` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x706b30` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x706b30` | **CAST** | `(unique, 0x100009e6, 8)` | `(unique, 0x1000067e, 8)` | Type cast without changing bit representation |
| 57 | `0x706b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x706b34` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x706b34` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x706b34` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x706b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x706b34` | **CAST** | `(unique, 0x100009ee, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 63 | `0x706b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x706b38` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x706b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000206, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x706b38` | **CAST** | `(unique, 0x100009f6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 67 | `0x706b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 68 | `0x706b3c` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x706b3c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x706b3c` | **INT_ADD** | `(unique, 0x10000a06, 8)` | `(unique, 0x100009fe, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x706b3c` | **CAST** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 72 | `0x706b3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a06, 8)` | Type cast without changing bit representation |
| 73 | `0x706b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x706b40` | **CBRANCH** | `` | `(ram, 0x706b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x706b48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000a0e, 8), (unique, 0x10000a16, 8)` | Direct function call |
| 76 | `0x706b48` | **CAST** | `(unique, 0x10000a0e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 77 | `0x706b48` | **CAST** | `(unique, 0x10000a16, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x706b50` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935ee8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x706b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x706b54` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x706b54` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x706b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x706b58` | **BRANCH** | `` | `(ram, 0x706cc8, 1)` | Unconditional jump to target address |
| 84 | `0x706b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x340, 4)` | Integer equality comparison (==) |
| 85 | `0x706b60` | **CBRANCH** | `` | `(ram, 0x706ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x706b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 87 | `0x706b68` | **CBRANCH** | `` | `(ram, 0x706cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x706b70` | **CALL** | `(unique, 0x1000086e, 8)` | `(ram, 0x31f900, 8), (register, 0x4010, 8)` | Direct function call |
| 89 | `0x706b70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000086e, 8)` | Type cast without changing bit representation |
| 90 | `0x706b78` | **BRANCH** | `` | `(ram, 0x706cd0, 1)` | Unconditional jump to target address |
| 91 | `0x706b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 92 | `0x706b84` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x706b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x706b8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000091e, 8)` | Direct function call |
| 95 | `0x706b8c` | **CAST** | `(unique, 0x1000091e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x706ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b6, 8), (unique, 0x1000092e, 8)` | Store value to memory address |
| 97 | `0x706ba4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x706ba4` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x706ba4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x706ba4` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x706ba4` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x10000926, 8)` | Type cast without changing bit representation |
| 102 | `0x706ba4` | **CAST** | `(unique, 0x1000092e, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 103 | `0x706ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000936, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 104 | `0x706ba8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x706ba8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x706ba8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x706ba8` | **CAST** | `(unique, 0x10000936, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x706bac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000093e, 8)` | Load value from memory address |
| 109 | `0x706bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x706bac` | **CAST** | `(unique, 0x1000093e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 111 | `0x706bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x6, 4)` | Store value to memory address |
| 112 | `0x706bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x706bb0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x706bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x706bb4` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x706bb4` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x1000081e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x706bb4` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x706bb4` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x706bb4` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x706bb4` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000083e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x706bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x706bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x706bb8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x706bb8` | **INT_ADD** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x706bb8` | **CAST** | `(unique, 0x10000946, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 126 | `0x706bb8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000094e, 8)` | Type cast without changing bit representation |
| 127 | `0x706bbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 128 | `0x706bc0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 129 | `0x706bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000956, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 130 | `0x706bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x706bc4` | **CAST** | `(unique, 0x10000956, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 132 | `0x706bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095e, 8), (const, 0x0, 2)` | Store value to memory address |
| 133 | `0x706bcc` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x706bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x706bcc` | **CAST** | `(unique, 0x1000095e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 136 | `0x706bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x706bd0` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x706bd0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x706bd0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x706bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x706bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000966, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x706bd4` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x706bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x706bd4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x706bd4` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x706bd4` | **CAST** | `(unique, 0x10000966, 8)` | `(unique, 0x1000068e, 8)` | Type cast without changing bit representation |
| 147 | `0x706bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x706bd8` | **PTRADD** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x706bd8` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x706bd8` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x706bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x706bd8` | **CAST** | `(unique, 0x1000096e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 153 | `0x706bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000976, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x706bdc` | **PTRADD** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x706bdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x706bdc` | **CAST** | `(unique, 0x10000976, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 157 | `0x706be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 158 | `0x706be0` | **PTRADD** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x706be0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x706be0` | **INT_ADD** | `(unique, 0x10000986, 8)` | `(unique, 0x1000097e, 8), (const, 0x4, 8)` | Integer addition |
| 161 | `0x706be0` | **CAST** | `(unique, 0x1000097e, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 162 | `0x706be0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000986, 8)` | Type cast without changing bit representation |
| 163 | `0x706be4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x706be4` | **CBRANCH** | `` | `(ram, 0x706bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x706bec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000098e, 8), (unique, 0x10000996, 8)` | Direct function call |
| 166 | `0x706bec` | **CAST** | `(unique, 0x1000098e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 167 | `0x706bec` | **CAST** | `(unique, 0x10000996, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 168 | `0x706bf4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935e68, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x706bf8` | **BRANCH** | `` | `(ram, 0x706cc8, 1)` | Unconditional jump to target address |
| 170 | `0x706bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 171 | `0x706bfc` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x706bfc` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x706bfc` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x706c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x706c04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x706c08` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x706c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 178 | `0x706c14` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x706c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x706c1c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000088e, 8)` | Direct function call |
| 181 | `0x706c1c` | **CAST** | `(unique, 0x1000088e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x706c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8), (unique, 0x1000089e, 8)` | Store value to memory address |
| 183 | `0x706c30` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x706c30` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x706c30` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x706c30` | **CAST** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000896, 8)` | Type cast without changing bit representation |
| 187 | `0x706c30` | **CAST** | `(unique, 0x1000089e, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 188 | `0x706c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000786, 8), (unique, 0x100008a6, 8)` | Store value to memory address |
| 189 | `0x706c34` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x706c34` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x706c34` | **CAST** | `(unique, 0x100008a6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 192 | `0x706c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008ae, 8)` | Load value from memory address |
| 193 | `0x706c38` | **PTRADD** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x706c38` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x706c38` | **CAST** | `(unique, 0x100008ae, 8)` | `(unique, 0x1000078e, 8)` | Type cast without changing bit representation |
| 196 | `0x706c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000796, 8), (const, 0x0, 8)` | Store value to memory address |
| 197 | `0x706c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 198 | `0x706c3c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x706c3c` | **PTRADD** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x706c3c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100006f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x706c3c` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x706c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8), (const, 0x0, 2)` | Store value to memory address |
| 203 | `0x706c40` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x706c40` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x706c40` | **CAST** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000079e, 8)` | Type cast without changing bit representation |
| 206 | `0x706c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x706c44` | **PTRADD** | `(unique, 0x1000070e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x706c44` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000070e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x706c48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 210 | `0x706c4c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 211 | `0x706c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (const, 0x0, 8)` | Store value to memory address |
| 212 | `0x706c50` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x706c50` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x706c50` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x706c50` | **INT_ADD** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008c6, 8), (const, 0x6, 8)` | Integer addition |
| 216 | `0x706c50` | **CAST** | `(unique, 0x10000726, 8)` | `(unique, 0x100008be, 8)` | Type cast without changing bit representation |
| 217 | `0x706c50` | **CAST** | `(unique, 0x100008c6, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 218 | `0x706c50` | **CAST** | `(unique, 0x10000496, 8)` | `(unique, 0x100008ce, 8)` | Type cast without changing bit representation |
| 219 | `0x706c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8), (const, 0x0, 8)` | Store value to memory address |
| 220 | `0x706c54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x706c54` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x706c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d6, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 223 | `0x706c58` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x706c58` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x706c58` | **CAST** | `(unique, 0x100008d6, 8)` | `(unique, 0x100007be, 8)` | Type cast without changing bit representation |
| 226 | `0x706c5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x706c5c` | **CBRANCH** | `` | `(ram, 0x706c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x706c64` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100008de, 8), (unique, 0x100008e6, 8)` | Direct function call |
| 229 | `0x706c64` | **CAST** | `(unique, 0x100008de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 230 | `0x706c64` | **CAST** | `(unique, 0x100008e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 231 | `0x706c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008ee, 8)` | Load value from memory address |
| 232 | `0x706c68` | **PTRADD** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x706c68` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x706c68` | **CAST** | `(unique, 0x100008ee, 8)` | `(unique, 0x100007c6, 8)` | Type cast without changing bit representation |
| 235 | `0x706c6c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x706c6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 237 | `0x706c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x706c74` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x706c74` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000074e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x706c74` | **CAST** | `(unique, 0x100008f6, 8)` | `(unique, 0x10000536, 8)` | Type cast without changing bit representation |
| 241 | `0x706c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fe, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 242 | `0x706c78` | **PTRADD** | `(unique, 0x10000566, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x706c78` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x706c78` | **CAST** | `(unique, 0x100008fe, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 245 | `0x706c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 246 | `0x706c7c` | **PTRADD** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x706c7c` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x706c7c` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x706c7c` | **INT_ADD** | `(unique, 0x10000916, 8)` | `(unique, 0x1000090e, 8), (const, 0x4, 8)` | Integer addition |
| 250 | `0x706c7c` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000906, 8)` | Type cast without changing bit representation |
| 251 | `0x706c7c` | **CAST** | `(unique, 0x1000090e, 8)` | `(unique, 0x100007d6, 8)` | Type cast without changing bit representation |
| 252 | `0x706c7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000916, 8)` | Type cast without changing bit representation |
| 253 | `0x706c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e6, 8), (const, 0x0, 8)` | Store value to memory address |
| 254 | `0x706c80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x706c80` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x706c8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 257 | `0x706c94` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000087e, 8)` | Direct function call |
| 258 | `0x706c94` | **CAST** | `(unique, 0x1000087e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 259 | `0x706c9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936b00, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x706ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 261 | `0x706ca4` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x706ca4` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x706ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x706ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000886, 8), (const, 0x1, 2)` | Store value to memory address |
| 265 | `0x706ca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x706ca8` | **CAST** | `(unique, 0x10000886, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 267 | `0x706cac` | **BRANCH** | `` | `(ram, 0x706cc8, 1)` | Unconditional jump to target address |
| 268 | `0x706cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 269 | `0x706cbc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000876, 8)` | Direct function call |
| 270 | `0x706cbc` | **CAST** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 271 | `0x706cc4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936930, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x706cc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x706cc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x706cc8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x706ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x10000a26, 8)` | Store value to memory address |
| 276 | `0x706ccc` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x706ccc` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x706ccc` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x706ccc` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000a1e, 8)` | Type cast without changing bit representation |
| 280 | `0x706ccc` | **CAST** | `(unique, 0x10000a26, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 281 | `0x706cd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 282 | `0x706cd0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x706cd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 284 | `0x706ce0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a2e, 8)` | Return from current function |
| 285 | `0x706ce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 286 | `0x706ce0` | **CAST** | `(unique, 0x10000a2e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 287 | `0x706ce8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 288 | `0x706cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x706cec` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x706cec` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x706cec` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x706cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000616, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x706cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x706cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x706cf4` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x706cf4` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x706cf4` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x706cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000656, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x706cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x706d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 301 | `0x706d04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x706d04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000084e, 8), (unique, 0x10000856, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x706d04` | **COPY** | `(unique, 0x1000084e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 304 | `0x706d04` | **COPY** | `(unique, 0x10000856, 8)` | `(unique, 0x1000085e, 8)` | Direct copy/assignment of a value |
| 305 | `0x706d04` | **CAST** | `(unique, 0x1000085e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 306 | `0x706d08` | **CALL** | `` | `(ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x10000866, 8), (...` | Direct function call |
| 307 | `0x706d08` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x706d0c` | **BRANCH** | `` | `(ram, 0x706cd0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPedPos | (unique, 0x3b500, 8) | ? | — | 509 | 1320 | 811 |
| vPedPos | (unique, 0x1000084e, 8) | ? | — | 509 | 1317 | 808 |
| vPedPos | (unique, 0x10000856, 8) | ? | — | 509 | 1318 | 809 |
| this | (register, 0x4000, 8) | ? | — | 193 | 1244 | 1051 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 221 | 930 | 709 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 258 | 936 | 678 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 305 | 919 | 614 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 384 | 909 | 525 |
| bVar2 | (unique, 0x59b00, 1) | ? | — | 251 | 936 | 685 |
| bVar2 | (register, 0x4040, 1) | ? | — | 936 | 938 | 2 |
| puVar3 | (register, 0x4040, 8) | ? | — | 163 | 846 | 683 |
| puVar3 | (register, 0x4040, 8) | ? | — | 159 | 846 | 687 |
| puVar3 | (register, 0x4040, 8) | ? | — | 177 | 846 | 669 |
| puVar3 | (register, 0x4040, 8) | ? | — | 352 | 846 | 494 |
| puVar3 | (register, 0x4040, 8) | ? | — | 429 | 846 | 417 |
| this_00 | (register, 0x4000, 8) | ? | — | 198 | 1325 | 1127 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 1128 | 1358 | 230 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 1079 | 1374 | 295 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 200 | 1335 | 1135 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 281 | 1357 | 1076 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 360 | 1373 | 1013 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 113 | 1252 | 1139 |
| pPed | (register, 0x4010, 8) | ? | — | 88 | 1245 | 1157 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 62 | 79 | 17 |
| this_01 | (register, 0x4000, 8) | ? | — | 895 | 1321 | 426 |
| this_01 | (register, 0x4000, 8) | ? | — | 111 | 895 | 784 |
| this_01 | (register, 0x4000, 8) | ? | — | 153 | 1322 | 1169 |
| this_01 | (register, 0x4000, 8) | ? | — | 171 | 1323 | 1152 |
| this_01 | (register, 0x4000, 8) | ? | — | 279 | 1343 | 1064 |
| this_01 | (register, 0x4000, 8) | ? | — | 358 | 1359 | 1001 |
| this_01 | (register, 0x4098, 8) | ? | — | 91 | 895 | 804 |
| this_01 | (register, 0x4098, 8) | ? | — | 36 | 895 | 859 |
| this_01 | (register, 0x4098, 8) | ? | — | 895 | 1236 | 341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vPedPos | (unique, 0x3b500, 8) | 0x706d04 | PTRSUB@0x706d08 |
| bVar2 | (register, 0x4040, 1) | 0x706c6c | INT_AND@0x706c6c |
| puVar3 | (register, 0x4040, 8) | 0x706cc8 | PTRADD@0x706cc8 |
| this_01 | (register, 0x4098, 8) | 0x706cd0 | COPY@0x706cd0 |
| this_01 | (register, 0x4098, 8) | 0x706cc8 | PTRSUB@0x706ccc, MULTIEQUAL@0x706cd0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 136

## Decompiler AST

Nodes: 639 | Edges: 638

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x706aa0 | — |
| block_1 | BlockNode | B1 | 0x706b5c | — |
| block_2 | BlockNode | B2 | 0x706ce4 | — |
| block_3 | BlockNode | B3 | 0x706d04 | — |
| block_4 | BlockNode | B4 | 0x706d04 | — |
| block_5 | BlockNode | B5 | 0x706b64 | — |
| block_6 | BlockNode | B6 | 0x706b6c | — |
| block_7 | BlockNode | B7 | 0x706cb0 | — |
| block_8 | BlockNode | B8 | 0x706c88 | — |
| block_9 | BlockNode | B9 | 0x706bfc | — |
| block_10 | BlockNode | B10 | 0x706c60 | — |
| block_11 | BlockNode | B11 | 0x706c6c | — |
| block_12 | BlockNode | B12 | 0x706b7c | — |
| block_13 | BlockNode | B13 | 0x706be8 | — |
| block_14 | BlockNode | B14 | 0x706bf0 | — |
| block_15 | BlockNode | B15 | 0x706adc | — |
| block_16 | BlockNode | B16 | 0x706b44 | — |
| block_17 | BlockNode | B17 | 0x706b4c | — |
| block_18 | BlockNode | B18 | 0x706cc8 | — |
| block_19 | BlockNode | B19 | 0x706cd0 | — |
| stmt_0 | StmtNode | assignment | 0x706ac0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x706ad8 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x706ae0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x706ae4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x706ae4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x706aec | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000099e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x706aec | 6 |
| expr_13 | ExprNode | (unique, 0x1000099e, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x706b04 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ae, 8), (unique, 0x100009ae, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x706b04 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x706b04 | 9 |
| expr_19 | ExprNode | (unique, 0x100009a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x706b04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000676, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x706b04 | 11 |
| expr_23 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x10000676, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x706b04 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100009a6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x706b04 | 13 |
| expr_27 | ExprNode | (unique, 0x100009ae, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_28 | StmtNode | store | 0x706b08 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x706b08 | 15 |
| expr_31 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x706b08 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x706b08 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x706b08 | 18 |
| expr_37 | ExprNode | (unique, 0x100009b6, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x706b0c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100009be, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x706b0c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x706b0c | 21 |
| expr_43 | ExprNode | (unique, 0x100009be, 8) (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | store | 0x706b10 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x706b10 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x706b10 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x706b14 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x706b14 | 26 |
| expr_53 | ExprNode | (unique, 0x100007ee, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x706b14 | 27 |
| expr_55 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100007ee, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x706b14 | 28 |
| expr_57 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x100007f6, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x706b14 | 29 |
| expr_59 | ExprNode | (unique, 0x10000806, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x706b14 | 30 |
| expr_61 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x10000806, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x706b14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000816, 8) (unique, 0x1000080e, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x706b14 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x706b18 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706b18 | 34 |
| expr_69 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x706b18 | 35 |
| expr_71 | ExprNode | (unique, 0x100009ce, 8) (unique, 0x100009c6, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x706b18 | 36 |
| expr_73 | ExprNode | (unique, 0x100009c6, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x706b18 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100009ce, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x706b1c | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x706b20 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d6, 8), (unique, 0x24300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x706b20 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x706b20 | 41 |
| expr_83 | ExprNode | (unique, 0x100009d6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | store | 0x706b28 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009de, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x706b28 | 43 |
| expr_87 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x706b28 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x706b28 | 45 |
| expr_91 | ExprNode | (unique, 0x100009de, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x706b2c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x706b2c | 47 |
| expr_95 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x706b2c | 48 |
| expr_97 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x706b2c | 49 |
| expr_99 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x706b2c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x706b30 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009e6, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x706b30 | 52 |
| expr_105 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x706b30 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001be, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x706b30 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x706b30 | 55 |
| expr_111 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x706b30 | 56 |
| expr_113 | ExprNode | (unique, 0x100009e6, 8) (unique, 0x1000067e, 8) | — | — |
| stmt_114 | StmtNode | store | 0x706b34 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009ee, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x706b34 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x706b34 | 59 |
| expr_119 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x706b34 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x706b34 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x706b34 | 62 |
| expr_125 | ExprNode | (unique, 0x100009ee, 8) (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | store | 0x706b38 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009f6, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x706b38 | 64 |
| expr_129 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x706b38 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000206, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x706b38 | 66 |
| expr_133 | ExprNode | (unique, 0x100009f6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x706b3c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x706b3c | 68 |
| expr_137 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x706b3c | 69 |
| expr_139 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x706b3c | 70 |
| expr_141 | ExprNode | (unique, 0x10000a06, 8) (unique, 0x100009fe, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x706b3c | 71 |
| expr_143 | ExprNode | (unique, 0x100009fe, 8) (unique, 0x10000226, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x706b3c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a06, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x706b40 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x706b40 | 74 |
| expr_149 | ExprNode | None (ram, 0x706b4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x706b48 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000a0e, 8), (unique, 0x10000a16, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x706b48 | 76 |
| expr_153 | ExprNode | (unique, 0x10000a0e, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x706b48 | 77 |
| expr_155 | ExprNode | (unique, 0x10000a16, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x706b50 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935ee8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x706b54 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x706b54 | 80 |
| expr_161 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x706b54 | 81 |
| expr_163 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x706b54 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x706b58 | 83 |
| expr_167 | ExprNode | None (ram, 0x706cc8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x706b5c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x340, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x706b60 | 85 |
| expr_171 | ExprNode | None (ram, 0x706ce4, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x706b64 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x706b68 | 87 |
| expr_175 | ExprNode | None (ram, 0x706cd0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | call | 0x706b70 | 88 |
| expr_177 | ExprNode | (unique, 0x1000086e, 8) (ram, 0x31f900, 8), (register, 0x4010, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x706b70 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (unique, 0x1000086e, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x706b78 | 90 |
| expr_181 | ExprNode | None (ram, 0x706cd0, 1) | — | — |
| stmt_182 | StmtNode | call | 0x706b80 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_184 | StmtNode | load | 0x706b84 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x706b84 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | call | 0x706b8c | 94 |
| expr_189 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000091e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x706b8c | 95 |
| expr_191 | ExprNode | (unique, 0x1000091e, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | store | 0x706ba4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b6, 8), (unique, 0x1000092e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x706ba4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x706ba4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000926, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x706ba4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000686, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x706ba4 | 100 |
| expr_201 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x10000686, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x706ba4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000926, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x706ba4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x100000be, 8) | — | — |
| stmt_206 | StmtNode | store | 0x706ba8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000936, 8), (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x706ba8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x706ba8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x706ba8 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x706ba8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000936, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | load | 0x706bac | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000093e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x706bac | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x706bac | 110 |
| expr_221 | ExprNode | (unique, 0x1000093e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | store | 0x706bb0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x706bb0 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x706bb0 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x706bb4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x706bb4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000081e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x706bb4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000826, 8) (unique, 0x1000081e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x706bb4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000082e, 8) (unique, 0x10000826, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x706bb4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000836, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x706bb4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x10000836, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x706bb4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000846, 8) (unique, 0x1000083e, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x706bb4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x706bb8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x706bb8 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x706bb8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x10000946, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x706bb8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000946, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x706bb8 | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000094e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x706bbc | 127 |
| expr_255 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x706bc0 | 128 |
| expr_257 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | store | 0x706bc4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000956, 8), (unique, 0x59b00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x706bc4 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x706bc4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000956, 8) (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | store | 0x706bcc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095e, 8), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x706bcc | 133 |
| expr_267 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x706bcc | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ee, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x706bcc | 135 |
| expr_271 | ExprNode | (unique, 0x1000095e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | store | 0x706bd0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x706bd0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x706bd0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x706bd0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x706bd0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x706bd4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000966, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x706bd4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x706bd4 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033e, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x706bd4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000034e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x706bd4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x706bd4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000966, 8) (unique, 0x1000068e, 8) | — | — |
| stmt_294 | StmtNode | store | 0x706bd8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x706bd8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x706bd8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x706bd8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x706bd8 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036e, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x706bd8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000096e, 8) (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | store | 0x706bdc | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000976, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x706bdc | 154 |
| expr_309 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x706bdc | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000386, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x706bdc | 156 |
| expr_313 | ExprNode | (unique, 0x10000976, 8) (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | store | 0x706be0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x706be0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x706be0 | 159 |
| expr_319 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x706be0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000986, 8) (unique, 0x1000097e, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x706be0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000097e, 8) (unique, 0x100003a6, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x706be0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000986, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x706be4 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x706be4 | 164 |
| expr_329 | ExprNode | None (ram, 0x706bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | call | 0x706bec | 165 |
| expr_331 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000098e, 8), (unique, 0x10000996, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x706bec | 166 |
| expr_333 | ExprNode | (unique, 0x1000098e, 8) (register, 0x40a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x706bec | 167 |
| expr_335 | ExprNode | (unique, 0x10000996, 8) (register, 0x4008, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x706bf4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935e68, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x706bf8 | 169 |
| expr_339 | ExprNode | None (ram, 0x706cc8, 1) | — | — |
| stmt_340 | StmtNode | load | 0x706bfc | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006be, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x706bfc | 171 |
| expr_343 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x706bfc | 172 |
| expr_345 | ExprNode | (unique, 0x10000696, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x706bfc | 173 |
| expr_347 | ExprNode | (unique, 0x100006be, 8) (unique, 0x10000696, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x706c04 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x706c04 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x706c08 | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | call | 0x706c10 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_356 | StmtNode | load | 0x706c14 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x706c14 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | call | 0x706c1c | 180 |
| expr_361 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000088e, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x706c1c | 181 |
| expr_363 | ExprNode | (unique, 0x1000088e, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | store | 0x706c30 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069e, 8), (unique, 0x1000089e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x706c30 | 183 |
| expr_367 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x706c30 | 184 |
| expr_369 | ExprNode | (unique, 0x10000896, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x706c30 | 185 |
| expr_371 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x706c30 | 186 |
| expr_373 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000896, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x706c30 | 187 |
| expr_375 | ExprNode | (unique, 0x1000089e, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_376 | StmtNode | store | 0x706c34 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000786, 8), (unique, 0x100008a6, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x706c34 | 189 |
| expr_379 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x706c34 | 190 |
| expr_381 | ExprNode | (unique, 0x10000786, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x706c34 | 191 |
| expr_383 | ExprNode | (unique, 0x100008a6, 8) (register, 0x40a0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x706c38 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100008ae, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x706c38 | 193 |
| expr_387 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x706c38 | 194 |
| expr_389 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x706c38 | 195 |
| expr_391 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x1000078e, 8) | — | — |
| stmt_392 | StmtNode | store | 0x706c3c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000796, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | store | 0x706c3c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x706c3c | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x706c3c | 199 |
| expr_399 | ExprNode | (unique, 0x100006f6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x706c3c | 200 |
| expr_401 | ExprNode | (unique, 0x74100, 8) (unique, 0x100006f6, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x706c3c | 201 |
| expr_403 | ExprNode | (unique, 0x10000796, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | store | 0x706c40 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008b6, 8), (const, 0x0, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x706c40 | 203 |
| expr_407 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x706c40 | 204 |
| expr_409 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x706c40 | 205 |
| expr_411 | ExprNode | (unique, 0x100008b6, 8) (unique, 0x1000079e, 8) | — | — |
| stmt_412 | StmtNode | store | 0x706c44 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x706c44 | 207 |
| expr_415 | ExprNode | (unique, 0x1000070e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x706c44 | 208 |
| expr_417 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000070e, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x706c48 | 209 |
| expr_419 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x706c4c | 210 |
| expr_421 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_422 | StmtNode | store | 0x706c50 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x706c50 | 212 |
| expr_425 | ExprNode | (unique, 0x1000071e, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x706c50 | 213 |
| expr_427 | ExprNode | (unique, 0x100008be, 8) (unique, 0x1000071e, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x706c50 | 214 |
| expr_429 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x10000726, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x706c50 | 215 |
| expr_431 | ExprNode | (unique, 0x100008ce, 8) (unique, 0x100008c6, 8), (const, 0x6, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x706c50 | 216 |
| expr_433 | ExprNode | (unique, 0x10000726, 8) (unique, 0x100008be, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x706c50 | 217 |
| expr_435 | ExprNode | (unique, 0x100008c6, 8) (unique, 0x100007a6, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x706c50 | 218 |
| expr_437 | ExprNode | (unique, 0x10000496, 8) (unique, 0x100008ce, 8) | — | — |
| stmt_438 | StmtNode | store | 0x706c54 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b6, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x706c54 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x706c54 | 221 |
| expr_443 | ExprNode | (unique, 0x100007b6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | store | 0x706c58 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d6, 8), (unique, 0x59b00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x706c58 | 223 |
| expr_447 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x706c58 | 224 |
| expr_449 | ExprNode | (unique, 0x100007be, 8) (unique, 0x100004c6, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x706c58 | 225 |
| expr_451 | ExprNode | (unique, 0x100008d6, 8) (unique, 0x100007be, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x706c5c | 226 |
| expr_453 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x706c5c | 227 |
| expr_455 | ExprNode | None (ram, 0x706c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_456 | StmtNode | call | 0x706c64 | 228 |
| expr_457 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100008de, 8), (unique, 0x100008e6, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x706c64 | 229 |
| expr_459 | ExprNode | (unique, 0x100008de, 8) (register, 0x40a0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x706c64 | 230 |
| expr_461 | ExprNode | (unique, 0x100008e6, 8) (register, 0x4008, 8) | — | — |
| stmt_462 | StmtNode | load | 0x706c68 | 231 |
| expr_463 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100008ee, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x706c68 | 232 |
| expr_465 | ExprNode | (unique, 0x100004fe, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x706c68 | 233 |
| expr_467 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100004fe, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x706c68 | 234 |
| expr_469 | ExprNode | (unique, 0x100008ee, 8) (unique, 0x100007c6, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x706c6c | 235 |
| expr_471 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x706c6c | 236 |
| expr_473 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_474 | StmtNode | store | 0x706c74 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f6, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x706c74 | 238 |
| expr_477 | ExprNode | (unique, 0x1000074e, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x706c74 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x706ac0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x706ad8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x706ae0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 3 | 0x706ae4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x706ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x706aec | (ram, 0x329ba0, 8)((unique, 0x1000099e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000099e, 8) | inferred |
| 6 | 0x706aec | (unique, 0x1000099e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000099e, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x706b04 | *((unique, 0x100006ae, 8)) = (unique, 0x100009ae, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ae, 8), (unique, 0x100009ae, 8) | exact |
| 8 | 0x706b04 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 9 | 0x706b04 | (unique, 0x100009a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x706b04 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x706b04 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 12 | 0x706b04 | (unique, 0x100000d6, 8) = cast((unique, 0x100009a6, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100009a6, 8) | inferred |
| 13 | 0x706b04 | (unique, 0x100009ae, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100000b6, 8) | inferred |
| 14 | 0x706b08 | *((unique, 0x100009b6, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x40a0, 8) | exact |
| 15 | 0x706b08 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x706b08 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 17 | 0x706b08 | (register, 0x4008, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 18 | 0x706b08 | (unique, 0x100009b6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009b6, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x706b0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009be, 8) | exact |
| 20 | 0x706b0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x706b0c | (unique, 0x100009be, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100009be, 8) | (unique, 0xbc00, 8) | inferred |
| 22 | 0x706b10 | *((unique, 0x1000011e, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x6, 4) | exact |
| 23 | 0x706b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 24 | 0x706b10 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x706b14 | *((unique, 0x100007fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 4) | exact |
| 26 | 0x706b14 | (unique, 0x100007ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100007ee, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x706b14 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100007ee, 8), (const, 0x0, 8) | inferred |
| 28 | 0x706b14 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x4, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100007f6, 8), (const, 0x4, 8) | inferred |
| 29 | 0x706b14 | (unique, 0x10000806, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000806, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x706b14 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000806, 8), (const, 0x0, 8) | inferred |
| 31 | 0x706b14 | (unique, 0x10000816, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x8, 8)) | (unique, 0x10000816, 8) | (unique, 0x1000080e, 8), (const, 0x8, 8) | inferred |
| 32 | 0x706b14 | *((unique, 0x10000816, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 4) | exact |
| 33 | 0x706b18 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x706b18 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x706b18 | (unique, 0x100009ce, 8) = (unique, 0x100009c6, 8) + (const, 0x4, 8) | (unique, 0x100009ce, 8) | (unique, 0x100009c6, 8), (const, 0x4, 8) | exact |
| 36 | 0x706b18 | (unique, 0x100009c6, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x100009c6, 8) | (unique, 0x1000014e, 8) | inferred |
| 37 | 0x706b18 | (unique, 0xcb00, 8) = cast((unique, 0x100009ce, 8)) | (unique, 0xcb00, 8) | (unique, 0x100009ce, 8) | inferred |
| 38 | 0x706b1c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 39 | 0x706b20 | *((unique, 0x100009d6, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100009d6, 8), (unique, 0x24300, 1) | exact |
| 40 | 0x706b20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x706b20 | (unique, 0x100009d6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100009d6, 8) | (unique, 0xbc00, 8) | inferred |
| 42 | 0x706b28 | *((unique, 0x100009de, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009de, 8), (const, 0x0, 2) | exact |
| 43 | 0x706b28 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 44 | 0x706b28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | inferred |
| 45 | 0x706b28 | (unique, 0x100009de, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100009de, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x706b2c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x706b2c | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 48 | 0x706b2c | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 49 | 0x706b2c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x706b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 51 | 0x706b30 | *((unique, 0x100009e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009e6, 8), (const, 0x0, 1) | exact |
| 52 | 0x706b30 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 53 | 0x706b30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001be, 8), (const, 0x10, 8) | inferred |
| 54 | 0x706b30 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x706b30 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 56 | 0x706b30 | (unique, 0x100009e6, 8) = cast((unique, 0x1000067e, 8)) | (unique, 0x100009e6, 8) | (unique, 0x1000067e, 8) | inferred |
| 57 | 0x706b34 | *((unique, 0x100009ee, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100009ee, 8), (const, 0x0, 8) | exact |
| 58 | 0x706b34 | (unique, 0x100001d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 59 | 0x706b34 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 60 | 0x706b34 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 61 | 0x706b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 62 | 0x706b34 | (unique, 0x100009ee, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100009ee, 8) | (unique, 0xc200, 8) | inferred |
| 63 | 0x706b38 | *((unique, 0x100009f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100009f6, 8), (const, 0x0, 1) | exact |
| 64 | 0x706b38 | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 65 | 0x706b38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000206, 8), (const, 0x20, 8) | inferred |
| 66 | 0x706b38 | (unique, 0x100009f6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100009f6, 8) | (unique, 0xbc00, 8) | inferred |
| 67 | 0x706b3c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 68 | 0x706b3c | (unique, 0x1000021e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 69 | 0x706b3c | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x20, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x20, 8) | inferred |
| 70 | 0x706b3c | (unique, 0x10000a06, 8) = (unique, 0x100009fe, 8) + (const, 0x4, 8) | (unique, 0x10000a06, 8) | (unique, 0x100009fe, 8), (const, 0x4, 8) | exact |
| 71 | 0x706b3c | (unique, 0x100009fe, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x100009fe, 8) | (unique, 0x10000226, 8) | inferred |
| 72 | 0x706b3c | (unique, 0xc000, 8) = cast((unique, 0x10000a06, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a06, 8) | inferred |
| 73 | 0x706b40 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x706b40 | if ((unique, 0x31600, 1)) goto (ram, 0x706b4c, 1) |  | (ram, 0x706b4c, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x706b48 | (ram, 0x325aa0, 8)((unique, 0x10000a0e, 8), (unique, 0x10000a16, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000a0e, 8), (unique, 0x10000a16, 8) | inferred |
| 76 | 0x706b48 | (unique, 0x10000a0e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000a0e, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x706b48 | (unique, 0x10000a16, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a16, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x706b50 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935ee8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935ee8, 8) | inferred |
| 79 | 0x706b54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 80 | 0x706b54 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 81 | 0x706b54 | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 82 | 0x706b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0x4, 8) | inferred |
| 83 | 0x706b58 | branch((ram, 0x706cc8, 1)) |  | (ram, 0x706cc8, 1) | inferred |
| 84 | 0x706b5c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x340, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x340, 4) | inferred |
| 85 | 0x706b60 | if ((register, 0x108, 1)) goto (ram, 0x706ce4, 1) |  | (ram, 0x706ce4, 1), (register, 0x108, 1) | inferred |
| 86 | 0x706b64 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 87 | 0x706b68 | if ((register, 0x108, 1)) goto (ram, 0x706cd0, 1) |  | (ram, 0x706cd0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x706b70 | (unique, 0x1000086e, 8) = (ram, 0x31f900, 8)((register, 0x4010, 8)) | (unique, 0x1000086e, 8) | (ram, 0x31f900, 8), (register, 0x4010, 8) | inferred |
| 89 | 0x706b70 | (register, 0x4000, 8) = cast((unique, 0x1000086e, 8)) | (register, 0x4000, 8) | (unique, 0x1000086e, 8) | inferred |
| 90 | 0x706b78 | branch((ram, 0x706cd0, 1)) |  | (ram, 0x706cd0, 1) | inferred |
| 91 | 0x706b80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 92 | 0x706b84 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x706b84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x706b8c | (ram, 0x329ba0, 8)((unique, 0x1000091e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000091e, 8) | inferred |
| 95 | 0x706b8c | (unique, 0x1000091e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000091e, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x706ba4 | *((unique, 0x100006b6, 8)) = (unique, 0x1000092e, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b6, 8), (unique, 0x1000092e, 8) | exact |
| 97 | 0x706ba4 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 98 | 0x706ba4 | (unique, 0x10000926, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x706ba4 | (unique, 0x10000686, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 100 | 0x706ba4 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 101 | 0x706ba4 | (unique, 0x10000266, 8) = cast((unique, 0x10000926, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000926, 8) | inferred |
| 102 | 0x706ba4 | (unique, 0x1000092e, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x1000092e, 8) | (unique, 0x100000be, 8) | inferred |
| 103 | 0x706ba8 | *((unique, 0x10000936, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000936, 8), (register, 0x40a0, 8) | exact |
| 104 | 0x706ba8 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x706ba8 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x706ba8 | (register, 0x4008, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 107 | 0x706ba8 | (unique, 0x10000936, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000936, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x706bac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000093e, 8) | exact |
| 109 | 0x706bac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x706bac | (unique, 0x1000093e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000093e, 8) | (unique, 0xbc00, 8) | inferred |
| 111 | 0x706bb0 | *((unique, 0x100002a6, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x6, 4) | exact |
| 112 | 0x706bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 113 | 0x706bb0 | (unique, 0x100002a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x706bb4 | *((unique, 0x1000082e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x0, 4) | exact |
| 115 | 0x706bb4 | (unique, 0x1000081e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000081e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 116 | 0x706bb4 | (unique, 0x10000826, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x1000081e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x706bb4 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x4, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x4, 8) | inferred |
| 118 | 0x706bb4 | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 119 | 0x706bb4 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 120 | 0x706bb4 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x8, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000083e, 8), (const, 0x8, 8) | inferred |
| 121 | 0x706bb4 | *((unique, 0x10000846, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 4) | exact |
| 122 | 0x706bb8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 123 | 0x706bb8 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x706bb8 | (unique, 0x1000094e, 8) = (unique, 0x10000946, 8) + (const, 0x4, 8) | (unique, 0x1000094e, 8) | (unique, 0x10000946, 8), (const, 0x4, 8) | exact |
| 125 | 0x706bb8 | (unique, 0x10000946, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x10000946, 8) | (unique, 0x100002d6, 8) | inferred |
| 126 | 0x706bb8 | (unique, 0xcb00, 8) = cast((unique, 0x1000094e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000094e, 8) | inferred |
| 127 | 0x706bbc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 128 | 0x706bc0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 129 | 0x706bc4 | *((unique, 0x10000956, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000956, 8), (unique, 0x59b00, 1) | exact |
| 130 | 0x706bc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 131 | 0x706bc4 | (unique, 0x10000956, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000956, 8) | (unique, 0xbc00, 8) | inferred |
| 132 | 0x706bcc | *((unique, 0x1000095e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000095e, 8), (const, 0x0, 2) | exact |
| 133 | 0x706bcc | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 134 | 0x706bcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8) | inferred |
| 135 | 0x706bcc | (unique, 0x1000095e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000095e, 8) | (unique, 0xbe00, 8) | inferred |
| 136 | 0x706bd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 137 | 0x706bd0 | (unique, 0x1000030e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 138 | 0x706bd0 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 139 | 0x706bd0 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 140 | 0x706bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 141 | 0x706bd4 | *((unique, 0x10000966, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000966, 8), (const, 0x0, 1) | exact |
| 142 | 0x706bd4 | (unique, 0x1000033e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 143 | 0x706bd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033e, 8), (const, 0x10, 8) | inferred |
| 144 | 0x706bd4 | (unique, 0x1000034e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x706bd4 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 146 | 0x706bd4 | (unique, 0x10000966, 8) = cast((unique, 0x1000068e, 8)) | (unique, 0x10000966, 8) | (unique, 0x1000068e, 8) | inferred |
| 147 | 0x706bd8 | *((unique, 0x1000096e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 8) | exact |
| 148 | 0x706bd8 | (unique, 0x10000356, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 149 | 0x706bd8 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x10, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x10, 8) | inferred |
| 150 | 0x706bd8 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x706bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x8, 8) | inferred |
| 152 | 0x706bd8 | (unique, 0x1000096e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000096e, 8) | (unique, 0xc200, 8) | inferred |
| 153 | 0x706bdc | *((unique, 0x10000976, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000976, 8), (const, 0x0, 1) | exact |
| 154 | 0x706bdc | (unique, 0x10000386, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 155 | 0x706bdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000386, 8), (const, 0x20, 8) | inferred |
| 156 | 0x706bdc | (unique, 0x10000976, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000976, 8) | (unique, 0xbc00, 8) | inferred |
| 157 | 0x706be0 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 158 | 0x706be0 | (unique, 0x1000039e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 159 | 0x706be0 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x20, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x20, 8) | inferred |
| 160 | 0x706be0 | (unique, 0x10000986, 8) = (unique, 0x1000097e, 8) + (const, 0x4, 8) | (unique, 0x10000986, 8) | (unique, 0x1000097e, 8), (const, 0x4, 8) | exact |
| 161 | 0x706be0 | (unique, 0x1000097e, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0x1000097e, 8) | (unique, 0x100003a6, 8) | inferred |
| 162 | 0x706be0 | (unique, 0xc000, 8) = cast((unique, 0x10000986, 8)) | (unique, 0xc000, 8) | (unique, 0x10000986, 8) | inferred |
| 163 | 0x706be4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x706be4 | if ((unique, 0x31600, 1)) goto (ram, 0x706bf0, 1) |  | (ram, 0x706bf0, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x706bec | (ram, 0x325aa0, 8)((unique, 0x1000098e, 8), (unique, 0x10000996, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000098e, 8), (unique, 0x10000996, 8) | inferred |
| 166 | 0x706bec | (unique, 0x1000098e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000098e, 8) | (register, 0x40a0, 8) | inferred |
| 167 | 0x706bec | (unique, 0x10000996, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000996, 8) | (register, 0x4008, 8) | inferred |
| 168 | 0x706bf4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935e68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935e68, 8) | inferred |
| 169 | 0x706bf8 | branch((ram, 0x706cc8, 1)) |  | (ram, 0x706cc8, 1) | inferred |
| 170 | 0x706bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006be, 8) | exact |
| 171 | 0x706bfc | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x706bfc | (unique, 0x10000696, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 173 | 0x706bfc | (unique, 0x100006be, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 174 | 0x706c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x706c04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 176 | 0x706c08 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x706c10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 178 | 0x706c14 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x706c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x706c1c | (ram, 0x32b7f0, 8)((unique, 0x1000088e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000088e, 8) | inferred |
| 181 | 0x706c1c | (unique, 0x1000088e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000088e, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x706c30 | *((unique, 0x1000069e, 8)) = (unique, 0x1000089e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000069e, 8), (unique, 0x1000089e, 8) | exact |
| 183 | 0x706c30 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 184 | 0x706c30 | (unique, 0x10000896, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x706c30 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 186 | 0x706c30 | (unique, 0x100003c6, 8) = cast((unique, 0x10000896, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000896, 8) | inferred |
| 187 | 0x706c30 | (unique, 0x1000089e, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x1000089e, 8) | (unique, 0x100000c6, 8) | inferred |
| 188 | 0x706c34 | *((unique, 0x10000786, 8)) = (unique, 0x100008a6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000786, 8), (unique, 0x100008a6, 8) | exact |
| 189 | 0x706c34 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 190 | 0x706c34 | (unique, 0x10000786, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x706c34 | (unique, 0x100008a6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100008a6, 8) | (register, 0x40a0, 8) | inferred |
| 192 | 0x706c38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008ae, 8) | exact |
| 193 | 0x706c38 | (unique, 0x100003e6, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 194 | 0x706c38 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 195 | 0x706c38 | (unique, 0x100008ae, 8) = cast((unique, 0x1000078e, 8)) | (unique, 0x100008ae, 8) | (unique, 0x1000078e, 8) | inferred |
| 196 | 0x706c3c | *((unique, 0x10000796, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000796, 8), (const, 0x0, 8) | exact |
| 197 | 0x706c3c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 198 | 0x706c3c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 199 | 0x706c3c | (unique, 0x100006f6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 200 | 0x706c3c | (unique, 0x74100, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100006f6, 8), (const, 0x8, 8) | inferred |
| 201 | 0x706c3c | (unique, 0x10000796, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 202 | 0x706c40 | *((unique, 0x100008b6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008b6, 8), (const, 0x0, 2) | exact |
| 203 | 0x706c40 | (unique, 0x1000042e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 204 | 0x706c40 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 205 | 0x706c40 | (unique, 0x100008b6, 8) = cast((unique, 0x1000079e, 8)) | (unique, 0x100008b6, 8) | (unique, 0x1000079e, 8) | inferred |
| 206 | 0x706c44 | *((unique, 0x1000045e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x0, 8) | exact |
| 207 | 0x706c44 | (unique, 0x1000070e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000070e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 208 | 0x706c44 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x8, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000070e, 8), (const, 0x8, 8) | inferred |
| 209 | 0x706c48 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 210 | 0x706c4c | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 211 | 0x706c50 | *((unique, 0x10000496, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000496, 8), (const, 0x0, 8) | exact |
| 212 | 0x706c50 | (unique, 0x1000071e, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000071e, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 213 | 0x706c50 | (unique, 0x100008be, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 214 | 0x706c50 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000726, 8), (const, 0x0, 8) | inferred |
| 215 | 0x706c50 | (unique, 0x100008ce, 8) = (unique, 0x100008c6, 8) + (const, 0x6, 8) | (unique, 0x100008ce, 8) | (unique, 0x100008c6, 8), (const, 0x6, 8) | exact |
| 216 | 0x706c50 | (unique, 0x10000726, 8) = cast((unique, 0x100008be, 8)) | (unique, 0x10000726, 8) | (unique, 0x100008be, 8) | inferred |
| 217 | 0x706c50 | (unique, 0x100008c6, 8) = cast((unique, 0x100007a6, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100007a6, 8) | inferred |
| 218 | 0x706c50 | (unique, 0x10000496, 8) = cast((unique, 0x100008ce, 8)) | (unique, 0x10000496, 8) | (unique, 0x100008ce, 8) | inferred |
| 219 | 0x706c54 | *((unique, 0x100007b6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007b6, 8), (const, 0x0, 8) | exact |
| 220 | 0x706c54 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 221 | 0x706c54 | (unique, 0x100007b6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 222 | 0x706c58 | *((unique, 0x100008d6, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100008d6, 8), (unique, 0x59b00, 1) | exact |
| 223 | 0x706c58 | (unique, 0x100004c6, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 224 | 0x706c58 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 225 | 0x706c58 | (unique, 0x100008d6, 8) = cast((unique, 0x100007be, 8)) | (unique, 0x100008d6, 8) | (unique, 0x100007be, 8) | inferred |
| 226 | 0x706c5c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 227 | 0x706c5c | if ((unique, 0x31600, 1)) goto (ram, 0x706c6c, 1) |  | (ram, 0x706c6c, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x706c64 | (ram, 0x325aa0, 8)((unique, 0x100008de, 8), (unique, 0x100008e6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100008de, 8), (unique, 0x100008e6, 8) | inferred |
| 229 | 0x706c64 | (unique, 0x100008de, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100008de, 8) | (register, 0x40a0, 8) | inferred |
| 230 | 0x706c64 | (unique, 0x100008e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008e6, 8) | (register, 0x4008, 8) | inferred |
| 231 | 0x706c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008ee, 8) | exact |
| 232 | 0x706c68 | (unique, 0x100004fe, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 233 | 0x706c68 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 234 | 0x706c68 | (unique, 0x100008ee, 8) = cast((unique, 0x100007c6, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100007c6, 8) | inferred |
| 235 | 0x706c6c | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 236 | 0x706c6c | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 237 | 0x706c74 | *((unique, 0x100008f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f6, 8), (const, 0x0, 4) | exact |
| 238 | 0x706c74 | (unique, 0x1000074e, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000074e, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 239 | 0x706c74 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x8, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000074e, 8), (const, 0x8, 8) | inferred |
| 240 | 0x706c74 | (unique, 0x100008f6, 8) = cast((unique, 0x10000536, 8)) | (unique, 0x100008f6, 8) | (unique, 0x10000536, 8) | inferred |
| 241 | 0x706c78 | *((unique, 0x100008fe, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100008fe, 8), (unique, 0x24300, 1) | exact |
| 242 | 0x706c78 | (unique, 0x10000566, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000566, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 243 | 0x706c78 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 244 | 0x706c78 | (unique, 0x100008fe, 8) = cast((unique, 0x100007ce, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100007ce, 8) | inferred |
| 245 | 0x706c7c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 246 | 0x706c7c | (unique, 0x10000766, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 247 | 0x706c7c | (unique, 0x10000906, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0x10000766, 8), (const, 0x0, 8) | inferred |
| 248 | 0x706c7c | (unique, 0x100007d6, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x1000076e, 8), (const, 0x0, 8) | inferred |
| 249 | 0x706c7c | (unique, 0x10000916, 8) = (unique, 0x1000090e, 8) + (const, 0x4, 8) | (unique, 0x10000916, 8) | (unique, 0x1000090e, 8), (const, 0x4, 8) | exact |
| 250 | 0x706c7c | (unique, 0x1000076e, 8) = cast((unique, 0x10000906, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000906, 8) | inferred |
| 251 | 0x706c7c | (unique, 0x1000090e, 8) = cast((unique, 0x100007d6, 8)) | (unique, 0x1000090e, 8) | (unique, 0x100007d6, 8) | inferred |
| 252 | 0x706c7c | (unique, 0xc000, 8) = cast((unique, 0x10000916, 8)) | (unique, 0xc000, 8) | (unique, 0x10000916, 8) | inferred |
| 253 | 0x706c80 | *((unique, 0x100007e6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007e6, 8), (const, 0x0, 8) | exact |
| 254 | 0x706c80 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 255 | 0x706c80 | (unique, 0x100007e6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 256 | 0x706c8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 257 | 0x706c94 | (ram, 0x329ba0, 8)((unique, 0x1000087e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000087e, 8) | inferred |
| 258 | 0x706c94 | (unique, 0x1000087e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000087e, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x706c9c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936b00, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936b00, 8) | inferred |
| 260 | 0x706ca4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 261 | 0x706ca4 | (unique, 0x100005be, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005be, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 262 | 0x706ca4 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 263 | 0x706ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 264 | 0x706ca8 | *((unique, 0x10000886, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000886, 8), (const, 0x1, 2) | exact |
| 265 | 0x706ca8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 266 | 0x706ca8 | (unique, 0x10000886, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000886, 8) | (unique, 0xbe00, 8) | inferred |
| 267 | 0x706cac | branch((ram, 0x706cc8, 1)) |  | (ram, 0x706cc8, 1) | inferred |
| 268 | 0x706cb4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 269 | 0x706cbc | (ram, 0x329ba0, 8)((unique, 0x10000876, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000876, 8) | inferred |
| 270 | 0x706cbc | (unique, 0x10000876, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000876, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x706cc4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936930, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936930, 8) | inferred |
| 272 | 0x706cc8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 273 | 0x706cc8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 274 | 0x706cc8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 275 | 0x706ccc | *((unique, 0x100006ce, 8)) = (unique, 0x10000a26, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x10000a26, 8) | exact |
| 276 | 0x706ccc | (unique, 0x10000a1e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000a1e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 277 | 0x706ccc | (unique, 0x100006a6, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 278 | 0x706ccc | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 279 | 0x706ccc | (unique, 0x100005ee, 8) = cast((unique, 0x10000a1e, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000a1e, 8) | inferred |
| 280 | 0x706ccc | (unique, 0x10000a26, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a26, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x706cd0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 282 | 0x706cd0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 283 | 0x706cd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x706ce0 | return (unique, 0x10000a2e, 8) |  | (const, 0x0, 8), (unique, 0x10000a2e, 8) | inferred |
| 285 | 0x706ce0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 286 | 0x706ce0 | (unique, 0x10000a2e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a2e, 8) | (register, 0x4000, 8) | inferred |
| 287 | 0x706ce8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 288 | 0x706cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x706cec | (unique, 0x100005f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 290 | 0x706cec | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 291 | 0x706cec | (unique, 0x10000616, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 292 | 0x706cec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000616, 8), (const, 0x18, 8) | inferred |
| 293 | 0x706cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x706cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 295 | 0x706cf4 | (unique, 0x10000636, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 296 | 0x706cf4 | (unique, 0x10000646, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 297 | 0x706cf4 | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 298 | 0x706cf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000656, 8), (const, 0x8, 8) | inferred |
| 299 | 0x706cfc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 300 | 0x706d00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x706d04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 302 | 0x706d04 | (unique, 0x3b500, 8) = phi((unique, 0x1000084e, 8), (unique, 0x10000856, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000084e, 8), (unique, 0x10000856, 8) | inferred |
| 303 | 0x706d04 | (unique, 0x1000084e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000084e, 8) | (unique, 0x23700, 8) | inferred |
| 304 | 0x706d04 | (unique, 0x10000856, 8) = copy((unique, 0x1000085e, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000085e, 8) | inferred |
| 305 | 0x706d04 | (unique, 0x1000085e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000085e, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x706d08 | (ram, 0x3315e0, 8)((register, 0x4000, 8), (unique, 0x10000866, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x10000866, 8),... | inferred |
| 307 | 0x706d08 | (unique, 0x10000866, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000866, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 308 | 0x706d0c | branch((ram, 0x706cd0, 1)) |  | (ram, 0x706cd0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x706aa0\n0x706ad8"]
    BB1["Block 1\n0x706b5c\n0x706b60"]
    BB2["Block 2\n0x706ce4\n0x706d04"]
    BB3["Block 3\n0x706d04\n0x706d04"]
    BB4["Block 4\n0x706d04\n0x706d0c"]
    BB5["Block 5\n0x706b64\n0x706b68"]
    BB6["Block 6\n0x706b6c\n0x706b78"]
    BB7["Block 7\n0x706cb0\n0x706cc4"]
    BB8["Block 8\n0x706c88\n0x706cac"]
    BB9["Block 9\n0x706bfc\n0x706c5c"]
    BB10["Block 10\n0x706c60\n0x706c68"]
    BB11["Block 11\n0x706c6c\n0x706ce0"]
    BB12["Block 12\n0x706b7c\n0x706be4"]
    BB13["Block 13\n0x706be8\n0x706bec"]
    BB14["Block 14\n0x706bf0\n0x706bf8"]
    BB15["Block 15\n0x706adc\n0x706b40"]
    BB16["Block 16\n0x706b44\n0x706b48"]
    BB17["Block 17\n0x706b4c\n0x706b58"]
    BB18["Block 18\n0x706cc8\n0x706ccc"]
    BB19["Block 19\n0x706cd0\n0x706ce0"]
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706aa0 | 0x706ad8 | 0 | 7 |
| 1 | 0x706b5c | 0x706b60 | 1 | 2 |
| 2 | 0x706ce4 | 0x706d04 | 1 | 2 |
| 3 | 0x706d04 | 0x706d04 | 1 | 1 |
| 4 | 0x706d04 | 0x706d0c | 2 | 1 |
| 5 | 0x706b64 | 0x706b68 | 1 | 2 |
| 6 | 0x706b6c | 0x706b78 | 1 | 1 |
| 7 | 0x706cb0 | 0x706cc4 | 1 | 1 |
| 8 | 0x706c88 | 0x706cac | 1 | 1 |
| 9 | 0x706bfc | 0x706c5c | 1 | 2 |
| 10 | 0x706c60 | 0x706c68 | 1 | 1 |
| 11 | 0x706c6c | 0x706ce0 | 2 | 0 |
| 12 | 0x706b7c | 0x706be4 | 1 | 2 |
| 13 | 0x706be8 | 0x706bec | 1 | 1 |
| 14 | 0x706bf0 | 0x706bf8 | 2 | 1 |
| 15 | 0x706adc | 0x706b40 | 1 | 2 |
| 16 | 0x706b44 | 0x706b48 | 1 | 1 |
| 17 | 0x706b4c | 0x706b58 | 2 | 1 |
| 18 | 0x706cc8 | 0x706ccc | 4 | 1 |
| 19 | 0x706cd0 | 0x706ce0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x706aa0\n0x706ac7"]
    BB1["Block 1\n0x706ac8\n0x706ad7"]
    BB2["Block 2\n0x706ad8\n0x706adb"]
    BB3["Block 3\n0x706adc\n0x706b43"]
    BB4["Block 4\n0x706b44\n0x706b4b"]
    BB5["Block 5\n0x706b4c\n0x706b5b"]
    BB6["Block 6\n0x706b5c\n0x706b63"]
    BB7["Block 7\n0x706b64\n0x706b6b"]
    BB8["Block 8\n0x706b6c\n0x706b7b"]
    BB9["Block 9\n0x706b7c\n0x706be7"]
    BB10["Block 10\n0x706be8\n0x706bef"]
    BB11["Block 11\n0x706bf0\n0x706bfb"]
    BB12["Block 12\n0x706bfc\n0x706c5f"]
    BB13["Block 13\n0x706c60\n0x706c6b"]
    BB14["Block 14\n0x706c6c\n0x706c87"]
    BB15["Block 15\n0x706c88\n0x706caf"]
    BB16["Block 16\n0x706cb0\n0x706cc7"]
    BB17["Block 17\n0x706cc8\n0x706ccf"]
    BB18["Block 18\n0x706cd0\n0x706ce3"]
    BB19["Block 19\n0x706ce4\n0x706d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x706aa0 | 0x706ac7 | 10 |
| 1 | 0x706ac8 | 0x706ad7 | 4 |
| 2 | 0x706ad8 | 0x706adb | 1 |
| 3 | 0x706adc | 0x706b43 | 26 |
| 4 | 0x706b44 | 0x706b4b | 2 |
| 5 | 0x706b4c | 0x706b5b | 4 |
| 6 | 0x706b5c | 0x706b63 | 2 |
| 7 | 0x706b64 | 0x706b6b | 2 |
| 8 | 0x706b6c | 0x706b7b | 4 |
| 9 | 0x706b7c | 0x706be7 | 27 |
| 10 | 0x706be8 | 0x706bef | 2 |
| 11 | 0x706bf0 | 0x706bfb | 3 |
| 12 | 0x706bfc | 0x706c5f | 25 |
| 13 | 0x706c60 | 0x706c6b | 3 |
| 14 | 0x706c6c | 0x706c87 | 7 |
| 15 | 0x706c88 | 0x706caf | 10 |
| 16 | 0x706cb0 | 0x706cc7 | 6 |
| 17 | 0x706cc8 | 0x706ccf | 2 |
| 18 | 0x706cd0 | 0x706ce3 | 5 |
| 19 | 0x706ce4 | 0x706d0f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 15, 12, 19, 9, 8, 7, 1 | out_edges=7 |
| indirect_branch | 0 | 0x706ad8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100006ae, 8) |
| global_write | addr: (unique, 0x100009b6, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x100007fe, 8) |
| global_write | addr: (unique, 0x10000816, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100009d6, 8) |
| global_write | addr: (unique, 0x100009de, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100009e6, 8) |
| global_write | addr: (unique, 0x100009ee, 8) |
| global_write | addr: (unique, 0x100009f6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100006b6, 8) |
| global_write | addr: (unique, 0x10000936, 8) |
| global_write | addr: (unique, 0x100002a6, 8) |
| global_write | addr: (unique, 0x1000082e, 8) |
| global_write | addr: (unique, 0x10000846, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000956, 8) |
| global_write | addr: (unique, 0x1000095e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000966, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CreateSubTask -->|"call"| GetWanderTaskByPedType_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCreateCarAndGetIn_callee["CTaskSimpleCreateCarAndGetIn"]
    CreateSubTask -->|"call"| CTaskSimpleCreateCarAndGetIn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexCarDrive` | `0x706d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x706ae0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706aec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706b48` | No | Yes | RegisterReference |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x706b70` | No | Yes | GetWanderTaskByPedType |
| `operator_new` | `CTask` | `0x32c460` | `0x706b80` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706b8c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706bec` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x706c08` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x706c10` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x706c1c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x706c64` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x706c8c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706c94` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x706cb4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706cbc` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x706ce8` | No | Yes | operator_new |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x3315e0` | `0x706d08` | No | Yes | CTaskSimpleCreateCarAndGetIn |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a00` | — | — | INDIRECTION | No | Yes |
| `0x8f2238` | — | — | DATA | No | Yes |
| `0x706f64` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | WRITE | Yes | Yes |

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
