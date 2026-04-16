# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea87c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDestroyCarMelee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x6ea87c` .. `0x6eac1b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9131
DWARF DIE: eb78e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDestroyCarMelee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ea87c
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: CTask * CreateNextSubTask(CTaskComplexDestroyCarMelee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9131
   DWARF DIE: eb78e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDestroyCarMelee * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDestroyCarMelee::CreateNextSubTask(CTaskComplexDestroyCarMelee *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  RwReal RVar5;
  int iVar6;
  CTaskComplex *this_00;
  CTask *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  CVehicle *pCVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  CTaskSimpleStandStill CStack_68;
  
                    /* Unresolved local var: CTask * p@[???] */
  if (this->m_bAbortAtLeisure != false) {
    return (CTask *)0x0;
  }
  iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar6 < 0x38b) {
    if (iVar6 != 0xca) {
      if (iVar6 != 0x387) {
        return (CTask *)0x0;
      }
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee * this, CPed *
                       pPed)
                       Unresolved local var: CVector vecToTarget@[???] */
      pCVar10 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
      RVar5 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
      (this->m_vecTargetPos).super_RwV3d.y = RVar5;
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar11 = (this->m_vecTargetPos).super_RwV3d.x;
      fVar14 = (this->m_vecTargetPos).super_RwV3d.y;
      pCVar1 = pCVar3;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      fVar15 = (pCVar1->m_translate).super_RwV3d.x;
      fVar18 = (pCVar1->m_translate).super_RwV3d.y;
      fVar19 = (CModelInfo::ms_modelInfoPtrs[(pCVar10->super_CPhysical).super_CEntity.m_nModelIndex]
                ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 0.35;
      this->m_fAttackRange = fVar19;
      this->m_fArriveRange = fVar19;
      fVar11 = atan2f(fVar15 - fVar11,-(fVar18 - fVar14));
      this->m_fAttackAngle = fVar11;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar12 = (pCVar2->m_translate).super_RwV3d.y;
      uVar13 = (pCVar2->m_translate).super_RwV3d.z;
      uVar16 = (pCVar3->m_translate).super_RwV3d.y;
      uVar17 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      if (((float)uVar12 - (float)uVar16) * ((float)uVar12 - (float)uVar16) + fVar11 * fVar11 +
          ((float)uVar13 - (float)uVar17) * ((float)uVar13 - (float)uVar17) < fVar19 * fVar19)
      goto LAB_006eab0c;
      if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) goto LAB_006eaa78;
      goto LAB_006eaba0;
    }
  }
  else {
    if (iVar6 == 0x38b) {
LAB_006eab0c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this->m_pauseTimer = -1;
      pCVar7 = CTask::operator_new(0x38);
      pCVar10 = this->m_pTargetVehicle;
      fVar11 = this->m_fAttackRange;
      fVar14 = this->m_fAttackAngle;
                    /* Begin: inline void CTaskSimpleFightingControl(CTaskSimpleFightingControl *
                       this, CEntity * pTargetEntity, float fAngle, float fRange) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
      *(undefined1 *)&pCVar7[1]._vptr_CTask = 0;
      *(undefined2 *)((long)&pCVar7[1]._vptr_CTask + 2) = 0;
      pCVar7->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFightingControl_00933870;
      pCVar7[1].m_pParent = (CTask *)pCVar10;
      if (pCVar10 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)&pCVar7[1].m_pParent);
      }
      *(float *)&pCVar7[2]._vptr_CTask = fVar14;
      *(float *)((long)&pCVar7[2]._vptr_CTask + 4) = fVar11;
      pCVar7[2].m_pParent = (CTask *)0x3f800000;
      *(undefined4 *)&pCVar7[3]._vptr_CTask = 0;
      return pCVar7;
    }
    if (iVar6 != 0x3fb) {
      return (CTask *)0x0;
    }
  }
  if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee * this, CPed *
                       pPed)
                       Unresolved local var: CVector vecToTarget@[???] */
    pCVar10 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    (this->m_vecTargetPos).super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
    RVar5 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    (this->m_vecTargetPos).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar5;
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = (this->m_vecTargetPos).super_RwV3d.x;
    fVar14 = (this->m_vecTargetPos).super_RwV3d.y;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar18 = (pCVar3->m_translate).super_RwV3d.x;
    fVar19 = (pCVar3->m_translate).super_RwV3d.y;
    fVar15 = (CModelInfo::ms_modelInfoPtrs[(pCVar10->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 0.35;
    this->m_fAttackRange = fVar15;
    this->m_fArriveRange = fVar15;
    fVar11 = atan2f(fVar18 - fVar11,-(fVar19 - fVar14));
    this->m_fAttackAngle = fVar11;
LAB_006eaa78:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int
                       iSubTaskType, CPed * pPed) */
    this->m_pauseTimer = -1;
    this_00 = CTask::operator_new(0x60);
    pCVar10 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar10;
    bVar4 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
    this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar4 & 0xf0 | 3;
    this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[2].m_pSubTask = 0;
    this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
    this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
    this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
    *(undefined4 *)&this_00[3].m_pSubTask = 6;
    if (pCVar10 == (CVehicle *)0x0) {
      return &this_00->super_CTask;
    }
    CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)(this_00 + 1));
    return &this_00->super_CTask;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_pauseTimer != -1) && (3000 < CTimer::m_snTimeInMilliseconds - this->m_pauseTimer)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int
                       iSubTaskType, CPed * pPed) */
    this->m_pauseTimer = -1;
    return (CTask *)0x0;
  }
LAB_006eaba0:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_9_0
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
  CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_68,0,false,false,8.0);
  CTaskSimpleStandStill::ProcessPed(&CStack_68,pPed);
  CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_68);
  if (this->m_pauseTimer == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_pauseTimer = CTimer::m_snTimeInMilliseconds;
  }
  pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&pCVar7[1].m_pParent = 0;
  pCVar7[1]._vptr_CTask = (_func_int **)0x0;
  pCVar7->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  *(undefined4 *)((long)&pCVar7[1].m_pParent + 4) = 100;
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6ea89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ea8a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6ea8a4` | **CBRANCH** | `` | `(ram, 0x6ea8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x6ea8ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6ea8ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 15 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 20 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 22 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d69, 8)` | Return from current function |
| 23 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d71, 8)` | Return from current function |
| 25 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x6ea8c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 28 | `0x6ea8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x6ea8c8` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ea8c8` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ea8cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ea8cc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ea8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ea8d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 35 | `0x6ea8d0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ea8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6ea8d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6ea8d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x6ea8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6ea8e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 41 | `0x6ea8e4` | **CBRANCH** | `` | `(ram, 0x6ea9dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ea8e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 43 | `0x6ea8ec` | **CBRANCH** | `` | `(ram, 0x6ea9ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ea8f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6ea8f4` | **CBRANCH** | `` | `(ram, 0x6ea8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ea8f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6ea8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ea904` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ea904` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ea904` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ea904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ea908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6ea908` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ea908` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ea908` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ea908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ea90c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ea90c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ea90c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ea90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ea910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ea914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6ea918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6ea918` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c2f, 8), (unique, 0x10000c37, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6ea918` | **COPY** | `(unique, 0x10000c2f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x6ea918` | **COPY** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000c60, 8)` | Direct copy/assignment of a value |
| 67 | `0x6ea918` | **CAST** | `(unique, 0x10000c60, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x6ea91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6ea91c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ea91c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ea91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ea920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x6ea920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ea920` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ea920` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ea920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ea924` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ea924` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ea924` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000ac7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ea924` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ea924` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ea924` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000adf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ea924` | **LOAD** | `(unique, 0x10000aef, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acf, 8)` | Load value from memory address |
| 84 | `0x6ea924` | **LOAD** | `(unique, 0x10000af3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8)` | Load value from memory address |
| 85 | `0x6ea930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b07, 8), (unique, 0x10000aef, 4)` | Store value to memory address |
| 86 | `0x6ea930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ea930` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ea930` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ea930` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000aff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ea930` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ea930` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x10000b0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ea930` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ea930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1f, 8), (unique, 0x10000af3, 4)` | Store value to memory address |
| 94 | `0x6ea934` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x6ea934` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x6ea934` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ea934` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ea934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000027d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ea938` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x6ea938` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ea938` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ea938` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ea938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6ea93c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 105 | `0x6ea93c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x6ea93c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ea93c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6ea93c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ea93c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ea93c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ea93c` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ea940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x6ea940` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ea940` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000115, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6ea944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x6ea948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ea94c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6ea94c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c0f, 8), (unique, 0x10000c17, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6ea94c` | **COPY** | `(unique, 0x10000c0f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 120 | `0x6ea94c` | **COPY** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000c68, 8)` | Direct copy/assignment of a value |
| 121 | `0x6ea94c` | **CAST** | `(unique, 0x10000c68, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x6ea950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6ea950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ea954` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ed, 8)` | Load value from memory address |
| 125 | `0x6ea954` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x6ea954` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ea954` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ea954` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ea954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ea954` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ea954` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ea958` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x6ea958` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ea958` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x1000092d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ea958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ea95c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 137 | `0x6ea960` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 138 | `0x6ea964` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 139 | `0x6ea968` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 140 | `0x6ea96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 141 | `0x6ea96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6ea96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ea970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 144 | `0x6ea970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6ea970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ea974` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 147 | `0x6ea974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6ea978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 149 | `0x6ea978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6ea978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ea97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6ea97c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ea97c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ea97c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ea97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ea980` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6ea980` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ea980` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6ea980` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ea980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ea984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6ea988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ea98c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6ea98c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bff, 8), (unique, 0x10000c07, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6ea98c` | **COPY** | `(unique, 0x10000bff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 166 | `0x6ea98c` | **COPY** | `(unique, 0x10000c07, 8)` | `(unique, 0x10000c70, 8)` | Direct copy/assignment of a value |
| 167 | `0x6ea98c` | **CAST** | `(unique, 0x10000c70, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x6ea990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ea994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x6ea998` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6ea998` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bef, 8), (unique, 0x10000bf7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6ea998` | **COPY** | `(unique, 0x10000bef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x6ea998` | **COPY** | `(unique, 0x10000bf7, 8)` | `(unique, 0x10000c78, 8)` | Direct copy/assignment of a value |
| 174 | `0x6ea998` | **CAST** | `(unique, 0x10000c78, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x6ea99c` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6ea99c` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x10000b27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6ea99c` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000b2f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ea99c` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6ea99c` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x10000b3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6ea99c` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x10000b47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6ea99c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b37, 8)` | Load value from memory address |
| 182 | `0x6ea99c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b4f, 8)` | Load value from memory address |
| 183 | `0x6ea9a0` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6ea9a0` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000b57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ea9a0` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000b5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ea9a0` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ea9a0` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x10000b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6ea9a0` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000b77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6ea9a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b67, 8)` | Load value from memory address |
| 190 | `0x6ea9a0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7f, 8)` | Load value from memory address |
| 191 | `0x6ea9a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f5, 8)` | Load value from memory address |
| 192 | `0x6ea9a4` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6ea9a4` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6ea9a4` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6ea9a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fd, 8)` | Load value from memory address |
| 196 | `0x6ea9a8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6ea9a8` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6ea9a8` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6ea9ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000c80, 4), (unique, 0x10000c84, 4)` | Floating-point subtraction |
| 200 | `0x6ea9ac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000c88, 4), (unique, 0x10000c8c, 4)` | Floating-point subtraction |
| 201 | `0x6ea9ac` | **CAST** | `(unique, 0x10000c80, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 202 | `0x6ea9ac` | **CAST** | `(unique, 0x10000c84, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 203 | `0x6ea9ac` | **CAST** | `(unique, 0x10000c88, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 204 | `0x6ea9ac` | **CAST** | `(unique, 0x10000c8c, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 205 | `0x6ea9b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x6ea9b0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 207 | `0x6ea9b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 208 | `0x6ea9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 209 | `0x6ea9b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x6ea9c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 211 | `0x6ea9c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 212 | `0x6ea9c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 213 | `0x6ea9cc` | **CBRANCH** | `` | `(ram, 0x6eab0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6ea9d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x6ea9d0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6ea9d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6ea9d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 218 | `0x6ea9d4` | **CBRANCH** | `` | `(ram, 0x6eaa78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6ea9d4` | **INT_RIGHT** | `(unique, 0x100000e1, 1)` | `(unique, 0x10000cf0, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x6ea9d4` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x6ea9d4` | **CAST** | `(unique, 0x10000cf0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 222 | `0x6ea9dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 223 | `0x6ea9e0` | **CBRANCH** | `` | `(ram, 0x6eab0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6ea9e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fb, 4)` | Integer inequality comparison (!=) |
| 225 | `0x6ea9e8` | **CBRANCH** | `` | `(ram, 0x6ea8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6ea9ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x6ea9ec` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6ea9ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000455, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6ea9f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 230 | `0x6ea9f0` | **CBRANCH** | `` | `(ram, 0x6eab6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6ea9f0` | **INT_RIGHT** | `(unique, 0x100000e3, 1)` | `(unique, 0x10000c4f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x6ea9f0` | **INT_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 233 | `0x6ea9f0` | **CAST** | `(unique, 0x10000c4f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 234 | `0x6ea9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x6ea9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6ea9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x6ea9f8` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6ea9f8` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ea9f8` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6ea9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6ea9fc` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6ea9fc` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6ea9fc` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6ea9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6eaa00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6eaa04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x6eaa08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6eaa08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c3f, 8), (unique, 0x10000c47, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6eaa08` | **COPY** | `(unique, 0x10000c3f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 250 | `0x6eaa08` | **COPY** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000c50, 8)` | Direct copy/assignment of a value |
| 251 | `0x6eaa08` | **CAST** | `(unique, 0x10000c50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 252 | `0x6eaa0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x6eaa0c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6eaa0c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6eaa0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6eaa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 257 | `0x6eaa14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6eaa14` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6eaa14` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6eaa14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6eaa18` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6eaa18` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000b87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6eaa18` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000b8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6eaa18` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6eaa18` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000b9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6eaa18` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x10000ba7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6eaa18` | **LOAD** | `(unique, 0x10000bb7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8)` | Load value from memory address |
| 268 | `0x6eaa18` | **LOAD** | `(unique, 0x10000bbb, 4)` | `(const, 0x1b1, 4), (unique, 0x10000baf, 8)` | Load value from memory address |
| 269 | `0x6eaa20` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6eaa20` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6eaa20` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6eaa20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000565, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6eaa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcf, 8), (unique, 0x10000bb7, 4)` | Store value to memory address |
| 274 | `0x6eaa24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6eaa24` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6eaa24` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6eaa24` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000bc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6eaa24` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6eaa24` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000bd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6eaa24` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000bdf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6eaa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be7, 8), (unique, 0x10000bbb, 4)` | Store value to memory address |
| 282 | `0x6eaa28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 283 | `0x6eaa28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x6eaa28` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6eaa28` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6eaa28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000059d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6eaa34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x6eaa34` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6eaa34` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6eaa34` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6eaa34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6eaa38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x6eaa38` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6eaa38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6eaa3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096d, 8)` | Load value from memory address |
| 296 | `0x6eaa3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 297 | `0x6eaa3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6eaa3c` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6eaa3c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6eaa3c` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6eaa3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000615, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6eaa3c` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6eaa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6eaa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x6eaa44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6eaa48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x6eaa4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6eaa4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c1f, 8), (unique, 0x10000c27, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6eaa4c` | **COPY** | `(unique, 0x10000c1f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 310 | `0x6eaa4c` | **COPY** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000c58, 8)` | Direct copy/assignment of a value |
| 311 | `0x6eaa4c` | **CAST** | `(unique, 0x10000c58, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 312 | `0x6eaa50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a05, 8)` | Load value from memory address |
| 313 | `0x6eaa50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 314 | `0x6eaa50` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6eaa50` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6eaa50` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6eaa50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000064d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6eaa50` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6eaa50` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x1000097d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6eaa54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x6eaa54` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6eaa54` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x10000985, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6eaa54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000995, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6eaa58` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 325 | `0x6eaa5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 326 | `0x6eaa60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 327 | `0x6eaa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 328 | `0x6eaa64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6eaa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6eaa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 331 | `0x6eaa68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6eaa68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6eaa6c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 334 | `0x6eaa70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 335 | `0x6eaa70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6eaa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 337 | `0x6eaa74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6eaa74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6eaa78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6eaa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 341 | `0x6eaa80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6eaa80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6eaa84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 344 | `0x6eaa84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6eaa88` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x6eaa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6eaa90` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 348 | `0x6eaa90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6eaab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ad, 8), (unique, 0x10000cf1, 8)` | Store value to memory address |
| 350 | `0x6eaab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6eaab0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6eaab0` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6eaab0` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6eaab0` | **CAST** | `(unique, 0x10000cf1, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 355 | `0x6eaab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8), (unique, 0x10000cf9, 8)` | Store value to memory address |
| 356 | `0x6eaab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6eaab4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x6eaab4` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6eaab4` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6eaab4` | **CAST** | `(unique, 0x10000cf9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 361 | `0x6eaabc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x6eaabc` | **PTRADD** | `(unique, 0x100006a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x6eaabc` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x100006a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6eaabc` | **INT_ADD** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000d01, 8), (const, 0x4, 8)` | Integer addition |
| 365 | `0x6eaabc` | **CAST** | `(unique, 0x10000d01, 8)` | `(unique, 0x100006ad, 8)` | Type cast without changing bit representation |
| 366 | `0x6eaabc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d09, 8)` | Type cast without changing bit representation |
| 367 | `0x6eaac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 368 | `0x6eaac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6eaac0` | **PTRADD** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x6eaac0` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6eaac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6eaacc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 373 | `0x6eaad0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 374 | `0x6eaad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 375 | `0x6eaad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6eaad4` | **PTRADD** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x6eaad4` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6eaad4` | **INT_ADD** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000d11, 8), (const, 0x4, 8)` | Integer addition |
| 379 | `0x6eaad4` | **CAST** | `(unique, 0x10000d11, 8)` | `(unique, 0x100006e5, 8)` | Type cast without changing bit representation |
| 380 | `0x6eaad4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d19, 8)` | Type cast without changing bit representation |
| 381 | `0x6eaae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d21, 8)` | Store value to memory address |
| 382 | `0x6eaae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6eaae0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6eaae0` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x6eaae0` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6eaae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6eaae0` | **CAST** | `(unique, 0x10000d21, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 388 | `0x6eaae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d29, 8), (const, 0x0, 2)` | Store value to memory address |
| 389 | `0x6eaae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6eaae4` | **PTRADD** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6eaae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000715, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6eaae4` | **CAST** | `(unique, 0x10000d29, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 393 | `0x6eaae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 394 | `0x6eaae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6eaae8` | **PTRADD** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x6eaae8` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6eaae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6eaaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 399 | `0x6eaaec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6eaaec` | **PTRADD** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x6eaaec` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6eaaec` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6eaaec` | **INT_ADD** | `(unique, 0x10000d39, 8)` | `(unique, 0x10000d31, 8), (const, 0x4, 8)` | Integer addition |
| 404 | `0x6eaaec` | **CAST** | `(unique, 0x10000d31, 8)` | `(unique, 0x1000075d, 8)` | Type cast without changing bit representation |
| 405 | `0x6eaaec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d39, 8)` | Type cast without changing bit representation |
| 406 | `0x6eaaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 407 | `0x6eaaf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6eaaf0` | **PTRADD** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x6eaaf0` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x1000076d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6eaaf0` | **INT_ADD** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000d41, 8), (const, 0x4, 8)` | Integer addition |
| 411 | `0x6eaaf0` | **CAST** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000775, 8)` | Type cast without changing bit representation |
| 412 | `0x6eaaf0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d49, 8)` | Type cast without changing bit representation |
| 413 | `0x6eaaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bd, 8), (const, 0x400000000000000...` | Store value to memory address |
| 414 | `0x6eaaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 415 | `0x6eaaf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6eaaf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6eaaf4` | **PTRADD** | `(unique, 0x10000785, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x6eaaf4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000785, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6eaaf4` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6eaaf4` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x6eaaf4` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6eaaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d51, 8), (const, 0x6, 4)` | Store value to memory address |
| 423 | `0x6eaaf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6eaaf8` | **PTRADD** | `(unique, 0x100007a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x6eaaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6eaaf8` | **CAST** | `(unique, 0x10000d51, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 427 | `0x6eaafc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 428 | `0x6eaafc` | **CBRANCH** | `` | `(ram, 0x6ea8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 429 | `0x6eab04` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000d59, 8), (unique, 0x10000d61, 8)` | Direct function call |
| 430 | `0x6eab04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6eab04` | **CAST** | `(unique, 0x10000d59, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 432 | `0x6eab04` | **CAST** | `(unique, 0x10000d61, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 433 | `0x6eab0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6eab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 435 | `0x6eab14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6eab14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6eab18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 438 | `0x6eab18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6eab1c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x6eab1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6eab20` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 442 | `0x6eab20` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 443 | `0x6eab20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6eab20` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6eab28` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000c90, 8)` | Direct function call |
| 446 | `0x6eab28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6eab28` | **CAST** | `(unique, 0x10000c90, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 448 | `0x6eab38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8), (const, 0x0, 1)` | Store value to memory address |
| 449 | `0x6eab38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6eab38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x6eab38` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6eab38` | **CAST** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000aa7, 8)` | Type cast without changing bit representation |
| 453 | `0x6eab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8), (const, 0x0, 2)` | Store value to memory address |
| 454 | `0x6eab3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6eab3c` | **PTRADD** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x6eab3c` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6eab3c` | **INT_ADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000ca0, 8), (const, 0x2, 8)` | Integer addition |
| 458 | `0x6eab3c` | **CAST** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000a1d, 8)` | Type cast without changing bit representation |
| 459 | `0x6eab3c` | **CAST** | `(unique, 0x100007e5, 8)` | `(unique, 0x10000ca8, 8)` | Type cast without changing bit representation |
| 460 | `0x6eab44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f5, 8), (unique, 0x10000cb0, 8)` | Store value to memory address |
| 461 | `0x6eab44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6eab44` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0x933870, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6eab44` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6eab44` | **CAST** | `(unique, 0x10000cb0, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 465 | `0x6eab48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000cb8, 8)` | Store value to memory address |
| 466 | `0x6eab48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6eab48` | **PTRADD** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x6eab48` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000a2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6eab48` | **CAST** | `(unique, 0x10000cb8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 470 | `0x6eab4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x6eab4c` | **CBRANCH** | `` | `(ram, 0x6eab58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x6eab54` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000cc0, 8), (unique, 0x10000cc8, 8)` | Direct function call |
| 473 | `0x6eab54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6eab54` | **CAST** | `(unique, 0x10000cc0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 475 | `0x6eab54` | **CAST** | `(unique, 0x10000cc8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 476 | `0x6eab58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6eab5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd0, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 478 | `0x6eab5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000835, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 479 | `0x6eab5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6eab5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6eab5c` | **PTRADD** | `(unique, 0x10000815, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x6eab5c` | **PTRADD** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x6eab5c` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6eab5c` | **INT_ADD** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000cd8, 8), (const, 0x4, 8)` | Integer addition |
| 485 | `0x6eab5c` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6eab5c` | **CAST** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000aaf, 8)` | Type cast without changing bit representation |
| 487 | `0x6eab5c` | **CAST** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000a4d, 8)` | Type cast without changing bit representation |
| 488 | `0x6eab5c` | **CAST** | `(unique, 0x10000835, 8)` | `(unique, 0x10000ce0, 8)` | Type cast without changing bit representation |
| 489 | `0x6eab60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 490 | `0x6eab60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6eab60` | **PTRADD** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x6eab60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6eab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce8, 8), (const, 0x0, 4)` | Store value to memory address |
| 494 | `0x6eab64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6eab64` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6eab64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x6eab64` | **CAST** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000875, 8)` | Type cast without changing bit representation |
| 498 | `0x6eab6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x6eab6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6eab70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 501 | `0x6eab74` | **CBRANCH** | `` | `(ram, 0x6eaba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x6eab84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 503 | `0x6eab88` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xbb8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 504 | `0x6eab8c` | **CBRANCH** | `` | `(ram, 0x6eaba0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 505 | `0x6eab98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 506 | `0x6eab98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6eab98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6eaba0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6eaba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6eabb4` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 511 | `0x6eabb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6eabb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6eabc0` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 514 | `0x6eabc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6eabc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6eabc8` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 517 | `0x6eabc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6eabcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x6eabcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6eabd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 521 | `0x6eabd4` | **CBRANCH** | `` | `(ram, 0x6eabe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6eabe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 523 | `0x6eabe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6eabe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6eabe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6eabec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 527 | `0x6eabec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6eabf4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000d79, 8)` | Direct function call |
| 529 | `0x6eabf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6eabf4` | **CAST** | `(unique, 0x10000d79, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 531 | `0x6eac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d81, 8), (const, 0x0, 2)` | Store value to memory address |
| 532 | `0x6eac04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6eac04` | **PTRADD** | `(unique, 0x10000a75, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x6eac04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6eac04` | **CAST** | `(unique, 0x10000d81, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 536 | `0x6eac08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8), (const, 0x0, 8)` | Store value to memory address |
| 537 | `0x6eac08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6eac08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x6eac08` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6eac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d5, 8), (unique, 0x10000d89, 8)` | Store value to memory address |
| 541 | `0x6eac10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6eac10` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6eac10` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6eac10` | **CAST** | `(unique, 0x10000d89, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 545 | `0x6eac14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8), (const, 0x64, 4)` | Store value to memory address |
| 546 | `0x6eac14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6eac14` | **PTRADD** | `(unique, 0x10000a8d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x6eac14` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000a8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6eac14` | **INT_ADD** | `(unique, 0x10000d99, 8)` | `(unique, 0x10000d91, 8), (const, 0x4, 8)` | Integer addition |
| 550 | `0x6eac14` | **CAST** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000a95, 8)` | Type cast without changing bit representation |
| 551 | `0x6eac14` | **CAST** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000d99, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 521 | 2233 | 1712 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2506 | 2890 | 384 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1022 | 2874 | 1852 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1020 | 2657 | 1637 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1014 | 2865 | 1851 |
| pCVar3 | (unique, 0x10000bef, 8) | ? | — | 1014 | 2886 | 1872 |
| pCVar3 | (unique, 0x10000bf7, 8) | ? | — | 1014 | 2887 | 1873 |
| pCVar3 | (unique, 0x10000c1f, 8) | ? | — | 1020 | 2892 | 1872 |
| pCVar3 | (unique, 0x10000c27, 8) | ? | — | 1020 | 2893 | 1873 |
| pCVar3 | (unique, 0x10000c3f, 8) | ? | — | 1022 | 2896 | 1874 |
| pCVar3 | (unique, 0x10000c47, 8) | ? | — | 1022 | 2897 | 1875 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2520 | 2894 | 374 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1018 | 2856 | 1838 |
| pCVar2 | (unique, 0x10000bff, 8) | ? | — | 1018 | 2888 | 1870 |
| pCVar2 | (unique, 0x10000c07, 8) | ? | — | 1018 | 2889 | 1871 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1021 | 2841 | 1820 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1019 | 2557 | 1538 |
| pCVar1 | (unique, 0x10000c0f, 8) | ? | — | 1019 | 2890 | 1871 |
| pCVar1 | (unique, 0x10000c17, 8) | ? | — | 1019 | 2891 | 1872 |
| pCVar1 | (unique, 0x10000c2f, 8) | ? | — | 1021 | 2894 | 1873 |
| pCVar1 | (unique, 0x10000c37, 8) | ? | — | 1021 | 2895 | 1874 |
| this | (register, 0x4000, 8) | ? | — | 2494 | 2882 | 388 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 579 | 2909 | 2330 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 38 | 2939 | 2901 |
| this_00 | (register, 0x4000, 8) | ? | — | 490 | 2801 | 2311 |
| iVar6 | (register, 0x4000, 4) | ? | — | 81 | 849 | 768 |
| RVar5 | (unique, 0x10000af3, 4) | ? | — | 2845 | 2852 | 7 |
| RVar5 | (unique, 0x10000bbb, 4) | ? | — | 2878 | 2885 | 7 |
| fVar11 | (unique, 0x47c00, 4) | ? | — | 583 | 630 | 47 |
| fVar11 | (register, 0x5000, 4) | ? | — | 714 | 776 | 62 |
| fVar11 | (register, 0x5000, 4) | ? | — | 791 | 793 | 2 |
| fVar11 | (register, 0x5000, 4) | ? | — | 184 | 246 | 62 |
| fVar11 | (register, 0x5000, 4) | ? | — | 266 | 268 | 2 |
| fVar11 | (register, 0x5000, 4) | ? | — | 347 | 352 | 5 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 646 | 2635 | 1989 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 492 | 2935 | 2443 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 121 | 2565 | 2444 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 581 | 2915 | 2334 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 272 | 2580 | 2308 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 137 | 2521 | 2384 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 270 | 2579 | 2309 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 648 | 2614 | 1966 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 707 | 2655 | 1948 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 182 | 2555 | 2373 |
| fVar15 | (register, 0x5020, 4) | ? | — | 771 | 784 | 13 |
| fVar15 | (register, 0x5060, 4) | ? | — | 224 | 246 | 22 |
| fVar14 | (unique, 0x48000, 4) | ? | — | 586 | 628 | 42 |
| fVar14 | (register, 0x5040, 4) | ? | — | 720 | 766 | 46 |
| fVar14 | (register, 0x5040, 4) | ? | — | 190 | 241 | 51 |
| uVar13 | (register, 0x5024, 4) | ? | — | 2861 | 2907 | 46 |
| uVar12 | (register, 0x5020, 4) | ? | — | 2860 | 2905 | 45 |
| fVar19 | (register, 0x5080, 4) | ? | — | 755 | 766 | 11 |
| fVar19 | (register, 0x5100, 4) | ? | — | 251 | 364 | 113 |
| fVar18 | (register, 0x5060, 4) | ? | — | 749 | 776 | 27 |
| fVar18 | (register, 0x5080, 4) | ? | — | 230 | 241 | 11 |
| uVar17 | (register, 0x5064, 4) | ? | — | 2870 | 2908 | 38 |
| uVar16 | (register, 0x5060, 4) | ? | — | 2869 | 2906 | 37 |
| pPed | (register, 0x4008, 8) | ? | — | 421 | 2640 | 2219 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarMelee * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDestroyCarMelee * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x6eaa08 | PTRSUB@0x6eaa0c, PTRSUB@0x6eaa18, PTRSUB@0x6eaa18 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6eaa4c | PTRSUB@0x6eaa50, PTRSUB@0x6eaa50 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6ea998 | PTRSUB@0x6ea9a0, PTRSUB@0x6ea9a0, PTRSUB@0x6ea9a8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ea98c | PTRSUB@0x6ea99c, PTRSUB@0x6ea99c, PTRSUB@0x6ea9a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea918 | PTRSUB@0x6ea91c, PTRSUB@0x6ea924, PTRSUB@0x6ea924 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea94c | PTRSUB@0x6ea954, PTRSUB@0x6ea954 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 215

## Decompiler AST

Nodes: 1142 | Edges: 1141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ea87c | — |
| block_1 | BlockNode | B1 | 0x6ea8a8 | — |
| block_2 | BlockNode | B2 | 0x6ea8cc | — |
| block_3 | BlockNode | B3 | 0x6ea9dc | — |
| block_4 | BlockNode | B4 | 0x6ea9e4 | — |
| block_5 | BlockNode | B5 | 0x6ea8ac | — |
| block_6 | BlockNode | B6 | 0x6ea8e8 | — |
| block_7 | BlockNode | B7 | 0x6ea9ec | — |
| block_8 | BlockNode | B8 | 0x6ea9f4 | — |
| block_9 | BlockNode | B9 | 0x6eaa08 | — |
| block_10 | BlockNode | B10 | 0x6eaa08 | — |
| block_11 | BlockNode | B11 | 0x6eaa4c | — |
| block_12 | BlockNode | B12 | 0x6eaa4c | — |
| block_13 | BlockNode | B13 | 0x6eab6c | — |
| block_14 | BlockNode | B14 | 0x6eab78 | — |
| block_15 | BlockNode | B15 | 0x6ea8ac | — |
| block_16 | BlockNode | B16 | 0x6ea8f0 | — |
| block_17 | BlockNode | B17 | 0x6ea8ac | — |
| block_18 | BlockNode | B18 | 0x6ea8f8 | — |
| block_19 | BlockNode | B19 | 0x6ea918 | — |
| block_20 | BlockNode | B20 | 0x6ea918 | — |
| block_21 | BlockNode | B21 | 0x6ea94c | — |
| block_22 | BlockNode | B22 | 0x6ea94c | — |
| block_23 | BlockNode | B23 | 0x6ea98c | — |
| block_24 | BlockNode | B24 | 0x6ea98c | — |
| block_25 | BlockNode | B25 | 0x6ea998 | — |
| block_26 | BlockNode | B26 | 0x6ea998 | — |
| block_27 | BlockNode | B27 | 0x6eab0c | — |
| block_28 | BlockNode | B28 | 0x6eab50 | — |
| block_29 | BlockNode | B29 | 0x6ea8ac | — |
| block_30 | BlockNode | B30 | 0x6ea9d0 | — |
| block_31 | BlockNode | B31 | 0x6eaa78 | — |
| block_32 | BlockNode | B32 | 0x6ea8ac | — |
| block_33 | BlockNode | B33 | 0x6ea8ac | — |
| block_34 | BlockNode | B34 | 0x6eaba0 | — |
| block_35 | BlockNode | B35 | 0x6eabd8 | — |
| block_36 | BlockNode | B36 | 0x6ea8ac | — |
| stmt_0 | StmtNode | load | 0x6ea89c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ea89c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ea8a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6ea8a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ea8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ea8ac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ea8ac | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ea8ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ea8ac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ea8ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ea8ac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ea8ac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ea8ac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ea8ac | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6ea8c8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ea8c8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ea8c8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | return | 0x6ea8c8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ea8c8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6ea8c8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ea8c8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | return | 0x6ea8c8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ea8c8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | return | 0x6ea8c8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x10000d69, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ea8c8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | return | 0x6ea8c8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x10000d71, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ea8c8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | return | 0x6ea8c8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ea8c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | return | 0x6ea8c8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea8c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000d69, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ea8c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000d71, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6ea8cc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ea8cc | 32 |
| expr_65 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ea8cc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6ea8d0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ea8d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6ea8d4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ea8d4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6ea8d8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ea8d8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ea8e4 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6ea8e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x6ea9dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ea8e8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6ea8ec | 43 |
| expr_87 | ExprNode | None (ram, 0x6ea9ec, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ea8f0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6ea8f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x6ea8ac, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6ea8f8 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ea8f8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ea904 | 48 |
| expr_97 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ea904 | 49 |
| expr_99 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ea904 | 50 |
| expr_101 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ea904 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6ea908 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ea908 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ea908 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ea908 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ea908 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ea90c | 57 |
| expr_115 | ExprNode | (unique, 0x100001c5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ea90c | 58 |
| expr_117 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ea90c | 59 |
| expr_119 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ea90c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ea910 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ea914 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6ea918 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ea918 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c2f, 8), (unique, 0x10000c37, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ea918 | 65 |
| expr_131 | ExprNode | (unique, 0x10000c2f, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ea918 | 66 |
| expr_133 | ExprNode | (unique, 0x10000c37, 8) (unique, 0x10000c60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ea918 | 67 |
| expr_135 | ExprNode | (unique, 0x10000c60, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6ea91c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ea91c | 69 |
| expr_139 | ExprNode | (unique, 0x10000205, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ea91c | 70 |
| expr_141 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ea91c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6ea920 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ea920 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ea920 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ea920 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ea920 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ea924 | 77 |
| expr_155 | ExprNode | (unique, 0x10000abf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ea924 | 78 |
| expr_157 | ExprNode | (unique, 0x10000ac7, 8) (unique, 0x10000abf, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ea924 | 79 |
| expr_159 | ExprNode | (unique, 0x10000acf, 8) (unique, 0x10000ac7, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ea924 | 80 |
| expr_161 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ea924 | 81 |
| expr_163 | ExprNode | (unique, 0x10000adf, 8) (unique, 0x10000ad7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ea924 | 82 |
| expr_165 | ExprNode | (unique, 0x10000ae7, 8) (unique, 0x10000adf, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6ea924 | 83 |
| expr_167 | ExprNode | (unique, 0x10000aef, 4) (const, 0x1b1, 4), (unique, 0x10000acf, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6ea924 | 84 |
| expr_169 | ExprNode | (unique, 0x10000af3, 4) (const, 0x1b1, 4), (unique, 0x10000ae7, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6ea930 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b07, 8), (unique, 0x10000aef, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ea930 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ea930 | 87 |
| expr_175 | ExprNode | (unique, 0x10000af7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ea930 | 88 |
| expr_177 | ExprNode | (unique, 0x10000aff, 8) (unique, 0x10000af7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ea930 | 89 |
| expr_179 | ExprNode | (unique, 0x10000b07, 8) (unique, 0x10000aff, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ea930 | 90 |
| expr_181 | ExprNode | (unique, 0x10000b0f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ea930 | 91 |
| expr_183 | ExprNode | (unique, 0x10000b17, 8) (unique, 0x10000b0f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ea930 | 92 |
| expr_185 | ExprNode | (unique, 0x10000b1f, 8) (unique, 0x10000b17, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x6ea930 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b1f, 8), (unique, 0x10000af3, 4) | — | — |
| stmt_188 | StmtNode | load | 0x6ea934 | 94 |
| expr_189 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ea934 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ea934 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ea934 | 97 |
| expr_195 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ea934 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000027d, 8), (const, 0x32, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6ea938 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ea938 | 100 |
| expr_201 | ExprNode | (unique, 0x10000295, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ea938 | 101 |
| expr_203 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ea938 | 102 |
| expr_205 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ea938 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6ea93c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000915, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6ea93c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ea93c | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ea93c | 107 |
| expr_215 | ExprNode | (unique, 0x100002d5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ea93c | 108 |
| expr_217 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ea93c | 109 |
| expr_219 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ea93c | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ea93c | 111 |
| expr_223 | ExprNode | (unique, 0x10000915, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6ea940 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ea940 | 113 |
| expr_227 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ea940 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000115, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x6ea944 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ea948 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6ea94c | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ea94c | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c0f, 8), (unique, 0x10000c17, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ea94c | 119 |
| expr_239 | ExprNode | (unique, 0x10000c0f, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ea94c | 120 |
| expr_241 | ExprNode | (unique, 0x10000c17, 8) (unique, 0x10000c68, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ea94c | 121 |
| expr_243 | ExprNode | (unique, 0x10000c68, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6ea950 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ea950 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6ea954 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100009ed, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6ea954 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ea954 | 126 |
| expr_253 | ExprNode | (unique, 0x10000315, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ea954 | 127 |
| expr_255 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ea954 | 128 |
| expr_257 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ea954 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ea954 | 130 |
| expr_261 | ExprNode | (unique, 0x10000925, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ea954 | 131 |
| expr_263 | ExprNode | (unique, 0x100009ed, 8) (unique, 0x10000925, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6ea958 | 132 |
| expr_265 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ea958 | 133 |
| expr_267 | ExprNode | (unique, 0x1000092d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ea958 | 134 |
| expr_269 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x1000092d, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ea958 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000093d, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ea95c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ea960 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ea964 | 138 |
| expr_277 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ea968 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | store | 0x6ea96c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ea96c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ea96c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6ea970 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ea970 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ea970 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_292 | StmtNode | call | 0x6ea974 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x6ea974 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_296 | StmtNode | store | 0x6ea978 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ea978 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ea978 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6ea97c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ea97c | 152 |
| expr_305 | ExprNode | (unique, 0x1000035d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ea97c | 153 |
| expr_307 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ea97c | 154 |
| expr_309 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ea97c | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037d, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6ea980 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ea980 | 157 |
| expr_315 | ExprNode | (unique, 0x10000395, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ea980 | 158 |
| expr_317 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ea980 | 159 |
| expr_319 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ea980 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b5, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ea984 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ea988 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x6ea98c | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ea98c | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bff, 8), (unique, 0x10000c07, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ea98c | 165 |
| expr_331 | ExprNode | (unique, 0x10000bff, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ea98c | 166 |
| expr_333 | ExprNode | (unique, 0x10000c07, 8) (unique, 0x10000c70, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ea98c | 167 |
| expr_335 | ExprNode | (unique, 0x10000c70, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ea990 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ea994 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6ea998 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ea998 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bef, 8), (unique, 0x10000bf7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ea998 | 172 |
| expr_345 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ea998 | 173 |
| expr_347 | ExprNode | (unique, 0x10000bf7, 8) (unique, 0x10000c78, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ea998 | 174 |
| expr_349 | ExprNode | (unique, 0x10000c78, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ea99c | 175 |
| expr_351 | ExprNode | (unique, 0x10000b27, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ea99c | 176 |
| expr_353 | ExprNode | (unique, 0x10000b2f, 8) (unique, 0x10000b27, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ea99c | 177 |
| expr_355 | ExprNode | (unique, 0x10000b37, 8) (unique, 0x10000b2f, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ea99c | 178 |
| expr_357 | ExprNode | (unique, 0x10000b3f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ea99c | 179 |
| expr_359 | ExprNode | (unique, 0x10000b47, 8) (unique, 0x10000b3f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ea99c | 180 |
| expr_361 | ExprNode | (unique, 0x10000b4f, 8) (unique, 0x10000b47, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6ea99c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000b37, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6ea99c | 182 |
| expr_365 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000b4f, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ea9a0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b57, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ea9a0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b5f, 8) (unique, 0x10000b57, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ea9a0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b67, 8) (unique, 0x10000b5f, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ea9a0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000b6f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ea9a0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000b77, 8) (unique, 0x10000b6f, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ea9a0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000b7f, 8) (unique, 0x10000b77, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6ea9a0 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000b67, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6ea9a0 | 190 |
| expr_381 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000b7f, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6ea9a4 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009f5, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ea9a4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ea9a4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000955, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ea9a4 | 194 |
| expr_389 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x10000955, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x6ea9a8 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100009fd, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ea9a8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000435, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ea9a8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000095d, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ea9a8 | 198 |
| expr_397 | ExprNode | (unique, 0x100009fd, 8) (unique, 0x1000095d, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ea9ac | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (unique, 0x10000c80, 4), (unique, 0x10000c84, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ea9ac | 200 |
| expr_401 | ExprNode | (register, 0x5024, 4) (unique, 0x10000c88, 4), (unique, 0x10000c8c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ea9ac | 201 |
| expr_403 | ExprNode | (unique, 0x10000c80, 4) (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ea9ac | 202 |
| expr_405 | ExprNode | (unique, 0x10000c84, 4) (register, 0x5060, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ea9ac | 203 |
| expr_407 | ExprNode | (unique, 0x10000c88, 4) (register, 0x5024, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ea9ac | 204 |
| expr_409 | ExprNode | (unique, 0x10000c8c, 4) (register, 0x5064, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ea9b0 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ea9b0 | 206 |
| expr_413 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ea9b4 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ea9b8 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ea9b8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ea9c0 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ea9c4 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ea9c8 | 212 |
| expr_425 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x6ea9cc | 213 |
| expr_427 | ExprNode | None (ram, 0x6eab0c, 1), (register, 0x100, 1) | — | — |
| stmt_428 | StmtNode | load | 0x6ea9d0 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ea9d0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ea9d0 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043d, 8), (const, 0x2, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ea9d4 | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x6ea9d4 | 218 |
| expr_437 | ExprNode | None (ram, 0x6eaa78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ea9d4 | 219 |
| expr_439 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x10000cf0, 1), (const, 0x5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ea9d4 | 220 |
| expr_441 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e1, 1), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ea9d4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000cf0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ea9dc | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x6ea9e0 | 223 |
| expr_447 | ExprNode | None (ram, 0x6eab0c, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ea9e4 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fb, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x6ea9e8 | 225 |
| expr_451 | ExprNode | None (ram, 0x6ea8ac, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | load | 0x6ea9ec | 226 |
| expr_453 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ea9ec | 227 |
| expr_455 | ExprNode | (unique, 0x10000455, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ea9ec | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000455, 8), (const, 0x2, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ea9f0 | 229 |
| expr_459 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e4, 1), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x6ea9f0 | 230 |
| expr_461 | ExprNode | None (ram, 0x6eab6c, 1), (unique, 0x30c00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ea89c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6ea89c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ea8a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6ea8a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6ea8cc, 1) |  | (ram, 0x6ea8cc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6ea8ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6ea8ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x6ea8ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6ea8ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6ea8ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6ea8ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6ea8ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x6ea8ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6ea8ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6ea8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 15 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x6ea8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x6ea8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 20 | 0x6ea8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 22 | 0x6ea8c8 | return (unique, 0x10000d69, 8) |  | (const, 0x0, 8), (unique, 0x10000d69, 8) | inferred |
| 23 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x6ea8c8 | return (unique, 0x10000d71, 8) |  | (const, 0x0, 8), (unique, 0x10000d71, 8) | inferred |
| 25 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x6ea8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6ea8c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 28 | 0x6ea8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6ea8c8 | (unique, 0x10000d69, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d69, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x6ea8c8 | (unique, 0x10000d71, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d71, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x6ea8cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ea8cc | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ea8cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6ea8d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 35 | 0x6ea8d0 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ea8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6ea8d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6ea8d8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 39 | 0x6ea8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 40 | 0x6ea8e4 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x38b, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 41 | 0x6ea8e4 | if ((unique, 0x2800, 1)) goto (ram, 0x6ea9dc, 1) |  | (ram, 0x6ea9dc, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x6ea8e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 43 | 0x6ea8ec | if ((register, 0x108, 1)) goto (ram, 0x6ea9ec, 1) |  | (ram, 0x6ea9ec, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6ea8f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 45 | 0x6ea8f4 | if ((register, 0x108, 1)) goto (ram, 0x6ea8ac, 1) |  | (ram, 0x6ea8ac, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6ea8f8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6ea8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6ea904 | (unique, 0x10000155, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ea904 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ea904 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ea904 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6ea908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6ea908 | (unique, 0x1000018d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ea908 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ea908 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6ea908 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6ea90c | (unique, 0x100001c5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ea90c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ea90c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6ea90c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6ea910 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 62 | 0x6ea914 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ea918 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6ea918 | (unique, 0x3b500, 8) = phi((unique, 0x10000c2f, 8), (unique, 0x10000c37, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c2f, 8), (unique, 0x10000c37, 8) | inferred |
| 65 | 0x6ea918 | (unique, 0x10000c2f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c2f, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6ea918 | (unique, 0x10000c37, 8) = copy((unique, 0x10000c60, 8)) | (unique, 0x10000c37, 8) | (unique, 0x10000c60, 8) | inferred |
| 67 | 0x6ea918 | (unique, 0x10000c60, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c60, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x6ea91c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6ea91c | (unique, 0x10000205, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ea91c | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ea91c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6ea920 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x6ea920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 74 | 0x6ea920 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 75 | 0x6ea920 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ea920 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6ea924 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ea924 | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x10000abf, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x10000abf, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6ea924 | (unique, 0x10000acf, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x0, 8)) | (unique, 0x10000acf, 8) | (unique, 0x10000ac7, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ea924 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6ea924 | (unique, 0x10000adf, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x0, 8)) | (unique, 0x10000adf, 8) | (unique, 0x10000ad7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ea924 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x4, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000adf, 8), (const, 0x4, 8) | inferred |
| 83 | 0x6ea924 | (unique, 0x10000aef, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000aef, 4) | (const, 0x1b1, 4), (unique, 0x10000acf, 8) | exact |
| 84 | 0x6ea924 | (unique, 0x10000af3, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000af3, 4) | (const, 0x1b1, 4), (unique, 0x10000ae7, 8) | exact |
| 85 | 0x6ea930 | *((unique, 0x10000b07, 8)) = (unique, 0x10000aef, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b07, 8), (unique, 0x10000aef, 4) | exact |
| 86 | 0x6ea930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 87 | 0x6ea930 | (unique, 0x10000af7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000af7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6ea930 | (unique, 0x10000aff, 8) = ptrsub((unique, 0x10000af7, 8), (const, 0x0, 8)) | (unique, 0x10000aff, 8) | (unique, 0x10000af7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6ea930 | (unique, 0x10000b07, 8) = ptrsub((unique, 0x10000aff, 8), (const, 0x0, 8)) | (unique, 0x10000b07, 8) | (unique, 0x10000aff, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6ea930 | (unique, 0x10000b0f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000b0f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x6ea930 | (unique, 0x10000b17, 8) = ptrsub((unique, 0x10000b0f, 8), (const, 0x0, 8)) | (unique, 0x10000b17, 8) | (unique, 0x10000b0f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ea930 | (unique, 0x10000b1f, 8) = ptrsub((unique, 0x10000b17, 8), (const, 0x4, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x10000b17, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6ea930 | *((unique, 0x10000b1f, 8)) = (unique, 0x10000af3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b1f, 8), (unique, 0x10000af3, 4) | exact |
| 94 | 0x6ea934 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x6ea934 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 96 | 0x6ea934 | (unique, 0x1000026d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ea934 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ea934 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000027d, 8), (const, 0x32, 8) | inferred |
| 99 | 0x6ea938 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x6ea938 | (unique, 0x10000295, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6ea938 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6ea938 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6ea938 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x18, 8) | inferred |
| 104 | 0x6ea93c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000915, 8) | exact |
| 105 | 0x6ea93c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x6ea93c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 107 | 0x6ea93c | (unique, 0x100002d5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6ea93c | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x6ea93c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6ea93c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6ea93c | (unique, 0x10000915, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000915, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6ea940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x6ea940 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 114 | 0x6ea940 | (unique, 0xe300, 8) = ptradd((unique, 0x10000115, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000115, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6ea944 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6ea948 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 117 | 0x6ea94c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6ea94c | (unique, 0x3b500, 8) = phi((unique, 0x10000c0f, 8), (unique, 0x10000c17, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c0f, 8), (unique, 0x10000c17, 8) | inferred |
| 119 | 0x6ea94c | (unique, 0x10000c0f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c0f, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x6ea94c | (unique, 0x10000c17, 8) = copy((unique, 0x10000c68, 8)) | (unique, 0x10000c17, 8) | (unique, 0x10000c68, 8) | inferred |
| 121 | 0x6ea94c | (unique, 0x10000c68, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c68, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x6ea950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6ea950 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 124 | 0x6ea954 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100009ed, 8) | exact |
| 125 | 0x6ea954 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x6ea954 | (unique, 0x10000315, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6ea954 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6ea954 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ea954 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6ea954 | (unique, 0x10000925, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x10000925, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ea954 | (unique, 0x100009ed, 8) = ptrsub((unique, 0x10000925, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (unique, 0x10000925, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6ea958 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x6ea958 | (unique, 0x1000092d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6ea958 | (unique, 0x1000093d, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x18, 8)) | (unique, 0x1000093d, 8) | (unique, 0x1000092d, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6ea958 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093d, 8), (const, 0xc, 8) | inferred |
| 136 | 0x6ea95c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x6ea960 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x6ea964 | (register, 0x5100, 4) = float_add((register, 0x50a0, 4), (const, 0x3eb33333, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (const, 0x3eb33333, 4) | inferred |
| 139 | 0x6ea968 | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 140 | 0x6ea96c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 141 | 0x6ea96c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 142 | 0x6ea96c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 143 | 0x6ea970 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 144 | 0x6ea970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 145 | 0x6ea970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 146 | 0x6ea974 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x6ea974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 148 | 0x6ea978 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 149 | 0x6ea978 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 150 | 0x6ea978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 151 | 0x6ea97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6ea97c | (unique, 0x1000035d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6ea97c | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6ea97c | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6ea97c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x18, 8) | inferred |
| 156 | 0x6ea980 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6ea980 | (unique, 0x10000395, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6ea980 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6ea980 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6ea980 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b5, 8), (const, 0x18, 8) | inferred |
| 161 | 0x6ea984 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6ea988 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 163 | 0x6ea98c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x6ea98c | (unique, 0x3b500, 8) = phi((unique, 0x10000bff, 8), (unique, 0x10000c07, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bff, 8), (unique, 0x10000c07, 8) | inferred |
| 165 | 0x6ea98c | (unique, 0x10000bff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bff, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x6ea98c | (unique, 0x10000c07, 8) = copy((unique, 0x10000c70, 8)) | (unique, 0x10000c07, 8) | (unique, 0x10000c70, 8) | inferred |
| 167 | 0x6ea98c | (unique, 0x10000c70, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c70, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x6ea990 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 169 | 0x6ea994 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6ea998 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6ea998 | (unique, 0x3b500, 8) = phi((unique, 0x10000bef, 8), (unique, 0x10000bf7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bef, 8), (unique, 0x10000bf7, 8) | inferred |
| 172 | 0x6ea998 | (unique, 0x10000bef, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bef, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6ea998 | (unique, 0x10000bf7, 8) = copy((unique, 0x10000c78, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x10000c78, 8) | inferred |
| 174 | 0x6ea998 | (unique, 0x10000c78, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c78, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x6ea99c | (unique, 0x10000b27, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b27, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6ea99c | (unique, 0x10000b2f, 8) = ptrsub((unique, 0x10000b27, 8), (const, 0x0, 8)) | (unique, 0x10000b2f, 8) | (unique, 0x10000b27, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6ea99c | (unique, 0x10000b37, 8) = ptrsub((unique, 0x10000b2f, 8), (const, 0x4, 8)) | (unique, 0x10000b37, 8) | (unique, 0x10000b2f, 8), (const, 0x4, 8) | inferred |
| 178 | 0x6ea99c | (unique, 0x10000b3f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b3f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6ea99c | (unique, 0x10000b47, 8) = ptrsub((unique, 0x10000b3f, 8), (const, 0x0, 8)) | (unique, 0x10000b47, 8) | (unique, 0x10000b3f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6ea99c | (unique, 0x10000b4f, 8) = ptrsub((unique, 0x10000b47, 8), (const, 0x8, 8)) | (unique, 0x10000b4f, 8) | (unique, 0x10000b47, 8), (const, 0x8, 8) | inferred |
| 181 | 0x6ea99c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b37, 8) | exact |
| 182 | 0x6ea99c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000b4f, 8) | exact |
| 183 | 0x6ea9a0 | (unique, 0x10000b57, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b57, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6ea9a0 | (unique, 0x10000b5f, 8) = ptrsub((unique, 0x10000b57, 8), (const, 0x0, 8)) | (unique, 0x10000b5f, 8) | (unique, 0x10000b57, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6ea9a0 | (unique, 0x10000b67, 8) = ptrsub((unique, 0x10000b5f, 8), (const, 0x4, 8)) | (unique, 0x10000b67, 8) | (unique, 0x10000b5f, 8), (const, 0x4, 8) | inferred |
| 186 | 0x6ea9a0 | (unique, 0x10000b6f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b6f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6ea9a0 | (unique, 0x10000b77, 8) = ptrsub((unique, 0x10000b6f, 8), (const, 0x0, 8)) | (unique, 0x10000b77, 8) | (unique, 0x10000b6f, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6ea9a0 | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x10000b77, 8), (const, 0x8, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x10000b77, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6ea9a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000b67, 8) | exact |
| 190 | 0x6ea9a0 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000b7f, 8) | exact |
| 191 | 0x6ea9a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009f5, 8) | exact |
| 192 | 0x6ea9a4 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6ea9a4 | (unique, 0x10000955, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6ea9a4 | (unique, 0x100009f5, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0x10000955, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6ea9a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009fd, 8) | exact |
| 196 | 0x6ea9a8 | (unique, 0x10000435, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6ea9a8 | (unique, 0x1000095d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6ea9a8 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x1000095d, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6ea9ac | (register, 0x5020, 4) = float_sub((unique, 0x10000c80, 4), (unique, 0x10000c84, 4)) | (register, 0x5020, 4) | (unique, 0x10000c80, 4), (unique, 0x10000c84, 4) | inferred |
| 200 | 0x6ea9ac | (register, 0x5024, 4) = float_sub((unique, 0x10000c88, 4), (unique, 0x10000c8c, 4)) | (register, 0x5024, 4) | (unique, 0x10000c88, 4), (unique, 0x10000c8c, 4) | inferred |
| 201 | 0x6ea9ac | (unique, 0x10000c80, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000c80, 4) | (register, 0x5020, 4) | inferred |
| 202 | 0x6ea9ac | (unique, 0x10000c84, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000c84, 4) | (register, 0x5060, 4) | inferred |
| 203 | 0x6ea9ac | (unique, 0x10000c88, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000c88, 4) | (register, 0x5024, 4) | inferred |
| 204 | 0x6ea9ac | (unique, 0x10000c8c, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000c8c, 4) | (register, 0x5064, 4) | inferred |
| 205 | 0x6ea9b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x6ea9b0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 207 | 0x6ea9b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 208 | 0x6ea9b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x6ea9b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x6ea9c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 211 | 0x6ea9c4 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 212 | 0x6ea9c8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x6ea9cc | if ((register, 0x100, 1)) goto (ram, 0x6eab0c, 1) |  | (ram, 0x6eab0c, 1), (register, 0x100, 1) | inferred |
| 214 | 0x6ea9d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x6ea9d0 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000043d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 216 | 0x6ea9d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043d, 8), (const, 0x2, 8) | inferred |
| 217 | 0x6ea9d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 218 | 0x6ea9d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6eaa78, 1) |  | (ram, 0x6eaa78, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x6ea9d4 | (unique, 0x100000e1, 1) = int_right((unique, 0x10000cf0, 1), (const, 0x5, 4)) | (unique, 0x100000e1, 1) | (unique, 0x10000cf0, 1), (const, 0x5, 4) | inferred |
| 220 | 0x6ea9d4 | (unique, 0x100000e2, 1) = int_and((unique, 0x100000e1, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e1, 1), (const, 0x1, 1) | inferred |
| 221 | 0x6ea9d4 | (unique, 0x10000cf0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cf0, 1) | (unique, 0x4a100, 1) | inferred |
| 222 | 0x6ea9dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 223 | 0x6ea9e0 | if ((register, 0x108, 1)) goto (ram, 0x6eab0c, 1) |  | (ram, 0x6eab0c, 1), (register, 0x108, 1) | inferred |
| 224 | 0x6ea9e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fb, 4) | inferred |
| 225 | 0x6ea9e8 | if ((register, 0x108, 1)) goto (ram, 0x6ea8ac, 1) |  | (ram, 0x6ea8ac, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6ea9ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x6ea9ec | (unique, 0x10000455, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000455, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 228 | 0x6ea9ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000455, 8), (const, 0x2, 8) | inferred |
| 229 | 0x6ea9f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e4, 1), (const, 0x0, 1) | inferred |
| 230 | 0x6ea9f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6eab6c, 1) |  | (ram, 0x6eab6c, 1), (unique, 0x30c00, 1) | inferred |
| 231 | 0x6ea9f0 | (unique, 0x100000e3, 1) = int_right((unique, 0x10000c4f, 1), (const, 0x5, 4)) | (unique, 0x100000e3, 1) | (unique, 0x10000c4f, 1), (const, 0x5, 4) | inferred |
| 232 | 0x6ea9f0 | (unique, 0x100000e4, 1) = int_and((unique, 0x100000e3, 1), (const, 0x1, 1)) | (unique, 0x100000e4, 1) | (unique, 0x100000e3, 1), (const, 0x1, 1) | inferred |
| 233 | 0x6ea9f0 | (unique, 0x10000c4f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c4f, 1) | (unique, 0x4a100, 1) | inferred |
| 234 | 0x6ea9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x6ea9f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 236 | 0x6ea9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x6ea9f8 | (unique, 0x10000475, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6ea9f8 | (unique, 0x10000485, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6ea9f8 | (unique, 0x10000495, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6ea9f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000495, 8), (const, 0x18, 8) | inferred |
| 241 | 0x6ea9fc | (unique, 0x100004ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6ea9fc | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6ea9fc | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6ea9fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cd, 8), (const, 0x8, 8) | inferred |
| 245 | 0x6eaa00 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 246 | 0x6eaa04 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6eaa08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 248 | 0x6eaa08 | (unique, 0x3b500, 8) = phi((unique, 0x10000c3f, 8), (unique, 0x10000c47, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c3f, 8), (unique, 0x10000c47, 8) | inferred |
| 249 | 0x6eaa08 | (unique, 0x10000c3f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c3f, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x6eaa08 | (unique, 0x10000c47, 8) = copy((unique, 0x10000c50, 8)) | (unique, 0x10000c47, 8) | (unique, 0x10000c50, 8) | inferred |
| 251 | 0x6eaa08 | (unique, 0x10000c50, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c50, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x6eaa0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x6eaa0c | (unique, 0x100004ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6eaa0c | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6eaa0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 256 | 0x6eaa14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 257 | 0x6eaa14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2aa, 4) | inferred |
| 258 | 0x6eaa14 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 259 | 0x6eaa14 | (unique, 0x10000525, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x10000515, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6eaa14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000525, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6eaa18 | (unique, 0x10000b87, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b87, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6eaa18 | (unique, 0x10000b8f, 8) = ptrsub((unique, 0x10000b87, 8), (const, 0x0, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x10000b87, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6eaa18 | (unique, 0x10000b97, 8) = ptrsub((unique, 0x10000b8f, 8), (const, 0x0, 8)) | (unique, 0x10000b97, 8) | (unique, 0x10000b8f, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6eaa18 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6eaa18 | (unique, 0x10000ba7, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x0, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x10000b9f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6eaa18 | (unique, 0x10000baf, 8) = ptrsub((unique, 0x10000ba7, 8), (const, 0x4, 8)) | (unique, 0x10000baf, 8) | (unique, 0x10000ba7, 8), (const, 0x4, 8) | inferred |
| 267 | 0x6eaa18 | (unique, 0x10000bb7, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bb7, 4) | (const, 0x1b1, 4), (unique, 0x10000b97, 8) | exact |
| 268 | 0x6eaa18 | (unique, 0x10000bbb, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bbb, 4) | (const, 0x1b1, 4), (unique, 0x10000baf, 8) | exact |
| 269 | 0x6eaa20 | (unique, 0x10000545, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6eaa20 | (unique, 0x10000555, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6eaa20 | (unique, 0x10000565, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6eaa20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000565, 8), (const, 0x8, 8) | inferred |
| 273 | 0x6eaa24 | *((unique, 0x10000bcf, 8)) = (unique, 0x10000bb7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bcf, 8), (unique, 0x10000bb7, 4) | exact |
| 274 | 0x6eaa24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b7, 4) | inferred |
| 275 | 0x6eaa24 | (unique, 0x10000bbf, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000bbf, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 276 | 0x6eaa24 | (unique, 0x10000bc7, 8) = ptrsub((unique, 0x10000bbf, 8), (const, 0x0, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x10000bbf, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6eaa24 | (unique, 0x10000bcf, 8) = ptrsub((unique, 0x10000bc7, 8), (const, 0x0, 8)) | (unique, 0x10000bcf, 8) | (unique, 0x10000bc7, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6eaa24 | (unique, 0x10000bd7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000bd7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 279 | 0x6eaa24 | (unique, 0x10000bdf, 8) = ptrsub((unique, 0x10000bd7, 8), (const, 0x0, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x10000bd7, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6eaa24 | (unique, 0x10000be7, 8) = ptrsub((unique, 0x10000bdf, 8), (const, 0x4, 8)) | (unique, 0x10000be7, 8) | (unique, 0x10000bdf, 8), (const, 0x4, 8) | inferred |
| 281 | 0x6eaa24 | *((unique, 0x10000be7, 8)) = (unique, 0x10000bbb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be7, 8), (unique, 0x10000bbb, 4) | exact |
| 282 | 0x6eaa28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 283 | 0x6eaa28 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 284 | 0x6eaa28 | (unique, 0x1000058d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6eaa28 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6eaa28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000059d, 8), (const, 0x32, 8) | inferred |
| 287 | 0x6eaa34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x6eaa34 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6eaa34 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6eaa34 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6eaa34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d5, 8), (const, 0x18, 8) | inferred |
| 292 | 0x6eaa38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x6eaa38 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 294 | 0x6eaa38 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 295 | 0x6eaa3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000096d, 8) | exact |
| 296 | 0x6eaa3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 297 | 0x6eaa3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 298 | 0x6eaa3c | (unique, 0x100005fd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6eaa3c | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 300 | 0x6eaa3c | (unique, 0x10000615, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6eaa3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000615, 8), (const, 0x4, 8) | inferred |
| 302 | 0x6eaa3c | (unique, 0x1000096d, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x1000096d, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6eaa40 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 304 | 0x6eaa44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x6eaa44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 306 | 0x6eaa48 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6eaa4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 308 | 0x6eaa4c | (unique, 0x3b500, 8) = phi((unique, 0x10000c1f, 8), (unique, 0x10000c27, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c1f, 8), (unique, 0x10000c27, 8) | inferred |
| 309 | 0x6eaa4c | (unique, 0x10000c1f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x6eaa4c | (unique, 0x10000c27, 8) = copy((unique, 0x10000c58, 8)) | (unique, 0x10000c27, 8) | (unique, 0x10000c58, 8) | inferred |
| 311 | 0x6eaa4c | (unique, 0x10000c58, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c58, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x6eaa50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000a05, 8) | exact |
| 313 | 0x6eaa50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 314 | 0x6eaa50 | (unique, 0x10000635, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6eaa50 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6eaa50 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6eaa50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000064d, 8), (const, 0x4, 8) | inferred |
| 318 | 0x6eaa50 | (unique, 0x1000097d, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x0, 8)) | (unique, 0x1000097d, 8) | (unique, 0x10000635, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6eaa50 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x1000097d, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (unique, 0x1000097d, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6eaa54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x6eaa54 | (unique, 0x10000985, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000985, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x6eaa54 | (unique, 0x10000995, 8) = ptrsub((unique, 0x10000985, 8), (const, 0x18, 8)) | (unique, 0x10000995, 8) | (unique, 0x10000985, 8), (const, 0x18, 8) | inferred |
| 323 | 0x6eaa54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000995, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000995, 8), (const, 0xc, 8) | inferred |
| 324 | 0x6eaa58 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x6eaa5c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (const, 0x3eb33333, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3eb33333, 4) | inferred |
| 326 | 0x6eaa60 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x6eaa64 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 328 | 0x6eaa64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30e, 4) | inferred |
| 329 | 0x6eaa64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 330 | 0x6eaa68 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 331 | 0x6eaa68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x310, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x310, 4) | inferred |
| 332 | 0x6eaa68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 333 | 0x6eaa6c | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 334 | 0x6eaa70 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 335 | 0x6eaa70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x317, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x317, 4) | inferred |
| 336 | 0x6eaa74 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 337 | 0x6eaa74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x319, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x319, 4) | inferred |
| 338 | 0x6eaa74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 339 | 0x6eaa78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 340 | 0x6eaa80 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 341 | 0x6eaa80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 342 | 0x6eaa80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 343 | 0x6eaa84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 344 | 0x6eaa84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 345 | 0x6eaa88 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x6eaa88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 347 | 0x6eaa90 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 348 | 0x6eaa90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ef, 4) | inferred |
| 349 | 0x6eaab0 | *((unique, 0x100009ad, 8)) = (unique, 0x10000cf1, 8) |  | (const, 0x1b1, 4), (unique, 0x100009ad, 8), (unique, 0x10000cf1, 8) | exact |
| 350 | 0x6eaab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 351 | 0x6eaab0 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 352 | 0x6eaab0 | (unique, 0x1000068d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6eaab0 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x1000068d, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6eaab0 | (unique, 0x10000cf1, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x100000f5, 8) | inferred |
| 355 | 0x6eaab4 | *((unique, 0x100009b5, 8)) = (unique, 0x10000cf9, 8) |  | (const, 0x1b1, 4), (unique, 0x100009b5, 8), (unique, 0x10000cf9, 8) | exact |
| 356 | 0x6eaab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 357 | 0x6eaab4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 358 | 0x6eaab4 | (unique, 0x1000069d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6eaab4 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x1000069d, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6eaab4 | (unique, 0x10000cf9, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000cf9, 8) | (register, 0x4098, 8) | inferred |
| 361 | 0x6eaabc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x6eaabc | (unique, 0x100006a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 363 | 0x6eaabc | (unique, 0x100006ad, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x10, 8)) | (unique, 0x100006ad, 8) | (unique, 0x100006a5, 8), (const, 0x10, 8) | inferred |
| 364 | 0x6eaabc | (unique, 0x10000d09, 8) = (unique, 0x10000d01, 8) + (const, 0x4, 8) | (unique, 0x10000d09, 8) | (unique, 0x10000d01, 8), (const, 0x4, 8) | exact |
| 365 | 0x6eaabc | (unique, 0x10000d01, 8) = cast((unique, 0x100006ad, 8)) | (unique, 0x10000d01, 8) | (unique, 0x100006ad, 8) | inferred |
| 366 | 0x6eaabc | (unique, 0xbc00, 8) = cast((unique, 0x10000d09, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d09, 8) | inferred |
| 367 | 0x6eaac0 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 368 | 0x6eaac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 369 | 0x6eaac0 | (unique, 0x100006bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 370 | 0x6eaac0 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6eaac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c5, 8), (const, 0x8, 8) | inferred |
| 372 | 0x6eaacc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 373 | 0x6eaad0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 374 | 0x6eaad4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 375 | 0x6eaad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 376 | 0x6eaad4 | (unique, 0x100006dd, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006dd, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 377 | 0x6eaad4 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x10, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (const, 0x10, 8) | inferred |
| 378 | 0x6eaad4 | (unique, 0x10000d19, 8) = (unique, 0x10000d11, 8) + (const, 0x4, 8) | (unique, 0x10000d19, 8) | (unique, 0x10000d11, 8), (const, 0x4, 8) | exact |
| 379 | 0x6eaad4 | (unique, 0x10000d11, 8) = cast((unique, 0x100006e5, 8)) | (unique, 0x10000d11, 8) | (unique, 0x100006e5, 8) | inferred |
| 380 | 0x6eaad4 | (unique, 0xbc00, 8) = cast((unique, 0x10000d19, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d19, 8) | inferred |
| 381 | 0x6eaae0 | *((unique, 0xc200, 8)) = (unique, 0x10000d21, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d21, 8) | exact |
| 382 | 0x6eaae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 383 | 0x6eaae0 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 384 | 0x6eaae0 | (unique, 0x100006f5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006f5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 385 | 0x6eaae0 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6eaae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fd, 8), (const, 0x8, 8) | inferred |
| 387 | 0x6eaae0 | (unique, 0x10000d21, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x10000d21, 8) | (unique, 0x100000fd, 8) | inferred |
| 388 | 0x6eaae4 | *((unique, 0x10000d29, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d29, 8), (const, 0x0, 2) | exact |
| 389 | 0x6eaae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 390 | 0x6eaae4 | (unique, 0x10000715, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000715, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 391 | 0x6eaae4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000715, 8), (const, 0x10, 8) | inferred |
| 392 | 0x6eaae4 | (unique, 0x10000d29, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000d29, 8) | (unique, 0xbe00, 8) | inferred |
| 393 | 0x6eaae8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 394 | 0x6eaae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x229, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x229, 4) | inferred |
| 395 | 0x6eaae8 | (unique, 0x10000725, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000725, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 396 | 0x6eaae8 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6eaae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072d, 8), (const, 0x8, 8) | inferred |
| 398 | 0x6eaaec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 399 | 0x6eaaec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22d, 4) | inferred |
| 400 | 0x6eaaec | (unique, 0x10000745, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000745, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 401 | 0x6eaaec | (unique, 0x1000074d, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0x10000745, 8), (const, 0x0, 8) | inferred |
| 402 | 0x6eaaec | (unique, 0x1000075d, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x0, 8)) | (unique, 0x1000075d, 8) | (unique, 0x1000074d, 8), (const, 0x0, 8) | inferred |
| 403 | 0x6eaaec | (unique, 0x10000d39, 8) = (unique, 0x10000d31, 8) + (const, 0x4, 8) | (unique, 0x10000d39, 8) | (unique, 0x10000d31, 8), (const, 0x4, 8) | exact |
| 404 | 0x6eaaec | (unique, 0x10000d31, 8) = cast((unique, 0x1000075d, 8)) | (unique, 0x10000d31, 8) | (unique, 0x1000075d, 8) | inferred |
| 405 | 0x6eaaec | (unique, 0xbe00, 8) = cast((unique, 0x10000d39, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000d39, 8) | inferred |
| 406 | 0x6eaaf0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 407 | 0x6eaaf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 408 | 0x6eaaf0 | (unique, 0x1000076d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000076d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 409 | 0x6eaaf0 | (unique, 0x10000775, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x10, 8)) | (unique, 0x10000775, 8) | (unique, 0x1000076d, 8), (const, 0x10, 8) | inferred |
| 410 | 0x6eaaf0 | (unique, 0x10000d49, 8) = (unique, 0x10000d41, 8) + (const, 0x4, 8) | (unique, 0x10000d49, 8) | (unique, 0x10000d41, 8), (const, 0x4, 8) | exact |
| 411 | 0x6eaaf0 | (unique, 0x10000d41, 8) = cast((unique, 0x10000775, 8)) | (unique, 0x10000d41, 8) | (unique, 0x10000775, 8) | inferred |
| 412 | 0x6eaaf0 | (unique, 0xcb00, 8) = cast((unique, 0x10000d49, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d49, 8) | inferred |
| 413 | 0x6eaaf4 | *((unique, 0x100009bd, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100009bd, 8), (const, 0x4000000000000... | exact |
| 414 | 0x6eaaf4 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 415 | 0x6eaaf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x379, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x379, 4) | inferred |
| 416 | 0x6eaaf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37a, 4) | inferred |
| 417 | 0x6eaaf4 | (unique, 0x10000785, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000785, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 418 | 0x6eaaf4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000785, 8), (const, 0x10, 8) | inferred |
| 419 | 0x6eaaf4 | (unique, 0x10000795, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6eaaf4 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 421 | 0x6eaaf4 | (unique, 0x100009bd, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 422 | 0x6eaaf8 | *((unique, 0x10000d51, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d51, 8), (const, 0x6, 4) | exact |
| 423 | 0x6eaaf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 424 | 0x6eaaf8 | (unique, 0x100007a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100007a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 425 | 0x6eaaf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a5, 8), (const, 0x10, 8) | inferred |
| 426 | 0x6eaaf8 | (unique, 0x10000d51, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d51, 8) | (unique, 0xc000, 8) | inferred |
| 427 | 0x6eaafc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6eaafc | if ((unique, 0x31600, 1)) goto (ram, 0x6ea8ac, 1) |  | (ram, 0x6ea8ac, 1), (unique, 0x31600, 1) | inferred |
| 429 | 0x6eab04 | (ram, 0x325aa0, 8)((unique, 0x10000d59, 8), (unique, 0x10000d61, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000d59, 8), (unique, 0x10000d61, 8) | inferred |
| 430 | 0x6eab04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23a, 4) | inferred |
| 431 | 0x6eab04 | (unique, 0x10000d59, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000d59, 8) | (register, 0x4098, 8) | inferred |
| 432 | 0x6eab04 | (unique, 0x10000d61, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d61, 8) | (register, 0x4008, 8) | inferred |
| 433 | 0x6eab0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 434 | 0x6eab14 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 435 | 0x6eab14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 436 | 0x6eab14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 437 | 0x6eab18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 438 | 0x6eab18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 439 | 0x6eab1c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x6eab1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 441 | 0x6eab20 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 442 | 0x6eab20 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 443 | 0x6eab20 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 444 | 0x6eab20 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 445 | 0x6eab28 | (ram, 0x32b7f0, 8)((unique, 0x10000c90, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000c90, 8) | inferred |
| 446 | 0x6eab28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 447 | 0x6eab28 | (unique, 0x10000c90, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c90, 8) | (register, 0x4000, 8) | inferred |
| 448 | 0x6eab38 | *((unique, 0x10000c98, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c98, 8), (const, 0x0, 1) | exact |
| 449 | 0x6eab38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 450 | 0x6eab38 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 451 | 0x6eab38 | (unique, 0x10000aa7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000aa7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 452 | 0x6eab38 | (unique, 0x10000c98, 8) = cast((unique, 0x10000aa7, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000aa7, 8) | inferred |
| 453 | 0x6eab3c | *((unique, 0x100007e5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007e5, 8), (const, 0x0, 2) | exact |
| 454 | 0x6eab3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 455 | 0x6eab3c | (unique, 0x10000a15, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a15, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 456 | 0x6eab3c | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x10000a15, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000a15, 8), (const, 0x0, 8) | inferred |
| 457 | 0x6eab3c | (unique, 0x10000ca8, 8) = (unique, 0x10000ca0, 8) + (const, 0x2, 8) | (unique, 0x10000ca8, 8) | (unique, 0x10000ca0, 8), (const, 0x2, 8) | exact |
| 458 | 0x6eab3c | (unique, 0x10000ca0, 8) = cast((unique, 0x10000a1d, 8)) | (unique, 0x10000ca0, 8) | (unique, 0x10000a1d, 8) | inferred |
| 459 | 0x6eab3c | (unique, 0x100007e5, 8) = cast((unique, 0x10000ca8, 8)) | (unique, 0x100007e5, 8) | (unique, 0x10000ca8, 8) | inferred |
| 460 | 0x6eab44 | *((unique, 0x100007f5, 8)) = (unique, 0x10000cb0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007f5, 8), (unique, 0x10000cb0, 8) | exact |
| 461 | 0x6eab44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 462 | 0x6eab44 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0x933870, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0x933870, 8) | inferred |
| 463 | 0x6eab44 | (unique, 0x100007f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6eab44 | (unique, 0x10000cb0, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000cb0, 8) | (unique, 0x1000010d, 8) | inferred |
| 465 | 0x6eab48 | *((register, 0x4008, 8)) = (unique, 0x10000cb8, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000cb8, 8) | exact |
| 466 | 0x6eab48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 467 | 0x6eab48 | (unique, 0x10000a2d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a2d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 468 | 0x6eab48 | (register, 0x4008, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000a2d, 8), (const, 0x8, 8) | inferred |
| 469 | 0x6eab48 | (unique, 0x10000cb8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000cb8, 8) | (register, 0x40a8, 8) | inferred |
| 470 | 0x6eab4c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 471 | 0x6eab4c | if ((unique, 0x31600, 1)) goto (ram, 0x6eab58, 1) |  | (ram, 0x6eab58, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x6eab54 | (ram, 0x325aa0, 8)((unique, 0x10000cc0, 8), (unique, 0x10000cc8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000cc0, 8), (unique, 0x10000cc8, 8) | inferred |
| 473 | 0x6eab54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 474 | 0x6eab54 | (unique, 0x10000cc0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000cc0, 8) | (register, 0x40a8, 8) | inferred |
| 475 | 0x6eab54 | (unique, 0x10000cc8, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000cc8, 8) | (register, 0x4008, 8) | inferred |
| 476 | 0x6eab58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 477 | 0x6eab5c | *((unique, 0x10000cd0, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd0, 8), (unique, 0x48000, 4) | exact |
| 478 | 0x6eab5c | *((unique, 0x10000835, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000835, 8), (unique, 0x47c00, 4) | exact |
| 479 | 0x6eab5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x274, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x274, 4) | inferred |
| 480 | 0x6eab5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x276, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x276, 4) | inferred |
| 481 | 0x6eab5c | (unique, 0x10000815, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000815, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 482 | 0x6eab5c | (unique, 0x10000a45, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000a45, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 483 | 0x6eab5c | (unique, 0x10000a4d, 8) = ptrsub((unique, 0x10000a45, 8), (const, 0x0, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000a45, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6eab5c | (unique, 0x10000ce0, 8) = (unique, 0x10000cd8, 8) + (const, 0x4, 8) | (unique, 0x10000ce0, 8) | (unique, 0x10000cd8, 8), (const, 0x4, 8) | exact |
| 485 | 0x6eab5c | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 486 | 0x6eab5c | (unique, 0x10000cd0, 8) = cast((unique, 0x10000aaf, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x10000aaf, 8) | inferred |
| 487 | 0x6eab5c | (unique, 0x10000cd8, 8) = cast((unique, 0x10000a4d, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x10000a4d, 8) | inferred |
| 488 | 0x6eab5c | (unique, 0x10000835, 8) = cast((unique, 0x10000ce0, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000ce0, 8) | inferred |
| 489 | 0x6eab60 | *((unique, 0xc200, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8) | exact |
| 490 | 0x6eab60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 491 | 0x6eab60 | (unique, 0x10000a5d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000a5d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 492 | 0x6eab60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a5d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5d, 8), (const, 0x8, 8) | inferred |
| 493 | 0x6eab64 | *((unique, 0x10000ce8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ce8, 8), (const, 0x0, 4) | exact |
| 494 | 0x6eab64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 495 | 0x6eab64 | (unique, 0x10000875, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6eab64 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 497 | 0x6eab64 | (unique, 0x10000ce8, 8) = cast((unique, 0x10000875, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x10000875, 8) | inferred |
| 498 | 0x6eab6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x6eab6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea87c\n0x6ea8a4"]
    BB1["Block 1\n0x6ea8a8\n0x6ea8c8"]
    BB2["Block 2\n0x6ea8cc\n0x6ea8e4"]
    BB3["Block 3\n0x6ea9dc\n0x6ea9e0"]
    BB4["Block 4\n0x6ea9e4\n0x6ea9e8"]
    BB5["Block 5\n0x6ea8ac\n0x6ea8c8"]
    BB6["Block 6\n0x6ea8e8\n0x6ea8ec"]
    BB7["Block 7\n0x6ea9ec\n0x6ea9f0"]
    BB8["Block 8\n0x6ea9f4\n0x6eaa08"]
    BB9["Block 9\n0x6eaa08\n0x6eaa08"]
    BB10["Block 10\n0x6eaa08\n0x6eaa4c"]
    BB11["Block 11\n0x6eaa4c\n0x6eaa4c"]
    BB12["Block 12\n0x6eaa4c\n0x6eaa74"]
    BB13["Block 13\n0x6eab6c\n0x6eab74"]
    BB14["Block 14\n0x6eab78\n0x6eab8c"]
    BB15["Block 15\n0x6ea8ac\n0x6eab9c"]
    BB16["Block 16\n0x6ea8f0\n0x6ea8f4"]
    BB17["Block 17\n0x6ea8ac\n0x6ea8c8"]
    BB18["Block 18\n0x6ea8f8\n0x6ea918"]
    BB19["Block 19\n0x6ea918\n0x6ea918"]
    BB20["Block 20\n0x6ea918\n0x6ea94c"]
    BB21["Block 21\n0x6ea94c\n0x6ea94c"]
    BB22["Block 22\n0x6ea94c\n0x6ea98c"]
    BB23["Block 23\n0x6ea98c\n0x6ea98c"]
    BB24["Block 24\n0x6ea98c\n0x6ea998"]
    BB25["Block 25\n0x6ea998\n0x6ea998"]
    BB26["Block 26\n0x6ea998\n0x6ea9cc"]
    BB27["Block 27\n0x6eab0c\n0x6eab4c"]
    BB28["Block 28\n0x6eab50\n0x6eab54"]
    BB29["Block 29\n0x6ea8ac\n0x6eab68"]
    BB30["Block 30\n0x6ea9d0\n0x6ea9d4"]
    BB31["Block 31\n0x6eaa78\n0x6eaafc"]
    BB32["Block 32\n0x6ea8ac\n0x6eab08"]
    BB33["Block 33\n0x6ea8ac\n0x6ea8c8"]
    BB34["Block 34\n0x6eaba0\n0x6eabd4"]
    BB35["Block 35\n0x6eabd8\n0x6eabe4"]
    BB36["Block 36\n0x6ea8ac\n0x6eac18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB27
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB36
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB31
    BB13 -->|"branch false"| BB34
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB34
    BB14 -->|"branch true"| BB36
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB36
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea87c | 0x6ea8a4 | 0 | 2 |
| 1 | 0x6ea8a8 | 0x6ea8c8 | 1 | 0 |
| 2 | 0x6ea8cc | 0x6ea8e4 | 1 | 2 |
| 3 | 0x6ea9dc | 0x6ea9e0 | 1 | 2 |
| 4 | 0x6ea9e4 | 0x6ea9e8 | 1 | 2 |
| 5 | 0x6ea8ac | 0x6ea8c8 | 1 | 0 |
| 6 | 0x6ea8e8 | 0x6ea8ec | 1 | 2 |
| 7 | 0x6ea9ec | 0x6ea9f0 | 2 | 2 |
| 8 | 0x6ea9f4 | 0x6eaa08 | 1 | 2 |
| 9 | 0x6eaa08 | 0x6eaa08 | 1 | 1 |
| 10 | 0x6eaa08 | 0x6eaa4c | 2 | 2 |
| 11 | 0x6eaa4c | 0x6eaa4c | 1 | 1 |
| 12 | 0x6eaa4c | 0x6eaa74 | 2 | 1 |
| 13 | 0x6eab6c | 0x6eab74 | 1 | 2 |
| 14 | 0x6eab78 | 0x6eab8c | 1 | 2 |
| 15 | 0x6ea8ac | 0x6eab9c | 1 | 0 |
| 16 | 0x6ea8f0 | 0x6ea8f4 | 1 | 2 |
| 17 | 0x6ea8ac | 0x6ea8c8 | 1 | 0 |
| 18 | 0x6ea8f8 | 0x6ea918 | 1 | 2 |
| 19 | 0x6ea918 | 0x6ea918 | 1 | 1 |
| 20 | 0x6ea918 | 0x6ea94c | 2 | 2 |
| 21 | 0x6ea94c | 0x6ea94c | 1 | 1 |
| 22 | 0x6ea94c | 0x6ea98c | 2 | 2 |
| 23 | 0x6ea98c | 0x6ea98c | 1 | 1 |
| 24 | 0x6ea98c | 0x6ea998 | 2 | 2 |
| 25 | 0x6ea998 | 0x6ea998 | 1 | 1 |
| 26 | 0x6ea998 | 0x6ea9cc | 2 | 2 |
| 27 | 0x6eab0c | 0x6eab4c | 2 | 2 |
| 28 | 0x6eab50 | 0x6eab54 | 1 | 1 |
| 29 | 0x6ea8ac | 0x6eab68 | 2 | 0 |
| 30 | 0x6ea9d0 | 0x6ea9d4 | 1 | 2 |
| 31 | 0x6eaa78 | 0x6eaafc | 2 | 2 |
| 32 | 0x6ea8ac | 0x6eab08 | 1 | 0 |
| 33 | 0x6ea8ac | 0x6ea8c8 | 1 | 0 |
| 34 | 0x6eaba0 | 0x6eabd4 | 3 | 2 |
| 35 | 0x6eabd8 | 0x6eabe4 | 1 | 1 |
| 36 | 0x6ea8ac | 0x6eac18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea87c\n0x6ea8a7"]
    BB1["Block 1\n0x6ea8a8\n0x6ea8ab"]
    BB2["Block 2\n0x6ea8ac\n0x6ea8cb"]
    BB3["Block 3\n0x6ea8cc\n0x6ea8e7"]
    BB4["Block 4\n0x6ea8e8\n0x6ea8ef"]
    BB5["Block 5\n0x6ea8f0\n0x6ea8f7"]
    BB6["Block 6\n0x6ea8f8\n0x6ea9cf"]
    BB7["Block 7\n0x6ea9d0\n0x6ea9d7"]
    BB8["Block 8\n0x6ea9d8\n0x6ea9db"]
    BB9["Block 9\n0x6ea9dc\n0x6ea9e3"]
    BB10["Block 10\n0x6ea9e4\n0x6ea9eb"]
    BB11["Block 11\n0x6ea9ec\n0x6ea9f3"]
    BB12["Block 12\n0x6ea9f4\n0x6eaa77"]
    BB13["Block 13\n0x6eaa78\n0x6eaaff"]
    BB14["Block 14\n0x6eab00\n0x6eab0b"]
    BB15["Block 15\n0x6eab0c\n0x6eab4f"]
    BB16["Block 16\n0x6eab50\n0x6eab57"]
    BB17["Block 17\n0x6eab58\n0x6eab6b"]
    BB18["Block 18\n0x6eab6c\n0x6eab77"]
    BB19["Block 19\n0x6eab78\n0x6eab8f"]
    BB20["Block 20\n0x6eab90\n0x6eab9f"]
    BB21["Block 21\n0x6eaba0\n0x6eabd7"]
    BB22["Block 22\n0x6eabd8\n0x6eabe7"]
    BB23["Block 23\n0x6eabe8\n0x6eac1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB2
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB2
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ea87c | 0x6ea8a7 | 11 |
| 1 | 0x6ea8a8 | 0x6ea8ab | 1 |
| 2 | 0x6ea8ac | 0x6ea8cb | 8 |
| 3 | 0x6ea8cc | 0x6ea8e7 | 7 |
| 4 | 0x6ea8e8 | 0x6ea8ef | 2 |
| 5 | 0x6ea8f0 | 0x6ea8f7 | 2 |
| 6 | 0x6ea8f8 | 0x6ea9cf | 54 |
| 7 | 0x6ea9d0 | 0x6ea9d7 | 2 |
| 8 | 0x6ea9d8 | 0x6ea9db | 1 |
| 9 | 0x6ea9dc | 0x6ea9e3 | 2 |
| 10 | 0x6ea9e4 | 0x6ea9eb | 2 |
| 11 | 0x6ea9ec | 0x6ea9f3 | 2 |
| 12 | 0x6ea9f4 | 0x6eaa77 | 33 |
| 13 | 0x6eaa78 | 0x6eaaff | 34 |
| 14 | 0x6eab00 | 0x6eab0b | 3 |
| 15 | 0x6eab0c | 0x6eab4f | 17 |
| 16 | 0x6eab50 | 0x6eab57 | 2 |
| 17 | 0x6eab58 | 0x6eab6b | 5 |
| 18 | 0x6eab6c | 0x6eab77 | 3 |
| 19 | 0x6eab78 | 0x6eab8f | 6 |
| 20 | 0x6eab90 | 0x6eab9f | 4 |
| 21 | 0x6eaba0 | 0x6eabd7 | 14 |
| 22 | 0x6eabd8 | 0x6eabe7 | 4 |
| 23 | 0x6eabe8 | 0x6eac1b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 13 |
| 13 | 14 |
| 6 | 16 |
| 16 | 18 |
| 27 | 28 |
| 26 | 30 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarMelee * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000d69 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000d71 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b07, 8) |
| global_write | addr: (unique, 0x10000b1f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bcf, 8) |
| global_write | addr: (unique, 0x10000be7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100009ad, 8) |
| global_write | addr: (unique, 0x100009b5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    atan2f_callee["atan2f"]
    CreateNextSubTask -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    CreateNextSubTask -->|"call"| atan2f_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateNextSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| _CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ea8d8` | Yes | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6ea974` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6eaa70` | No | Yes | atan2f |
| `operator_new` | `CTask` | `0x32c460` | `0x6eaa84` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eaa90` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eab04` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6eab18` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eab28` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eab54` | No | Yes | RegisterReference |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6eabb4` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6eabc0` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6eabc8` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6eabec` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eabf4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f140` | — | — | INDIRECTION | No | Yes |
| `0x8ec088` | — | — | DATA | No | Yes |
| `0x933fa0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
