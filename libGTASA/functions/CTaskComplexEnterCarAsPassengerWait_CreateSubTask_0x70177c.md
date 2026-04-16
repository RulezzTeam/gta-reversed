# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70177c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexEnterCarAsPassengerWait * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x70177c` .. `0x701a6f` |

## Function Metadata

**Comment:**

TaskCar.cpp:4141
DWARF DIE: f01dc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexEnterCarAsPassengerWait * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70177c
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: CTask * CreateSubTask(CTaskComplexEnterCarAsPassengerWait * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ComputeTargetDoorToEnterAsPassenger @ 0x32fc30 | CCarEnterExit
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ComputeClosestSurfacePoint @ 0x31cc00 | CPedGeometryAnalyser
 * CALLEE: CTaskSimpleWaitUntilPedIsInCar @ 0x3207f0 | CTaskSimpleWaitUntilPedIsInCar
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool * | bool
 * TYPE: CTask * * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4141
   DWARF DIE: f01dc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexEnterCarAsPassengerWait * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerWait::CreateSubTask
          (CTaskComplexEnterCarAsPassengerWait *this,int iSubTaskType,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskSimpleStandStill *this_01;
  CTask **ppAddress;
  bool *ppAddress_00;
  CSimpleTransform *vTarget;
  byte bVar3;
  CMatrix *pCVar4;
  CTaskComplexSequence *this_02;
  CVehicle *pCVar5;
  float fTargetRadius;
  CSimpleTransform CStack_50;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_02 = (CTaskComplexSequence *)0x0;
  if (iSubTaskType < 0x2cf) {
    if (iSubTaskType == 0xf4) {
      this_02 = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence(this_02);
      this_00 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_00,(CEntity *)this->m_pTargetVehicle,0.5,0.2);
      CTaskComplexSequence::AddTask(this_02,(CTask *)this_00);
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,1000,false,false,8.0);
      CTaskComplexSequence::AddTask(this_02,(CTask *)this_01);
    }
    else if (iSubTaskType == 0x2c8) {
      if (this->m_bForceFrontSeat == false) {
        this_02 = CTask::operator_new(0x40);
        pCVar5 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed *
                       this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool
                       bCarryOnAfterFallingOff) */
        CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
        (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexEnterCarAsPassengerTimed_00936170;
        ppAddress_00 = (bool *)&this_02->m_iProgress;
        *(CVehicle **)ppAddress_00 = pCVar5;
        this_02->m_tasks[0] = (CTask *)0xffffffff;
      }
      else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iTargetSeat@[???] */
        iVar2 = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(this->m_pTargetVehicle,0);
        this_02 = CTask::operator_new(0x40);
        pCVar5 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed *
                       this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool
                       bCarryOnAfterFallingOff) */
        CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
        (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexEnterCarAsPassengerTimed_00936170;
        ppAddress_00 = (bool *)&this_02->m_iProgress;
        *(CVehicle **)ppAddress_00 = pCVar5;
        *(undefined4 *)this_02->m_tasks = 0xffffffff;
        *(int *)((long)this_02->m_tasks + 4) = iVar2;
      }
      *(undefined1 *)(this_02->m_tasks + 1) = 1;
      *(undefined4 *)((long)this_02->m_tasks + 0xc) = 6;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)(this_02->m_tasks + 3) = 0;
      this_02->m_tasks[2] = (CTask *)0x0;
      if (pCVar5 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)ppAddress_00);
      }
      *(int *)((long)this_02->m_tasks + 0xc) = this->m_iMoveState;
    }
  }
  else if (iSubTaskType == 0x387) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector vClosestPoint@[???] */
    bVar1 = CPedGeometryAnalyser::ComputeClosestSurfacePoint
                      (pPed,(CEntity *)this->m_pTargetVehicle,&CStack_50.m_translate);
    if (bVar1) {
      this_02 = CTask::operator_new(0x38);
      iVar2 = this->m_iMoveState;
      fTargetRadius = 1.5;
      vTarget = &CStack_50;
    }
    else {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: float fRadius@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      fTargetRadius =
           (CModelInfo::ms_modelInfoPtrs
            [(this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
           super_CBoundingBox).m_sphereBound.m_fRadius + 1.5;
      this_02 = CTask::operator_new(0x38);
      iVar2 = this->m_iMoveState;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vTarget = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                 m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        vTarget = (CSimpleTransform *)&pCVar4->tx;
      }
    }
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              ((CTaskComplexGoToPointAndStandStill *)this_02,iVar2,&vTarget->m_translate,
               fTargetRadius,2.0,false,false);
  }
  else if (iSubTaskType == 0x341) {
    this_02 = CTask::operator_new(0x20);
    CTaskSimpleWaitUntilPedIsInCar::CTaskSimpleWaitUntilPedIsInCar
              ((CTaskSimpleWaitUntilPedIsInCar *)this_02,this->m_pWaitForPed);
  }
  else if (iSubTaskType == 0x2cf) {
    this_02 = CTask::operator_new(0x88);
    pCVar5 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime)
                       Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_02);
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
    ppAddress = &(this_02->super_CTaskComplex).m_pSubTask;
    *ppAddress = (CTask *)pCVar5;
    bVar3 = *(byte *)&this_02[1].super_CTaskComplex.super_CTask._vptr_CTask;
    this_02->m_tasks[0] = (CTask *)0x0;
    this_02->m_tasks[1] = (CTask *)0x0;
    *(undefined2 *)(this_02->m_tasks + 2) = 0;
    *(undefined8 *)&this_02->m_iProgress = 0;
    bVar3 = bVar3 & 0xc3 | 8;
    *(undefined8 *)((long)&this_02->m_iRepeatProgress + 2) = 0;
    this_02->m_iRepeatMode = 0;
    this_02->m_iRepeatProgress = 0;
    *(byte *)&this_02[1].super_CTaskComplex.super_CTask._vptr_CTask = bVar3;
    if (pCVar5 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)ppAddress);
      bVar3 = *(byte *)&this_02[1].super_CTaskComplex.super_CTask._vptr_CTask;
    }
    *(undefined4 *)(this_02->m_tasks + 7) = 0;
    this_02->m_tasks[6] = (CTask *)0x0;
    *(byte *)&this_02[1].super_CTaskComplex.super_CTask._vptr_CTask = bVar3 & 0xfc;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined8 *)((long)&this_02[1].super_CTaskComplex.super_CTask.m_pParent + 2) = 0;
    *(undefined4 *)((long)this_02->m_tasks + 0x14) = 0xffffffff;
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
    *(undefined8 *)((long)&this_02[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = 0;
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70177c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x70177c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7017a0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7017a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 4 | `0x7017a4` | **CBRANCH** | `` | `(ram, 0x701854, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7017a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 6 | `0x7017ac` | **CBRANCH** | `` | `(ram, 0x7018bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7017b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x341, 4)` | Integer equality comparison (==) |
| 8 | `0x7017b4` | **CBRANCH** | `` | `(ram, 0x7018f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7017b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 10 | `0x7017bc` | **CBRANCH** | `` | `(ram, 0x701a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7017c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 12 | `0x7017c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7017c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7017d0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000065c, 8)` | Direct function call |
| 15 | `0x7017d0` | **CAST** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x7017e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8), (unique, 0x10000664, 8)` | Store value to memory address |
| 17 | `0x7017e4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7017e4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7017e4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7017e4` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7017e4` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 22 | `0x7017e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000066c, 8)` | Store value to memory address |
| 23 | `0x7017e8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7017e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000144, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7017e8` | **CAST** | `(unique, 0x1000066c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 26 | `0x7017ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000674, 8)` | Load value from memory address |
| 27 | `0x7017ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7017ec` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7017ec` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7017ec` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7017ec` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x100004ac, 8)` | Type cast without changing bit representation |
| 32 | `0x7017f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x7017f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x7017f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7017f0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7017f0` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000174, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7017f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0x0, 2)` | Store value to memory address |
| 38 | `0x7017f4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7017f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7017f4` | **CAST** | `(unique, 0x1000067c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 41 | `0x7017f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x7017f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7017f8` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 44 | `0x7017fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 45 | `0x701800` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 46 | `0x701804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x701804` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x701804` | **INT_ADD** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x2, 8)` | Integer addition |
| 49 | `0x701804` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 50 | `0x701804` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 51 | `0x701808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x701808` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x701808` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x701808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x70180c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 56 | `0x70180c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x70180c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70180c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70180c` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70180c` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 61 | `0x701810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x701810` | **CBRANCH** | `` | `(ram, 0x701820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x701818` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006a4, 8), (unique, 0x100006ac, 8)` | Direct function call |
| 64 | `0x701818` | **CAST** | `(unique, 0x100006a4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 65 | `0x701818` | **CAST** | `(unique, 0x100006ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x70181c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8)` | Load value from memory address |
| 67 | `0x70181c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x70181c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70181c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70181c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70181c` | **CAST** | `(unique, 0x100006b4, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 72 | `0x701820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x701820` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x701820` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x701820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x701820` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x701824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x701824` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x701824` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fc, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x701830` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 81 | `0x701838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 82 | `0x701838` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x701838` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x701838` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x701838` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x701838` | **CAST** | `(unique, 0x100006c4, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 87 | `0x701840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x701840` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x701840` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x701840` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x701840` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x1000040c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x701840` | **INT_ADD** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (const, 0x2, 8)` | Integer addition |
| 93 | `0x701840` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 94 | `0x701840` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 95 | `0x701844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 96 | `0x701844` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x701844` | **INT_ADD** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x14, 8)` | Integer addition |
| 98 | `0x701844` | **CAST** | `(unique, 0x100006dc, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 99 | `0x701844` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006e4, 8)` | Type cast without changing bit representation |
| 100 | `0x701848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8), (unique, 0x100006ec, 8)` | Store value to memory address |
| 101 | `0x701848` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x701848` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x701848` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x701848` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x701848` | **CAST** | `(unique, 0x100006ec, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 106 | `0x70184c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x70184c` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x70184c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x70184c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x70184c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70184c` | **INT_ADD** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x4, 8)` | Integer addition |
| 112 | `0x70184c` | **CAST** | `(unique, 0x100006f4, 8)` | `(unique, 0x100004e4, 8)` | Type cast without changing bit representation |
| 113 | `0x70184c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006fc, 8)` | Type cast without changing bit representation |
| 114 | `0x701850` | **BRANCH** | `` | `(ram, 0x701a54, 1)` | Unconditional jump to target address |
| 115 | `0x701854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 116 | `0x701858` | **CBRANCH** | `` | `(ram, 0x701910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x70185c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c8, 4)` | Integer equality comparison (==) |
| 118 | `0x701860` | **CBRANCH** | `` | `(ram, 0x701a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x701864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x701864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x701868` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x701868` | **CBRANCH** | `` | `(ram, 0x7019f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x70186c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x70186c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x701874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 126 | `0x701880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 127 | `0x701884` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x701884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x70188c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100005b4, 8)` | Direct function call |
| 130 | `0x70188c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x7018ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8), (unique, 0x100005bc, 8)` | Store value to memory address |
| 132 | `0x7018ac` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x936170, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7018ac` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7018ac` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7018ac` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7018ac` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 137 | `0x7018b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 138 | `0x7018b0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7018b0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100005c4, 8)` | Type cast without changing bit representation |
| 140 | `0x7018b0` | **CAST** | `(unique, 0x100005cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 141 | `0x7018b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 142 | `0x7018b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 143 | `0x7018b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7018b4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7018b4` | **INT_ADD** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x4, 8)` | Integer addition |
| 146 | `0x7018b4` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 147 | `0x7018b4` | **CAST** | `(unique, 0x100005dc, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 148 | `0x7018b4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 149 | `0x7018b8` | **BRANCH** | `` | `(ram, 0x701a30, 1)` | Unconditional jump to target address |
| 150 | `0x7018bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x7018bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7018c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cc00, 8), (register, 0x4010, 8), (unique, 0x1000062c, 8), (...` | Direct function call |
| 153 | `0x7018c8` | **CAST** | `(unique, 0x1000062c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 154 | `0x7018c8` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x7018cc` | **CBRANCH** | `` | `(ram, 0x701988, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7018d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 157 | `0x7018dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x7018dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7018e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 160 | `0x7018f4` | **BRANCH** | `` | `(ram, 0x7019e4, 1)` | Unconditional jump to target address |
| 161 | `0x7018f4` | **COPY** | `(unique, 0x10000564, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 162 | `0x7018fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 163 | `0x701900` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x701900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x701908` | **CALL** | `` | `(ram, 0x3207f0, 8), (unique, 0x10000654, 8), (register, 0x4008, 8)` | Direct function call |
| 166 | `0x701908` | **CAST** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 167 | `0x70190c` | **BRANCH** | `` | `(ram, 0x701a54, 1)` | Unconditional jump to target address |
| 168 | `0x701914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 169 | `0x70191c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x701924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 171 | `0x701930` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x701930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x701948` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000057c, 8), (...` | Direct function call |
| 174 | `0x701948` | **CAST** | `(unique, 0x1000057c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 175 | `0x701954` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000584, 8)` | Direct function call |
| 176 | `0x701954` | **CAST** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x70195c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 178 | `0x701974` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 179 | `0x701980` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8)` | Direct function call |
| 180 | `0x701980` | **CAST** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x701984` | **BRANCH** | `` | `(ram, 0x701a54, 1)` | Unconditional jump to target address |
| 182 | `0x701988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x701988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x701998` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 185 | `0x701998` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x701998` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x701998` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x701998` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000043c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7019a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x7019a0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7019a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7019a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7019a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7019a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x7019a8` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7019a8` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x10000454, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7019a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000504, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7019ac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 199 | `0x7019b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 200 | `0x7019b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x7019b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7019bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x7019bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7019c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7019c4` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7019c4` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7019c4` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7019c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000514, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7019cc` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7019cc` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7019cc` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7019cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7019d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x7019dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7019e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7019e0` | **COPY** | `(unique, 0x1000056c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 217 | `0x7019e0` | **COPY** | `(unique, 0x10000574, 8)` | `(unique, 0x1000063c, 8)` | Direct copy/assignment of a value |
| 218 | `0x7019e0` | **CAST** | `(unique, 0x1000063c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x7019e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7019e4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000564, 8), (unique, 0x1000056c, 8), (unique, 0x10000574...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7019e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7019e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7019ec` | **CALL** | `` | `(ram, 0x319aa0, 8), (unique, 0x10000644, 8), (register, 0x4008, 4), (...` | Direct function call |
| 224 | `0x7019ec` | **CAST** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x7019ec` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x7019f0` | **BRANCH** | `` | `(ram, 0x701a54, 1)` | Unconditional jump to target address |
| 227 | `0x7019f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 228 | `0x7019fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x7019fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x701a04` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000594, 8)` | Direct function call |
| 231 | `0x701a04` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x701a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000534, 8), (unique, 0x1000059c, 8)` | Store value to memory address |
| 233 | `0x701a24` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x936170, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x701a24` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x701a24` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x701a24` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x701a24` | **CAST** | `(unique, 0x1000059c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 238 | `0x701a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 239 | `0x701a28` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x701a28` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100005a4, 8)` | Type cast without changing bit representation |
| 241 | `0x701a28` | **CAST** | `(unique, 0x100005ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 242 | `0x701a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 243 | `0x701a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x701a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8), (const, 0x1, 1)` | Store value to memory address |
| 245 | `0x701a30` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x701a30` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x701a30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x701a30` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x701a30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x701a30` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 251 | `0x701a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 252 | `0x701a34` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x701a34` | **INT_ADD** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0xc, 8)` | Integer addition |
| 254 | `0x701a34` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 255 | `0x701a34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 256 | `0x701a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000604, 8), (const, 0x0, 2)` | Store value to memory address |
| 257 | `0x701a38` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x701a38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x701a38` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 260 | `0x701a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 261 | `0x701a3c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x701a3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x701a40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x701a40` | **CBRANCH** | `` | `(ram, 0x701a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x701a48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000060c, 8), (unique, 0x10000614, 8)` | Direct function call |
| 266 | `0x701a48` | **CAST** | `(unique, 0x1000060c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 267 | `0x701a48` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 268 | `0x701a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x701a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x701a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 271 | `0x701a50` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x701a50` | **INT_ADD** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (const, 0xc, 8)` | Integer addition |
| 273 | `0x701a50` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 274 | `0x701a50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000624, 8)` | Type cast without changing bit representation |
| 275 | `0x701a54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 276 | `0x701a54` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x701a6c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000704, 8)` | Return from current function |
| 278 | `0x701a6c` | **CAST** | `(unique, 0x10000704, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 260 | 1626 | 1366 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 1237 | 1626 | 389 |
| fTargetRadius | (register, 0x5100, 4) | ? | — | 291 | 1626 | 1335 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 82 | 2034 | 1952 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 429 | 2015 | 1586 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 385 | 1215 | 830 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 443 | 1215 | 772 |
| this_02 | (register, 0x4000, 8) | ? | — | 80 | 2025 | 1945 |
| this_02 | (register, 0x4000, 8) | ? | — | 212 | 2024 | 1812 |
| this_02 | (register, 0x4000, 8) | ? | — | 949 | 2022 | 1073 |
| this_02 | (register, 0x4000, 8) | ? | — | 234 | 949 | 715 |
| this_02 | (register, 0x4000, 8) | ? | — | 297 | 949 | 652 |
| this_02 | (register, 0x4000, 8) | ? | — | 383 | 2004 | 1621 |
| this_02 | (register, 0x4000, 8) | ? | — | 441 | 2000 | 1559 |
| this_02 | (register, 0x4000, 8) | ? | — | 474 | 1212 | 738 |
| this_02 | (register, 0x4098, 8) | ? | — | 177 | 1212 | 1035 |
| this_02 | (register, 0x4098, 8) | ? | — | 40 | 1212 | 1172 |
| this_02 | (register, 0x4098, 8) | ? | — | 1211 | 1938 | 727 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 306 | 1921 | 1615 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 103 | 1595 | 1492 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 140 | 1601 | 1461 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 133 | 1601 | 1468 |
| bVar3 | (register, 0x4040, 1) | ? | — | 1601 | 1603 | 2 |
| vTarget | (unique, 0x10000564, 8) | ? | — | 1028 | 1994 | 966 |
| vTarget | (unique, 0x1000056c, 8) | ? | — | 1028 | 1995 | 967 |
| vTarget | (unique, 0x10000574, 8) | ? | — | 1028 | 1996 | 968 |
| vTarget | (register, 0x4010, 8) | ? | — | 1028 | 2023 | 995 |
| ppAddress_00 | (register, 0x4008, 8) | ? | — | 998 | 2016 | 1018 |
| ppAddress_00 | (register, 0x4008, 8) | ? | — | 998 | 2007 | 1009 |
| ppAddress_00 | (register, 0x4008, 8) | ? | — | 998 | 2003 | 1005 |
| ppAddress | (register, 0x4008, 8) | ? | — | 101 | 2035 | 1934 |
| this_01 | (register, 0x4000, 8) | ? | — | 512 | 1999 | 1487 |
| this_00 | (register, 0x4000, 8) | ? | — | 482 | 1998 | 1516 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 237 | 1623 | 1386 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 302 | 1623 | 1321 |
| iVar2 | (register, 0x4000, 4) | ? | — | 379 | 415 | 36 |
| iVar2 | (register, 0x4008, 4) | ? | — | 260 | 1623 | 1363 |
| bVar1 | (register, 0x4000, 1) | ? | — | 224 | 229 | 5 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 42 | 362 | 320 |
| pPed | (register, 0x4010, 8) | ? | — | 224 | 224 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1859 | 1937 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fTargetRadius | (register, 0x5000, 4) | 0x7019e4 | CALL@0x7019ec |
| pCVar5 | (register, 0x40a8, 8) | 0x701a30 | INT_NOTEQUAL@0x701a40, CAST@0x701a48 |
| this_02 | (register, 0x4000, 8) | 0x7019e4 | CAST@0x7019ec, MULTIEQUAL@0x701a54 |
| this_02 | (register, 0x4098, 8) | 0x701a54 | COPY@0x701a54 |
| this_02 | (register, 0x4098, 8) | 0x701a30 | PTRSUB@0x701a30, PTRSUB@0x701a34, PTRSUB@0x701a38, PTRSUB@0x701a3c, PTRSUB@0x701a50, MU... |
| bVar3 | (register, 0x4040, 1) | 0x701820 | INT_AND@0x701830 |
| vTarget | (register, 0x4010, 8) | 0x7019e4 | PTRSUB@0x7019ec |
| ppAddress_00 | (register, 0x4008, 8) | 0x701a30 | CAST@0x701a48 |
| iVar2 | (register, 0x4008, 4) | 0x7019e4 | CALL@0x7019ec |

### SSA Def-Use Graph

Nodes: 41 | Edges: 151

## Decompiler AST

Nodes: 582 | Edges: 581

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70177c | — |
| block_1 | BlockNode | B1 | 0x701854 | — |
| block_2 | BlockNode | B2 | 0x701910 | — |
| block_3 | BlockNode | B3 | 0x70185c | — |
| block_4 | BlockNode | B4 | 0x701864 | — |
| block_5 | BlockNode | B5 | 0x7019f4 | — |
| block_6 | BlockNode | B6 | 0x70186c | — |
| block_7 | BlockNode | B7 | 0x701a30 | — |
| block_8 | BlockNode | B8 | 0x701a44 | — |
| block_9 | BlockNode | B9 | 0x701a4c | — |
| block_10 | BlockNode | B10 | 0x7017a8 | — |
| block_11 | BlockNode | B11 | 0x7018bc | — |
| block_12 | BlockNode | B12 | 0x701988 | — |
| block_13 | BlockNode | B13 | 0x7019e0 | — |
| block_14 | BlockNode | B14 | 0x7018d0 | — |
| block_15 | BlockNode | B15 | 0x7019e4 | — |
| block_16 | BlockNode | B16 | 0x7017b0 | — |
| block_17 | BlockNode | B17 | 0x7018f8 | — |
| block_18 | BlockNode | B18 | 0x7017b8 | — |
| block_19 | BlockNode | B19 | 0x7017c0 | — |
| block_20 | BlockNode | B20 | 0x701814 | — |
| block_21 | BlockNode | B21 | 0x701820 | — |
| block_22 | BlockNode | B22 | 0x701a54 | — |
| stmt_0 | StmtNode | assignment | 0x70177c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70177c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7017a0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7017a4 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7017a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x701854, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7017a8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7017ac | 6 |
| expr_13 | ExprNode | None (ram, 0x7018bc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7017b0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x341, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7017b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7018f8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7017b8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7017bc | 10 |
| expr_21 | ExprNode | None (ram, 0x701a54, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7017c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7017c8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7017c8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7017d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000065c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7017d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000065c, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7017e4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a4, 8), (unique, 0x10000664, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7017e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7017e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7017e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7017e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7017e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000664, 8) (unique, 0x10000114, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7017e8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000066c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7017e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7017e8 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (unique, 0x10000144, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7017e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000066c, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7017ec | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000674, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7017ec | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7017ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7017ec | 29 |
| expr_59 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7017ec | 30 |
| expr_61 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7017ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000674, 8) (unique, 0x100004ac, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7017f0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7017f0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7017f0 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7017f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7017f0 | 36 |
| expr_73 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000174, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7017f4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7017f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7017f4 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7017f4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000067c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7017f8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7017f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7017f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000684, 8) (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7017fc | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x701800 | 45 |
| expr_91 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_92 | StmtNode | store | 0x701804 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x701804 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x701804 | 48 |
| expr_97 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000068c, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x701804 | 49 |
| expr_99 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x701804 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000694, 8) | — | — |
| stmt_102 | StmtNode | store | 0x701808 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x701808 | 52 |
| expr_105 | ExprNode | (unique, 0x10000554, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x701808 | 53 |
| expr_107 | ExprNode | (unique, 0x1000055c, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | store | 0x701808 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055c, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x70180c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x59b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x70180c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70180c | 57 |
| expr_115 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70180c | 58 |
| expr_117 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70180c | 59 |
| expr_119 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100003e4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70180c | 60 |
| expr_121 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x701810 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x701810 | 62 |
| expr_125 | ExprNode | None (ram, 0x701820, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x701818 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100006a4, 8), (unique, 0x100006ac, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x701818 | 64 |
| expr_129 | ExprNode | (unique, 0x100006a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x701818 | 65 |
| expr_131 | ExprNode | (unique, 0x100006ac, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | load | 0x70181c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100006b4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70181c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70181c | 68 |
| expr_137 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70181c | 69 |
| expr_139 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70181c | 70 |
| expr_141 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70181c | 71 |
| expr_143 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x100004bc, 8) | — | — |
| stmt_144 | StmtNode | store | 0x701820 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006bc, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x701820 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x701820 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x701820 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x701820 | 76 |
| expr_153 | ExprNode | (unique, 0x100006bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | store | 0x701824 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x701824 | 78 |
| expr_157 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x701824 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fc, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x701830 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_162 | StmtNode | store | 0x701838 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c4, 8), (unique, 0x24300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x701838 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x701838 | 83 |
| expr_167 | ExprNode | (unique, 0x10000214, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x701838 | 84 |
| expr_169 | ExprNode | (unique, 0x10000404, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x701838 | 85 |
| expr_171 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x701838 | 86 |
| expr_173 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100004c4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x701840 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x701840 | 88 |
| expr_177 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x701840 | 89 |
| expr_179 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x701840 | 90 |
| expr_181 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x701840 | 91 |
| expr_183 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x1000040c, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x701840 | 92 |
| expr_185 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x100006cc, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x701840 | 93 |
| expr_187 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x100004cc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x701840 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006d4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x701844 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x701844 | 96 |
| expr_193 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x701844 | 97 |
| expr_195 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100006dc, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x701844 | 98 |
| expr_197 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x10000234, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x701844 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x701848 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dc, 8), (unique, 0x100006ec, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x701848 | 101 |
| expr_203 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x701848 | 102 |
| expr_205 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x701848 | 103 |
| expr_207 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x701848 | 104 |
| expr_209 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x701848 | 105 |
| expr_211 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_212 | StmtNode | store | 0x70184c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70184c | 107 |
| expr_215 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70184c | 108 |
| expr_217 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70184c | 109 |
| expr_219 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70184c | 110 |
| expr_221 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70184c | 111 |
| expr_223 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x100006f4, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70184c | 112 |
| expr_225 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100004e4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70184c | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006fc, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x701850 | 114 |
| expr_229 | ExprNode | None (ram, 0x701a54, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x701854 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x701858 | 116 |
| expr_233 | ExprNode | None (ram, 0x701910, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x70185c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c8, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x701860 | 118 |
| expr_237 | ExprNode | None (ram, 0x701a54, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x701864 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x701864 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x701868 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x701868 | 122 |
| expr_245 | ExprNode | None (ram, 0x7019f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | load | 0x70186c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70186c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | call | 0x701874 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x32fc30, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x701880 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_254 | StmtNode | load | 0x701884 | 127 |
| expr_255 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x701884 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | call | 0x70188c | 129 |
| expr_259 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100005b4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x70188c | 130 |
| expr_261 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | store | 0x7018ac | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f4, 8), (unique, 0x100005bc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7018ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x936170, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7018ac | 133 |
| expr_267 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7018ac | 134 |
| expr_269 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7018ac | 135 |
| expr_271 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7018ac | 136 |
| expr_273 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000104, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7018b0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cc, 8), (register, 0x40a8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7018b0 | 138 |
| expr_277 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7018b0 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (unique, 0x100005c4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7018b0 | 140 |
| expr_281 | ExprNode | (unique, 0x100005cc, 8) (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7018b4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d4, 8), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7018b4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7018b4 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7018b4 | 144 |
| expr_289 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7018b4 | 145 |
| expr_291 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100005dc, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7018b4 | 146 |
| expr_293 | ExprNode | (unique, 0x100005d4, 8) (unique, 0xef00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7018b4 | 147 |
| expr_295 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7018b4 | 148 |
| expr_297 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100005e4, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x7018b8 | 149 |
| expr_299 | ExprNode | None (ram, 0x701a30, 1) | — | — |
| stmt_300 | StmtNode | load | 0x7018bc | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7018bc | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | call | 0x7018c8 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x31cc00, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_306 | StmtNode | assignment | 0x7018c8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7018c8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000634, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x7018cc | 155 |
| expr_311 | ExprNode | None (ram, 0x701988, 1), (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | call | 0x7018d4 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7018dc | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7018dc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7018e8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7018f4 | 160 |
| expr_321 | ExprNode | None (ram, 0x7019e4, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7018f4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000564, 8) (register, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x7018fc | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | load | 0x701900 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x701900 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | call | 0x701908 | 165 |
| expr_331 | ExprNode | None (ram, 0x3207f0, 8), (unique, 0x10000654, 8), (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x701908 | 166 |
| expr_333 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x70190c | 167 |
| expr_335 | ExprNode | None (ram, 0x701a54, 1) | — | — |
| stmt_336 | StmtNode | call | 0x701914 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_338 | StmtNode | call | 0x70191c | 169 |
| expr_339 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | call | 0x701924 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_342 | StmtNode | load | 0x701930 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x701930 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | call | 0x701948 | 173 |
| expr_347 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000057c, 8), (con... | — | — |
| stmt_348 | StmtNode | assignment | 0x701948 | 174 |
| expr_349 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | call | 0x701954 | 175 |
| expr_351 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000584, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x701954 | 176 |
| expr_353 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | call | 0x70195c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | call | 0x701974 | 178 |
| expr_357 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x... | — | — |
| stmt_358 | StmtNode | call | 0x701980 | 179 |
| expr_359 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x701980 | 180 |
| expr_361 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x701984 | 181 |
| expr_363 | ExprNode | None (ram, 0x701a54, 1) | — | — |
| stmt_364 | StmtNode | load | 0x701988 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x701988 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | load | 0x701998 | 184 |
| expr_369 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x701998 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x701998 | 186 |
| expr_373 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x701998 | 187 |
| expr_375 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x701998 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000043c, 8), (const, 0x32, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7019a0 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7019a0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7019a0 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | load | 0x7019a4 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7019a4 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7019a8 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7019a8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000454, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7019a8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000504, 8) (unique, 0x10000454, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7019a8 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000504, 8), (const, 0xc, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7019ac | 198 |
| expr_397 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_398 | StmtNode | call | 0x7019b0 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7019b4 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7019b4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7019bc | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7019bc | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7019c4 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7019c4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000304, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7019c4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000464, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7019c4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000514, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7019c4 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000514, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7019cc | 209 |
| expr_419 | ExprNode | (unique, 0x10000314, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7019cc | 210 |
| expr_421 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7019cc | 211 |
| expr_423 | ExprNode | (unique, 0x10000524, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7019cc | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000524, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7019d4 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7019dc | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x7019e0 | 215 |
| expr_431 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7019e0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7019e0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000063c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7019e0 | 218 |
| expr_437 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7019e4 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_440 | StmtNode | assignment | 0x7019e4 | 220 |
| expr_441 | ExprNode | (register, 0x4010, 8) (unique, 0x10000564, 8), (unique, 0x1000056c, 8), (uniq... | — | — |
| stmt_442 | StmtNode | assignment | 0x7019e4 | 221 |
| expr_443 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_444 | StmtNode | assignment | 0x7019e4 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_446 | StmtNode | call | 0x7019ec | 223 |
| expr_447 | ExprNode | None (ram, 0x319aa0, 8), (unique, 0x10000644, 8), (register, 0x4008, 4), (uni... | — | — |
| stmt_448 | StmtNode | assignment | 0x7019ec | 224 |
| expr_449 | ExprNode | (unique, 0x10000644, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7019ec | 225 |
| expr_451 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x7019f0 | 226 |
| expr_453 | ExprNode | None (ram, 0x701a54, 1) | — | — |
| stmt_454 | StmtNode | call | 0x7019f8 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_456 | StmtNode | load | 0x7019fc | 228 |
| expr_457 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7019fc | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | call | 0x701a04 | 230 |
| expr_461 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000594, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x701a04 | 231 |
| expr_463 | ExprNode | (unique, 0x10000594, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | store | 0x701a24 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000534, 8), (unique, 0x1000059c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x701a24 | 233 |
| expr_467 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x936170, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x701a24 | 234 |
| expr_469 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x701a24 | 235 |
| expr_471 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x701a24 | 236 |
| expr_473 | ExprNode | (unique, 0x10000534, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x701a24 | 237 |
| expr_475 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x1000010c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70177c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x70177c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x7017a0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7017a4 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2cf, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 4 | 0x7017a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x701854, 1) |  | (ram, 0x701854, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x7017a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 6 | 0x7017ac | if ((register, 0x108, 1)) goto (ram, 0x7018bc, 1) |  | (ram, 0x7018bc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7017b0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x341, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x341, 4) | inferred |
| 8 | 0x7017b4 | if ((register, 0x108, 1)) goto (ram, 0x7018f8, 1) |  | (ram, 0x7018f8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7017b8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 10 | 0x7017bc | if ((register, 0x108, 1)) goto (ram, 0x701a54, 1) |  | (ram, 0x701a54, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7017c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 12 | 0x7017c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7017c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7017d0 | (ram, 0x32b7f0, 8)((unique, 0x1000065c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000065c, 8) | inferred |
| 15 | 0x7017d0 | (unique, 0x1000065c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000065c, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7017e4 | *((unique, 0x100004a4, 8)) = (unique, 0x10000664, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a4, 8), (unique, 0x10000664, 8) | exact |
| 17 | 0x7017e4 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 18 | 0x7017e4 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7017e4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7017e4 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7017e4 | (unique, 0x10000664, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000664, 8) | (unique, 0x10000114, 8) | inferred |
| 22 | 0x7017e8 | *((register, 0x4008, 8)) = (unique, 0x1000066c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000066c, 8) | exact |
| 23 | 0x7017e8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7017e8 | (register, 0x4008, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000144, 8), (const, 0x10, 8) | inferred |
| 25 | 0x7017e8 | (unique, 0x1000066c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000066c, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x7017ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000674, 8) | exact |
| 27 | 0x7017ec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 28 | 0x7017ec | (unique, 0x1000015c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7017ec | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7017ec | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7017ec | (unique, 0x10000674, 8) = cast((unique, 0x100004ac, 8)) | (unique, 0x10000674, 8) | (unique, 0x100004ac, 8) | inferred |
| 32 | 0x7017f0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 33 | 0x7017f0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 34 | 0x7017f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7017f0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7017f0 | (unique, 0x74100, 8) = ptradd((unique, 0x10000174, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000174, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7017f4 | *((unique, 0x1000067c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0x0, 2) | exact |
| 38 | 0x7017f4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x7017f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7017f4 | (unique, 0x1000067c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000067c, 8) | (unique, 0xbe00, 8) | inferred |
| 41 | 0x7017f8 | *((unique, 0x10000684, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 8) | exact |
| 42 | 0x7017f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x7017f8 | (unique, 0x10000684, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000684, 8) | (unique, 0xc200, 8) | inferred |
| 44 | 0x7017fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 45 | 0x701800 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 46 | 0x701804 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 47 | 0x701804 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 48 | 0x701804 | (unique, 0x10000694, 8) = (unique, 0x1000068c, 8) + (const, 0x2, 8) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x2, 8) | exact |
| 49 | 0x701804 | (unique, 0x1000068c, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x1000068c, 8) | (unique, 0x100001ac, 8) | inferred |
| 50 | 0x701804 | (unique, 0xcb00, 8) = cast((unique, 0x10000694, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000694, 8) | inferred |
| 51 | 0x701808 | *((unique, 0x10000554, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 4) | exact |
| 52 | 0x701808 | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x701808 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 54 | 0x701808 | *((unique, 0x1000055c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055c, 8), (const, 0x0, 4) | exact |
| 55 | 0x70180c | *((unique, 0x1000069c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x59b00, 1) | exact |
| 56 | 0x70180c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 57 | 0x70180c | (unique, 0x100001d4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70180c | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x70180c | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x70180c | (unique, 0x1000069c, 8) = cast((unique, 0x100004b4, 8)) | (unique, 0x1000069c, 8) | (unique, 0x100004b4, 8) | inferred |
| 61 | 0x701810 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x701810 | if ((unique, 0x31600, 1)) goto (ram, 0x701820, 1) |  | (ram, 0x701820, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x701818 | (ram, 0x325aa0, 8)((unique, 0x100006a4, 8), (unique, 0x100006ac, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006a4, 8), (unique, 0x100006ac, 8) | inferred |
| 64 | 0x701818 | (unique, 0x100006a4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006a4, 8) | (register, 0x40a0, 8) | inferred |
| 65 | 0x701818 | (unique, 0x100006ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006ac, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x70181c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006b4, 8) | exact |
| 67 | 0x70181c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 68 | 0x70181c | (unique, 0x100001e4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x70181c | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70181c | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70181c | (unique, 0x100006b4, 8) = cast((unique, 0x100004bc, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100004bc, 8) | inferred |
| 72 | 0x701820 | *((unique, 0x100006bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006bc, 8), (const, 0x0, 4) | exact |
| 73 | 0x701820 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 74 | 0x701820 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x701820 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ec, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x701820 | (unique, 0x100006bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006bc, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x701824 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 78 | 0x701824 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 79 | 0x701824 | (unique, 0xc200, 8) = ptradd((unique, 0x100001fc, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fc, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 80 | 0x701830 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 81 | 0x701838 | *((unique, 0x100006c4, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (unique, 0x24300, 1) | exact |
| 82 | 0x701838 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 83 | 0x701838 | (unique, 0x10000214, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x701838 | (unique, 0x10000404, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 85 | 0x701838 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 86 | 0x701838 | (unique, 0x100006c4, 8) = cast((unique, 0x100004c4, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100004c4, 8) | inferred |
| 87 | 0x701840 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 88 | 0x701840 | (unique, 0x1000021c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 89 | 0x701840 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 90 | 0x701840 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 91 | 0x701840 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x8, 8)) | (unique, 0x100004cc, 8) | (unique, 0x1000040c, 8), (const, 0x8, 8) | inferred |
| 92 | 0x701840 | (unique, 0x100006d4, 8) = (unique, 0x100006cc, 8) + (const, 0x2, 8) | (unique, 0x100006d4, 8) | (unique, 0x100006cc, 8), (const, 0x2, 8) | exact |
| 93 | 0x701840 | (unique, 0x100006cc, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100004cc, 8) | inferred |
| 94 | 0x701840 | (unique, 0xcb00, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006d4, 8) | inferred |
| 95 | 0x701844 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 96 | 0x701844 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x701844 | (unique, 0x100006e4, 8) = (unique, 0x100006dc, 8) + (const, 0x14, 8) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x14, 8) | exact |
| 98 | 0x701844 | (unique, 0x100006dc, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x100006dc, 8) | (unique, 0x10000234, 8) | inferred |
| 99 | 0x701844 | (unique, 0xc000, 8) = cast((unique, 0x100006e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e4, 8) | inferred |
| 100 | 0x701848 | *((unique, 0x100004dc, 8)) = (unique, 0x100006ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100004dc, 8), (unique, 0x100006ec, 8) | exact |
| 101 | 0x701848 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 102 | 0x701848 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x701848 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 104 | 0x701848 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x701848 | (unique, 0x100006ec, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100000fc, 8) | inferred |
| 106 | 0x70184c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 107 | 0x70184c | (unique, 0x1000024c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 108 | 0x70184c | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x70184c | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 110 | 0x70184c | (unique, 0x100004e4, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 111 | 0x70184c | (unique, 0x100006fc, 8) = (unique, 0x100006f4, 8) + (const, 0x4, 8) | (unique, 0x100006fc, 8) | (unique, 0x100006f4, 8), (const, 0x4, 8) | exact |
| 112 | 0x70184c | (unique, 0x100006f4, 8) = cast((unique, 0x100004e4, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100004e4, 8) | inferred |
| 113 | 0x70184c | (unique, 0xcb00, 8) = cast((unique, 0x100006fc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006fc, 8) | inferred |
| 114 | 0x701850 | branch((ram, 0x701a54, 1)) |  | (ram, 0x701a54, 1) | inferred |
| 115 | 0x701854 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 116 | 0x701858 | if ((register, 0x108, 1)) goto (ram, 0x701910, 1) |  | (ram, 0x701910, 1), (register, 0x108, 1) | inferred |
| 117 | 0x70185c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c8, 4) | inferred |
| 118 | 0x701860 | if ((register, 0x108, 1)) goto (ram, 0x701a54, 1) |  | (ram, 0x701a54, 1), (register, 0x108, 1) | inferred |
| 119 | 0x701864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x701864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x701868 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 122 | 0x701868 | if ((unique, 0x31500, 1)) goto (ram, 0x7019f4, 1) |  | (ram, 0x7019f4, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x70186c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x70186c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x701874 | (register, 0x4000, 4) = (ram, 0x32fc30, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32fc30, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x701880 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 127 | 0x701884 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x701884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x70188c | (ram, 0x329ba0, 8)((unique, 0x100005b4, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100005b4, 8) | inferred |
| 130 | 0x70188c | (unique, 0x100005b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 131 | 0x7018ac | *((unique, 0x100004f4, 8)) = (unique, 0x100005bc, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f4, 8), (unique, 0x100005bc, 8) | exact |
| 132 | 0x7018ac | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x936170, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x936170, 8) | inferred |
| 133 | 0x7018ac | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7018ac | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7018ac | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7018ac | (unique, 0x100005bc, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000104, 8) | inferred |
| 137 | 0x7018b0 | *((unique, 0x100005cc, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100005cc, 8), (register, 0x40a8, 8) | exact |
| 138 | 0x7018b0 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 139 | 0x7018b0 | (register, 0x4008, 8) = cast((unique, 0x100005c4, 8)) | (register, 0x4008, 8) | (unique, 0x100005c4, 8) | inferred |
| 140 | 0x7018b0 | (unique, 0x100005cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005cc, 8) | (register, 0x4008, 8) | inferred |
| 141 | 0x7018b4 | *((unique, 0x100005d4, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d4, 8), (const, 0xffffffff, 4) | exact |
| 142 | 0x7018b4 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 143 | 0x7018b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 144 | 0x7018b4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x7018b4 | (unique, 0x100005e4, 8) = (unique, 0x100005dc, 8) + (const, 0x4, 8) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x4, 8) | exact |
| 146 | 0x7018b4 | (unique, 0x100005d4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005d4, 8) | (unique, 0xef00, 8) | inferred |
| 147 | 0x7018b4 | (unique, 0x100005dc, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100002a4, 8) | inferred |
| 148 | 0x7018b4 | (unique, 0x73e00, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100005e4, 8) | inferred |
| 149 | 0x7018b8 | branch((ram, 0x701a30, 1)) |  | (ram, 0x701a30, 1) | inferred |
| 150 | 0x7018bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x7018bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x7018c8 | (register, 0x4000, 1) = (ram, 0x31cc00, 8)((register, 0x4010, 8), (unique, 0x1000062c, 8), (unique, 0x10000634, 8)) | (register, 0x4000, 1) | (ram, 0x31cc00, 8), (register, 0x4010, 8), (unique, 0x1000062c, 8),... | inferred |
| 153 | 0x7018c8 | (unique, 0x1000062c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000062c, 8) | (register, 0x4008, 8) | inferred |
| 154 | 0x7018c8 | (unique, 0x10000634, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000634, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 155 | 0x7018cc | if ((register, 0x4000, 1)) goto (ram, 0x701988, 1) |  | (ram, 0x701988, 1), (register, 0x4000, 1) | inferred |
| 156 | 0x7018d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 157 | 0x7018dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x7018dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 159 | 0x7018e8 | (register, 0x5000, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (const, 0x3fc00000, 4) | inferred |
| 160 | 0x7018f4 | branch((ram, 0x7019e4, 1)) |  | (ram, 0x7019e4, 1) | inferred |
| 161 | 0x7018f4 | (unique, 0x10000564, 8) = copy((register, 0x8, 8)) | (unique, 0x10000564, 8) | (register, 0x8, 8) | inferred |
| 162 | 0x7018fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 163 | 0x701900 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x701900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 165 | 0x701908 | (ram, 0x3207f0, 8)((unique, 0x10000654, 8), (register, 0x4008, 8)) |  | (ram, 0x3207f0, 8), (unique, 0x10000654, 8), (register, 0x4008, 8) | inferred |
| 166 | 0x701908 | (unique, 0x10000654, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000654, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x70190c | branch((ram, 0x701a54, 1)) |  | (ram, 0x701a54, 1) | inferred |
| 168 | 0x701914 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 169 | 0x70191c | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x701924 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 171 | 0x701930 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x701930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x701948 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x1000057c, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000057c, 8),... | inferred |
| 174 | 0x701948 | (unique, 0x1000057c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000057c, 8) | (register, 0x4008, 8) | inferred |
| 175 | 0x701954 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000584, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000584, 8) | inferred |
| 176 | 0x701954 | (unique, 0x10000584, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x70195c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 178 | 0x701974 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 179 | 0x701980 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000058c, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8) | inferred |
| 180 | 0x701980 | (unique, 0x1000058c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x701984 | branch((ram, 0x701a54, 1)) |  | (ram, 0x701a54, 1) | inferred |
| 182 | 0x701988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x701988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 184 | 0x701998 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 185 | 0x701998 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 186 | 0x701998 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x701998 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 188 | 0x701998 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000043c, 8), (const, 0x32, 8) | inferred |
| 189 | 0x7019a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x7019a0 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 191 | 0x7019a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7019a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7019a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 194 | 0x7019a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x7019a8 | (unique, 0x10000454, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7019a8 | (unique, 0x10000504, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x18, 8)) | (unique, 0x10000504, 8) | (unique, 0x10000454, 8), (const, 0x18, 8) | inferred |
| 197 | 0x7019a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000504, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000504, 8), (const, 0xc, 8) | inferred |
| 198 | 0x7019ac | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 199 | 0x7019b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 200 | 0x7019b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x7019b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 202 | 0x7019bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x7019bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 204 | 0x7019c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7019c4 | (unique, 0x10000304, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7019c4 | (unique, 0x10000464, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7019c4 | (unique, 0x10000514, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7019c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000514, 8), (const, 0x18, 8) | inferred |
| 209 | 0x7019cc | (unique, 0x10000314, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7019cc | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7019cc | (unique, 0x10000524, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7019cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000524, 8), (const, 0x8, 8) | inferred |
| 213 | 0x7019d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7019dc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 215 | 0x7019e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x7019e0 | (unique, 0x1000056c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000056c, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x7019e0 | (unique, 0x10000574, 8) = copy((unique, 0x1000063c, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000063c, 8) | inferred |
| 218 | 0x7019e0 | (unique, 0x1000063c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000063c, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x7019e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x7019e4 | (register, 0x4010, 8) = phi((unique, 0x10000564, 8), (unique, 0x1000056c, 8), (unique, 0x10000574, 8)) | (register, 0x4010, 8) | (unique, 0x10000564, 8), (unique, 0x1000056c, 8), (unique, 0x100005... | inferred |
| 221 | 0x7019e4 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 222 | 0x7019e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 223 | 0x7019ec | (ram, 0x319aa0, 8)((unique, 0x10000644, 8), (register, 0x4008, 4), (unique, 0x1000064c, 8), (register, 0x5000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (unique, 0x10000644, 8), (register, 0x4008, 4),... | inferred |
| 224 | 0x7019ec | (unique, 0x10000644, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000644, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x7019ec | (unique, 0x1000064c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000064c, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 226 | 0x7019f0 | branch((ram, 0x701a54, 1)) |  | (ram, 0x701a54, 1) | inferred |
| 227 | 0x7019f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 228 | 0x7019fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x7019fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 230 | 0x701a04 | (ram, 0x329ba0, 8)((unique, 0x10000594, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000594, 8) | inferred |
| 231 | 0x701a04 | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 232 | 0x701a24 | *((unique, 0x10000534, 8)) = (unique, 0x1000059c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000534, 8), (unique, 0x1000059c, 8) | exact |
| 233 | 0x701a24 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x936170, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x936170, 8) | inferred |
| 234 | 0x701a24 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x701a24 | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 236 | 0x701a24 | (unique, 0x10000534, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 237 | 0x701a24 | (unique, 0x1000059c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000059c, 8) | (unique, 0x1000010c, 8) | inferred |
| 238 | 0x701a28 | *((unique, 0x100005ac, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x40a8, 8) | exact |
| 239 | 0x701a28 | (unique, 0x100005a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 240 | 0x701a28 | (register, 0x4008, 8) = cast((unique, 0x100005a4, 8)) | (register, 0x4008, 8) | (unique, 0x100005a4, 8) | inferred |
| 241 | 0x701a28 | (unique, 0x100005ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005ac, 8) | (register, 0x4008, 8) | inferred |
| 242 | 0x701a2c | *((unique, 0xc200, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff, 8) | exact |
| 243 | 0x701a2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 244 | 0x701a30 | *((unique, 0x100005ec, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ec, 8), (const, 0x1, 1) | exact |
| 245 | 0x701a30 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 246 | 0x701a30 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x701a30 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 248 | 0x701a30 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000035c, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 249 | 0x701a30 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 250 | 0x701a30 | (unique, 0x100005ec, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005ec, 8) | (unique, 0xbc00, 8) | inferred |
| 251 | 0x701a34 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 252 | 0x701a34 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000036c, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 253 | 0x701a34 | (unique, 0x100005fc, 8) = (unique, 0x100005f4, 8) + (const, 0xc, 8) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0xc, 8) | exact |
| 254 | 0x701a34 | (unique, 0x100005f4, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0x100005f4, 8) | (unique, 0x1000036c, 8) | inferred |
| 255 | 0x701a34 | (unique, 0xc000, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fc, 8) | inferred |
| 256 | 0x701a38 | *((unique, 0x10000604, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000604, 8), (const, 0x0, 2) | exact |
| 257 | 0x701a38 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000037c, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 258 | 0x701a38 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000037c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 259 | 0x701a38 | (unique, 0x10000604, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000604, 8) | (unique, 0xbe00, 8) | inferred |
| 260 | 0x701a3c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 261 | 0x701a3c | (unique, 0x1000038c, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000038c, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 262 | 0x701a3c | (unique, 0xc200, 8) = ptradd((unique, 0x1000038c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 263 | 0x701a40 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 264 | 0x701a40 | if ((unique, 0x31600, 1)) goto (ram, 0x701a4c, 1) |  | (ram, 0x701a4c, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x701a48 | (ram, 0x325aa0, 8)((unique, 0x1000060c, 8), (unique, 0x10000614, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000060c, 8), (unique, 0x10000614, 8) | inferred |
| 266 | 0x701a48 | (unique, 0x1000060c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000060c, 8) | (register, 0x40a8, 8) | inferred |
| 267 | 0x701a48 | (unique, 0x10000614, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000614, 8) | (register, 0x4008, 8) | inferred |
| 268 | 0x701a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x701a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 270 | 0x701a50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 271 | 0x701a50 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100003ac, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 272 | 0x701a50 | (unique, 0x10000624, 8) = (unique, 0x1000061c, 8) + (const, 0xc, 8) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (const, 0xc, 8) | exact |
| 273 | 0x701a50 | (unique, 0x1000061c, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100003ac, 8) | inferred |
| 274 | 0x701a50 | (unique, 0xc000, 8) = cast((unique, 0x10000624, 8)) | (unique, 0xc000, 8) | (unique, 0x10000624, 8) | inferred |
| 275 | 0x701a54 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 276 | 0x701a54 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 277 | 0x701a6c | return (unique, 0x10000704, 8) |  | (const, 0x0, 8), (unique, 0x10000704, 8) | inferred |
| 278 | 0x701a6c | (unique, 0x10000704, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000704, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x70177c\n0x7017a4"]
    BB1["Block 1\n0x701854\n0x701858"]
    BB2["Block 2\n0x701910\n0x701984"]
    BB3["Block 3\n0x70185c\n0x701860"]
    BB4["Block 4\n0x701864\n0x701868"]
    BB5["Block 5\n0x7019f4\n0x701a2c"]
    BB6["Block 6\n0x70186c\n0x7018b8"]
    BB7["Block 7\n0x701a30\n0x701a40"]
    BB8["Block 8\n0x701a44\n0x701a48"]
    BB9["Block 9\n0x701a4c\n0x701a50"]
    BB10["Block 10\n0x7017a8\n0x7017ac"]
    BB11["Block 11\n0x7018bc\n0x7018cc"]
    BB12["Block 12\n0x701988\n0x7019e0"]
    BB13["Block 13\n0x7019e0\n0x7019e0"]
    BB14["Block 14\n0x7018d0\n0x7018f4"]
    BB15["Block 15\n0x7019e4\n0x7019f0"]
    BB16["Block 16\n0x7017b0\n0x7017b4"]
    BB17["Block 17\n0x7018f8\n0x70190c"]
    BB18["Block 18\n0x7017b8\n0x7017bc"]
    BB19["Block 19\n0x7017c0\n0x701810"]
    BB20["Block 20\n0x701814\n0x70181c"]
    BB21["Block 21\n0x701820\n0x701850"]
    BB22["Block 22\n0x701a54\n0x701a6c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB22
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70177c | 0x7017a4 | 0 | 2 |
| 1 | 0x701854 | 0x701858 | 1 | 2 |
| 2 | 0x701910 | 0x701984 | 1 | 1 |
| 3 | 0x70185c | 0x701860 | 1 | 2 |
| 4 | 0x701864 | 0x701868 | 1 | 2 |
| 5 | 0x7019f4 | 0x701a2c | 1 | 1 |
| 6 | 0x70186c | 0x7018b8 | 1 | 1 |
| 7 | 0x701a30 | 0x701a40 | 2 | 2 |
| 8 | 0x701a44 | 0x701a48 | 1 | 1 |
| 9 | 0x701a4c | 0x701a50 | 2 | 1 |
| 10 | 0x7017a8 | 0x7017ac | 1 | 2 |
| 11 | 0x7018bc | 0x7018cc | 1 | 2 |
| 12 | 0x701988 | 0x7019e0 | 1 | 2 |
| 13 | 0x7019e0 | 0x7019e0 | 1 | 1 |
| 14 | 0x7018d0 | 0x7018f4 | 1 | 1 |
| 15 | 0x7019e4 | 0x7019f0 | 3 | 1 |
| 16 | 0x7017b0 | 0x7017b4 | 1 | 2 |
| 17 | 0x7018f8 | 0x70190c | 1 | 1 |
| 18 | 0x7017b8 | 0x7017bc | 1 | 2 |
| 19 | 0x7017c0 | 0x701810 | 1 | 2 |
| 20 | 0x701814 | 0x70181c | 1 | 1 |
| 21 | 0x701820 | 0x701850 | 2 | 1 |
| 22 | 0x701a54 | 0x701a6c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x70177c\n0x7017a7"]
    BB1["Block 1\n0x7017a8\n0x7017af"]
    BB2["Block 2\n0x7017b0\n0x7017b7"]
    BB3["Block 3\n0x7017b8\n0x7017bf"]
    BB4["Block 4\n0x7017c0\n0x701813"]
    BB5["Block 5\n0x701814\n0x70181f"]
    BB6["Block 6\n0x701820\n0x701853"]
    BB7["Block 7\n0x701854\n0x70185b"]
    BB8["Block 8\n0x70185c\n0x701863"]
    BB9["Block 9\n0x701864\n0x70186b"]
    BB10["Block 10\n0x70186c\n0x7018bb"]
    BB11["Block 11\n0x7018bc\n0x7018cf"]
    BB12["Block 12\n0x7018d0\n0x7018f7"]
    BB13["Block 13\n0x7018f8\n0x70190f"]
    BB14["Block 14\n0x701910\n0x701987"]
    BB15["Block 15\n0x701988\n0x7019e3"]
    BB16["Block 16\n0x7019e4\n0x7019f3"]
    BB17["Block 17\n0x7019f4\n0x701a2f"]
    BB18["Block 18\n0x701a30\n0x701a43"]
    BB19["Block 19\n0x701a44\n0x701a4b"]
    BB20["Block 20\n0x701a4c\n0x701a53"]
    BB21["Block 21\n0x701a54\n0x701a6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70177c | 0x7017a7 | 11 |
| 1 | 0x7017a8 | 0x7017af | 2 |
| 2 | 0x7017b0 | 0x7017b7 | 2 |
| 3 | 0x7017b8 | 0x7017bf | 2 |
| 4 | 0x7017c0 | 0x701813 | 21 |
| 5 | 0x701814 | 0x70181f | 3 |
| 6 | 0x701820 | 0x701853 | 13 |
| 7 | 0x701854 | 0x70185b | 2 |
| 8 | 0x70185c | 0x701863 | 2 |
| 9 | 0x701864 | 0x70186b | 2 |
| 10 | 0x70186c | 0x7018bb | 20 |
| 11 | 0x7018bc | 0x7018cf | 5 |
| 12 | 0x7018d0 | 0x7018f7 | 10 |
| 13 | 0x7018f8 | 0x70190f | 6 |
| 14 | 0x701910 | 0x701987 | 30 |
| 15 | 0x701988 | 0x7019e3 | 23 |
| 16 | 0x7019e4 | 0x7019f3 | 4 |
| 17 | 0x7019f4 | 0x701a2f | 15 |
| 18 | 0x701a30 | 0x701a43 | 5 |
| 19 | 0x701a44 | 0x701a4b | 2 |
| 20 | 0x701a4c | 0x701a53 | 2 |
| 21 | 0x701a54 | 0x701a6f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100004a4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000067c, 8) |
| global_write | addr: (unique, 0x10000684, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000554, 8) |
| global_write | addr: (unique, 0x1000055c, 8) |
| global_write | addr: (unique, 0x1000069c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100006bc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100006c4, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004dc, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32fc30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100004f4, 8) |
| global_write | addr: (unique, 0x100005cc, 8) |
| global_write | addr: (unique, 0x100005d4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31cc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    ComputeTargetDoorToEnterAsPassenger_callee["ComputeTargetDoorToEnterAsPassenger"]
    CreateSubTask -->|"call"| ComputeTargetDoorToEnterAsPassenger_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    CreateSubTask -->|"call"| ComputeClosestSurfacePoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleWaitUntilPedIsInCar_callee["CTaskSimpleWaitUntilPedIsInCar"]
    CreateSubTask -->|"call"| CTaskSimpleWaitUntilPedIsInCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701a70` |
| `CreateNextSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x7016a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7017c4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7017d0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x701818` | No | Yes | RegisterReference |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x32fc30` | `0x701874` | No | Yes | ComputeTargetDoorToEnterAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x701880` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70188c` | No | Yes | CTaskComplex |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x7018c8` | No | Yes | ComputeClosestSurfacePoint |
| `operator_new` | `CTask` | `0x32c460` | `0x7018d4` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x7018fc` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x3207f0` | `0x701908` | No | Yes | CTaskSimpleWaitUntilPedIsInCar |
| `operator_new` | `CTask` | `0x32c460` | `0x701914` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x70191c` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x701924` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x701948` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x701954` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x70195c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x701974` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x701980` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7019b0` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x7019ec` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7019f8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x701a04` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x701a48` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880720` | — | — | INDIRECTION | No | Yes |
| `0x8f16a0` | — | — | DATA | No | Yes |
| `0x701768` | CTaskComplexEnterCarAsPassengerWait::CreateNextSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701af0` | CTaskComplexEnterCarAsPassengerWait::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
