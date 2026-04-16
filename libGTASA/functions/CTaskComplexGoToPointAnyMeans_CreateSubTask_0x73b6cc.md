# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b6cc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGoToPointAnyMeans * this, int iTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x73b6cc` .. `0x73b943` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5515
DWARF DIE: fc8ee9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAnyMeans * this, int iTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b6cc
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: CTask * CreateSubTask(CTaskComplexGoToPointAnyMeans * this, int iTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDriveToPoint @ 0x31b2a0 | CTaskComplexDriveToPoint
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: operator_new @ 0x31f290 | CNodeRoute
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleCreateCarAndGetIn @ 0x3315e0 | CTaskSimpleCreateCarAndGetIn
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 * | undefined4
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskGoTo.cpp:5515
   DWARF DIE: fc8ee9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAnyMeans * this, int
   iTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAnyMeans::CreateSubTask
          (CTaskComplexGoToPointAnyMeans *this,int iTaskType,CPed *pPed)

{
  CSimpleTransform *vPedPos;
  int iVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  RwReal RVar5;
  undefined4 *puVar6;
  CMatrix *pCVar7;
  float *pfVar8;
  CVehicle *pCVar9;
  CVector *pCVar10;
  CTaskComplexLeaveCar *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)0x0;
  if (iTaskType < 0x340) {
    if (iTaskType == 0x2bd) {
      this_00 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)this_00,this->m_pTargetVehicle);
    }
    else if (iTaskType == 0x2c0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
    }
    else if (iTaskType == 0x2c6) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
                ((CTaskComplexDriveToPoint *)this_00,this->m_pTargetVehicle,&this->m_vTarget,-1.0,0,
                 -1,-1.0,0);
    }
  }
  else if (iTaskType == 0x340) {
    this_00 = CTask::operator_new(0x40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vPedPos = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      vPedPos = (CSimpleTransform *)&pCVar7->tx;
    }
    CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn
              ((CTaskSimpleCreateCarAndGetIn *)this_00,&vPedPos->m_translate,
               this->m_iDesiredCarModel);
  }
  else if (iTaskType == 0x387) {
    this_00 = CTask::operator_new(0x38);
    iVar1 = this->m_iMoveState;
    fVar2 = this->m_fTargetRadius;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    bVar4 = *(bool *)&this_00->m_pTaskUtilityLineUpPedWithCar;
    *(int *)&this_00->m_pTargetVehicle = iVar1;
    (((CTaskComplexCarDrive *)&this_00->super_CTaskComplex)->super_CTaskComplex).super_CTask.
    _vptr_CTask = (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
    bVar4 = (bool)(bVar4 & 0xe4);
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    *(bool *)&this_00->m_pTaskUtilityLineUpPedWithCar = bVar4;
    pCVar10 = &this->m_vTarget;
    pfVar8 = (float *)((long)&this_00->m_pTargetVehicle + 4);
    if ((((*pfVar8 != (pCVar10->super_RwV3d).x) ||
         ((float)this_00->m_iTargetDoor != (this->m_vTarget).super_RwV3d.y)) ||
        ((float)this_00->m_iDelayTime != (this->m_vTarget).super_RwV3d.z)) ||
       (*(float *)&this_00->field_0x2c != 2.0)) {
      this_00->m_iDelayTime = (int)(this->m_vTarget).super_RwV3d.z;
      RVar5 = (pCVar10->super_RwV3d).y;
      pfVar8[0] = (pCVar10->super_RwV3d).x;
      pfVar8[1] = RVar5;
      *(float *)&this_00->m_bSensibleLeaveCar = fVar2;
      *(undefined4 *)&this_00->field_0x2c = 0x40000000;
      *(byte *)&this_00->m_pTaskUtilityLineUpPedWithCar = bVar4 | 4;
    }
  }
  else if (iTaskType == 0x38a) {
    this_00 = CTask::operator_new(0x78);
    iVar1 = this->m_iMoveState;
    fVar2 = this->m_fTargetRadius;
                    /* Begin: inline void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *
                       this, int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool
                       bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    bVar3 = *(byte *)&(((CTaskComplexCarDrive *)&this_00[1].super_CTaskComplex)->super_CTaskComplex)
                      .m_pSubTask;
    (((CTaskComplexCarDrive *)&this_00->super_CTaskComplex)->super_CTaskComplex).super_CTask.
    _vptr_CTask = (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
    this_00->m_iTargetDoor = (int)(this->m_vTarget).super_RwV3d.z;
    pCVar9 = *(CVehicle **)&(this->m_vTarget).super_RwV3d;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    *(undefined8 *)&this_00->field_0x2c = 0x4000000040400000;
    this_00->m_iDelayTime = iVar1;
    *(float *)&this_00->m_bSensibleLeaveCar = fVar2;
    *(undefined2 *)((long)&this_00->m_pTaskUtilityLineUpPedWithCar + 4) = 0xffff;
    *(undefined2 *)&this_00->m_bIsInAir = 0xffff;
    *(undefined8 *)&this_00->field_0x4c = 0xffffffff00000000;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)
     ((long)&(((CTaskComplexCarDrive *)&this_00[1].super_CTaskComplex)->super_CTaskComplex).
             super_CTask.m_pParent + 4) = 0;
    *(undefined8 *)
     ((long)&(((CTaskComplexCarDrive *)&this_00[1].super_CTaskComplex)->super_CTaskComplex).
             super_CTask._vptr_CTask + 4) = 0;
    *(byte *)&(((CTaskComplexCarDrive *)&this_00[1].super_CTaskComplex)->super_CTaskComplex).
              m_pSubTask = bVar3 & 0x96 | 8;
    *(undefined8 *)
     ((long)&(((CTaskComplexCarDrive *)&this_00[1].super_CTaskComplex)->super_CTaskComplex).
             m_pSubTask + 4) = 0;
    this_00->m_pTargetVehicle = pCVar9;
    *(undefined8 *)((long)&this_00[1].m_pTargetVehicle + 4) = 0;
    puVar6 = CPointRoute::operator_new(100);
    *puVar6 = 0;
    *(undefined4 **)&this_00->m_fDieAnimBlendDelta = puVar6;
    puVar6 = CNodeRoute::operator_new(0x24);
                    /* Begin: inline void CNodeRoute(CNodeRoute * this) */
    *puVar6 = 0;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    *(undefined2 *)(puVar6 + 1) = 0xffff;
    *(undefined2 *)(puVar6 + 2) = 0xffff;
    *(undefined2 *)(puVar6 + 3) = 0xffff;
    *(undefined2 *)(puVar6 + 4) = 0xffff;
    *(undefined2 *)(puVar6 + 5) = 0xffff;
    *(undefined2 *)(puVar6 + 6) = 0xffff;
    *(undefined2 *)(puVar6 + 7) = 0xffff;
    *(undefined2 *)(puVar6 + 8) = 0xffff;
    *(undefined4 **)&this_00->m_nDoorFlagsSet = puVar6;
    *(undefined2 *)&this_00->m_bIsInAir = 0xffff;
    *(CNodeAddress *)((long)&this_00->m_pTaskUtilityLineUpPedWithCar + 4) = EmptyNodeAddress;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b6e8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x73b6ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x340, 4)` | Signed integer less-than (<) |
| 2 | `0x73b6ec` | **CBRANCH** | `` | `(ram, 0x73b738, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x73b6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 4 | `0x73b6f4` | **CBRANCH** | `` | `(ram, 0x73b824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73b6f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 6 | `0x73b6fc` | **CBRANCH** | `` | `(ram, 0x73b83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x73b700` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c6, 4)` | Integer equality comparison (==) |
| 8 | `0x73b704` | **CBRANCH** | `` | `(ram, 0x73b930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73b70c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 10 | `0x73b70c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x73b710` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x73b710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73b718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73b730` | **CALL** | `` | `(ram, 0x31b2a0, 8), (unique, 0x10000703, 8), (register, 0x4008, 8), (...` | Direct function call |
| 15 | `0x73b730` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x73b730` | **CAST** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x73b734` | **BRANCH** | `` | `(ram, 0x73b930, 1)` | Unconditional jump to target address |
| 18 | `0x73b738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x340, 4)` | Integer equality comparison (==) |
| 19 | `0x73b73c` | **CBRANCH** | `` | `(ram, 0x73b864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x73b740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 21 | `0x73b744` | **CBRANCH** | `` | `(ram, 0x73b890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x73b748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 23 | `0x73b74c` | **CBRANCH** | `` | `(ram, 0x73b930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x73b754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 25 | `0x73b754` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x73b758` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x73b758` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x73b758` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73b758` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73b760` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100005c7, 8)` | Direct function call |
| 31 | `0x73b760` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x73b760` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x73b76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 34 | `0x73b76c` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73b76c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73b76c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73b76c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73b76c` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x100005cf, 8)` | Type cast without changing bit representation |
| 39 | `0x73b76c` | **CAST** | `(unique, 0x100005d7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x73b77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8), (unique, 0x100005e7, 8)` | Store value to memory address |
| 41 | `0x73b77c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73b77c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73b77c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73b77c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73b77c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73b77c` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73b77c` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 48 | `0x73b77c` | **CAST** | `(unique, 0x100005e7, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 49 | `0x73b780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x73b780` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73b780` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73b780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000376, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73b784` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x96, 1)` | Bitwise AND |
| 54 | `0x73b788` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x8, 1)` | Bitwise OR |
| 55 | `0x73b78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ef, 4)` | Store value to memory address |
| 56 | `0x73b78c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x73b78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73b78c` | **CAST** | `(unique, 0x100005ef, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 59 | `0x73b790` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 60 | `0x73b790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73b790` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73b790` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 63 | `0x73b7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x400000004040000...` | Store value to memory address |
| 64 | `0x73b7a0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73b7a0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73b7a0` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x73b7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 68 | `0x73b7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000603, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 69 | `0x73b7a8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x73b7a8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73b7a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73b7a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73b7a8` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 74 | `0x73b7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 75 | `0x73b7ac` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x73b7ac` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73b7ac` | **INT_ADD** | `(unique, 0x10000613, 8)` | `(unique, 0x1000060b, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x73b7ac` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 79 | `0x73b7ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000613, 8)` | Type cast without changing bit representation |
| 80 | `0x73b7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 81 | `0x73b7b0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x73b7b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73b7b0` | **CAST** | `(unique, 0x1000061b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x73b7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0xffffffff0000000...` | Store value to memory address |
| 85 | `0x73b7b4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x73b7b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73b7b4` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x73b7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 89 | `0x73b7b8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x73b7b8` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x73b7b8` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73b7b8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73b7b8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73b7b8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000442, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73b7b8` | **INT_ADD** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x73b7b8` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000062b, 8)` | Type cast without changing bit representation |
| 97 | `0x73b7b8` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x100004c2, 8)` | Type cast without changing bit representation |
| 98 | `0x73b7b8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000063b, 8)` | Type cast without changing bit representation |
| 99 | `0x73b7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x73b7bc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x73b7bc` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x73b7bc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73b7bc` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73b7bc` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73b7bc` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73b7bc` | **INT_ADD** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x73b7bc` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x10000643, 8)` | Type cast without changing bit representation |
| 108 | `0x73b7bc` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 109 | `0x73b7bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000653, 8)` | Type cast without changing bit representation |
| 110 | `0x73b7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 111 | `0x73b7c0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x73b7c0` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x73b7c0` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73b7c0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73b7c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x73b7c0` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000065b, 8)` | Type cast without changing bit representation |
| 117 | `0x73b7c0` | **CAST** | `(unique, 0x10000663, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 118 | `0x73b7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x73b7c4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x73b7c4` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x73b7c4` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73b7c4` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73b7c4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100003b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x73b7c4` | **INT_ADD** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x73b7c4` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000066b, 8)` | Type cast without changing bit representation |
| 126 | `0x73b7c4` | **CAST** | `(unique, 0x10000673, 8)` | `(unique, 0x1000046a, 8)` | Type cast without changing bit representation |
| 127 | `0x73b7c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 128 | `0x73b7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 129 | `0x73b7c8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x73b7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x73b7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x73b7cc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x73b7cc` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x73b7cc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73b7cc` | **INT_ADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x73b7cc` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 137 | `0x73b7cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000068b, 8)` | Type cast without changing bit representation |
| 138 | `0x73b7d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 139 | `0x73b7d0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x73b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x73b7d4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x73b7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000693, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x73b7d8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x73b7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73b7d8` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 146 | `0x73b7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f290, 8), (const, 0x24, 8)` | Direct function call |
| 147 | `0x73b7e0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73b7e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x73b7e4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x73b7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 151 | `0x73b7e8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x73b7e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x73b7e8` | **CAST** | `(unique, 0x1000069b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 154 | `0x73b7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 155 | `0x73b7ec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x73b7ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x73b7ec` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 158 | `0x73b7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8), (const, 0xffff, 2)` | Store value to memory address |
| 159 | `0x73b7f0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x73b7f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x73b7f0` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 162 | `0x73b7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 163 | `0x73b7f4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x73b7f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x73b7f4` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 166 | `0x73b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 167 | `0x73b7f8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x73b7f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x73b7f8` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 170 | `0x73b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 171 | `0x73b7fc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x73b7fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x73b7fc` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 174 | `0x73b800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 175 | `0x73b800` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x73b800` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x73b800` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 178 | `0x73b804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 179 | `0x73b804` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x73b804` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x73b804` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 182 | `0x73b808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x4000, 8)` | Store value to memory address |
| 183 | `0x73b808` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x73b808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x73b808` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 186 | `0x73b80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 187 | `0x73b80c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x73b80c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x73b80c` | **CAST** | `(unique, 0x100006e3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 190 | `0x73b81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4)` | Store value to memory address |
| 191 | `0x73b81c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x73b81c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x73b81c` | **INT_ADD** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x4, 8)` | Integer addition |
| 194 | `0x73b81c` | **CAST** | `(unique, 0x100006eb, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 195 | `0x73b81c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006f3, 8)` | Type cast without changing bit representation |
| 196 | `0x73b820` | **BRANCH** | `` | `(ram, 0x73b930, 1)` | Unconditional jump to target address |
| 197 | `0x73b828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 198 | `0x73b828` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x73b82c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x73b82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x73b834` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x100006fb, 8), (register, 0x4008, 8)` | Direct function call |
| 202 | `0x73b834` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x73b834` | **CAST** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x73b838` | **BRANCH** | `` | `(ram, 0x73b930, 1)` | Unconditional jump to target address |
| 205 | `0x73b840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 206 | `0x73b840` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x73b844` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x73b844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x73b85c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 210 | `0x73b85c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x73b860` | **BRANCH** | `` | `(ram, 0x73b930, 1)` | Unconditional jump to target address |
| 212 | `0x73b868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 213 | `0x73b868` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x73b86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x73b86c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x73b86c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73b86c` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73b86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73b870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x73b870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x73b874` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x73b874` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x73b874` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73b874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73b87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x73b880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x73b884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x73b884` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000532, 8), (unique, 0x1000053a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x73b884` | **COPY** | `(unique, 0x10000532, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x73b884` | **COPY** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000542, 8)` | Direct copy/assignment of a value |
| 231 | `0x73b884` | **CAST** | `(unique, 0x10000542, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x73b888` | **CALL** | `` | `(ram, 0x3315e0, 8), (unique, 0x1000054a, 8), (unique, 0x10000552, 8),...` | Direct function call |
| 233 | `0x73b888` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x73b888` | **CAST** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 235 | `0x73b888` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x73b88c` | **BRANCH** | `` | `(ram, 0x73b930, 1)` | Unconditional jump to target address |
| 237 | `0x73b894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 238 | `0x73b894` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x73b898` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 240 | `0x73b898` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 241 | `0x73b898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x73b898` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x73b8a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000055a, 8)` | Direct function call |
| 244 | `0x73b8a0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x73b8a0` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x73b8ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 247 | `0x73b8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x73b8ac` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 249 | `0x73b8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 250 | `0x73b8b4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x73b8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x73b8b4` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 253 | `0x73b8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8), (unique, 0x1000057a, 8)` | Store value to memory address |
| 254 | `0x73b8bc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x73b8bc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x73b8bc` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x73b8bc` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x73b8bc` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x73b8bc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x73b8bc` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 261 | `0x73b8bc` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 262 | `0x73b8c0` | **INT_AND** | `(unique, 0x10000582, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 263 | `0x73b8c0` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x10000582, 1)` | Type cast without changing bit representation |
| 264 | `0x73b8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 265 | `0x73b8cc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x73b8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x73b8cc` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 268 | `0x73b8d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 269 | `0x73b8d0` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x73b8d0` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x73b8d0` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x73b8d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 273 | `0x73b8d4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x73b8d4` | **INT_ADD** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x4, 8)` | Integer addition |
| 275 | `0x73b8d4` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 276 | `0x73b8d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000593, 8)` | Type cast without changing bit representation |
| 277 | `0x73b8d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 278 | `0x73b8dc` | **CBRANCH** | `` | `(ram, 0x73b910, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 279 | `0x73b8e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x73b8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x73b8e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x73b8e4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x73b8e4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x73b8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x73b8e8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000059b, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 286 | `0x73b8e8` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 287 | `0x73b8ec` | **CBRANCH** | `` | `(ram, 0x73b910, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 288 | `0x73b8f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x73b8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x73b8f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x73b8f4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x73b8f4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x73b8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x73b8f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000059f, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 295 | `0x73b8f8` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 296 | `0x73b8fc` | **CBRANCH** | `` | `(ram, 0x73b910, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 297 | `0x73b900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8)` | Load value from memory address |
| 298 | `0x73b900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x73b900` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 300 | `0x73b908` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 301 | `0x73b90c` | **CBRANCH** | `` | `(ram, 0x73b930, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 302 | `0x73b910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x73b910` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x73b910` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x73b910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x73b914` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 307 | `0x73b918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ab, 4)` | Store value to memory address |
| 308 | `0x73b918` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x73b918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x73b918` | **CAST** | `(unique, 0x100005ab, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 311 | `0x73b91c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x73b91c` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x73b91c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x73b91c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x73b91c` | **LOAD** | `(unique, 0x1000051a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 316 | `0x73b91c` | **LOAD** | `(unique, 0x1000051e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000512, 8)` | Load value from memory address |
| 317 | `0x73b924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (unique, 0x1000051a, 4)` | Store value to memory address |
| 318 | `0x73b924` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x73b924` | **PTRADD** | `(unique, 0x10000522, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x73b924` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x73b924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (unique, 0x1000051e, 4)` | Store value to memory address |
| 322 | `0x73b928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 323 | `0x73b928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 324 | `0x73b928` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x73b928` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x73b928` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x73b928` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x73b928` | **CAST** | `(unique, 0x100005af, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 329 | `0x73b928` | **CAST** | `(unique, 0x100005b7, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 330 | `0x73b92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 331 | `0x73b92c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x73b92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x73b92c` | **CAST** | `(unique, 0x100005bf, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 334 | `0x73b930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 335 | `0x73b930` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x73b930` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x73b940` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000070b, 8)` | Return from current function |
| 338 | `0x73b940` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 339 | `0x73b940` | **CAST** | `(unique, 0x1000070b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 78 | 1624 | 1546 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 980 | 851 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 1623 | 1476 |
| this_00 | (register, 0x4000, 8) | ? | — | 192 | 1584 | 1392 |
| this_00 | (register, 0x4000, 8) | ? | — | 334 | 1568 | 1234 |
| this_00 | (register, 0x4000, 8) | ? | — | 496 | 1566 | 1070 |
| this_00 | (register, 0x4098, 8) | ? | — | 105 | 980 | 875 |
| this_00 | (register, 0x4098, 8) | ? | — | 37 | 980 | 943 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 231 | 274 | 43 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 1481 | 1556 | 75 |
| iTaskType | (register, 0x4008, 4) | ? | — | 40 | 181 | 141 |
| pPed | (register, 0x4010, 8) | ? | — | 1468 | 1472 | 4 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 208 | 1196 | 988 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 370 | 1573 | 1203 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 350 | 1221 | 871 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 336 | 354 | 18 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 194 | 246 | 52 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 339 | 488 | 149 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 197 | 248 | 51 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 498 | 1474 | 976 |
| pfVar8 | (register, 0x4040, 8) | ? | — | 378 | 1576 | 1198 |
| RVar5 | (unique, 0x1000051e, 4) | ? | — | 1559 | 1562 | 3 |
| puVar6 | (register, 0x4000, 8) | ? | — | 280 | 285 | 5 |
| puVar6 | (register, 0x4000, 8) | ? | — | 288 | 1462 | 1174 |
| this | (register, 0x4000, 8) | ? | — | 1418 | 1492 | 74 |
| vPedPos | (unique, 0x3b500, 8) | ? | — | 594 | 1567 | 973 |
| vPedPos | (unique, 0x10000532, 8) | ? | — | 594 | 1563 | 969 |
| vPedPos | (unique, 0x1000053a, 8) | ? | — | 594 | 1564 | 970 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToPointAnyMeans * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x73b930 | COPY@0x73b930 |
| vPedPos | (unique, 0x3b500, 8) | 0x73b884 | PTRSUB@0x73b888 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 129

## Decompiler AST

Nodes: 701 | Edges: 700

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b6cc | — |
| block_1 | BlockNode | B1 | 0x73b738 | — |
| block_2 | BlockNode | B2 | 0x73b864 | — |
| block_3 | BlockNode | B3 | 0x73b884 | — |
| block_4 | BlockNode | B4 | 0x73b884 | — |
| block_5 | BlockNode | B5 | 0x73b740 | — |
| block_6 | BlockNode | B6 | 0x73b890 | — |
| block_7 | BlockNode | B7 | 0x73b8e0 | — |
| block_8 | BlockNode | B8 | 0x73b8f0 | — |
| block_9 | BlockNode | B9 | 0x73b900 | — |
| block_10 | BlockNode | B10 | 0x73b910 | — |
| block_11 | BlockNode | B11 | 0x73b748 | — |
| block_12 | BlockNode | B12 | 0x73b750 | — |
| block_13 | BlockNode | B13 | 0x73b6f0 | — |
| block_14 | BlockNode | B14 | 0x73b824 | — |
| block_15 | BlockNode | B15 | 0x73b6f8 | — |
| block_16 | BlockNode | B16 | 0x73b83c | — |
| block_17 | BlockNode | B17 | 0x73b700 | — |
| block_18 | BlockNode | B18 | 0x73b708 | — |
| block_19 | BlockNode | B19 | 0x73b930 | — |
| stmt_0 | StmtNode | assignment | 0x73b6e8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b6ec | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x340, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x73b6ec | 2 |
| expr_5 | ExprNode | None (ram, 0x73b738, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b6f0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bd, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x73b6f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x73b824, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73b6f8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x73b6fc | 6 |
| expr_13 | ExprNode | None (ram, 0x73b83c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x73b700 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c6, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x73b704 | 8 |
| expr_17 | ExprNode | None (ram, 0x73b930, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x73b70c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b70c | 10 |
| expr_21 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | load | 0x73b710 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73b710 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73b718 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x73b730 | 14 |
| expr_29 | ExprNode | None (ram, 0x31b2a0, 8), (unique, 0x10000703, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_30 | StmtNode | assignment | 0x73b730 | 15 |
| expr_31 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x67, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b730 | 16 |
| expr_33 | ExprNode | (unique, 0x10000703, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x73b734 | 17 |
| expr_35 | ExprNode | None (ram, 0x73b930, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x73b738 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x340, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x73b73c | 19 |
| expr_39 | ExprNode | None (ram, 0x73b864, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b740 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x73b744 | 21 |
| expr_43 | ExprNode | None (ram, 0x73b890, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73b748 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x73b74c | 23 |
| expr_47 | ExprNode | None (ram, 0x73b930, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x73b754 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73b754 | 25 |
| expr_51 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x73b758 | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x73b758 | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73b758 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73b758 | 29 |
| expr_59 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | call | 0x73b760 | 30 |
| expr_61 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100005c7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73b760 | 31 |
| expr_63 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xcb, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73b760 | 32 |
| expr_65 | ExprNode | (unique, 0x100005c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x73b76c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005d7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73b76c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73b76c | 35 |
| expr_71 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73b76c | 36 |
| expr_73 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73b76c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035e, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73b76c | 38 |
| expr_77 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100005cf, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73b76c | 39 |
| expr_79 | ExprNode | (unique, 0x100005d7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73b77c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ba, 8), (unique, 0x100005e7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73b77c | 41 |
| expr_83 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xdc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x73b77c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73b77c | 43 |
| expr_87 | ExprNode | (unique, 0x100005df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73b77c | 44 |
| expr_89 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73b77c | 45 |
| expr_91 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73b77c | 46 |
| expr_93 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73b77c | 47 |
| expr_95 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100005df, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73b77c | 48 |
| expr_97 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_98 | StmtNode | load | 0x73b780 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73b780 | 50 |
| expr_101 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73b780 | 51 |
| expr_103 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73b780 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000376, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73b784 | 53 |
| expr_107 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x96, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x73b788 | 54 |
| expr_109 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x8, 1) | — | — |
| stmt_110 | StmtNode | store | 0x73b78c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ef, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x73b78c | 56 |
| expr_113 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x73b78c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73b78c | 58 |
| expr_117 | ExprNode | (unique, 0x100005ef, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | load | 0x73b790 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100005f3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73b790 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73b790 | 61 |
| expr_123 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73b790 | 62 |
| expr_125 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x10000136, 8) | — | — |
| stmt_126 | StmtNode | store | 0x73b7a0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x4000000040400000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73b7a0 | 64 |
| expr_129 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73b7a0 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73b7a0 | 66 |
| expr_133 | ExprNode | (unique, 0x100005fb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x73b7a8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_136 | StmtNode | store | 0x73b7a8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000603, 8), (unique, 0x48000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x73b7a8 | 69 |
| expr_139 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73b7a8 | 70 |
| expr_141 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73b7a8 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73b7a8 | 72 |
| expr_145 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73b7a8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000603, 8) (unique, 0x73e00, 8) | — | — |
| stmt_148 | StmtNode | store | 0x73b7ac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x73b7ac | 75 |
| expr_151 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xfb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73b7ac | 76 |
| expr_153 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73b7ac | 77 |
| expr_155 | ExprNode | (unique, 0x10000613, 8) (unique, 0x1000060b, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73b7ac | 78 |
| expr_157 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000156, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73b7ac | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000613, 8) | — | — |
| stmt_160 | StmtNode | store | 0x73b7b0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061b, 8), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x73b7b0 | 81 |
| expr_163 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xfe, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73b7b0 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73b7b0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000061b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | store | 0x73b7b4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73b7b4 | 85 |
| expr_171 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x101, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x73b7b4 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73b7b4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000623, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | store | 0x73b7b8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x73b7b8 | 89 |
| expr_179 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x105, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73b7b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73b7b8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73b7b8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73b7b8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73b7b8 | 94 |
| expr_189 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000442, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73b7b8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000633, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73b7b8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000062b, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73b7b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000633, 8) (unique, 0x100004c2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73b7b8 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000063b, 8) | — | — |
| stmt_198 | StmtNode | store | 0x73b7bc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73b7bc | 100 |
| expr_201 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x109, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73b7bc | 101 |
| expr_203 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73b7bc | 102 |
| expr_205 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73b7bc | 103 |
| expr_207 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73b7bc | 104 |
| expr_209 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73b7bc | 105 |
| expr_211 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73b7bc | 106 |
| expr_213 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73b7bc | 107 |
| expr_215 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000643, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73b7bc | 108 |
| expr_217 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x100004d2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73b7bc | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000653, 8) | — | — |
| stmt_220 | StmtNode | store | 0x73b7c0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000663, 8), (unique, 0x59b00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x73b7c0 | 111 |
| expr_223 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x10c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73b7c0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73b7c0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73b7c0 | 114 |
| expr_229 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73b7c0 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a6, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73b7c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000065b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73b7c0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000663, 8) (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | store | 0x73b7c4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73b7c4 | 119 |
| expr_239 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73b7c4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73b7c4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73b7c4 | 122 |
| expr_245 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73b7c4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100003b6, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73b7c4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73b7c4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000066b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73b7c4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000046a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73b7c4 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000067b, 8) | — | — |
| stmt_256 | StmtNode | store | 0x73b7c8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73b7c8 | 129 |
| expr_259 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x112, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73b7c8 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | store | 0x73b7cc | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73b7cc | 132 |
| expr_265 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x116, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x73b7cc | 133 |
| expr_267 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73b7cc | 134 |
| expr_269 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73b7cc | 135 |
| expr_271 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000683, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73b7cc | 136 |
| expr_273 | ExprNode | (unique, 0x10000683, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73b7cc | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000068b, 8) | — | — |
| stmt_276 | StmtNode | call | 0x73b7d0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73b7d0 | 139 |
| expr_279 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x118, 4) | — | — |
| stmt_280 | StmtNode | store | 0x73b7d4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73b7d4 | 141 |
| expr_283 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x11b, 4) | — | — |
| stmt_284 | StmtNode | store | 0x73b7d8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000693, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73b7d8 | 143 |
| expr_287 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x11d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x73b7d8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73b7d8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000693, 8) (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | call | 0x73b7e0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x31f290, 8), (const, 0x24, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73b7e0 | 147 |
| expr_295 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x120, 4) | — | — |
| stmt_296 | StmtNode | store | 0x73b7e4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x73b7e4 | 149 |
| expr_299 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x123, 4) | — | — |
| stmt_300 | StmtNode | store | 0x73b7e8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069b, 8), (const, 0xffff, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x73b7e8 | 151 |
| expr_303 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x126, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x73b7e8 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73b7e8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000069b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | store | 0x73b7ec | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0xffff, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x73b7ec | 155 |
| expr_311 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x129, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x73b7ec | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73b7ec | 157 |
| expr_315 | ExprNode | (unique, 0x100006a3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | store | 0x73b7f0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ab, 8), (const, 0xffff, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x73b7f0 | 159 |
| expr_319 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x12c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73b7f0 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73b7f0 | 161 |
| expr_323 | ExprNode | (unique, 0x100006ab, 8) (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | store | 0x73b7f4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b3, 8), (const, 0xffff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x73b7f4 | 163 |
| expr_327 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x12f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x73b7f4 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73b7f4 | 165 |
| expr_331 | ExprNode | (unique, 0x100006b3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | store | 0x73b7f8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006bb, 8), (const, 0xffff, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x73b7f8 | 167 |
| expr_335 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x132, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x73b7f8 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73b7f8 | 169 |
| expr_339 | ExprNode | (unique, 0x100006bb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_340 | StmtNode | store | 0x73b7fc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c3, 8), (const, 0xffff, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x73b7fc | 171 |
| expr_343 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x135, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x73b7fc | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73b7fc | 173 |
| expr_347 | ExprNode | (unique, 0x100006c3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_348 | StmtNode | store | 0x73b800 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006cb, 8), (const, 0xffff, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x73b800 | 175 |
| expr_351 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x138, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x73b800 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73b800 | 177 |
| expr_355 | ExprNode | (unique, 0x100006cb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_356 | StmtNode | store | 0x73b804 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d3, 8), (const, 0xffff, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x73b804 | 179 |
| expr_359 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x13b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x73b804 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73b804 | 181 |
| expr_363 | ExprNode | (unique, 0x100006d3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | store | 0x73b808 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73b808 | 183 |
| expr_367 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x13d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x73b808 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73b808 | 185 |
| expr_371 | ExprNode | (unique, 0x100006db, 8) (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | store | 0x73b80c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e3, 8), (const, 0xffff, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x73b80c | 187 |
| expr_375 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x140, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x73b80c | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73b80c | 189 |
| expr_379 | ExprNode | (unique, 0x100006e3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | store | 0x73b81c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73b81c | 191 |
| expr_383 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x148, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x73b81c | 192 |
| expr_385 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x73b81c | 193 |
| expr_387 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100006eb, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73b81c | 194 |
| expr_389 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73b81c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f3, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x73b820 | 196 |
| expr_393 | ExprNode | None (ram, 0x73b930, 1) | — | — |
| stmt_394 | StmtNode | call | 0x73b828 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73b828 | 198 |
| expr_397 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x93, 4) | — | — |
| stmt_398 | StmtNode | load | 0x73b82c | 199 |
| expr_399 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73b82c | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | call | 0x73b834 | 201 |
| expr_403 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x100006fb, 8), (register, 0x4008, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x73b834 | 202 |
| expr_405 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x98, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x73b834 | 203 |
| expr_407 | ExprNode | (unique, 0x100006fb, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x73b838 | 204 |
| expr_409 | ExprNode | None (ram, 0x73b930, 1) | — | — |
| stmt_410 | StmtNode | call | 0x73b840 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73b840 | 206 |
| expr_413 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x81, 4) | — | — |
| stmt_414 | StmtNode | load | 0x73b844 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x73b844 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_418 | StmtNode | call | 0x73b85c | 209 |
| expr_419 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_420 | StmtNode | assignment | 0x73b85c | 210 |
| expr_421 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8d, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x73b860 | 211 |
| expr_423 | ExprNode | None (ram, 0x73b930, 1) | — | — |
| stmt_424 | StmtNode | call | 0x73b868 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73b868 | 213 |
| expr_427 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x1f0, 4) | — | — |
| stmt_428 | StmtNode | load | 0x73b86c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73b86c | 215 |
| expr_431 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73b86c | 216 |
| expr_433 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73b86c | 217 |
| expr_435 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73b86c | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047a, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | load | 0x73b870 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x73b870 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x73b874 | 221 |
| expr_443 | ExprNode | (unique, 0x10000286, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x73b874 | 222 |
| expr_445 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73b874 | 223 |
| expr_447 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73b874 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048a, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73b87c | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73b880 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x73b884 | 227 |
| expr_455 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x73b884 | 228 |
| expr_457 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000532, 8), (unique, 0x1000053a, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x73b884 | 229 |
| expr_459 | ExprNode | (unique, 0x10000532, 8) (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x73b884 | 230 |
| expr_461 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000542, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x73b884 | 231 |
| expr_463 | ExprNode | (unique, 0x10000542, 8) (unique, 0x23700, 8) | — | — |
| stmt_464 | StmtNode | call | 0x73b888 | 232 |
| expr_465 | ExprNode | None (ram, 0x3315e0, 8), (unique, 0x1000054a, 8), (unique, 0x10000552, 8), (u... | — | — |
| stmt_466 | StmtNode | assignment | 0x73b888 | 233 |
| expr_467 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x214, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x73b888 | 234 |
| expr_469 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x73b888 | 235 |
| expr_471 | ExprNode | (unique, 0x10000552, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | branch | 0x73b88c | 236 |
| expr_473 | ExprNode | None (ram, 0x73b930, 1) | — | — |
| stmt_474 | StmtNode | call | 0x73b894 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x73b894 | 238 |
| expr_477 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x14e, 4) | — | — |
| stmt_478 | StmtNode | load | 0x73b898 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b6e8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x73b6ec | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x340, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x340, 4) | inferred |
| 2 | 0x73b6ec | if ((unique, 0x2800, 1)) goto (ram, 0x73b738, 1) |  | (ram, 0x73b738, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x73b6f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bd, 4) | inferred |
| 4 | 0x73b6f4 | if ((register, 0x108, 1)) goto (ram, 0x73b824, 1) |  | (ram, 0x73b824, 1), (register, 0x108, 1) | inferred |
| 5 | 0x73b6f8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 6 | 0x73b6fc | if ((register, 0x108, 1)) goto (ram, 0x73b83c, 1) |  | (ram, 0x73b83c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x73b700 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c6, 4) | inferred |
| 8 | 0x73b704 | if ((register, 0x108, 1)) goto (ram, 0x73b930, 1) |  | (ram, 0x73b930, 1), (register, 0x108, 1) | inferred |
| 9 | 0x73b70c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 10 | 0x73b70c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x4e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x73b710 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x73b710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x73b718 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x73b730 | (ram, 0x31b2a0, 8)((unique, 0x10000703, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0xbf800000, 4), (const, 0x0, 4)) |  | (ram, 0x31b2a0, 8), (unique, 0x10000703, 8), (register, 0x4008, 8),... | inferred |
| 15 | 0x73b730 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x67, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x67, 4) | inferred |
| 16 | 0x73b730 | (unique, 0x10000703, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000703, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x73b734 | branch((ram, 0x73b930, 1)) |  | (ram, 0x73b930, 1) | inferred |
| 18 | 0x73b738 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x340, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x340, 4) | inferred |
| 19 | 0x73b73c | if ((register, 0x108, 1)) goto (ram, 0x73b864, 1) |  | (ram, 0x73b864, 1), (register, 0x108, 1) | inferred |
| 20 | 0x73b740 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 21 | 0x73b744 | if ((register, 0x108, 1)) goto (ram, 0x73b890, 1) |  | (ram, 0x73b890, 1), (register, 0x108, 1) | inferred |
| 22 | 0x73b748 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 23 | 0x73b74c | if ((register, 0x108, 1)) goto (ram, 0x73b930, 1) |  | (ram, 0x73b930, 1), (register, 0x108, 1) | inferred |
| 24 | 0x73b754 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 25 | 0x73b754 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc0, 4) | inferred |
| 26 | 0x73b758 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x73b758 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x73b758 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x73b758 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x73b760 | (ram, 0x329ba0, 8)((unique, 0x100005c7, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100005c7, 8) | inferred |
| 31 | 0x73b760 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xcb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xcb, 4) | inferred |
| 32 | 0x73b760 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x73b76c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 34 | 0x73b76c | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 35 | 0x73b76c | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73b76c | (unique, 0x1000035e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73b76c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035e, 8), (const, 0x10, 8) | inferred |
| 38 | 0x73b76c | (unique, 0x100000fe, 8) = cast((unique, 0x100005cf, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100005cf, 8) | inferred |
| 39 | 0x73b76c | (unique, 0x100005d7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005d7, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x73b77c | *((unique, 0x100004ba, 8)) = (unique, 0x100005e7, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ba, 8), (unique, 0x100005e7, 8) | exact |
| 41 | 0x73b77c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xdc, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xdc, 4) | inferred |
| 42 | 0x73b77c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 43 | 0x73b77c | (unique, 0x100005df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73b77c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73b77c | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73b77c | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73b77c | (unique, 0x1000010e, 8) = cast((unique, 0x100005df, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100005df, 8) | inferred |
| 48 | 0x73b77c | (unique, 0x100005e7, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100000ce, 8) | inferred |
| 49 | 0x73b780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x73b780 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x73b780 | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73b780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000376, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73b784 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x96, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x96, 1) | inferred |
| 54 | 0x73b788 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x8, 1) | inferred |
| 55 | 0x73b78c | *((unique, 0xc000, 8)) = (unique, 0x100005ef, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ef, 4) | exact |
| 56 | 0x73b78c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe5, 4) | inferred |
| 57 | 0x73b78c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x73b78c | (unique, 0x100005ef, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005ef, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x73b790 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 60 | 0x73b790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x73b790 | (unique, 0x10000136, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73b790 | (unique, 0x100005f3, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000136, 8) | inferred |
| 63 | 0x73b7a0 | *((unique, 0x100005fb, 8)) = (const, 0x4000000040400000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x4000000040400... | exact |
| 64 | 0x73b7a0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf0, 4) | inferred |
| 65 | 0x73b7a0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x73b7a0 | (unique, 0x100005fb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005fb, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x73b7a8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 68 | 0x73b7a8 | *((unique, 0x10000603, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000603, 8), (unique, 0x48000, 4) | exact |
| 69 | 0x73b7a8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf6, 4) | inferred |
| 70 | 0x73b7a8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf8, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf8, 4) | inferred |
| 71 | 0x73b7a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 72 | 0x73b7a8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x73b7a8 | (unique, 0x10000603, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000603, 8) | (unique, 0x73e00, 8) | inferred |
| 74 | 0x73b7ac | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 75 | 0x73b7ac | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xfb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xfb, 4) | inferred |
| 76 | 0x73b7ac | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 77 | 0x73b7ac | (unique, 0x10000613, 8) = (unique, 0x1000060b, 8) + (const, 0x4, 8) | (unique, 0x10000613, 8) | (unique, 0x1000060b, 8), (const, 0x4, 8) | exact |
| 78 | 0x73b7ac | (unique, 0x1000060b, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000156, 8) | inferred |
| 79 | 0x73b7ac | (unique, 0xbe00, 8) = cast((unique, 0x10000613, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000613, 8) | inferred |
| 80 | 0x73b7b0 | *((unique, 0x1000061b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000061b, 8), (const, 0xffff, 2) | exact |
| 81 | 0x73b7b0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xfe, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xfe, 4) | inferred |
| 82 | 0x73b7b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 83 | 0x73b7b0 | (unique, 0x1000061b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000061b, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x73b7b4 | *((unique, 0x10000623, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0xffffffff00000... | exact |
| 85 | 0x73b7b4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x101, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x101, 4) | inferred |
| 86 | 0x73b7b4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 87 | 0x73b7b4 | (unique, 0x10000623, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000623, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x73b7b8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 89 | 0x73b7b8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x105, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x105, 4) | inferred |
| 90 | 0x73b7b8 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 91 | 0x73b7b8 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 92 | 0x73b7b8 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 93 | 0x73b7b8 | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73b7b8 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x8, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000442, 8), (const, 0x8, 8) | inferred |
| 95 | 0x73b7b8 | (unique, 0x1000063b, 8) = (unique, 0x10000633, 8) + (const, 0x4, 8) | (unique, 0x1000063b, 8) | (unique, 0x10000633, 8), (const, 0x4, 8) | exact |
| 96 | 0x73b7b8 | (unique, 0x1000017e, 8) = cast((unique, 0x1000062b, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000062b, 8) | inferred |
| 97 | 0x73b7b8 | (unique, 0x10000633, 8) = cast((unique, 0x100004c2, 8)) | (unique, 0x10000633, 8) | (unique, 0x100004c2, 8) | inferred |
| 98 | 0x73b7b8 | (unique, 0xbe00, 8) = cast((unique, 0x1000063b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000063b, 8) | inferred |
| 99 | 0x73b7bc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 100 | 0x73b7bc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x109, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x109, 4) | inferred |
| 101 | 0x73b7bc | (unique, 0x1000018e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 102 | 0x73b7bc | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x73b7bc | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 104 | 0x73b7bc | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73b7bc | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 106 | 0x73b7bc | (unique, 0x10000653, 8) = (unique, 0x1000064b, 8) + (const, 0x4, 8) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x4, 8) | exact |
| 107 | 0x73b7bc | (unique, 0x10000196, 8) = cast((unique, 0x10000643, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000643, 8) | inferred |
| 108 | 0x73b7bc | (unique, 0x1000064b, 8) = cast((unique, 0x100004d2, 8)) | (unique, 0x1000064b, 8) | (unique, 0x100004d2, 8) | inferred |
| 109 | 0x73b7bc | (unique, 0xcb00, 8) = cast((unique, 0x10000653, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000653, 8) | inferred |
| 110 | 0x73b7c0 | *((unique, 0x10000663, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000663, 8), (unique, 0x59b00, 1) | exact |
| 111 | 0x73b7c0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x10c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x10c, 4) | inferred |
| 112 | 0x73b7c0 | (unique, 0x100001a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 113 | 0x73b7c0 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73b7c0 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 115 | 0x73b7c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a6, 8), (const, 0x10, 8) | inferred |
| 116 | 0x73b7c0 | (unique, 0x100001ae, 8) = cast((unique, 0x1000065b, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000065b, 8) | inferred |
| 117 | 0x73b7c0 | (unique, 0x10000663, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000663, 8) | (unique, 0xbc00, 8) | inferred |
| 118 | 0x73b7c4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 119 | 0x73b7c4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x110, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x110, 4) | inferred |
| 120 | 0x73b7c4 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 121 | 0x73b7c4 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 122 | 0x73b7c4 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 123 | 0x73b7c4 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x10, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100003b6, 8), (const, 0x10, 8) | inferred |
| 124 | 0x73b7c4 | (unique, 0x1000067b, 8) = (unique, 0x10000673, 8) + (const, 0x4, 8) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x4, 8) | exact |
| 125 | 0x73b7c4 | (unique, 0x100001c6, 8) = cast((unique, 0x1000066b, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000066b, 8) | inferred |
| 126 | 0x73b7c4 | (unique, 0x10000673, 8) = cast((unique, 0x1000046a, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000046a, 8) | inferred |
| 127 | 0x73b7c4 | (unique, 0xcb00, 8) = cast((unique, 0x1000067b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000067b, 8) | inferred |
| 128 | 0x73b7c8 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 129 | 0x73b7c8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x112, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x112, 4) | inferred |
| 130 | 0x73b7c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 131 | 0x73b7cc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 132 | 0x73b7cc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x116, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x116, 4) | inferred |
| 133 | 0x73b7cc | (unique, 0x100001de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 134 | 0x73b7cc | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 135 | 0x73b7cc | (unique, 0x1000068b, 8) = (unique, 0x10000683, 8) + (const, 0x4, 8) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x4, 8) | exact |
| 136 | 0x73b7cc | (unique, 0x10000683, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x10000683, 8) | (unique, 0x100001e6, 8) | inferred |
| 137 | 0x73b7cc | (unique, 0xcb00, 8) = cast((unique, 0x1000068b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000068b, 8) | inferred |
| 138 | 0x73b7d0 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 139 | 0x73b7d0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x118, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x118, 4) | inferred |
| 140 | 0x73b7d4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 141 | 0x73b7d4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x11b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x11b, 4) | inferred |
| 142 | 0x73b7d8 | *((unique, 0x10000693, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000693, 8), (register, 0x4000, 8) | exact |
| 143 | 0x73b7d8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x11d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x11d, 4) | inferred |
| 144 | 0x73b7d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 145 | 0x73b7d8 | (unique, 0x10000693, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000693, 8) | (unique, 0xc200, 8) | inferred |
| 146 | 0x73b7e0 | (register, 0x4000, 8) = (ram, 0x31f290, 8)((const, 0x24, 8)) | (register, 0x4000, 8) | (ram, 0x31f290, 8), (const, 0x24, 8) | inferred |
| 147 | 0x73b7e0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x120, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x120, 4) | inferred |
| 148 | 0x73b7e4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 149 | 0x73b7e4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x123, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x123, 4) | inferred |
| 150 | 0x73b7e8 | *((unique, 0x1000069b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000069b, 8), (const, 0xffff, 2) | exact |
| 151 | 0x73b7e8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x126, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x126, 4) | inferred |
| 152 | 0x73b7e8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 153 | 0x73b7e8 | (unique, 0x1000069b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000069b, 8) | (unique, 0xbe00, 8) | inferred |
| 154 | 0x73b7ec | *((unique, 0x100006a3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0xffff, 2) | exact |
| 155 | 0x73b7ec | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x129, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x129, 4) | inferred |
| 156 | 0x73b7ec | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 157 | 0x73b7ec | (unique, 0x100006a3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006a3, 8) | (unique, 0xbe00, 8) | inferred |
| 158 | 0x73b7f0 | *((unique, 0x100006ab, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006ab, 8), (const, 0xffff, 2) | exact |
| 159 | 0x73b7f0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x12c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x12c, 4) | inferred |
| 160 | 0x73b7f0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 161 | 0x73b7f0 | (unique, 0x100006ab, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006ab, 8) | (unique, 0xbe00, 8) | inferred |
| 162 | 0x73b7f4 | *((unique, 0x100006b3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006b3, 8), (const, 0xffff, 2) | exact |
| 163 | 0x73b7f4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x12f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x12f, 4) | inferred |
| 164 | 0x73b7f4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 165 | 0x73b7f4 | (unique, 0x100006b3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006b3, 8) | (unique, 0xbe00, 8) | inferred |
| 166 | 0x73b7f8 | *((unique, 0x100006bb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006bb, 8), (const, 0xffff, 2) | exact |
| 167 | 0x73b7f8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x132, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x132, 4) | inferred |
| 168 | 0x73b7f8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 169 | 0x73b7f8 | (unique, 0x100006bb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006bb, 8) | (unique, 0xbe00, 8) | inferred |
| 170 | 0x73b7fc | *((unique, 0x100006c3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006c3, 8), (const, 0xffff, 2) | exact |
| 171 | 0x73b7fc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x135, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x135, 4) | inferred |
| 172 | 0x73b7fc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 173 | 0x73b7fc | (unique, 0x100006c3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006c3, 8) | (unique, 0xbe00, 8) | inferred |
| 174 | 0x73b800 | *((unique, 0x100006cb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006cb, 8), (const, 0xffff, 2) | exact |
| 175 | 0x73b800 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x138, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x138, 4) | inferred |
| 176 | 0x73b800 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 177 | 0x73b800 | (unique, 0x100006cb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006cb, 8) | (unique, 0xbe00, 8) | inferred |
| 178 | 0x73b804 | *((unique, 0x100006d3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006d3, 8), (const, 0xffff, 2) | exact |
| 179 | 0x73b804 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x13b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x13b, 4) | inferred |
| 180 | 0x73b804 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 181 | 0x73b804 | (unique, 0x100006d3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006d3, 8) | (unique, 0xbe00, 8) | inferred |
| 182 | 0x73b808 | *((unique, 0x100006db, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x4000, 8) | exact |
| 183 | 0x73b808 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x13d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x13d, 4) | inferred |
| 184 | 0x73b808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 185 | 0x73b808 | (unique, 0x100006db, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006db, 8) | (unique, 0xc200, 8) | inferred |
| 186 | 0x73b80c | *((unique, 0x100006e3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006e3, 8), (const, 0xffff, 2) | exact |
| 187 | 0x73b80c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x140, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x140, 4) | inferred |
| 188 | 0x73b80c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 189 | 0x73b80c | (unique, 0x100006e3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006e3, 8) | (unique, 0xbe00, 8) | inferred |
| 190 | 0x73b81c | *((unique, 0xc000, 8)) = (ram, 0xa8b688, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | exact |
| 191 | 0x73b81c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x148, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x148, 4) | inferred |
| 192 | 0x73b81c | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 193 | 0x73b81c | (unique, 0x100006f3, 8) = (unique, 0x100006eb, 8) + (const, 0x4, 8) | (unique, 0x100006f3, 8) | (unique, 0x100006eb, 8), (const, 0x4, 8) | exact |
| 194 | 0x73b81c | (unique, 0x100006eb, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0x100006eb, 8) | (unique, 0x1000024e, 8) | inferred |
| 195 | 0x73b81c | (unique, 0xc000, 8) = cast((unique, 0x100006f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f3, 8) | inferred |
| 196 | 0x73b820 | branch((ram, 0x73b930, 1)) |  | (ram, 0x73b930, 1) | inferred |
| 197 | 0x73b828 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 198 | 0x73b828 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x93, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x93, 4) | inferred |
| 199 | 0x73b82c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x73b82c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 201 | 0x73b834 | (ram, 0x32a870, 8)((unique, 0x100006fb, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x100006fb, 8), (register, 0x4008, 8) | inferred |
| 202 | 0x73b834 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x98, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x98, 4) | inferred |
| 203 | 0x73b834 | (unique, 0x100006fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006fb, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x73b838 | branch((ram, 0x73b930, 1)) |  | (ram, 0x73b930, 1) | inferred |
| 205 | 0x73b840 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 206 | 0x73b840 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x81, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x81, 4) | inferred |
| 207 | 0x73b844 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x73b844 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 209 | 0x73b85c | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 210 | 0x73b85c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8d, 4) | inferred |
| 211 | 0x73b860 | branch((ram, 0x73b930, 1)) |  | (ram, 0x73b930, 1) | inferred |
| 212 | 0x73b868 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 213 | 0x73b868 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1f0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1f0, 4) | inferred |
| 214 | 0x73b86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x73b86c | (unique, 0x1000026e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 216 | 0x73b86c | (unique, 0x100003c6, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 217 | 0x73b86c | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 218 | 0x73b86c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047a, 8), (const, 0x18, 8) | inferred |
| 219 | 0x73b870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x73b870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 221 | 0x73b874 | (unique, 0x10000286, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 222 | 0x73b874 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 223 | 0x73b874 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 224 | 0x73b874 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048a, 8), (const, 0x8, 8) | inferred |
| 225 | 0x73b87c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 226 | 0x73b880 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x73b884 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x73b884 | (unique, 0x3b500, 8) = phi((unique, 0x10000532, 8), (unique, 0x1000053a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000532, 8), (unique, 0x1000053a, 8) | inferred |
| 229 | 0x73b884 | (unique, 0x10000532, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000532, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x73b884 | (unique, 0x1000053a, 8) = copy((unique, 0x10000542, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000542, 8) | inferred |
| 231 | 0x73b884 | (unique, 0x10000542, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000542, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x73b888 | (ram, 0x3315e0, 8)((unique, 0x1000054a, 8), (unique, 0x10000552, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3315e0, 8), (unique, 0x1000054a, 8), (unique, 0x10000552, 8... | inferred |
| 233 | 0x73b888 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x214, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x214, 4) | inferred |
| 234 | 0x73b888 | (unique, 0x1000054a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x73b888 | (unique, 0x10000552, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000552, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 236 | 0x73b88c | branch((ram, 0x73b930, 1)) |  | (ram, 0x73b930, 1) | inferred |
| 237 | 0x73b894 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 238 | 0x73b894 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x14e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x14e, 4) | inferred |
| 239 | 0x73b898 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 240 | 0x73b898 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 241 | 0x73b898 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 242 | 0x73b898 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 243 | 0x73b8a0 | (ram, 0x329ba0, 8)((unique, 0x1000055a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000055a, 8) | inferred |
| 244 | 0x73b8a0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x159, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x159, 4) | inferred |
| 245 | 0x73b8a0 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 246 | 0x73b8ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 247 | 0x73b8ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 248 | 0x73b8ac | (unique, 0x10000562, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000562, 8) | (unique, 0xbc00, 8) | inferred |
| 249 | 0x73b8b4 | *((unique, 0x1000056a, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x47c00, 4) | exact |
| 250 | 0x73b8b4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x162, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x162, 4) | inferred |
| 251 | 0x73b8b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 252 | 0x73b8b4 | (unique, 0x1000056a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000056a, 8) | (unique, 0xc000, 8) | inferred |
| 253 | 0x73b8bc | *((unique, 0x100004f2, 8)) = (unique, 0x1000057a, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f2, 8), (unique, 0x1000057a, 8) | exact |
| 254 | 0x73b8bc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x16b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x16b, 4) | inferred |
| 255 | 0x73b8bc | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 256 | 0x73b8bc | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x73b8bc | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 258 | 0x73b8bc | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 259 | 0x73b8bc | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 260 | 0x73b8bc | (unique, 0x100002be, 8) = cast((unique, 0x10000572, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000572, 8) | inferred |
| 261 | 0x73b8bc | (unique, 0x1000057a, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100000c6, 8) | inferred |
| 262 | 0x73b8c0 | (unique, 0x10000582, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x10000582, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 263 | 0x73b8c0 | (unique, 0x24900, 1) = cast((unique, 0x10000582, 1)) | (unique, 0x24900, 1) | (unique, 0x10000582, 1) | inferred |
| 264 | 0x73b8cc | *((unique, 0x10000583, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x24900, 1) | exact |
| 265 | 0x73b8cc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x172, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x172, 4) | inferred |
| 266 | 0x73b8cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x73b8cc | (unique, 0x10000583, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000583, 8) | (unique, 0xbc00, 8) | inferred |
| 268 | 0x73b8d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 269 | 0x73b8d0 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 270 | 0x73b8d0 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 271 | 0x73b8d0 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 272 | 0x73b8d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 273 | 0x73b8d4 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 274 | 0x73b8d4 | (unique, 0x10000593, 8) = (unique, 0x1000058b, 8) + (const, 0x4, 8) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x4, 8) | exact |
| 275 | 0x73b8d4 | (unique, 0x1000058b, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100002de, 8) | inferred |
| 276 | 0x73b8d4 | (register, 0x4040, 8) = cast((unique, 0x10000593, 8)) | (register, 0x4040, 8) | (unique, 0x10000593, 8) | inferred |
| 277 | 0x73b8d8 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x73b8dc | if ((register, 0x101, 1)) goto (ram, 0x73b910, 1) |  | (ram, 0x73b910, 1), (register, 0x101, 1) | inferred |
| 279 | 0x73b8e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x73b8e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 281 | 0x73b8e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x73b8e4 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 283 | 0x73b8e4 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 284 | 0x73b8e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x4, 8) | inferred |
| 285 | 0x73b8e8 | (register, 0x101, 1) = float_notequal((unique, 0x1000059b, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (unique, 0x1000059b, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x73b8e8 | (unique, 0x1000059b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000059b, 4) | (register, 0x5000, 4) | inferred |
| 287 | 0x73b8ec | if ((register, 0x101, 1)) goto (ram, 0x73b910, 1) |  | (ram, 0x73b910, 1), (register, 0x101, 1) | inferred |
| 288 | 0x73b8f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x73b8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 290 | 0x73b8f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x73b8f4 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 292 | 0x73b8f4 | (unique, 0x10000406, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 293 | 0x73b8f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 294 | 0x73b8f8 | (register, 0x101, 1) = float_notequal((unique, 0x1000059f, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (unique, 0x1000059f, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x73b8f8 | (unique, 0x1000059f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000059f, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x73b8fc | if ((register, 0x101, 1)) goto (ram, 0x73b910, 1) |  | (ram, 0x73b910, 1), (register, 0x101, 1) | inferred |
| 297 | 0x73b900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005a3, 8) | exact |
| 298 | 0x73b900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 299 | 0x73b900 | (unique, 0x100005a3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a3, 8) | (unique, 0xc000, 8) | inferred |
| 300 | 0x73b908 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 301 | 0x73b90c | if ((register, 0x101, 1)) goto (ram, 0x73b930, 1) |  | (ram, 0x73b930, 1), (register, 0x101, 1) | inferred |
| 302 | 0x73b910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x73b910 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 304 | 0x73b910 | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 305 | 0x73b910 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 306 | 0x73b914 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 307 | 0x73b918 | *((unique, 0xc000, 8)) = (unique, 0x100005ab, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ab, 4) | exact |
| 308 | 0x73b918 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1df, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1df, 4) | inferred |
| 309 | 0x73b918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 310 | 0x73b918 | (unique, 0x100005ab, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005ab, 4) | (unique, 0x48f00, 4) | inferred |
| 311 | 0x73b91c | (unique, 0x100004fa, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 312 | 0x73b91c | (unique, 0x10000502, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 313 | 0x73b91c | (unique, 0x1000050a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 314 | 0x73b91c | (unique, 0x10000512, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 315 | 0x73b91c | (unique, 0x1000051a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000051a, 4) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 316 | 0x73b91c | (unique, 0x1000051e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000051e, 4) | (const, 0x1b1, 4), (unique, 0x10000512, 8) | exact |
| 317 | 0x73b924 | *((unique, 0x10000522, 8)) = (unique, 0x1000051a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (unique, 0x1000051a, 4) | exact |
| 318 | 0x73b924 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1e4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1e4, 4) | inferred |
| 319 | 0x73b924 | (unique, 0x10000522, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000522, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 320 | 0x73b924 | (unique, 0x1000052a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000052a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 321 | 0x73b924 | *((unique, 0x1000052a, 8)) = (unique, 0x1000051e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052a, 8), (unique, 0x1000051e, 4) | exact |
| 322 | 0x73b928 | *((unique, 0x100005af, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005af, 8), (unique, 0x48000, 4) | exact |
| 323 | 0x73b928 | *((unique, 0x100005b7, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b7, 8), (const, 0x40000000, 4) | exact |
| 324 | 0x73b928 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1e8, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1e8, 4) | inferred |
| 325 | 0x73b928 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1ea, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1ea, 4) | inferred |
| 326 | 0x73b928 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 327 | 0x73b928 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 328 | 0x73b928 | (unique, 0x100005af, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005af, 8) | (unique, 0xef00, 8) | inferred |
| 329 | 0x73b928 | (unique, 0x100005b7, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100005b7, 8) | (unique, 0x73e00, 8) | inferred |
| 330 | 0x73b92c | *((unique, 0x100005bf, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100005bf, 8), (unique, 0x59b00, 1) | exact |
| 331 | 0x73b92c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1ed, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1ed, 4) | inferred |
| 332 | 0x73b92c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 333 | 0x73b92c | (unique, 0x100005bf, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005bf, 8) | (unique, 0xbc00, 8) | inferred |
| 334 | 0x73b930 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 335 | 0x73b930 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 336 | 0x73b930 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0... | inferred |
| 337 | 0x73b940 | return (unique, 0x1000070b, 8) |  | (const, 0x0, 8), (unique, 0x1000070b, 8) | inferred |
| 338 | 0x73b940 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |
| 339 | 0x73b940 | (unique, 0x1000070b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000070b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x73b6cc\n0x73b6ec"]
    BB1["Block 1\n0x73b738\n0x73b73c"]
    BB2["Block 2\n0x73b864\n0x73b884"]
    BB3["Block 3\n0x73b884\n0x73b884"]
    BB4["Block 4\n0x73b884\n0x73b88c"]
    BB5["Block 5\n0x73b740\n0x73b744"]
    BB6["Block 6\n0x73b890\n0x73b8dc"]
    BB7["Block 7\n0x73b8e0\n0x73b8ec"]
    BB8["Block 8\n0x73b8f0\n0x73b8fc"]
    BB9["Block 9\n0x73b900\n0x73b90c"]
    BB10["Block 10\n0x73b910\n0x73b92c"]
    BB11["Block 11\n0x73b748\n0x73b74c"]
    BB12["Block 12\n0x73b750\n0x73b820"]
    BB13["Block 13\n0x73b6f0\n0x73b6f4"]
    BB14["Block 14\n0x73b824\n0x73b838"]
    BB15["Block 15\n0x73b6f8\n0x73b6fc"]
    BB16["Block 16\n0x73b83c\n0x73b860"]
    BB17["Block 17\n0x73b700\n0x73b704"]
    BB18["Block 18\n0x73b708\n0x73b734"]
    BB19["Block 19\n0x73b930\n0x73b940"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b6cc | 0x73b6ec | 0 | 2 |
| 1 | 0x73b738 | 0x73b73c | 1 | 2 |
| 2 | 0x73b864 | 0x73b884 | 1 | 2 |
| 3 | 0x73b884 | 0x73b884 | 1 | 1 |
| 4 | 0x73b884 | 0x73b88c | 2 | 1 |
| 5 | 0x73b740 | 0x73b744 | 1 | 2 |
| 6 | 0x73b890 | 0x73b8dc | 1 | 2 |
| 7 | 0x73b8e0 | 0x73b8ec | 1 | 2 |
| 8 | 0x73b8f0 | 0x73b8fc | 1 | 2 |
| 9 | 0x73b900 | 0x73b90c | 1 | 2 |
| 10 | 0x73b910 | 0x73b92c | 4 | 1 |
| 11 | 0x73b748 | 0x73b74c | 1 | 2 |
| 12 | 0x73b750 | 0x73b820 | 1 | 1 |
| 13 | 0x73b6f0 | 0x73b6f4 | 1 | 2 |
| 14 | 0x73b824 | 0x73b838 | 1 | 1 |
| 15 | 0x73b6f8 | 0x73b6fc | 1 | 2 |
| 16 | 0x73b83c | 0x73b860 | 1 | 1 |
| 17 | 0x73b700 | 0x73b704 | 1 | 2 |
| 18 | 0x73b708 | 0x73b734 | 1 | 1 |
| 19 | 0x73b930 | 0x73b940 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x73b6cc\n0x73b6ef"]
    BB1["Block 1\n0x73b6f0\n0x73b6f7"]
    BB2["Block 2\n0x73b6f8\n0x73b6ff"]
    BB3["Block 3\n0x73b700\n0x73b707"]
    BB4["Block 4\n0x73b708\n0x73b737"]
    BB5["Block 5\n0x73b738\n0x73b73f"]
    BB6["Block 6\n0x73b740\n0x73b747"]
    BB7["Block 7\n0x73b748\n0x73b74f"]
    BB8["Block 8\n0x73b750\n0x73b823"]
    BB9["Block 9\n0x73b824\n0x73b83b"]
    BB10["Block 10\n0x73b83c\n0x73b863"]
    BB11["Block 11\n0x73b864\n0x73b88f"]
    BB12["Block 12\n0x73b890\n0x73b8df"]
    BB13["Block 13\n0x73b8e0\n0x73b8ef"]
    BB14["Block 14\n0x73b8f0\n0x73b8ff"]
    BB15["Block 15\n0x73b900\n0x73b90f"]
    BB16["Block 16\n0x73b910\n0x73b92f"]
    BB17["Block 17\n0x73b930\n0x73b943"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b6cc | 0x73b6ef | 9 |
| 1 | 0x73b6f0 | 0x73b6f7 | 2 |
| 2 | 0x73b6f8 | 0x73b6ff | 2 |
| 3 | 0x73b700 | 0x73b707 | 2 |
| 4 | 0x73b708 | 0x73b737 | 12 |
| 5 | 0x73b738 | 0x73b73f | 2 |
| 6 | 0x73b740 | 0x73b747 | 2 |
| 7 | 0x73b748 | 0x73b74f | 2 |
| 8 | 0x73b750 | 0x73b823 | 53 |
| 9 | 0x73b824 | 0x73b83b | 6 |
| 10 | 0x73b83c | 0x73b863 | 10 |
| 11 | 0x73b864 | 0x73b88f | 11 |
| 12 | 0x73b890 | 0x73b8df | 20 |
| 13 | 0x73b8e0 | 0x73b8ef | 4 |
| 14 | 0x73b8f0 | 0x73b8ff | 4 |
| 15 | 0x73b900 | 0x73b90f | 4 |
| 16 | 0x73b910 | 0x73b92f | 8 |
| 17 | 0x73b930 | 0x73b943 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 5 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToPointAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b2a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100004ba, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005fb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000603, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000061b, 8) |
| global_write | addr: (unique, 0x10000623, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000663, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000693, 8) |
| call_arg | callee: (ram, 0x31f290, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000069b, 8) |
| global_write | addr: (unique, 0x100006a3, 8) |
| global_write | addr: (unique, 0x100006ab, 8) |
| global_write | addr: (unique, 0x100006b3, 8) |
| global_write | addr: (unique, 0x100006bb, 8) |
| global_write | addr: (unique, 0x100006c3, 8) |
| global_write | addr: (unique, 0x100006cb, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    CreateSubTask -->|"call"| CTaskComplexDriveToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCreateCarAndGetIn_callee["CTaskSimpleCreateCarAndGetIn"]
    CreateSubTask -->|"call"| CTaskSimpleCreateCarAndGetIn_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b600` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b944` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73b70c` | No | Yes | operator_new |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` | `0x73b730` | No | Yes | CTaskComplexDriveToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x73b754` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73b760` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x73b7d0` | No | Yes | operator_new |
| `operator_new` | `CNodeRoute` | `0x31f290` | `0x73b7e0` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x73b828` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x73b834` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x73b840` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x73b85c` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x73b868` | No | Yes | operator_new |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x3315e0` | `0x73b888` | No | Yes | CTaskSimpleCreateCarAndGetIn |
| `operator_new` | `CTask` | `0x32c460` | `0x73b894` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73b8a0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882cf8` | — | — | INDIRECTION | No | Yes |
| `0x8fb1b8` | — | — | DATA | No | Yes |
| `0x73b6c8` | CTaskComplexGoToPointAnyMeans::CreateNextSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b9b4` | CTaskComplexGoToPointAnyMeans::CreateFirstSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
