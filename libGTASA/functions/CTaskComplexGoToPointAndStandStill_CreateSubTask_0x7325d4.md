# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7325d4` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGoToPointAndStandStill * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x7325d4` .. `0x7328d3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:732
DWARF DIE: fb9bd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAndStandStill * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7325d4
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: CTask * CreateSubTask(CTaskComplexGoToPointAndStandStill * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:732
   DWARF DIE: fb9bd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAndStandStill * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStill::CreateSubTask
          (CTaskComplexGoToPointAndStandStill *this,int iSubTaskType,CPed *pPed)

{
  undefined4 uVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  CTask *pCVar7;
  bool bTillStopped;
  CMatrix *pCVar8;
  undefined4 uVar9;
  CTaskComplexLeaveCar *this_00;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)0x0;
  if (iSubTaskType < 0x2c0) {
    if (iSubTaskType == 0xca) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pTargetVehicle = 0;
      (this_00->super_CTaskComplex).m_pSubTask = (CTask *)0x0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&this_00->m_pTargetVehicle + 4) = 1;
    }
    else if (iSubTaskType == 0xcb) {
      if (((((byte)this->field_0x30 >> 1 & 1) == 0) ||
          (pCVar7 = (this->super_CTaskComplex).m_pSubTask, pCVar7 == (CTask *)0x0)) ||
         (iVar6 = (*pCVar7->_vptr_CTask[5])(), iVar6 != 900)) {
        this_00 = CTask::operator_new(0x28);
        fVar10 = 8.0;
        iVar6 = 1;
        bTillStopped = false;
      }
      else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fDist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar10 = (pPed->m_extractedVelocity).y;
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        if (0.01 <= fVar10) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar17 = ((this->m_vTarget).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) *
                   pCVar8->yy +
                   pCVar8->xy *
                   ((this->m_vTarget).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) +
                   pCVar8->zy *
                   ((this->m_vTarget).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z);
          if (fVar17 <= 0.01) {
            fVar10 = 16.0;
          }
          else {
                    /* Begin: inline float GetTimeStep(void) */
            fVar10 = 50.0 / ((fVar17 / (fVar10 * 0.5)) * CTimer::ms_fTimeStep - CTimer::ms_fTimeStep
                            );
            if (16.0 < fVar10) {
              fVar10 = 16.0;
            }
          }
        }
        else {
          fVar10 = 8.0;
        }
        this_00 = CTask::operator_new(0x28);
        iVar6 = 2000;
        bTillStopped = true;
      }
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,iVar6,false,bTillStopped,fVar10);
    }
  }
  else if (iSubTaskType == 900) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskSimpleGoToPoint * p@[???] */
    this_00 = CTask::operator_new(0x38);
    iVar6 = this->m_iMoveState;
    fVar10 = this->m_fTargetRadius;
    bVar4 = this->field_0x30;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(int *)&(this_00->super_CTaskComplex).m_pSubTask = iVar6;
    iVar6 = this_00->m_iDelayTime;
    bVar5 = *(byte *)((long)&this_00->m_iDelayTime + 1);
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    bVar4 = bVar5 & 0xe0 | (bVar4 & 1) << 3;
    *(undefined8 *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 4) =
         *(undefined8 *)&(this->m_vTarget).super_RwV3d;
    RVar3 = (this->m_vTarget).super_RwV3d.z;
    *(byte *)&this_00->m_iDelayTime = (byte)iVar6 & 0xc0;
    *(RwReal *)((long)&this_00->m_pTargetVehicle + 4) = RVar3;
    this_00->m_iTargetDoor = (int)fVar10;
    *(byte *)((long)&this_00->m_iDelayTime + 1) = bVar4;
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
    if (((byte)this->field_0x30 >> 3 & 1) != 0) {
                    /* Begin: inline void SetDontCompleteThisFrame(CTaskSimpleGoToPoint * this) */
      *(byte *)((long)&this_00->m_iDelayTime + 1) = bVar4 | 0x10;
    }
    if (this->m_iMoveState == 7) {
                    /* Begin: inline void SelectMoveState(CTaskComplexGoToPointAndStandStill * this,
                       CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float
                       fSprintDistance)
                       Unresolved local var: float fDistSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = *(undefined8 *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 4);
      fVar10 = this->m_fSlowDownDistance;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      uVar14 = (pCVar2->m_translate).super_RwV3d.x;
      uVar16 = (pCVar2->m_translate).super_RwV3d.y;
      fVar17 = (float)uVar14 - (float)uVar11;
      fVar12 = (float)uVar16 - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar17 = fVar17 * fVar17 + fVar12 * fVar12;
      fVar12 = 100.0;
    }
    else {
      if (this->m_iMoveState != 6) {
        return (CTask *)this_00;
      }
                    /* Begin: inline void SelectMoveState(CTaskComplexGoToPointAndStandStill * this,
                       CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float
                       fSprintDistance)
                       Unresolved local var: float fDistSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = *(undefined8 *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 4);
      fVar10 = this->m_fSlowDownDistance;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      uVar13 = (pCVar2->m_translate).super_RwV3d.x;
      uVar15 = (pCVar2->m_translate).super_RwV3d.y;
      fVar17 = (float)uVar13 - (float)uVar11;
      fVar12 = (float)uVar15 - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar17 = fVar17 * fVar17 + fVar12 * fVar12;
      fVar12 = 1e+16;
    }
    uVar9 = 6;
    if (fVar12 <= fVar17 + 0.0) {
      uVar9 = 7;
    }
    uVar1 = 4;
    if (fVar10 * fVar10 <= fVar17 + 0.0) {
      uVar1 = uVar9;
    }
    *(undefined4 *)&(this_00->super_CTaskComplex).m_pSubTask = uVar1;
  }
  else if (iSubTaskType == 0x2c0) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7325f8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7325fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 2 | `0x7325fc` | **CBRANCH** | `` | `(ram, 0x732664, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x732600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 4 | `0x732604` | **CBRANCH** | `` | `(ram, 0x73269c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x732608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 6 | `0x73260c` | **CBRANCH** | `` | `(ram, 0x732824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x732610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x732610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x732614` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x732614` | **CBRANCH** | `` | `(ram, 0x7327a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x732614` | **INT_RIGHT** | `(unique, 0x100000cb, 1)` | `(unique, 0x10000750, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x732614` | **INT_AND** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x732614` | **CAST** | `(unique, 0x10000750, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x732618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x732618` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x732618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73261c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x73261c` | **CBRANCH** | `` | `(ram, 0x7327a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x732620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 20 | `0x732620` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x732624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x732624` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x732628` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x732628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x73262c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 26 | `0x732630` | **CBRANCH** | `` | `(ram, 0x7327a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x732634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x732634` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x732634` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x732634` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x732634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73263c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x73263c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4010, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73263c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x732644` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732644` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x732644` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x732644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x732648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73264c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x732650` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x732650` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000613, 8), (unique, 0x1000061b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x732650` | **COPY** | `(unique, 0x10000613, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x732650` | **COPY** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000751, 8)` | Direct copy/assignment of a value |
| 45 | `0x732650` | **CAST** | `(unique, 0x10000751, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x732654` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 47 | `0x732658` | **CBRANCH** | `` | `(ram, 0x732840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x73265c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 49 | `0x732660` | **BRANCH** | `` | `(ram, 0x7328b8, 1)` | Unconditional jump to target address |
| 50 | `0x732664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 51 | `0x732668` | **CBRANCH** | `` | `(ram, 0x7326d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x73266c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 53 | `0x732670` | **CBRANCH** | `` | `(ram, 0x732824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x732678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 55 | `0x732678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x73267c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x73267c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x732694` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 59 | `0x732694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x732698` | **BRANCH** | `` | `(ram, 0x732824, 1)` | Unconditional jump to target address |
| 61 | `0x7326a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 62 | `0x7326a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7326a8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000728, 8)` | Direct function call |
| 64 | `0x7326a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7326a8` | **CAST** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x7326b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x7326b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7326b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7326b8` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 70 | `0x7326bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x7326bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7326bc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7326bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7326c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x10000738, 8)` | Store value to memory address |
| 75 | `0x7326c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7326c4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7326c4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7326c4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7326c4` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7326c4` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 81 | `0x7326c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 82 | `0x7326c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7326c8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7326c8` | **INT_ADD** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x7326c8` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 86 | `0x7326c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8)` | Type cast without changing bit representation |
| 87 | `0x7326cc` | **BRANCH** | `` | `(ram, 0x732824, 1)` | Unconditional jump to target address |
| 88 | `0x7326d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 89 | `0x7326d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7326d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7326d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7326dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7326dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7326e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x7326e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7326e8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000643, 8)` | Direct function call |
| 97 | `0x7326e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7326e8` | **CAST** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x7326f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 100 | `0x7326f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7326f4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7326f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7326f4` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x7326f8` | **LOAD** | `(unique, 0x10000597, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7326f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7326f8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000597, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x7326fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x7326fc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7326fc` | **INT_ADD** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (const, 0x1, 8)` | Integer addition |
| 110 | `0x7326fc` | **CAST** | `(unique, 0x10000653, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 111 | `0x7326fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065b, 8)` | Type cast without changing bit representation |
| 112 | `0x732704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8), (unique, 0x10000663, 8)` | Store value to memory address |
| 113 | `0x732704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x732704` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x732704` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x732704` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x732704` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x732704` | **CAST** | `(unique, 0x10000663, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 119 | `0x732708` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 120 | `0x732708` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x732708` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x732708` | **CAST** | `(unique, 0x1000066b, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 123 | `0x73270c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 124 | `0x732710` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 125 | `0x732714` | **INT_OR** | `(unique, 0x28800, 1)` | `(unique, 0x24300, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 126 | `0x732714` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x100000d3, 1), (const, 0x3, 1)` | Left bit shift |
| 127 | `0x732714` | **INT_AND** | `(unique, 0x100000d3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x732718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8)` | Store value to memory address |
| 129 | `0x732718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x732718` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x732718` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100001ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x732718` | **INT_ADD** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x732718` | **CAST** | `(unique, 0x10000673, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 134 | `0x732718` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 135 | `0x73271c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x73271c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x73271c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x73271c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x732720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 140 | `0x732720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x732720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x732720` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 143 | `0x73272c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 144 | `0x73272c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000069b, 4)` | Store value to memory address |
| 145 | `0x73272c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x73272c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x73272c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73272c` | **INT_ADD** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8)` | Integer addition |
| 149 | `0x73272c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x73272c` | **CAST** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 151 | `0x73272c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000693, 8)` | Type cast without changing bit representation |
| 152 | `0x73272c` | **CAST** | `(unique, 0x1000069b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 153 | `0x732730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1)` | Store value to memory address |
| 154 | `0x732730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x732730` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x732730` | **INT_ADD** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x732730` | **CAST** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 158 | `0x732730` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a7, 8)` | Type cast without changing bit representation |
| 159 | `0x732738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x100006af, 8)` | Store value to memory address |
| 160 | `0x732738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x732738` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x732738` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x732738` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x732738` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x732738` | **CAST** | `(unique, 0x100006af, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 166 | `0x73273c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x73273c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x732740` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ce, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x732740` | **CBRANCH** | `` | `(ram, 0x73274c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x732740` | **INT_RIGHT** | `(unique, 0x100000cd, 1)` | `(unique, 0x100006b7, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x732740` | **INT_AND** | `(unique, 0x100000ce, 1)` | `(unique, 0x100000cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x732740` | **CAST** | `(unique, 0x100006b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 173 | `0x732744` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x28800, 1), (const, 0x10, 1)` | Bitwise OR |
| 174 | `0x732748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 175 | `0x732748` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x732748` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x732748` | **INT_ADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x1, 8)` | Integer addition |
| 178 | `0x732748` | **CAST** | `(unique, 0x100006b8, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 179 | `0x732748` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 180 | `0x73274c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x73274c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x73274c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x732750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 184 | `0x732754` | **CBRANCH** | `` | `(ram, 0x7327c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x732758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 186 | `0x73275c` | **CBRANCH** | `` | `(ram, 0x732824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x732760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x732760` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x732760` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x732760` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x732760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x732764` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x732764` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x732764` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x732764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x732768` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 197 | `0x732768` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x732768` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x10000287, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x732768` | **INT_ADD** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x4, 8)` | Integer addition |
| 200 | `0x732768` | **CAST** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000417, 8)` | Type cast without changing bit representation |
| 201 | `0x732768` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000700, 8)` | Type cast without changing bit representation |
| 202 | `0x73276c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x73276c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x732770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x732774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x732778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x732778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000623, 8), (unique, 0x1000062b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x732778` | **COPY** | `(unique, 0x10000623, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x732778` | **COPY** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000708, 8)` | Direct copy/assignment of a value |
| 210 | `0x732778` | **CAST** | `(unique, 0x10000708, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x73277c` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x73277c` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x73277c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x73277c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x73277c` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x73277c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73277c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 218 | `0x73277c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 219 | `0x732784` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000718, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 220 | `0x732784` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000071c, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 221 | `0x732784` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x732784` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100005cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x732784` | **INT_RIGHT** | `(unique, 0x100005cb, 8)` | `(unique, 0x10000710, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x732784` | **CAST** | `(unique, 0x10000710, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 225 | `0x732784` | **CAST** | `(unique, 0x10000718, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 226 | `0x732784` | **CAST** | `(unique, 0x1000071c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 227 | `0x732788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 228 | `0x732788` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 229 | `0x732790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 230 | `0x732794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 231 | `0x732798` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x5a0e1bca, 4)` | Direct copy/assignment of a value |
| 232 | `0x73279c` | **BRANCH** | `` | `(ram, 0x732800, 1)` | Unconditional jump to target address |
| 233 | `0x7327a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7327a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 235 | `0x7327a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7327a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 237 | `0x7327ac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 238 | `0x7327b4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x7327b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7327b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7327b8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7327b8` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7327b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7327bc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000759, 8), (register, 0x4008, 4), (...` | Direct function call |
| 245 | `0x7327bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7327bc` | **CAST** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 247 | `0x7327c0` | **BRANCH** | `` | `(ram, 0x732824, 1)` | Unconditional jump to target address |
| 248 | `0x7327c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x7327c4` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7327c4` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7327c4` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7327c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7327c8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7327c8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7327c8` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7327c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7327cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 258 | `0x7327cc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7327cc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100002cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7327cc` | **INT_ADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x4, 8)` | Integer addition |
| 261 | `0x7327cc` | **CAST** | `(unique, 0x100006c8, 8)` | `(unique, 0x1000044f, 8)` | Type cast without changing bit representation |
| 262 | `0x7327cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 263 | `0x7327d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x7327d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7327d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x7327d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7327dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7327dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000633, 8), (unique, 0x1000063b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7327dc` | **COPY** | `(unique, 0x10000633, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 270 | `0x7327dc` | **COPY** | `(unique, 0x1000063b, 8)` | `(unique, 0x100006d8, 8)` | Direct copy/assignment of a value |
| 271 | `0x7327dc` | **CAST** | `(unique, 0x100006d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x7327e0` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7327e0` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7327e0` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7327e0` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7327e0` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7327e0` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7327e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 279 | `0x7327e0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8)` | Load value from memory address |
| 280 | `0x7327e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100006e8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 281 | `0x7327e8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100006ec, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 282 | `0x7327e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x7327e8` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000603, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x7327e8` | **INT_RIGHT** | `(unique, 0x10000603, 8)` | `(unique, 0x100006e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x7327e8` | **CAST** | `(unique, 0x100006e0, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 286 | `0x7327e8` | **CAST** | `(unique, 0x100006e8, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 287 | `0x7327e8` | **CAST** | `(unique, 0x100006ec, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 288 | `0x7327ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x7327ec` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 290 | `0x7327f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 291 | `0x7327fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 292 | `0x732800` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x732800` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x732800` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x732804` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 296 | `0x732808` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 297 | `0x73280c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 298 | `0x732810` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 299 | `0x732810` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 300 | `0x732810` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x732814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 302 | `0x73281c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 303 | `0x73281c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000060b, 4), (unique, 0x1000060f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x73281c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 305 | `0x73281c` | **COPY** | `(unique, 0x1000060b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 306 | `0x73281c` | **COPY** | `(unique, 0x1000060f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 307 | `0x732820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000720, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 308 | `0x732820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x732820` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x732820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x732820` | **CAST** | `(unique, 0x10000720, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 312 | `0x732824` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 313 | `0x732824` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x732824` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x732824` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 316 | `0x73283c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000761, 8)` | Return from current function |
| 317 | `0x73283c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 318 | `0x73283c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 319 | `0x73283c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006f0, 8)` | Return from current function |
| 320 | `0x73283c` | **CAST** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 321 | `0x73283c` | **CAST** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 322 | `0x732840` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8)` | Load value from memory address |
| 323 | `0x732840` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 324 | `0x732840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x732840` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x732840` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x732840` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x732840` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x732840` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000477, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x732844` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 331 | `0x732844` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 332 | `0x732844` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x732844` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x732844` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x732844` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x732844` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x732844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x732848` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x732848` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x732848` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x732848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x73284c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x73284c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x73284c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x73284c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x732850` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 347 | `0x732854` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 348 | `0x732854` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 349 | `0x732854` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x732854` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x732858` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 352 | `0x73285c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x73285c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x732860` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 355 | `0x732864` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 356 | `0x732868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 357 | `0x732868` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x73286c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 359 | `0x73286c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 360 | `0x732874` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 361 | `0x732874` | **CBRANCH** | `` | `(ram, 0x7328b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x732890` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 363 | `0x732894` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 364 | `0x732898` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 365 | `0x732898` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 366 | `0x73289c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point division |
| 367 | `0x7328a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41800000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 368 | `0x7328a8` | **CBRANCH** | `` | `(ram, 0x7328b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7328ac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 370 | `0x7328b0` | **BRANCH** | `` | `(ram, 0x7328b8, 1)` | Unconditional jump to target address |
| 371 | `0x7328b4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 372 | `0x7328b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7328bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 374 | `0x7328bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7328c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 376 | `0x7328c4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 377 | `0x7328d0` | **BRANCH** | `` | `(ram, 0x7327b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 927 | 2582 | 1655 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 925 | 2572 | 1647 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 923 | 2490 | 1567 |
| pCVar2 | (unique, 0x10000613, 8) | ? | — | 923 | 2591 | 1668 |
| pCVar2 | (unique, 0x1000061b, 8) | ? | — | 923 | 2592 | 1669 |
| pCVar2 | (unique, 0x10000623, 8) | ? | — | 925 | 2593 | 1668 |
| pCVar2 | (unique, 0x1000062b, 8) | ? | — | 925 | 2594 | 1669 |
| pCVar2 | (unique, 0x10000633, 8) | ? | — | 927 | 2595 | 1668 |
| pCVar2 | (unique, 0x1000063b, 8) | ? | — | 927 | 2596 | 1669 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 716 | 920 | 204 |
| uVar1 | (unique, 0x1000060b, 4) | ? | — | 920 | 2589 | 1669 |
| uVar1 | (unique, 0x1000060f, 4) | ? | — | 920 | 2590 | 1670 |
| this | (register, 0x4000, 8) | ? | — | 2417 | 2488 | 71 |
| bTillStopped | (register, 0x4018, 1) | ? | — | 180 | 2370 | 2190 |
| bTillStopped | (register, 0x4018, 1) | ? | — | 2368 | 2370 | 2 |
| bTillStopped | (register, 0x4018, 1) | ? | — | 2369 | 2370 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 82 | 2420 | 2338 |
| pPed | (register, 0x4010, 8) | ? | — | 2421 | 2472 | 51 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 922 | 2590 | 1668 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 695 | 922 | 227 |
| uVar9 | (register, 0x4048, 4) | ? | — | 922 | 2190 | 1268 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 48 | 437 | 389 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 718 | 2477 | 1759 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 590 | 2468 | 1878 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 105 | 2494 | 2389 |
| bVar4 | (unique, 0x28800, 1) | ? | — | 540 | 2362 | 1822 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 472 | 2364 | 1892 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 524 | 535 | 11 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 466 | 481 | 15 |
| iVar6 | (unique, 0x10000597, 4) | ? | — | 483 | 2568 | 2085 |
| iVar6 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| iVar6 | (register, 0x4008, 4) | ? | — | 180 | 2180 | 2000 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2178 | 2180 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2179 | 2180 | 1 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 486 | 2361 | 1875 |
| uVar14 | (register, 0x5020, 4) | ? | — | 2586 | 2619 | 33 |
| uVar13 | (register, 0x5020, 4) | ? | — | 2576 | 2626 | 50 |
| uVar16 | (register, 0x5024, 4) | ? | — | 2587 | 2620 | 33 |
| uVar15 | (register, 0x5024, 4) | ? | — | 2577 | 2627 | 50 |
| fVar10 | (unique, 0x48f00, 4) | ? | — | 469 | 2608 | 2139 |
| fVar10 | (register, 0x5000, 4) | ? | — | 180 | 2128 | 1948 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2128 | 2129 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 108 | 2122 | 2014 |
| fVar10 | (register, 0x5040, 4) | ? | — | 675 | 1565 | 890 |
| fVar10 | (register, 0x5040, 4) | ? | — | 604 | 1565 | 961 |
| fVar10 | (register, 0x5040, 4) | ? | — | 732 | 1565 | 833 |
| fVar10 | (register, 0x5100, 4) | ? | — | 2126 | 2128 | 2 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1987 | 2126 | 139 |
| fVar10 | (register, 0x5100, 4) | ? | — | 345 | 2126 | 1781 |
| fVar10 | (register, 0x5100, 4) | ? | — | 2126 | 2131 | 5 |
| fVar10 | (register, 0x5100, 4) | ? | — | 2126 | 2130 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 1114 | 2636 | 1522 |
| this_00 | (register, 0x4000, 8) | ? | — | 169 | 1114 | 945 |
| this_00 | (register, 0x4000, 8) | ? | — | 381 | 1114 | 733 |
| this_00 | (register, 0x4000, 8) | ? | — | 394 | 2629 | 2235 |
| this_00 | (register, 0x4000, 8) | ? | — | 446 | 1284 | 838 |
| this_00 | (register, 0x4000, 8) | ? | — | 464 | 2597 | 2133 |
| this_00 | (register, 0x4098, 8) | ? | — | 182 | 1284 | 1102 |
| this_00 | (register, 0x4098, 8) | ? | — | 45 | 1284 | 1239 |
| fVar12 | (register, 0x5004, 4) | ? | — | 765 | 770 | 5 |
| fVar12 | (register, 0x5004, 4) | ? | — | 637 | 642 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2170 | 2194 | 24 |
| fVar12 | (register, 0x5020, 4) | ? | — | 663 | 2170 | 1507 |
| fVar12 | (register, 0x5020, 4) | ? | — | 791 | 2170 | 1379 |
| uVar11 | (register, 0x5000, 8) | ? | — | 727 | 2618 | 1891 |
| uVar11 | (register, 0x5000, 8) | ? | — | 599 | 2625 | 2026 |
| fVar17 | (register, 0x5000, 4) | ? | — | 764 | 769 | 5 |
| fVar17 | (register, 0x5000, 4) | ? | — | 657 | 2236 | 1579 |
| fVar17 | (register, 0x5000, 4) | ? | — | 652 | 2236 | 1584 |
| fVar17 | (register, 0x5000, 4) | ? | — | 780 | 2236 | 1456 |
| fVar17 | (register, 0x5000, 4) | ? | — | 636 | 641 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 292 | 334 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7327dc | PTRSUB@0x7327e0, PTRSUB@0x7327e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x732778 | PTRSUB@0x73277c, PTRSUB@0x73277c |
| pCVar2 | (unique, 0x3b500, 8) | 0x732650 | PTRSUB@0x732844, PTRSUB@0x732844, PTRSUB@0x73284c |
| uVar1 | (unique, 0x3b200, 4) | 0x73281c | STORE@0x732820 |
| bTillStopped | (register, 0x4018, 1) | 0x7327b8 | CALL@0x7327bc |
| uVar9 | (unique, 0x3b200, 4) | 0x732810 | COPY@0x73281c |
| iVar6 | (register, 0x4008, 4) | 0x7327b8 | CALL@0x7327bc |
| fVar10 | (register, 0x5000, 4) | 0x7327b8 | CALL@0x7327bc |
| fVar10 | (register, 0x5040, 4) | 0x732800 | FLOAT_MULT@0x732808, FLOAT_MULT@0x732808 |
| fVar10 | (register, 0x5100, 4) | 0x7328b8 | MULTIEQUAL@0x7327b8 |
| this_00 | (register, 0x4000, 8) | 0x7327b8 | CAST@0x7327bc, MULTIEQUAL@0x732824 |
| this_00 | (register, 0x4098, 8) | 0x732824 | COPY@0x732824 |
| fVar12 | (register, 0x5020, 4) | 0x732800 | FLOAT_LESSEQUAL@0x73280c |
| fVar17 | (register, 0x5000, 4) | 0x732800 | FLOAT_ADD@0x732794 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 211

## Decompiler AST

Nodes: 795 | Edges: 794

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7325d4 | — |
| block_1 | BlockNode | B1 | 0x732664 | — |
| block_2 | BlockNode | B2 | 0x7326d0 | — |
| block_3 | BlockNode | B3 | 0x732744 | — |
| block_4 | BlockNode | B4 | 0x73274c | — |
| block_5 | BlockNode | B5 | 0x7327c4 | — |
| block_6 | BlockNode | B6 | 0x7327dc | — |
| block_7 | BlockNode | B7 | 0x7327dc | — |
| block_8 | BlockNode | B8 | 0x732758 | — |
| block_9 | BlockNode | B9 | 0x732824 | — |
| block_10 | BlockNode | B10 | 0x732760 | — |
| block_11 | BlockNode | B11 | 0x732778 | — |
| block_12 | BlockNode | B12 | 0x732778 | — |
| block_13 | BlockNode | B13 | 0x732800 | — |
| block_14 | BlockNode | B14 | 0x732810 | — |
| block_15 | BlockNode | B15 | 0x732810 | — |
| block_16 | BlockNode | B16 | 0x73281c | — |
| block_17 | BlockNode | B17 | 0x73281c | — |
| block_18 | BlockNode | B18 | 0x73266c | — |
| block_19 | BlockNode | B19 | 0x732674 | — |
| block_20 | BlockNode | B20 | 0x732600 | — |
| block_21 | BlockNode | B21 | 0x73269c | — |
| block_22 | BlockNode | B22 | 0x732608 | — |
| block_23 | BlockNode | B23 | 0x732610 | — |
| block_24 | BlockNode | B24 | 0x732618 | — |
| block_25 | BlockNode | B25 | 0x732620 | — |
| block_26 | BlockNode | B26 | 0x7327a0 | — |
| block_27 | BlockNode | B27 | 0x732634 | — |
| block_28 | BlockNode | B28 | 0x732650 | — |
| block_29 | BlockNode | B29 | 0x732650 | — |
| block_30 | BlockNode | B30 | 0x732840 | — |
| block_31 | BlockNode | B31 | 0x7328b4 | — |
| block_32 | BlockNode | B32 | 0x732878 | — |
| block_33 | BlockNode | B33 | 0x7328ac | — |
| block_34 | BlockNode | B34 | 0x73265c | — |
| block_35 | BlockNode | B35 | 0x7328b8 | — |
| block_36 | BlockNode | B36 | 0x7327b8 | — |
| block_37 | BlockNode | B37 | 0x732824 | — |
| stmt_0 | StmtNode | assignment | 0x7325f8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7325fc | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7325fc | 2 |
| expr_5 | ExprNode | None (ram, 0x732664, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x732600 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x732604 | 4 |
| expr_9 | ExprNode | None (ram, 0x73269c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x732608 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x73260c | 6 |
| expr_13 | ExprNode | None (ram, 0x732824, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x732610 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x732610 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x732614 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cc, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x732614 | 10 |
| expr_21 | ExprNode | None (ram, 0x7327a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x732614 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x10000750, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x732614 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x100000cb, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x732614 | 13 |
| expr_27 | ExprNode | (unique, 0x10000750, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | load | 0x732618 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x732618 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x732618 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73261c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x73261c | 18 |
| expr_37 | ExprNode | None (ram, 0x7327a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x732620 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x732620 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x732624 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732624 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x732628 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x732628 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x73262c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x732630 | 26 |
| expr_53 | ExprNode | None (ram, 0x7327a0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x732634 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x732634 | 28 |
| expr_57 | ExprNode | (unique, 0x10000127, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x732634 | 29 |
| expr_59 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732634 | 30 |
| expr_61 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x732634 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004bf, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x73263c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73263c | 33 |
| expr_67 | ExprNode | (unique, 0x10000137, 8) (register, 0x4010, 8), (const, 0x634, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73263c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732644 | 35 |
| expr_71 | ExprNode | (unique, 0x10000147, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732644 | 36 |
| expr_73 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x732644 | 37 |
| expr_75 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x732644 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cf, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x732648 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73264c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x732650 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x732650 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000613, 8), (unique, 0x1000061b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x732650 | 43 |
| expr_87 | ExprNode | (unique, 0x10000613, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x732650 | 44 |
| expr_89 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000751, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x732650 | 45 |
| expr_91 | ExprNode | (unique, 0x10000751, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x732654 | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x732658 | 47 |
| expr_95 | ExprNode | None (ram, 0x732840, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73265c | 48 |
| expr_97 | ExprNode | (register, 0x5100, 4) (const, 0x41000000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x732660 | 49 |
| expr_99 | ExprNode | None (ram, 0x7328b8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x732664 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x732668 | 51 |
| expr_103 | ExprNode | None (ram, 0x7326d0, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x73266c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x732670 | 53 |
| expr_107 | ExprNode | None (ram, 0x732824, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x732678 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x732678 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1be, 4) | — | — |
| stmt_112 | StmtNode | load | 0x73267c | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73267c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_116 | StmtNode | call | 0x732694 | 58 |
| expr_117 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_118 | StmtNode | assignment | 0x732694 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ca, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x732698 | 60 |
| expr_121 | ExprNode | None (ram, 0x732824, 1) | — | — |
| stmt_122 | StmtNode | call | 0x7326a0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7326a0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18a, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7326a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000728, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7326a8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7326a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000728, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7326b8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7326b8 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x195, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7326b8 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7326b8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000730, 8) (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7326bc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7326bc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x198, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7326bc | 72 |
| expr_145 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7326bc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7326c4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x10000738, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7326c4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7326c4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7326c4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7326c4 | 78 |
| expr_157 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7326c4 | 79 |
| expr_159 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7326c4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000738, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7326c8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7326c8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7326c8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7326c8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000740, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7326c8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000187, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7326c8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000748, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7326cc | 87 |
| expr_175 | ExprNode | None (ram, 0x732824, 1) | — | — |
| stmt_176 | StmtNode | call | 0x7326d4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7326d4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7326d8 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7326d8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7326dc | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7326dc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7326e0 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7326e0 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7326e8 | 96 |
| expr_193 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000643, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7326e8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1dc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7326e8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000643, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7326f4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7326f4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7326f4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7326f4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7326f4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000064b, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7326f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000597, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7326f8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7326f8 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000597, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x7326fc | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7326fc | 108 |
| expr_217 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7326fc | 109 |
| expr_219 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000653, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7326fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000653, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7326fc | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000065b, 8) | — | — |
| stmt_224 | StmtNode | store | 0x732704 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e7, 8), (unique, 0x10000663, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x732704 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x732704 | 114 |
| expr_229 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x732704 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x732704 | 116 |
| expr_233 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x732704 | 117 |
| expr_235 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x732704 | 118 |
| expr_237 | ExprNode | (unique, 0x10000663, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_238 | StmtNode | load | 0x732708 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000066b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x732708 | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x732708 | 121 |
| expr_243 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x732708 | 122 |
| expr_245 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73270c | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x732710 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x732714 | 125 |
| expr_251 | ExprNode | (unique, 0x28800, 1) (unique, 0x24300, 1), (unique, 0x28200, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x732714 | 126 |
| expr_253 | ExprNode | (unique, 0x28200, 1) (unique, 0x100000d3, 1), (const, 0x3, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x732714 | 127 |
| expr_255 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | store | 0x732718 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x732718 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x732718 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x732718 | 131 |
| expr_263 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100001ef, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x732718 | 132 |
| expr_265 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x732718 | 133 |
| expr_267 | ExprNode | (unique, 0x10000673, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x732718 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000067b, 8) | — | — |
| stmt_270 | StmtNode | load | 0x73271c | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73271c | 136 |
| expr_273 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73271c | 137 |
| expr_275 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73271c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x732720 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x24300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x732720 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x210, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x732720 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x732720 | 142 |
| expr_285 | ExprNode | (unique, 0x10000683, 8) (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | store | 0x73272c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | store | 0x73272c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000069b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x73272c | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x217, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x73272c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x219, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x73272c | 147 |
| expr_295 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73272c | 148 |
| expr_297 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000068b, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73272c | 149 |
| expr_299 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x73272c | 150 |
| expr_301 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000217, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73272c | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000693, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73272c | 152 |
| expr_305 | ExprNode | (unique, 0x1000069b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | store | 0x732730 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x732730 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x21c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x732730 | 155 |
| expr_311 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x732730 | 156 |
| expr_313 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x1000069f, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x732730 | 157 |
| expr_315 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x732730 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006a7, 8) | — | — |
| stmt_318 | StmtNode | store | 0x732738 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x100006af, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x732738 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x225, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x732738 | 161 |
| expr_323 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x732738 | 162 |
| expr_325 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x732738 | 163 |
| expr_327 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x732738 | 164 |
| expr_329 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x732738 | 165 |
| expr_331 | ExprNode | (unique, 0x100006af, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_332 | StmtNode | load | 0x73273c | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73273c | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x732740 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ce, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x732740 | 169 |
| expr_339 | ExprNode | None (ram, 0x73274c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x732740 | 170 |
| expr_341 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100006b7, 1), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x732740 | 171 |
| expr_343 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x100000cd, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x732740 | 172 |
| expr_345 | ExprNode | (unique, 0x100006b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x732744 | 173 |
| expr_347 | ExprNode | (unique, 0x74700, 1) (unique, 0x28800, 1), (const, 0x10, 1) | — | — |
| stmt_348 | StmtNode | store | 0x732748 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x732748 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x232, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x732748 | 176 |
| expr_353 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x732748 | 177 |
| expr_355 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x732748 | 178 |
| expr_357 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x732748 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006c0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x73274c | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73274c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x73274c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x732750 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x732754 | 184 |
| expr_369 | ExprNode | None (ram, 0x7327c4, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x732758 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x73275c | 186 |
| expr_373 | ExprNode | None (ram, 0x732824, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x732760 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x732760 | 188 |
| expr_377 | ExprNode | (unique, 0x10000267, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x732760 | 189 |
| expr_379 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x732760 | 190 |
| expr_381 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x732760 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ff, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x732764 | 192 |
| expr_385 | ExprNode | (unique, 0x10000277, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x732764 | 193 |
| expr_387 | ExprNode | (unique, 0x10000407, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x732764 | 194 |
| expr_389 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x732764 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050f, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | load | 0x732768 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x732768 | 197 |
| expr_395 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x732768 | 198 |
| expr_397 | ExprNode | (unique, 0x10000417, 8) (unique, 0x10000287, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x732768 | 199 |
| expr_399 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100006f8, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x732768 | 200 |
| expr_401 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x10000417, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x732768 | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000700, 8) | — | — |
| stmt_404 | StmtNode | load | 0x73276c | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x73276c | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x732770 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x732774 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x732778 | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x732778 | 207 |
| expr_415 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000623, 8), (unique, 0x1000062b, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x732778 | 208 |
| expr_417 | ExprNode | (unique, 0x10000623, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x732778 | 209 |
| expr_419 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000708, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x732778 | 210 |
| expr_421 | ExprNode | (unique, 0x10000708, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73277c | 211 |
| expr_423 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x73277c | 212 |
| expr_425 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000059b, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73277c | 213 |
| expr_427 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x73277c | 214 |
| expr_429 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73277c | 215 |
| expr_431 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73277c | 216 |
| expr_433 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | load | 0x73277c | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_436 | StmtNode | load | 0x73277c | 218 |
| expr_437 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x732784 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (unique, 0x10000718, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x732784 | 220 |
| expr_441 | ExprNode | (register, 0x5004, 4) (unique, 0x1000071c, 4), (register, 0x5004, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x732784 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x732784 | 222 |
| expr_445 | ExprNode | (register, 0x5004, 4) (unique, 0x100005cb, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x732784 | 223 |
| expr_447 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x10000710, 8), (const, 0x20, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x732784 | 224 |
| expr_449 | ExprNode | (unique, 0x10000710, 8) (register, 0x5000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x732784 | 225 |
| expr_451 | ExprNode | (unique, 0x10000718, 4) (register, 0x5020, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x732784 | 226 |
| expr_453 | ExprNode | (unique, 0x1000071c, 4) (register, 0x5024, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x732788 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x732788 | 228 |
| expr_457 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x732790 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x732794 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7325f8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7325fc | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2c0, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 2 | 0x7325fc | if ((unique, 0x2800, 1)) goto (ram, 0x732664, 1) |  | (ram, 0x732664, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x732600 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 4 | 0x732604 | if ((register, 0x108, 1)) goto (ram, 0x73269c, 1) |  | (ram, 0x73269c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x732608 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 6 | 0x73260c | if ((register, 0x108, 1)) goto (ram, 0x732824, 1) |  | (ram, 0x732824, 1), (register, 0x108, 1) | inferred |
| 7 | 0x732610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x732610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x732614 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cc, 1), (const, 0x0, 1) | inferred |
| 10 | 0x732614 | if ((unique, 0x30c00, 1)) goto (ram, 0x7327a0, 1) |  | (ram, 0x7327a0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x732614 | (unique, 0x100000cb, 1) = int_right((unique, 0x10000750, 1), (const, 0x1, 4)) | (unique, 0x100000cb, 1) | (unique, 0x10000750, 1), (const, 0x1, 4) | inferred |
| 12 | 0x732614 | (unique, 0x100000cc, 1) = int_and((unique, 0x100000cb, 1), (const, 0x1, 1)) | (unique, 0x100000cc, 1) | (unique, 0x100000cb, 1), (const, 0x1, 1) | inferred |
| 13 | 0x732614 | (unique, 0x10000750, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000750, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x732618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x732618 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x732618 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x10, 8) | inferred |
| 17 | 0x73261c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73261c | if ((unique, 0x31600, 1)) goto (ram, 0x7327a0, 1) |  | (ram, 0x7327a0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x732620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 20 | 0x732620 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x732624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x732624 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x732628 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 24 | 0x732628 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 25 | 0x73262c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 26 | 0x732630 | if ((register, 0x108, 1)) goto (ram, 0x7327a0, 1) |  | (ram, 0x7327a0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x732634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x732634 | (unique, 0x10000127, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x732634 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 30 | 0x732634 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 31 | 0x732634 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bf, 8), (const, 0x18, 8) | inferred |
| 32 | 0x73263c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x73263c | (unique, 0x10000137, 8) = ptrsub((register, 0x4010, 8), (const, 0x634, 8)) | (unique, 0x10000137, 8) | (register, 0x4010, 8), (const, 0x634, 8) | inferred |
| 34 | 0x73263c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x4, 8) | inferred |
| 35 | 0x732644 | (unique, 0x10000147, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x732644 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 37 | 0x732644 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x732644 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cf, 8), (const, 0x8, 8) | inferred |
| 39 | 0x732648 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x73264c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x732650 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x732650 | (unique, 0x3b500, 8) = phi((unique, 0x10000613, 8), (unique, 0x1000061b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000613, 8), (unique, 0x1000061b, 8) | inferred |
| 43 | 0x732650 | (unique, 0x10000613, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000613, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x732650 | (unique, 0x1000061b, 8) = copy((unique, 0x10000751, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000751, 8) | inferred |
| 45 | 0x732650 | (unique, 0x10000751, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000751, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x732654 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x732658 | if ((register, 0x100, 1)) goto (ram, 0x732840, 1) |  | (ram, 0x732840, 1), (register, 0x100, 1) | inferred |
| 48 | 0x73265c | (register, 0x5100, 4) = copy((const, 0x41000000, 4)) | (register, 0x5100, 4) | (const, 0x41000000, 4) | inferred |
| 49 | 0x732660 | branch((ram, 0x7328b8, 1)) |  | (ram, 0x7328b8, 1) | inferred |
| 50 | 0x732664 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 51 | 0x732668 | if ((register, 0x108, 1)) goto (ram, 0x7326d0, 1) |  | (ram, 0x7326d0, 1), (register, 0x108, 1) | inferred |
| 52 | 0x73266c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 53 | 0x732670 | if ((register, 0x108, 1)) goto (ram, 0x732824, 1) |  | (ram, 0x732824, 1), (register, 0x108, 1) | inferred |
| 54 | 0x732678 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 55 | 0x732678 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1be, 4) | inferred |
| 56 | 0x73267c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x73267c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 58 | 0x732694 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 59 | 0x732694 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ca, 4) | inferred |
| 60 | 0x732698 | branch((ram, 0x732824, 1)) |  | (ram, 0x732824, 1) | inferred |
| 61 | 0x7326a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 62 | 0x7326a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18a, 4) | inferred |
| 63 | 0x7326a8 | (ram, 0x32b7f0, 8)((unique, 0x10000728, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000728, 8) | inferred |
| 64 | 0x7326a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 65 | 0x7326a8 | (unique, 0x10000728, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000728, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x7326b8 | *((unique, 0x10000730, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 2) | exact |
| 67 | 0x7326b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x195, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x195, 4) | inferred |
| 68 | 0x7326b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x7326b8 | (unique, 0x10000730, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000730, 8) | (unique, 0xbe00, 8) | inferred |
| 70 | 0x7326bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x7326bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x198, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x198, 4) | inferred |
| 72 | 0x7326bc | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7326bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x10, 8) | inferred |
| 74 | 0x7326c4 | *((unique, 0x100004df, 8)) = (unique, 0x10000738, 8) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x10000738, 8) | exact |
| 75 | 0x7326c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 76 | 0x7326c4 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 77 | 0x7326c4 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7326c4 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7326c4 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7326c4 | (unique, 0x10000738, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x10000738, 8) | (unique, 0x100000ef, 8) | inferred |
| 81 | 0x7326c8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 82 | 0x7326c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a3, 4) | inferred |
| 83 | 0x7326c8 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7326c8 | (unique, 0x10000748, 8) = (unique, 0x10000740, 8) + (const, 0x4, 8) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (const, 0x4, 8) | exact |
| 85 | 0x7326c8 | (unique, 0x10000740, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000187, 8) | inferred |
| 86 | 0x7326c8 | (unique, 0xc000, 8) = cast((unique, 0x10000748, 8)) | (unique, 0xc000, 8) | (unique, 0x10000748, 8) | inferred |
| 87 | 0x7326cc | branch((ram, 0x732824, 1)) |  | (ram, 0x732824, 1) | inferred |
| 88 | 0x7326d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 89 | 0x7326d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d0, 4) | inferred |
| 90 | 0x7326d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7326d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x7326dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7326dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 94 | 0x7326e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x7326e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 96 | 0x7326e8 | (ram, 0x32b7f0, 8)((unique, 0x10000643, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000643, 8) | inferred |
| 97 | 0x7326e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 98 | 0x7326e8 | (unique, 0x10000643, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x7326f4 | *((unique, 0x1000064b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064b, 8), (unique, 0x48f00, 4) | exact |
| 100 | 0x7326f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e1, 4) | inferred |
| 101 | 0x7326f4 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7326f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x10, 8) | inferred |
| 103 | 0x7326f4 | (unique, 0x1000064b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000064b, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x7326f8 | (unique, 0x10000597, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000597, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7326f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 106 | 0x7326f8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000597, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000597, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7326fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x7326fc | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 109 | 0x7326fc | (unique, 0x1000065b, 8) = (unique, 0x10000653, 8) + (const, 0x1, 8) | (unique, 0x1000065b, 8) | (unique, 0x10000653, 8), (const, 0x1, 8) | exact |
| 110 | 0x7326fc | (unique, 0x10000653, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x10000653, 8) | (unique, 0x100001c7, 8) | inferred |
| 111 | 0x7326fc | (unique, 0xbc00, 8) = cast((unique, 0x1000065b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000065b, 8) | inferred |
| 112 | 0x732704 | *((unique, 0x100004e7, 8)) = (unique, 0x10000663, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e7, 8), (unique, 0x10000663, 8) | exact |
| 113 | 0x732704 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f0, 4) | inferred |
| 114 | 0x732704 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 115 | 0x732704 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x732704 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 117 | 0x732704 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 118 | 0x732704 | (unique, 0x10000663, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x10000663, 8) | (unique, 0x100000f7, 8) | inferred |
| 119 | 0x732708 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 120 | 0x732708 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 121 | 0x732708 | (unique, 0x100001e7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x732708 | (unique, 0x1000066b, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x1000066b, 8) | (unique, 0x100001e7, 8) | inferred |
| 123 | 0x73270c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 124 | 0x732710 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 125 | 0x732714 | (unique, 0x28800, 1) = int_or((unique, 0x24300, 1), (unique, 0x28200, 1)) | (unique, 0x28800, 1) | (unique, 0x24300, 1), (unique, 0x28200, 1) | inferred |
| 126 | 0x732714 | (unique, 0x28200, 1) = int_left((unique, 0x100000d3, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (unique, 0x100000d3, 1), (const, 0x3, 1) | inferred |
| 127 | 0x732714 | (unique, 0x100000d3, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000d3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 128 | 0x732718 | *((unique, 0xcb00, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8) | exact |
| 129 | 0x732718 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20a, 4) | inferred |
| 130 | 0x732718 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x732718 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x10, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100001ef, 8), (const, 0x10, 8) | inferred |
| 132 | 0x732718 | (unique, 0x1000067b, 8) = (unique, 0x10000673, 8) + (const, 0x4, 8) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x4, 8) | exact |
| 133 | 0x732718 | (unique, 0x10000673, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0x10000673, 8) | (unique, 0x100003cf, 8) | inferred |
| 134 | 0x732718 | (unique, 0xcb00, 8) = cast((unique, 0x1000067b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000067b, 8) | inferred |
| 135 | 0x73271c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x73271c | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 137 | 0x73271c | (unique, 0x100003df, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 138 | 0x73271c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 139 | 0x732720 | *((unique, 0x10000683, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x24300, 1) | exact |
| 140 | 0x732720 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x210, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x210, 4) | inferred |
| 141 | 0x732720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 142 | 0x732720 | (unique, 0x10000683, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000683, 8) | (unique, 0xbc00, 8) | inferred |
| 143 | 0x73272c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 144 | 0x73272c | *((unique, 0x73e00, 8)) = (unique, 0x1000069b, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000069b, 4) | exact |
| 145 | 0x73272c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x217, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x217, 4) | inferred |
| 146 | 0x73272c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x219, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x219, 4) | inferred |
| 147 | 0x73272c | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x73272c | (unique, 0x10000693, 8) = (unique, 0x1000068b, 8) + (const, 0x4, 8) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (const, 0x4, 8) | exact |
| 149 | 0x73272c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 150 | 0x73272c | (unique, 0x1000068b, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000217, 8) | inferred |
| 151 | 0x73272c | (unique, 0xef00, 8) = cast((unique, 0x10000693, 8)) | (unique, 0xef00, 8) | (unique, 0x10000693, 8) | inferred |
| 152 | 0x73272c | (unique, 0x1000069b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000069b, 4) | (unique, 0x48f00, 4) | inferred |
| 153 | 0x732730 | *((unique, 0xbc00, 8)) = (unique, 0x28800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1) | exact |
| 154 | 0x732730 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21c, 4) | inferred |
| 155 | 0x732730 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 156 | 0x732730 | (unique, 0x100006a7, 8) = (unique, 0x1000069f, 8) + (const, 0x1, 8) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (const, 0x1, 8) | exact |
| 157 | 0x732730 | (unique, 0x1000069f, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x1000069f, 8) | (unique, 0x1000022f, 8) | inferred |
| 158 | 0x732730 | (unique, 0xbc00, 8) = cast((unique, 0x100006a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006a7, 8) | inferred |
| 159 | 0x732738 | *((unique, 0x100004f7, 8)) = (unique, 0x100006af, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x100006af, 8) | exact |
| 160 | 0x732738 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x225, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x225, 4) | inferred |
| 161 | 0x732738 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 162 | 0x732738 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x732738 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 164 | 0x732738 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 165 | 0x732738 | (unique, 0x100006af, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100006af, 8) | (unique, 0x100000ff, 8) | inferred |
| 166 | 0x73273c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x73273c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x732740 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ce, 1), (const, 0x0, 1) | inferred |
| 169 | 0x732740 | if ((unique, 0x30c00, 1)) goto (ram, 0x73274c, 1) |  | (ram, 0x73274c, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x732740 | (unique, 0x100000cd, 1) = int_right((unique, 0x100006b7, 1), (const, 0x3, 4)) | (unique, 0x100000cd, 1) | (unique, 0x100006b7, 1), (const, 0x3, 4) | inferred |
| 171 | 0x732740 | (unique, 0x100000ce, 1) = int_and((unique, 0x100000cd, 1), (const, 0x1, 1)) | (unique, 0x100000ce, 1) | (unique, 0x100000cd, 1), (const, 0x1, 1) | inferred |
| 172 | 0x732740 | (unique, 0x100006b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006b7, 1) | (unique, 0x4a100, 1) | inferred |
| 173 | 0x732744 | (unique, 0x74700, 1) = int_or((unique, 0x28800, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x28800, 1), (const, 0x10, 1) | inferred |
| 174 | 0x732748 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 175 | 0x732748 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x232, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x232, 4) | inferred |
| 176 | 0x732748 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 177 | 0x732748 | (unique, 0x100006c0, 8) = (unique, 0x100006b8, 8) + (const, 0x1, 8) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x1, 8) | exact |
| 178 | 0x732748 | (unique, 0x100006b8, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0x100006b8, 8) | (unique, 0x1000024f, 8) | inferred |
| 179 | 0x732748 | (unique, 0xbc00, 8) = cast((unique, 0x100006c0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c0, 8) | inferred |
| 180 | 0x73274c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x73274c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 182 | 0x73274c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 183 | 0x732750 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 184 | 0x732754 | if ((register, 0x108, 1)) goto (ram, 0x7327c4, 1) |  | (ram, 0x7327c4, 1), (register, 0x108, 1) | inferred |
| 185 | 0x732758 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 186 | 0x73275c | if ((register, 0x108, 1)) goto (ram, 0x732824, 1) |  | (ram, 0x732824, 1), (register, 0x108, 1) | inferred |
| 187 | 0x732760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x732760 | (unique, 0x10000267, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 189 | 0x732760 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 190 | 0x732760 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 191 | 0x732760 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ff, 8), (const, 0x18, 8) | inferred |
| 192 | 0x732764 | (unique, 0x10000277, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 193 | 0x732764 | (unique, 0x10000407, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 194 | 0x732764 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 195 | 0x732764 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050f, 8), (const, 0x8, 8) | inferred |
| 196 | 0x732768 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 197 | 0x732768 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x732768 | (unique, 0x10000417, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x10, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000287, 8), (const, 0x10, 8) | inferred |
| 199 | 0x732768 | (unique, 0x10000700, 8) = (unique, 0x100006f8, 8) + (const, 0x4, 8) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x4, 8) | exact |
| 200 | 0x732768 | (unique, 0x100006f8, 8) = cast((unique, 0x10000417, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000417, 8) | inferred |
| 201 | 0x732768 | (unique, 0xcb00, 8) = cast((unique, 0x10000700, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000700, 8) | inferred |
| 202 | 0x73276c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x73276c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 204 | 0x732770 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x732774 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 206 | 0x732778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x732778 | (unique, 0x3b500, 8) = phi((unique, 0x10000623, 8), (unique, 0x1000062b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000623, 8), (unique, 0x1000062b, 8) | inferred |
| 208 | 0x732778 | (unique, 0x10000623, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000623, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x732778 | (unique, 0x1000062b, 8) = copy((unique, 0x10000708, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000708, 8) | inferred |
| 210 | 0x732778 | (unique, 0x10000708, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000708, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x73277c | (unique, 0x1000059b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 212 | 0x73277c | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 213 | 0x73277c | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 214 | 0x73277c | (unique, 0x100005b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 215 | 0x73277c | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 216 | 0x73277c | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x4, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x4, 8) | inferred |
| 217 | 0x73277c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 218 | 0x73277c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 219 | 0x732784 | (register, 0x5000, 4) = float_sub((unique, 0x10000718, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000718, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x732784 | (register, 0x5004, 4) = float_sub((unique, 0x1000071c, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x1000071c, 4), (register, 0x5004, 4) | inferred |
| 221 | 0x732784 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 222 | 0x732784 | (register, 0x5004, 4) = subpiece((unique, 0x100005cb, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100005cb, 8), (const, 0x0, 4) | inferred |
| 223 | 0x732784 | (unique, 0x100005cb, 8) = int_right((unique, 0x10000710, 8), (const, 0x20, 4)) | (unique, 0x100005cb, 8) | (unique, 0x10000710, 8), (const, 0x20, 4) | inferred |
| 224 | 0x732784 | (unique, 0x10000710, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000710, 8) | (register, 0x5000, 8) | inferred |
| 225 | 0x732784 | (unique, 0x10000718, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000718, 4) | (register, 0x5020, 4) | inferred |
| 226 | 0x732784 | (unique, 0x1000071c, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000071c, 4) | (register, 0x5024, 4) | inferred |
| 227 | 0x732788 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x732788 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 229 | 0x732790 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 230 | 0x732794 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 231 | 0x732798 | (register, 0x5020, 4) = copy((const, 0x5a0e1bca, 4)) | (register, 0x5020, 4) | (const, 0x5a0e1bca, 4) | inferred |
| 232 | 0x73279c | branch((ram, 0x732800, 1)) |  | (ram, 0x732800, 1) | inferred |
| 233 | 0x7327a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 234 | 0x7327a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 235 | 0x7327a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17d, 4) | inferred |
| 236 | 0x7327a8 | (register, 0x5000, 4) = copy((const, 0x41000000, 4)) | (register, 0x5000, 4) | (const, 0x41000000, 4) | inferred |
| 237 | 0x7327ac | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 238 | 0x7327b4 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x7327b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x7327b8 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x7327b8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 242 | 0x7327b8 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 243 | 0x7327b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 244 | 0x7327bc | (ram, 0x322130, 8)((unique, 0x10000759, 8), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4018, 1), (register, 0x5000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000759, 8), (register, 0x4008, 4),... | inferred |
| 245 | 0x7327bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb4, 4) | inferred |
| 246 | 0x7327bc | (unique, 0x10000759, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8) | inferred |
| 247 | 0x7327c0 | branch((ram, 0x732824, 1)) |  | (ram, 0x732824, 1) | inferred |
| 248 | 0x7327c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x7327c4 | (unique, 0x100002af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7327c4 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7327c4 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7327c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051f, 8), (const, 0x18, 8) | inferred |
| 253 | 0x7327c8 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7327c8 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7327c8 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7327c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 257 | 0x7327cc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 258 | 0x7327cc | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7327cc | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x10, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100002cf, 8), (const, 0x10, 8) | inferred |
| 260 | 0x7327cc | (unique, 0x100006d0, 8) = (unique, 0x100006c8, 8) + (const, 0x4, 8) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x4, 8) | exact |
| 261 | 0x7327cc | (unique, 0x100006c8, 8) = cast((unique, 0x1000044f, 8)) | (unique, 0x100006c8, 8) | (unique, 0x1000044f, 8) | inferred |
| 262 | 0x7327cc | (unique, 0xcb00, 8) = cast((unique, 0x100006d0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006d0, 8) | inferred |
| 263 | 0x7327d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x7327d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 265 | 0x7327d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7327d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 267 | 0x7327dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 268 | 0x7327dc | (unique, 0x3b500, 8) = phi((unique, 0x10000633, 8), (unique, 0x1000063b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000633, 8), (unique, 0x1000063b, 8) | inferred |
| 269 | 0x7327dc | (unique, 0x10000633, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000633, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x7327dc | (unique, 0x1000063b, 8) = copy((unique, 0x100006d8, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100006d8, 8) | inferred |
| 271 | 0x7327dc | (unique, 0x100006d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d8, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x7327e0 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7327e0 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7327e0 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005db, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7327e0 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7327e0 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7327e0 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x4, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (const, 0x4, 8) | inferred |
| 278 | 0x7327e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 279 | 0x7327e0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005fb, 8) | exact |
| 280 | 0x7327e8 | (register, 0x5000, 4) = float_sub((unique, 0x100006e8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100006e8, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x7327e8 | (register, 0x5004, 4) = float_sub((unique, 0x100006ec, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x100006ec, 4), (register, 0x5004, 4) | inferred |
| 282 | 0x7327e8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 283 | 0x7327e8 | (register, 0x5004, 4) = subpiece((unique, 0x10000603, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000603, 8), (const, 0x0, 4) | inferred |
| 284 | 0x7327e8 | (unique, 0x10000603, 8) = int_right((unique, 0x100006e0, 8), (const, 0x20, 4)) | (unique, 0x10000603, 8) | (unique, 0x100006e0, 8), (const, 0x20, 4) | inferred |
| 285 | 0x7327e8 | (unique, 0x100006e0, 8) = cast((register, 0x5000, 8)) | (unique, 0x100006e0, 8) | (register, 0x5000, 8) | inferred |
| 286 | 0x7327e8 | (unique, 0x100006e8, 4) = cast((register, 0x5020, 4)) | (unique, 0x100006e8, 4) | (register, 0x5020, 4) | inferred |
| 287 | 0x7327e8 | (unique, 0x100006ec, 4) = cast((register, 0x5024, 4)) | (unique, 0x100006ec, 4) | (register, 0x5024, 4) | inferred |
| 288 | 0x7327ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x7327ec | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 290 | 0x7327f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 291 | 0x7327fc | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 292 | 0x732800 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 293 | 0x732800 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x732800 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x732804 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 296 | 0x732808 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 297 | 0x73280c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x732810 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 299 | 0x732810 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 300 | 0x732810 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 301 | 0x732814 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x73281c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 303 | 0x73281c | (unique, 0x3b200, 4) = phi((unique, 0x1000060b, 4), (unique, 0x1000060f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000060b, 4), (unique, 0x1000060f, 4) | inferred |
| 304 | 0x73281c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 305 | 0x73281c | (unique, 0x1000060b, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000060b, 4) | (register, 0x4048, 4) | inferred |
| 306 | 0x73281c | (unique, 0x1000060f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000060f, 4) | (unique, 0x3b200, 4) | inferred |
| 307 | 0x732820 | *((unique, 0x10000720, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000720, 8), (unique, 0x3b200, 4) | exact |
| 308 | 0x732820 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2cc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2cc, 4) | inferred |
| 309 | 0x732820 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x732820 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x10, 8) | inferred |
| 311 | 0x732820 | (unique, 0x10000720, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000720, 8) | (unique, 0xc000, 8) | inferred |
| 312 | 0x732824 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 313 | 0x732824 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 314 | 0x732824 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 315 | 0x732824 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 316 | 0x73283c | return (unique, 0x10000761, 8) |  | (const, 0x0, 8), (unique, 0x10000761, 8) | inferred |
| 317 | 0x73283c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 318 | 0x73283c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 319 | 0x73283c | return (unique, 0x100006f0, 8) |  | (const, 0x0, 8), (unique, 0x100006f0, 8) | inferred |
| 320 | 0x73283c | (unique, 0x100006f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f0, 8) | (register, 0x4000, 8) | inferred |
| 321 | 0x73283c | (unique, 0x10000761, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000761, 8) | (register, 0x4000, 8) | inferred |
| 322 | 0x732840 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000046f, 8) | exact |
| 323 | 0x732840 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 324 | 0x732840 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 325 | 0x732840 | (unique, 0x1000030f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 326 | 0x732840 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 327 | 0x732840 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 328 | 0x732840 | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 329 | 0x732840 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000477, 8), (const, 0x4, 8) | inferred |
| 330 | 0x732844 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 331 | 0x732844 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 332 | 0x732844 | (unique, 0x10000327, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 333 | 0x732844 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x732844 | (unique, 0x10000487, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 335 | 0x732844 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 336 | 0x732844 | (unique, 0x10000547, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 337 | 0x732844 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 338 | 0x732848 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x732848 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 340 | 0x732848 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 341 | 0x732848 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049f, 8), (const, 0x8, 8) | inferred |
| 342 | 0x73284c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x73284c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 344 | 0x73284c | (unique, 0x100004af, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 345 | 0x73284c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004af, 8), (const, 0x8, 8) | inferred |
| 346 | 0x732850 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 347 | 0x732854 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 348 | 0x732854 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 349 | 0x732854 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 350 | 0x732854 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 351 | 0x732858 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 352 | 0x73285c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x73285c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 354 | 0x732860 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 355 | 0x732864 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 356 | 0x732868 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 357 | 0x732868 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 358 | 0x73286c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 359 | 0x73286c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 360 | 0x732874 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3c23d70a, 4) | inferred |
| 361 | 0x732874 | if ((unique, 0x2b00, 1)) goto (ram, 0x7328b4, 1) |  | (ram, 0x7328b4, 1), (unique, 0x2b00, 1) | inferred |
| 362 | 0x732890 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 363 | 0x732894 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x732898 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 365 | 0x732898 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (ram, 0xcdc580, 4) | inferred |
| 366 | 0x73289c | (register, 0x5100, 4) = float_div((const, 0x42480000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x42480000, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x7328a8 | (unique, 0x2b00, 1) = float_less((const, 0x41800000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x41800000, 4), (register, 0x5100, 4) | inferred |
| 368 | 0x7328a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7328b8, 1) |  | (ram, 0x7328b8, 1), (unique, 0x2b00, 1) | inferred |
| 369 | 0x7328ac | (register, 0x5100, 4) = copy((const, 0x41800000, 4)) | (register, 0x5100, 4) | (const, 0x41800000, 4) | inferred |
| 370 | 0x7328b0 | branch((ram, 0x7328b8, 1)) |  | (ram, 0x7328b8, 1) | inferred |
| 371 | 0x7328b4 | (register, 0x5100, 4) = copy((const, 0x41800000, 4)) | (register, 0x5100, 4) | (const, 0x41800000, 4) | inferred |
| 372 | 0x7328b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 373 | 0x7328bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 374 | 0x7328bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa9, 4) | inferred |
| 375 | 0x7328c0 | (register, 0x4008, 4) = copy((const, 0x7d0, 4)) | (register, 0x4008, 4) | (const, 0x7d0, 4) | inferred |
| 376 | 0x7328c4 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 377 | 0x7328d0 | branch((ram, 0x7327b8, 1)) |  | (ram, 0x7327b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7325d4\n0x7325fc"]
    BB1["Block 1\n0x732664\n0x732668"]
    BB2["Block 2\n0x7326d0\n0x732740"]
    BB3["Block 3\n0x732744\n0x732748"]
    BB4["Block 4\n0x73274c\n0x732754"]
    BB5["Block 5\n0x7327c4\n0x7327dc"]
    BB6["Block 6\n0x7327dc\n0x7327dc"]
    BB7["Block 7\n0x7327dc\n0x7327fc"]
    BB8["Block 8\n0x732758\n0x73275c"]
    BB9["Block 9\n0x732824\n0x73283c"]
    BB10["Block 10\n0x732760\n0x732778"]
    BB11["Block 11\n0x732778\n0x732778"]
    BB12["Block 12\n0x732778\n0x73279c"]
    BB13["Block 13\n0x732800\n0x732810"]
    BB14["Block 14\n0x732810\n0x732810"]
    BB15["Block 15\n0x732810\n0x73281c"]
    BB16["Block 16\n0x73281c\n0x73281c"]
    BB17["Block 17\n0x73281c\n0x732820"]
    BB18["Block 18\n0x73266c\n0x732670"]
    BB19["Block 19\n0x732674\n0x732698"]
    BB20["Block 20\n0x732600\n0x732604"]
    BB21["Block 21\n0x73269c\n0x7326cc"]
    BB22["Block 22\n0x732608\n0x73260c"]
    BB23["Block 23\n0x732610\n0x732614"]
    BB24["Block 24\n0x732618\n0x73261c"]
    BB25["Block 25\n0x732620\n0x732630"]
    BB26["Block 26\n0x7327a0\n0x7327b4"]
    BB27["Block 27\n0x732634\n0x732650"]
    BB28["Block 28\n0x732650\n0x732650"]
    BB29["Block 29\n0x732650\n0x732658"]
    BB30["Block 30\n0x732840\n0x732874"]
    BB31["Block 31\n0x7328b4\n0x7328b4"]
    BB32["Block 32\n0x732878\n0x7328a8"]
    BB33["Block 33\n0x7328ac\n0x7328b0"]
    BB34["Block 34\n0x73265c\n0x732660"]
    BB35["Block 35\n0x7328b8\n0x7328d0"]
    BB36["Block 36\n0x7327b8\n0x7327c0"]
    BB37["Block 37\n0x732824\n0x73283c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB37
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB37
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB37
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7325d4 | 0x7325fc | 0 | 2 |
| 1 | 0x732664 | 0x732668 | 1 | 2 |
| 2 | 0x7326d0 | 0x732740 | 1 | 2 |
| 3 | 0x732744 | 0x732748 | 1 | 1 |
| 4 | 0x73274c | 0x732754 | 2 | 2 |
| 5 | 0x7327c4 | 0x7327dc | 1 | 2 |
| 6 | 0x7327dc | 0x7327dc | 1 | 1 |
| 7 | 0x7327dc | 0x7327fc | 2 | 1 |
| 8 | 0x732758 | 0x73275c | 1 | 2 |
| 9 | 0x732824 | 0x73283c | 1 | 0 |
| 10 | 0x732760 | 0x732778 | 1 | 2 |
| 11 | 0x732778 | 0x732778 | 1 | 1 |
| 12 | 0x732778 | 0x73279c | 2 | 1 |
| 13 | 0x732800 | 0x732810 | 2 | 2 |
| 14 | 0x732810 | 0x732810 | 1 | 1 |
| 15 | 0x732810 | 0x73281c | 2 | 2 |
| 16 | 0x73281c | 0x73281c | 1 | 1 |
| 17 | 0x73281c | 0x732820 | 2 | 1 |
| 18 | 0x73266c | 0x732670 | 1 | 2 |
| 19 | 0x732674 | 0x732698 | 1 | 1 |
| 20 | 0x732600 | 0x732604 | 1 | 2 |
| 21 | 0x73269c | 0x7326cc | 1 | 1 |
| 22 | 0x732608 | 0x73260c | 1 | 2 |
| 23 | 0x732610 | 0x732614 | 1 | 2 |
| 24 | 0x732618 | 0x73261c | 1 | 2 |
| 25 | 0x732620 | 0x732630 | 1 | 2 |
| 26 | 0x7327a0 | 0x7327b4 | 3 | 1 |
| 27 | 0x732634 | 0x732650 | 1 | 2 |
| 28 | 0x732650 | 0x732650 | 1 | 1 |
| 29 | 0x732650 | 0x732658 | 2 | 2 |
| 30 | 0x732840 | 0x732874 | 1 | 2 |
| 31 | 0x7328b4 | 0x7328b4 | 1 | 1 |
| 32 | 0x732878 | 0x7328a8 | 1 | 2 |
| 33 | 0x7328ac | 0x7328b0 | 1 | 1 |
| 34 | 0x73265c | 0x732660 | 1 | 1 |
| 35 | 0x7328b8 | 0x7328d0 | 4 | 1 |
| 36 | 0x7327b8 | 0x7327c0 | 2 | 1 |
| 37 | 0x732824 | 0x73283c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7325d4\n0x7325ff"]
    BB1["Block 1\n0x732600\n0x732607"]
    BB2["Block 2\n0x732608\n0x73260f"]
    BB3["Block 3\n0x732610\n0x732617"]
    BB4["Block 4\n0x732618\n0x73261f"]
    BB5["Block 5\n0x732620\n0x732633"]
    BB6["Block 6\n0x732634\n0x73265b"]
    BB7["Block 7\n0x73265c\n0x732663"]
    BB8["Block 8\n0x732664\n0x73266b"]
    BB9["Block 9\n0x73266c\n0x732673"]
    BB10["Block 10\n0x732674\n0x73269b"]
    BB11["Block 11\n0x73269c\n0x7326cf"]
    BB12["Block 12\n0x7326d0\n0x732743"]
    BB13["Block 13\n0x732744\n0x73274b"]
    BB14["Block 14\n0x73274c\n0x732757"]
    BB15["Block 15\n0x732758\n0x73275f"]
    BB16["Block 16\n0x732760\n0x73279f"]
    BB17["Block 17\n0x7327a0\n0x7327b7"]
    BB18["Block 18\n0x7327b8\n0x7327c3"]
    BB19["Block 19\n0x7327c4\n0x7327ff"]
    BB20["Block 20\n0x732800\n0x732823"]
    BB21["Block 21\n0x732824\n0x73283f"]
    BB22["Block 22\n0x732840\n0x732877"]
    BB23["Block 23\n0x732878\n0x7328ab"]
    BB24["Block 24\n0x7328ac\n0x7328b3"]
    BB25["Block 25\n0x7328b4\n0x7328b7"]
    BB26["Block 26\n0x7328b8\n0x7328d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7325d4 | 0x7325ff | 11 |
| 1 | 0x732600 | 0x732607 | 2 |
| 2 | 0x732608 | 0x73260f | 2 |
| 3 | 0x732610 | 0x732617 | 2 |
| 4 | 0x732618 | 0x73261f | 2 |
| 5 | 0x732620 | 0x732633 | 5 |
| 6 | 0x732634 | 0x73265b | 10 |
| 7 | 0x73265c | 0x732663 | 2 |
| 8 | 0x732664 | 0x73266b | 2 |
| 9 | 0x73266c | 0x732673 | 2 |
| 10 | 0x732674 | 0x73269b | 10 |
| 11 | 0x73269c | 0x7326cf | 13 |
| 12 | 0x7326d0 | 0x732743 | 29 |
| 13 | 0x732744 | 0x73274b | 2 |
| 14 | 0x73274c | 0x732757 | 3 |
| 15 | 0x732758 | 0x73275f | 2 |
| 16 | 0x732760 | 0x73279f | 16 |
| 17 | 0x7327a0 | 0x7327b7 | 6 |
| 18 | 0x7327b8 | 0x7327c3 | 3 |
| 19 | 0x7327c4 | 0x7327ff | 15 |
| 20 | 0x732800 | 0x732823 | 9 |
| 21 | 0x732824 | 0x73283f | 7 |
| 22 | 0x732840 | 0x732877 | 14 |
| 23 | 0x732878 | 0x7328ab | 13 |
| 24 | 0x7328ac | 0x7328b3 | 2 |
| 25 | 0x7328b4 | 0x7328b7 | 1 |
| 26 | 0x7328b8 | 0x7328d3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 8 |
| 8 | 10 |
| 1 | 18 |
| 18 | 19 |
| 0 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 25 | 27 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 29 | 34 |
| 29 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStill * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000064b, 8) |
| global_write | addr: (unique, 0x100004e7, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000683, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004f7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0x10000720, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000761 |
| return | ['(const, 0x0, 8)', '(unique, 0x100006f0 |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x732938` |
| `CreateNextSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x732538` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732c2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732628` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x732678` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x732694` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x7326a0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7326a8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7326d4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7326e8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7327a4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7327bc` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7328bc` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882898` | — | — | INDIRECTION | No | Yes |
| `0x8f9ef8` | — | — | DATA | No | Yes |
| `0x7325c0` | CTaskComplexGoToPointAndStandStill::CreateNextSubTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732968` | CTaskComplexGoToPointAndStandStill::CreateFirstSubTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732c7c` | CTaskComplexGoToPointAndStandStillTimed::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
