# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763128` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 291 |
| **Body Range** | `0x763128` .. `0x7635b3` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:293
DWARF DIE: 1078684
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763128
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: CTask * ControlSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:293
   DWARF DIE: 1078684
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowLeaderInFormation * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderInFormation::ControlSubTask
          (CTaskComplexFollowLeaderInFormation *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  uint32 uVar4;
  int iVar5;
  uint uVar6;
  CPedGroup *pCVar7;
  CTask *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  CVehicle *pCVar11;
  CPed *pCVar12;
  CTaskComplex *this_00;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  CTaskSimpleStandStill CStack_58;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  if (this->m_pLeader == (CPed *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
    this_00 = (CTaskComplex *)(this->super_CTaskComplex).m_pSubTask;
    iVar5 = (*(this_00->super_CTask)._vptr_CTask[5])(this_00);
    if (iVar5 != 0x2c5) {
      if ((((this->m_pLeader->m_nPedFlags).field_0x1 & 1) == 0) ||
         (this->m_pLeader->m_pMyVehicle == (CVehicle *)0x0)) {
        iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        pCVar8 = (this->super_CTaskComplex).m_pSubTask;
        if (iVar5 == 700) {
          uVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,0,0);
          if ((uVar6 & 1) == 0) {
            return &this_00->super_CTask;
          }
                    /* WARNING: Could not recover jumptable at 0x00763344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
          return (CTask *)(ulong)uVar6;
        }
        iVar5 = (*pCVar8->_vptr_CTask[5])(pCVar8);
        if ((iVar5 != 0xca) &&
           (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 != 0xcb)) {
          return &this_00->super_CTask;
        }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (this->m_pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar16 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
        pCVar2 = &(this->m_pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
        uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar13 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar14 = (float)uVar16 - (float)uVar18;
        fVar15 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (this->m_fMaxDistanceToLeader * this->m_fMaxDistanceToLeader <=
            fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15) {
          return &this_00->super_CTask;
        }
      }
      else {
        iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        if (iVar5 == 0x38b) {
                    /* Begin: lexical_block_0
                       Unresolved local var: TTaskComplexSeekEntityXYOffset * task@[???] */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar8 = (this->super_CTaskComplex).m_pSubTask;
          fVar13 = (CModelInfo::ms_modelInfoPtrs
                    [(this->m_pLeader->m_pMyVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
                    m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline void
                       SetTargetRadius(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *
                       this, float fTargetRadius) */
          if (*(float *)&pCVar8[2].m_pParent != fVar13) {
            *(float *)&pCVar8[2].m_pParent = fVar13;
            uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
            *(undefined1 *)&pCVar8[4]._vptr_CTask = 1;
            *(uint32 *)&pCVar8[3].m_pParent = uVar4;
            *(undefined4 *)((long)&pCVar8[3].m_pParent + 4) = 0;
          }
          fVar13 = this->m_fMaxDistanceToLeader;
          if (fVar13 <= 0.0) {
            return &this_00->super_CTask;
          }
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (this->m_pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar9->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          uVar16 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          pCVar2 = &(this->m_pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          fVar15 = (float)uVar16 - (float)uVar18;
          fVar17 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
          fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17 <= fVar13 * fVar13) {
            return &this_00->super_CTask;
          }
          pCVar8 = (this->super_CTaskComplex).m_pSubTask;
          uVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,0,0);
          if ((uVar6 & 1) == 0) {
            return &this_00->super_CTask;
          }
                    /* Begin: lexical_block_0_2_2 - Disjoint
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
          CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,0,false,false,8.0);
          CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
          pCVar8 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
          CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&pCVar8[1].m_pParent = 0;
          pCVar8[1]._vptr_CTask = (_func_int **)0x0;
          ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
          *(undefined4 *)((long)&pCVar8[1].m_pParent + 4) = 2000;
          CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
          return pCVar8;
        }
        iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        if (iVar5 != 0xcb) {
          return &this_00->super_CTask;
        }
        pCVar7 = CPedGroups::GetPedsGroup(pPed);
        if (pCVar7 != (CPedGroup *)0x0) {
          return &this_00->super_CTask;
        }
                    /* Begin: lexical_block_1
                       Unresolved local var: float d2@[???]
                       Unresolved local var: float diff2@[???]
                       Unresolved local var: CVector vDiff@[???] */
        pCVar12 = this->m_pLeader;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar11 = pCVar12->m_pMyVehicle;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar16 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
        uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar13 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar14 = (float)uVar16 - (float)uVar18;
        fVar15 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
        fVar17 = (CModelInfo::ms_modelInfoPtrs
                  [(pCVar11->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar13 = fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15;
        if (fVar13 < fVar17 * fVar17) {
          if (pCVar11->m_nMaxPassengers <= pCVar11->m_nNumPassengers) {
            return &this_00->super_CTask;
          }
          pCVar8 = (this->super_CTaskComplex).m_pSubTask;
          uVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,0,0);
          if ((uVar6 & 1) == 0) {
            return &this_00->super_CTask;
          }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
          pCVar8 = CTask::operator_new(0x70);
          CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                    ((CTaskComplexEnterCarAsPassenger *)pCVar8,this->m_pLeader->m_pMyVehicle,0,false
                    );
          return pCVar8;
        }
        if (this->m_fMaxDistanceToLeader * this->m_fMaxDistanceToLeader <= fVar13) {
          return &this_00->super_CTask;
        }
        pCVar8 = (this->super_CTaskComplex).m_pSubTask;
        uVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,0,0);
        if ((uVar6 & 1) == 0) {
          return &this_00->super_CTask;
        }
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x70);
      pCVar12 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(this_00);
      (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar12;
      this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[2].m_pSubTask = 0;
      this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
      this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5f8;
      this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
      this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
      this_00[3].m_pSubTask = (CTask *)0x0;
      bVar3 = *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4);
      *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 0;
      *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar3 & 0xf0 | 2;
      *(undefined4 *)&this_00[4].super_CTask.m_pParent = 6;
      if (pCVar12 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar12,(CEntity **)(this_00 + 1));
      }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
      pCVar8 = *(CTask **)&(this->m_vOffset).super_RwV3d;
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
      *(RwReal *)&this_00[4].super_CTask._vptr_CTask = (this->m_vOffset).super_RwV3d.z;
      this_00[3].m_pSubTask = pCVar8;
      *(undefined4 *)&this_00[4].super_CTask.m_pParent = 7;
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x763140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763148` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x763148` | **CBRANCH** | `` | `(ram, 0x7632cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76314c` | **LOAD** | `(unique, 0x10000ca4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x76314c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76314c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76314c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000ca4, 8)` | Type cast without changing bit representation |
| 8 | `0x763150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6a, 8)` | Load value from memory address |
| 9 | `0x763150` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x763150` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x763158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x763158` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x76315c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x76315c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x763160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 16 | `0x763164` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x763168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x763168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76316c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x76316c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76316c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x763170` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000146, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x763170` | **CBRANCH** | `` | `(ram, 0x7632e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x763170` | **INT_AND** | `(unique, 0x10000146, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x763174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x763174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x763178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x763178` | **CBRANCH** | `` | `(ram, 0x7632e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76317c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x76317c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76317c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x763180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 33 | `0x763180` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x763184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x763184` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x763188` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x763188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x76318c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 39 | `0x763190` | **CBRANCH** | `` | `(ram, 0x76348c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x763194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x763194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76319c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x76319c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7631a0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x7631a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7631a0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7631a0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7631a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000222, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7631a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x7631a8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7631a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7631ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7631ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7631b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7631b0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7631b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7631b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7631b4` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7631b4` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a8a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7631b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7631b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cfc, 8)` | Load value from memory address |
| 62 | `0x7631b8` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7631b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7631b8` | **CAST** | `(unique, 0x10000cfc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x7631bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 66 | `0x7631c0` | **CBRANCH** | `` | `(ram, 0x7631e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7631c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x7631c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7631c4` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7631c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7631c4` | **COPY** | `(unique, 0x10000c40, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x7631c4` | **CAST** | `(unique, 0x10000d04, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x7631d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0c, 8), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x7631d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7631d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7631d8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7631d8` | **CAST** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 78 | `0x7631dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d14, 8), (unique, 0x10000c40, 4)` | Store value to memory address |
| 79 | `0x7631dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x7631dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7631dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7631dc` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7631dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7631dc` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7631dc` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7631dc` | **INT_ADD** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x7631dc` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 88 | `0x7631dc` | **CAST** | `(unique, 0x10000d1c, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 89 | `0x7631dc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000d24, 8)` | Type cast without changing bit representation |
| 90 | `0x7631e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7631e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7631e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7631e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 94 | `0x7631e8` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7631ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x7631ec` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7631ec` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7631ec` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7631ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7631f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x7631f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7631f4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7631f4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7631f4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7631f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7631f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x7631fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x763200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x763204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x763204` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x763204` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x763204` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x763204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x763208` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x763208` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c54, 8), (unique, 0x10000c5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x763208` | **COPY** | `(unique, 0x10000c54, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x763208` | **COPY** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000d2c, 8)` | Direct copy/assignment of a value |
| 118 | `0x763208` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x76320c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76320c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x76320c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x76320c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000392, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x763210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b92, 8)` | Load value from memory address |
| 124 | `0x763210` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x763210` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x763210` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(unique, 0x10000ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x763214` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d34, 8)` | Load value from memory address |
| 128 | `0x763214` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x763214` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x763214` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x763214` | **CAST** | `(unique, 0x10000d34, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 132 | `0x763218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x76321c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x763220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x763220` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c44, 8), (unique, 0x10000c4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x763220` | **COPY** | `(unique, 0x10000c44, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x763220` | **COPY** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000d3c, 8)` | Direct copy/assignment of a value |
| 138 | `0x763220` | **CAST** | `(unique, 0x10000d3c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x763224` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d44, 8)` | Load value from memory address |
| 140 | `0x763224` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x763224` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x763224` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x763224` | **CAST** | `(unique, 0x10000d44, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 144 | `0x763228` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9a, 8)` | Load value from memory address |
| 145 | `0x763228` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x763228` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x763228` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(unique, 0x10000aba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x76322c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 149 | `0x76322c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 150 | `0x76322c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x76322c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000c10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x76322c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x76322c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000c18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x76322c` | **INT_RIGHT** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000d4c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x76322c` | **INT_RIGHT** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000d54, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x76322c` | **CAST** | `(unique, 0x10000d4c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 157 | `0x76322c` | **CAST** | `(unique, 0x10000d54, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 158 | `0x763230` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 159 | `0x763234` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 160 | `0x763234` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 161 | `0x763238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x763238` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x763240` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 164 | `0x763248` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 165 | `0x763248` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x76324c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x76324c` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x76324c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x76325c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 170 | `0x76325c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x763260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x763260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x763264` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 174 | `0x763264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x763268` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 176 | `0x763268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 177 | `0x763268` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x763270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x763280` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 180 | `0x763280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x763284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x76328c` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 183 | `0x76328c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x763294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 185 | `0x763294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76329c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000d5c, 8)` | Direct function call |
| 187 | `0x76329c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76329c` | **CAST** | `(unique, 0x10000d5c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x7632ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7632b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8), (const, 0x0, 2)` | Store value to memory address |
| 191 | `0x7632b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7632b0` | **PTRADD** | `(unique, 0x10000bd2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7632b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bd2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7632b0` | **CAST** | `(unique, 0x10000d64, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 195 | `0x7632b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c08, 8), (const, 0x0, 8)` | Store value to memory address |
| 196 | `0x7632b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7632b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7632b8` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7632bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad2, 8), (unique, 0x10000d74, 8)` | Store value to memory address |
| 200 | `0x7632bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7632bc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7632bc` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7632bc` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7632bc` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000d6c, 8)` | Type cast without changing bit representation |
| 205 | `0x7632bc` | **CAST** | `(unique, 0x10000d74, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 206 | `0x7632c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 207 | `0x7632c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7632c0` | **PTRADD** | `(unique, 0x10000bea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7632c0` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(unique, 0x10000bea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7632c0` | **INT_ADD** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x4, 8)` | Integer addition |
| 211 | `0x7632c0` | **CAST** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000bf2, 8)` | Type cast without changing bit representation |
| 212 | `0x7632c0` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000d84, 8)` | Type cast without changing bit representation |
| 213 | `0x7632c4` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 214 | `0x7632c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7632cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 217 | `0x7632d0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7632d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 220 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 221 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 222 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 223 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 224 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 225 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 226 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 227 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 228 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 229 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 230 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 231 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 232 | `0x7632d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 233 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ea4, 8)` | Return from current function |
| 234 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 235 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 236 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cf4, 8)` | Return from current function |
| 237 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 238 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cbc, 8)` | Return from current function |
| 239 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cb4, 8)` | Return from current function |
| 241 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 242 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e04, 8)` | Return from current function |
| 243 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 244 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000dfc, 8)` | Return from current function |
| 245 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 246 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 247 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 248 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000dec, 8)` | Return from current function |
| 249 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 250 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000df4, 8)` | Return from current function |
| 251 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 252 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000dac, 8)` | Return from current function |
| 253 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 254 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000da4, 8)` | Return from current function |
| 255 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 256 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 257 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 258 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d8c, 8)` | Return from current function |
| 259 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 260 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d94, 8)` | Return from current function |
| 261 | `0x7632e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 262 | `0x7632e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d9c, 8)` | Return from current function |
| 263 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x7632e4` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x7632e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x7632e8` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7632e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7632ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 280 | `0x7632ec` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7632f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x7632f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7632f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 284 | `0x7632f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7632f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x7632f8` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7632f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7632fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 289 | `0x763300` | **CBRANCH** | `` | `(ram, 0x763348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x763304` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 291 | `0x763304` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x763314` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x763314` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x76331c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 295 | `0x76331c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x763320` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 297 | `0x763320` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x763320` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x763324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba2, 8)` | Load value from memory address |
| 300 | `0x763324` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x763324` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x763324` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x763334` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x763334` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x763344` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 306 | `0x763344` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 307 | `0x763344` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 308 | `0x763344` | **INT_ZEXT** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x763344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x763344` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 311 | `0x763344` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cac, 8)` | Type cast without changing bit representation |
| 312 | `0x763348` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8)` | Load value from memory address |
| 313 | `0x763348` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x763350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x763350` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x763354` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 317 | `0x763354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x763358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 319 | `0x76335c` | **CBRANCH** | `` | `(ram, 0x763378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x763360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x763360` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x763360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x763364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 324 | `0x763364` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x763368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x763368` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x76336c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 328 | `0x76336c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x763370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 330 | `0x763374` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x763378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x763378` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x763378` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x763378` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x763378` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x763378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x76337c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x76337c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x763380` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x763380` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x763380` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x763380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x763384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x763388` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x76338c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x76338c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76338c` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x76338c` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x76338c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x763390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x763390` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c94, 8), (unique, 0x10000c9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x763390` | **COPY** | `(unique, 0x10000c94, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 353 | `0x763390` | **COPY** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000cc4, 8)` | Direct copy/assignment of a value |
| 354 | `0x763390` | **CAST** | `(unique, 0x10000cc4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 355 | `0x763394` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x763394` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x763394` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x763394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x763398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000baa, 8)` | Load value from memory address |
| 360 | `0x763398` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x763398` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x763398` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x76339c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ccc, 8)` | Load value from memory address |
| 364 | `0x76339c` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x76339c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x76339c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000612, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x76339c` | **CAST** | `(unique, 0x10000ccc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 368 | `0x7633a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7633a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x7633a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x7633a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c84, 8), (unique, 0x10000c8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7633a8` | **COPY** | `(unique, 0x10000c84, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 373 | `0x7633a8` | **COPY** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000cd4, 8)` | Direct copy/assignment of a value |
| 374 | `0x7633a8` | **CAST** | `(unique, 0x10000cd4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 375 | `0x7633ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8)` | Load value from memory address |
| 376 | `0x7633ac` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7633ac` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7633ac` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(unique, 0x10000b0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7633b0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdc, 8)` | Load value from memory address |
| 380 | `0x7633b0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7633b0` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7633b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000064a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7633b0` | **CAST** | `(unique, 0x10000cdc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 384 | `0x7633b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 385 | `0x7633b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x7633b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7633bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 388 | `0x7633bc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 389 | `0x7633bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x7633bc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000c20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x7633bc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x7633bc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000c28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x7633bc` | **INT_RIGHT** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000ce4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x7633bc` | **INT_RIGHT** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000cec, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x7633bc` | **CAST** | `(unique, 0x10000ce4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 396 | `0x7633bc` | **CAST** | `(unique, 0x10000cec, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 397 | `0x7633c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 398 | `0x7633c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 399 | `0x7633c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 400 | `0x7633c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 401 | `0x7633cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 402 | `0x7633d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 403 | `0x7633d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 404 | `0x7633d8` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7633dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7633e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 407 | `0x7633e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7633e4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x7633e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7633ec` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 411 | `0x7633ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x763408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b12, 8), (unique, 0x10000e0c, 8)` | Store value to memory address |
| 413 | `0x763408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x763408` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x763408` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x763408` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x763408` | **CAST** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 418 | `0x763424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1a, 8), (unique, 0x10000e14, 8)` | Store value to memory address |
| 419 | `0x763424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x763424` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x763424` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x763424` | **PTRSUB** | `(unique, 0x10000b1a, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x763424` | **CAST** | `(unique, 0x10000e14, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 424 | `0x763428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 425 | `0x763428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x763428` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x763428` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x763428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000692, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x76342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1c, 8), (const, 0x0, 2)` | Store value to memory address |
| 430 | `0x76342c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x76342c` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x76342c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x76342c` | **CAST** | `(unique, 0x10000e1c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 434 | `0x763430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 435 | `0x763430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x763430` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x763430` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x763430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x763434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 440 | `0x763434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x763434` | **PTRADD** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x763434` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x763434` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x763434` | **INT_ADD** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8), (const, 0x4, 8)` | Integer addition |
| 445 | `0x763434` | **CAST** | `(unique, 0x10000e24, 8)` | `(unique, 0x100006f2, 8)` | Type cast without changing bit representation |
| 446 | `0x763434` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 447 | `0x763438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 448 | `0x763438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x763438` | **PTRADD** | `(unique, 0x10000702, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x763438` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000702, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x763438` | **INT_ADD** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000e34, 8), (const, 0x4, 8)` | Integer addition |
| 452 | `0x763438` | **CAST** | `(unique, 0x10000e34, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 453 | `0x763438` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000e3c, 8)` | Type cast without changing bit representation |
| 454 | `0x76343c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e44, 8)` | Store value to memory address |
| 455 | `0x76343c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x76343c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x76343c` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x76343c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x76343c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000722, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x76343c` | **CAST** | `(unique, 0x10000e44, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 461 | `0x763440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b22, 8), (const, 0x400000000000000...` | Store value to memory address |
| 462 | `0x763440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 463 | `0x763440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x763440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x763440` | **PTRADD** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x763440` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000073a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x763440` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x763440` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x763440` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x763444` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 471 | `0x763444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x763444` | **PTRADD** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x763444` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000075a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x763448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 475 | `0x763448` | **PTRADD** | `(unique, 0x1000076a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x763448` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x763448` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x10000772, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x763448` | **INT_ADD** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000e4c, 8), (const, 0x4, 8)` | Integer addition |
| 479 | `0x763448` | **CAST** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 480 | `0x763448` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e54, 8)` | Type cast without changing bit representation |
| 481 | `0x76344c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8), (const, 0x0, 4)` | Store value to memory address |
| 482 | `0x76344c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x76344c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x76344c` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x76344c` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x76344c` | **CAST** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000b2a, 8)` | Type cast without changing bit representation |
| 487 | `0x763450` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 488 | `0x763454` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 489 | `0x763458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 490 | `0x763458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x763458` | **PTRADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x763458` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x763458` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x763458` | **INT_ADD** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000e64, 8), (const, 0x4, 8)` | Integer addition |
| 495 | `0x763458` | **CAST** | `(unique, 0x10000e64, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 496 | `0x763458` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e6c, 8)` | Type cast without changing bit representation |
| 497 | `0x763460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8), (const, 0x6, 4)` | Store value to memory address |
| 498 | `0x763460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x763460` | **PTRADD** | `(unique, 0x100007ca, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x763460` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x763460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x763460` | **CAST** | `(unique, 0x10000e74, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 503 | `0x763464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 504 | `0x763464` | **CBRANCH** | `` | `(ram, 0x763470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 505 | `0x76346c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000e7c, 8), (unique, 0x10000e84, 8)` | Direct function call |
| 506 | `0x76346c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x76346c` | **CAST** | `(unique, 0x10000e7c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 508 | `0x76346c` | **CAST** | `(unique, 0x10000e84, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 509 | `0x763470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 510 | `0x763470` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x763470` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x763470` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x763470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x763474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e8c, 8)` | Load value from memory address |
| 515 | `0x763474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x763474` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x763474` | **CAST** | `(unique, 0x10000e8c, 8)` | `(unique, 0x1000081a, 8)` | Type cast without changing bit representation |
| 518 | `0x76347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e94, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 519 | `0x76347c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x76347c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x76347c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x76347c` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x76347c` | **CAST** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000b32, 8)` | Type cast without changing bit representation |
| 524 | `0x763480` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 525 | `0x763480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x763484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9c, 8), (const, 0x7, 4)` | Store value to memory address |
| 527 | `0x763484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x763484` | **PTRADD** | `(unique, 0x10000832, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x763484` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x763484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x763484` | **CAST** | `(unique, 0x10000e9c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 532 | `0x763488` | **BRANCH** | `` | `(ram, 0x7632d0, 1)` | Unconditional jump to target address |
| 533 | `0x76348c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 534 | `0x76348c` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x76348c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000852, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x763490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 537 | `0x763490` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x763494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x763494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x763498` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 541 | `0x763498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x76349c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 543 | `0x7634a0` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x7634a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 545 | `0x7634a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7634ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 547 | `0x7634ac` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 548 | `0x7634b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x7634b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7634b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x7634b4` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7634b4` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x1000087a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7634b4` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7634b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7634c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x7634c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7634c4` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7634c4` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7634c4` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7634c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7634c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 562 | `0x7634cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7634d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x7634d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c74, 8), (unique, 0x10000c7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7634d0` | **COPY** | `(unique, 0x10000c74, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 566 | `0x7634d0` | **COPY** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000db4, 8)` | Direct copy/assignment of a value |
| 567 | `0x7634d0` | **CAST** | `(unique, 0x10000db4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 568 | `0x7634d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bba, 8)` | Load value from memory address |
| 569 | `0x7634d4` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7634d4` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x7634d4` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000b42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7634d8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dbc, 8)` | Load value from memory address |
| 573 | `0x7634d8` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7634d8` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x10000902, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7634d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000912, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7634d8` | **CAST** | `(unique, 0x10000dbc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 577 | `0x7634dc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 578 | `0x7634dc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 579 | `0x7634dc` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7634dc` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7634dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000093a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7634e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x7634e0` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7634e0` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7634e0` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7634e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000972, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7634e4` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x7634e4` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7634e4` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x1000099a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7634e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7634e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 592 | `0x7634e8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7634e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018a, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x7634ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 595 | `0x7634f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7634f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x7634f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c64, 8), (unique, 0x10000c6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7634f4` | **COPY** | `(unique, 0x10000c64, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 599 | `0x7634f4` | **COPY** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000dc4, 8)` | Direct copy/assignment of a value |
| 600 | `0x7634f4` | **CAST** | `(unique, 0x10000dc4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 601 | `0x7634f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc2, 8)` | Load value from memory address |
| 602 | `0x7634f8` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7634f8` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7634f8` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(unique, 0x10000b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7634fc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dcc, 8)` | Load value from memory address |
| 606 | `0x7634fc` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7634fc` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7634fc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100009ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7634fc` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 610 | `0x763500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x763500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x763504` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 613 | `0x763508` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 614 | `0x763508` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 615 | `0x763508` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 616 | `0x763508` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000c30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x763508` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 618 | `0x763508` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000c38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x763508` | **INT_RIGHT** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000dd4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 620 | `0x763508` | **INT_RIGHT** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000ddc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 621 | `0x763508` | **CAST** | `(unique, 0x10000dd4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 622 | `0x763508` | **CAST** | `(unique, 0x10000ddc, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 623 | `0x76350c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 624 | `0x76350c` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x76350c` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000b5a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x76350c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x763510` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 628 | `0x763510` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 629 | `0x763514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 630 | `0x763514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x76351c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 632 | `0x763520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 633 | `0x763524` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 634 | `0x763528` | **CBRANCH** | `` | `(ram, 0x763580, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 635 | `0x76352c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 636 | `0x76352c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x763530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x763530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x763534` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 640 | `0x763538` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 641 | `0x76353c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x76353c` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x76353c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a12, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x76354c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8)` | Load value from memory address |
| 645 | `0x76354c` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x763550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x763550` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x763554` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 649 | `0x763554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x763558` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 651 | `0x763558` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 652 | `0x763558` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x763560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 654 | `0x763560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x763564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x763564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x763574` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x763574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x763578` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000de4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 660 | `0x763578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x763578` | **CAST** | `(unique, 0x10000de4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 662 | `0x763580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x763580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x763584` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 665 | `0x763588` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 666 | `0x76358c` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 667 | `0x763590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x763590` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x763590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7635a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8)` | Load value from memory address |
| 671 | `0x7635a0` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7635a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x7635a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7635a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 675 | `0x7635a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7635ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 677 | `0x7635ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 678 | `0x7635ac` | **CBRANCH** | `` | `(ram, 0x7632d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x5040, 4) | ? | — | 554 | 571 | 17 |
| fVar17 | (register, 0x5044, 4) | ? | — | 263 | 273 | 10 |
| uVar16 | (register, 0x5020, 8) | ? | — | 959 | 3385 | 2426 |
| uVar16 | (register, 0x5020, 8) | ? | — | 488 | 3415 | 2927 |
| uVar16 | (register, 0x5040, 8) | ? | — | 226 | 3398 | 3172 |
| uVar18 | (register, 0x5060, 8) | ? | — | 991 | 3386 | 2395 |
| uVar18 | (register, 0x5060, 8) | ? | — | 537 | 3416 | 2879 |
| uVar18 | (register, 0x5080, 8) | ? | — | 252 | 3399 | 3147 |
| fVar13 | (register, 0x5000, 4) | ? | — | 995 | 1016 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 108 | 2569 | 2461 |
| fVar13 | (register, 0x5000, 4) | ? | — | 152 | 184 | 32 |
| fVar13 | (register, 0x5000, 4) | ? | — | 543 | 564 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 576 | 2689 | 2113 |
| this_00 | (register, 0x4000, 8) | ? | — | 694 | 3159 | 2465 |
| this_00 | (register, 0x4098, 8) | ? | — | 390 | 1792 | 1402 |
| this_00 | (register, 0x4098, 8) | ? | — | 41 | 3377 | 3336 |
| this_00 | (register, 0x4098, 8) | ? | — | 1047 | 1792 | 745 |
| fVar15 | (register, 0x5024, 4) | ? | — | 1007 | 1012 | 5 |
| fVar15 | (register, 0x5024, 4) | ? | — | 549 | 560 | 11 |
| fVar15 | (register, 0x5040, 4) | ? | — | 262 | 272 | 10 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1006 | 1011 | 5 |
| fVar14 | (register, 0x5020, 4) | ? | — | 267 | 277 | 10 |
| fVar14 | (register, 0x5020, 4) | ? | — | 548 | 559 | 11 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 940 | 3094 | 2154 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 207 | 3020 | 2813 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 912 | 3073 | 2161 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 174 | 2999 | 2825 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 447 | 3183 | 2736 |
| pCVar9 | (register, 0x4060, 8) | ? | — | 496 | 3210 | 2714 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 445 | 3202 | 2757 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 696 | 3436 | 2740 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 452 | 3218 | 2766 |
| uVar6 | (register, 0x4000, 4) | ? | — | 832 | 834 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 870 | 1527 | 657 |
| uVar6 | (register, 0x4000, 4) | ? | — | 316 | 318 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 623 | 625 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 683 | 685 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 806 | 814 | 8 |
| iVar5 | (register, 0x4000, 4) | ? | — | 878 | 884 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 898 | 904 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 426 | 432 | 6 |
| this | (register, 0x4000, 8) | ? | — | 870 | 3226 | 2356 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 305 | 3030 | 2725 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 354 | 3400 | 3046 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 612 | 3222 | 2610 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 633 | 3417 | 2784 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 672 | 3229 | 2557 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 808 | 3053 | 2245 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 106 | 2980 | 2874 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 787 | 794 | 7 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 441 | 442 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1194 | 3096 | 1902 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1188 | 3026 | 1838 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1191 | 3212 | 2021 |
| pCVar2 | (unique, 0x10000c44, 8) | ? | — | 1188 | 3365 | 2177 |
| pCVar2 | (unique, 0x10000c4c, 8) | ? | — | 1188 | 3366 | 2178 |
| pCVar2 | (unique, 0x10000c64, 8) | ? | — | 1191 | 3369 | 2178 |
| pCVar2 | (unique, 0x10000c6c, 8) | ? | — | 1191 | 3370 | 2179 |
| pCVar2 | (unique, 0x10000c84, 8) | ? | — | 1194 | 3373 | 2179 |
| pCVar2 | (unique, 0x10000c8c, 8) | ? | — | 1194 | 3374 | 2180 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1195 | 3089 | 1894 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1190 | 3015 | 1825 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1193 | 3185 | 1992 |
| pCVar1 | (unique, 0x10000c54, 8) | ? | — | 1190 | 3367 | 2177 |
| pCVar1 | (unique, 0x10000c5c, 8) | ? | — | 1190 | 3368 | 2178 |
| pCVar1 | (unique, 0x10000c74, 8) | ? | — | 1193 | 3371 | 2178 |
| pCVar1 | (unique, 0x10000c7c, 8) | ? | — | 1193 | 3372 | 2179 |
| pCVar1 | (unique, 0x10000c94, 8) | ? | — | 1195 | 3375 | 2180 |
| pCVar1 | (unique, 0x10000c9c, 8) | ? | — | 1195 | 3376 | 2181 |
| uVar4 | (unique, 0x10000c40, 4) | ? | — | 148 | 3364 | 3216 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 761 | 2648 | 1887 |
| pPed | (register, 0x4008, 8) | ? | — | 316 | 3176 | 2860 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderInFormation * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexFollowLeaderInFormation * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7632d0 | COPY@0x7632d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7633a8 | PTRSUB@0x7633ac, PTRSUB@0x7633b0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x763220 | PTRSUB@0x763224, PTRSUB@0x763228 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7634f4 | PTRSUB@0x7634f8, PTRSUB@0x7634fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x763390 | PTRSUB@0x763398, PTRSUB@0x76339c |
| pCVar1 | (unique, 0x3b500, 8) | 0x763208 | PTRSUB@0x763210, PTRSUB@0x763214 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7634d0 | PTRSUB@0x7634d4, PTRSUB@0x7634d8 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 268

## Decompiler AST

Nodes: 1413 | Edges: 1412

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763128 | — |
| block_1 | BlockNode | B1 | 0x7632cc | — |
| block_2 | BlockNode | B2 | 0x76314c | — |
| block_3 | BlockNode | B3 | 0x763168 | — |
| block_4 | BlockNode | B4 | 0x763174 | — |
| block_5 | BlockNode | B5 | 0x7632e8 | — |
| block_6 | BlockNode | B6 | 0x763304 | — |
| block_7 | BlockNode | B7 | 0x763324 | — |
| block_8 | BlockNode | B8 | 0x7632d0 | — |
| block_9 | BlockNode | B9 | 0x763348 | — |
| block_10 | BlockNode | B10 | 0x763360 | — |
| block_11 | BlockNode | B11 | 0x7632d0 | — |
| block_12 | BlockNode | B12 | 0x763378 | — |
| block_13 | BlockNode | B13 | 0x763390 | — |
| block_14 | BlockNode | B14 | 0x763390 | — |
| block_15 | BlockNode | B15 | 0x7633a8 | — |
| block_16 | BlockNode | B16 | 0x7633a8 | — |
| block_17 | BlockNode | B17 | 0x7632d0 | — |
| block_18 | BlockNode | B18 | 0x76317c | — |
| block_19 | BlockNode | B19 | 0x763194 | — |
| block_20 | BlockNode | B20 | 0x7631c4 | — |
| block_21 | BlockNode | B21 | 0x7631e0 | — |
| block_22 | BlockNode | B22 | 0x7631ec | — |
| block_23 | BlockNode | B23 | 0x763208 | — |
| block_24 | BlockNode | B24 | 0x763208 | — |
| block_25 | BlockNode | B25 | 0x763220 | — |
| block_26 | BlockNode | B26 | 0x763220 | — |
| block_27 | BlockNode | B27 | 0x76324c | — |
| block_28 | BlockNode | B28 | 0x76326c | — |
| block_29 | BlockNode | B29 | 0x7632d0 | — |
| block_30 | BlockNode | B30 | 0x7632d0 | — |
| block_31 | BlockNode | B31 | 0x7632d0 | — |
| block_32 | BlockNode | B32 | 0x76348c | — |
| block_33 | BlockNode | B33 | 0x7632d0 | — |
| block_34 | BlockNode | B34 | 0x7634a4 | — |
| block_35 | BlockNode | B35 | 0x7632d0 | — |
| block_36 | BlockNode | B36 | 0x7634b0 | — |
| block_37 | BlockNode | B37 | 0x7634d0 | — |
| block_38 | BlockNode | B38 | 0x7634d0 | — |
| block_39 | BlockNode | B39 | 0x7634f4 | — |
| block_40 | BlockNode | B40 | 0x7634f4 | — |
| block_41 | BlockNode | B41 | 0x76352c | — |
| block_42 | BlockNode | B42 | 0x76353c | — |
| block_43 | BlockNode | B43 | 0x7632d0 | — |
| block_44 | BlockNode | B44 | 0x7632d0 | — |
| block_45 | BlockNode | B45 | 0x7632d0 | — |
| block_46 | BlockNode | B46 | 0x763580 | — |
| block_47 | BlockNode | B47 | 0x7632d0 | — |
| block_48 | BlockNode | B48 | 0x763590 | — |
| block_49 | BlockNode | B49 | 0x7632d0 | — |
| block_50 | BlockNode | B50 | 0x7633dc | — |
| block_51 | BlockNode | B51 | 0x763468 | — |
| block_52 | BlockNode | B52 | 0x763470 | — |
| block_53 | BlockNode | B53 | 0x7632d0 | — |
| stmt_0 | StmtNode | load | 0x763140 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763140 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763148 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x763148 | 3 |
| expr_7 | ExprNode | None (ram, 0x7632cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x76314c | 4 |
| expr_9 | ExprNode | (unique, 0x10000ca4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76314c | 5 |
| expr_11 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76314c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76314c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x10000ca4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x763150 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x763150 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x763150 | 10 |
| expr_21 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x763158 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x763158 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x76315c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76315c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x763160 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x763164 | 16 |
| expr_33 | ExprNode | None (ram, 0x7632d0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x763168 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x763168 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x76316c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76316c | 20 |
| expr_41 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76316c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x763170 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000146, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x763170 | 23 |
| expr_47 | ExprNode | None (ram, 0x7632e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x763170 | 24 |
| expr_49 | ExprNode | (unique, 0x10000146, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | load | 0x763174 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x763174 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x763178 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x763178 | 28 |
| expr_57 | ExprNode | None (ram, 0x7632e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x76317c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76317c | 30 |
| expr_61 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76317c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | load | 0x763180 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x763180 | 33 |
| expr_67 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x763184 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x763184 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x763188 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763188 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76318c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x763190 | 39 |
| expr_79 | ExprNode | None (ram, 0x76348c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x763194 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x763194 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x76319c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76319c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7631a0 | 44 |
| expr_89 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7631a0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7631a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7631a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7631a0 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000222, 8), (const, 0x32, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7631a8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7631a8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7631a8 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | load | 0x7631ac | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7631ac | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7631b0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7631b0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7631b0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7631b4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7631b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000a8a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7631b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000a9a, 8) (unique, 0x10000a8a, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7631b4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a9a, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7631b8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000cfc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7631b8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7631b8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7631b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000cfc, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7631bc | 65 |
| expr_131 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7631c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x7631e0, 1), (register, 0x101, 1) | — | — |
| stmt_134 | StmtNode | store | 0x7631c4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7631c4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7631c4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7631c4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7631c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000c40, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7631c4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000d04, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7631d8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d0c, 8), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7631d8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7631d8 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7631d8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000282, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7631d8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000d0c, 8) (unique, 0x10000282, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7631dc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d14, 8), (unique, 0x10000c40, 4) | — | — |
| stmt_158 | StmtNode | store | 0x7631dc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7631dc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7631dc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7631dc | 82 |
| expr_165 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7631dc | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7631dc | 84 |
| expr_169 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7631dc | 85 |
| expr_171 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7631dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000d24, 8) (unique, 0x10000d1c, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7631dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000d14, 8) (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7631dc | 88 |
| expr_177 | ExprNode | (unique, 0x10000d1c, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7631dc | 89 |
| expr_179 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000d24, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7631e0 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7631e0 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7631e0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7631e8 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7631e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x7632d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x7631ec | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7631ec | 96 |
| expr_193 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7631ec | 97 |
| expr_195 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7631ec | 98 |
| expr_197 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7631ec | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002da, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7631f0 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7631f0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7631f4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7631f4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7631f4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7631f4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7631f8 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7631fc | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x763200 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x763204 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x763204 | 110 |
| expr_221 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x763204 | 111 |
| expr_223 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x763204 | 112 |
| expr_225 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x763204 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035a, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x763208 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x763208 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c54, 8), (unique, 0x10000c5c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x763208 | 116 |
| expr_233 | ExprNode | (unique, 0x10000c54, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x763208 | 117 |
| expr_235 | ExprNode | (unique, 0x10000c5c, 8) (unique, 0x10000d2c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x763208 | 118 |
| expr_237 | ExprNode | (unique, 0x10000d2c, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76320c | 119 |
| expr_239 | ExprNode | (unique, 0x10000372, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76320c | 120 |
| expr_241 | ExprNode | (unique, 0x10000382, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76320c | 121 |
| expr_243 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76320c | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000392, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x763210 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000b92, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x763210 | 124 |
| expr_249 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x763210 | 125 |
| expr_251 | ExprNode | (unique, 0x10000ab2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x763210 | 126 |
| expr_253 | ExprNode | (unique, 0x10000b92, 8) (unique, 0x10000ab2, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x763214 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000d34, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x763214 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x763214 | 129 |
| expr_259 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x763214 | 130 |
| expr_261 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003c2, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x763214 | 131 |
| expr_263 | ExprNode | (unique, 0x10000d34, 8) (unique, 0xcb00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x763218 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76321c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x763220 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x763220 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c44, 8), (unique, 0x10000c4c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x763220 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c44, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x763220 | 137 |
| expr_275 | ExprNode | (unique, 0x10000c4c, 8) (unique, 0x10000d3c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x763220 | 138 |
| expr_277 | ExprNode | (unique, 0x10000d3c, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x763224 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000d44, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x763224 | 140 |
| expr_281 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x763224 | 141 |
| expr_283 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x763224 | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f2, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x763224 | 143 |
| expr_287 | ExprNode | (unique, 0x10000d44, 8) (unique, 0xcb00, 8) | — | — |
| stmt_288 | StmtNode | load | 0x763228 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000b9a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x763228 | 145 |
| expr_291 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x763228 | 146 |
| expr_293 | ExprNode | (unique, 0x10000aba, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x763228 | 147 |
| expr_295 | ExprNode | (unique, 0x10000b9a, 8) (unique, 0x10000aba, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76322c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76322c | 149 |
| expr_299 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5084, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76322c | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76322c | 151 |
| expr_303 | ExprNode | (register, 0x5044, 4) (unique, 0x10000c10, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76322c | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76322c | 153 |
| expr_307 | ExprNode | (register, 0x5084, 4) (unique, 0x10000c18, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76322c | 154 |
| expr_309 | ExprNode | (unique, 0x10000c10, 8) (unique, 0x10000d4c, 8), (const, 0x20, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76322c | 155 |
| expr_311 | ExprNode | (unique, 0x10000c18, 8) (unique, 0x10000d54, 8), (const, 0x20, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76322c | 156 |
| expr_313 | ExprNode | (unique, 0x10000d4c, 8) (register, 0x5040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76322c | 157 |
| expr_315 | ExprNode | (unique, 0x10000d54, 8) (register, 0x5080, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x763230 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x763234 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x763234 | 160 |
| expr_321 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x763238 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x763238 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x763240 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x763248 | 164 |
| expr_329 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x763248 | 165 |
| expr_331 | ExprNode | None (ram, 0x7632d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_332 | StmtNode | load | 0x76324c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76324c | 167 |
| expr_335 | ExprNode | (unique, 0x10000412, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76324c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000412, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | load | 0x76325c | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76325c | 170 |
| expr_341 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x763260 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x763260 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x763264 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_348 | StmtNode | assignment | 0x763264 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x763268 | 175 |
| expr_351 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x763268 | 176 |
| expr_353 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x763268 | 177 |
| expr_355 | ExprNode | None (ram, 0x7632d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x763270 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x763280 | 179 |
| expr_359 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_360 | StmtNode | assignment | 0x763280 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x763284 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x76328c | 182 |
| expr_365 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x76328c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_368 | StmtNode | call | 0x763294 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x763294 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_372 | StmtNode | call | 0x76329c | 186 |
| expr_373 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000d5c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x76329c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x165, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76329c | 188 |
| expr_377 | ExprNode | (unique, 0x10000d5c, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7632ac | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_380 | StmtNode | store | 0x7632b0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d64, 8), (const, 0x0, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x7632b0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x174, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7632b0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000bd2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7632b0 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000bd2, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7632b0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000d64, 8) (unique, 0xbe00, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7632b8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c08, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7632b8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7632b8 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7632b8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000c08, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | store | 0x7632bc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ad2, 8), (unique, 0x10000d74, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7632bc | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x180, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7632bc | 201 |
| expr_403 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7632bc | 202 |
| expr_405 | ExprNode | (unique, 0x10000d6c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7632bc | 203 |
| expr_407 | ExprNode | (unique, 0x10000ad2, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7632bc | 204 |
| expr_409 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000d6c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7632bc | 205 |
| expr_411 | ExprNode | (unique, 0x10000d74, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7632c0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x7d0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7632c0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x182, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7632c0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000bea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7632c0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000bf2, 8) (unique, 0x10000bea, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7632c0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000d84, 8) (unique, 0x10000d7c, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7632c0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000d7c, 8) (unique, 0x10000bf2, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7632c0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000d84, 8) | — | — |
| stmt_426 | StmtNode | call | 0x7632c4 | 213 |
| expr_427 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7632c4 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x184, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7632cc | 215 |
| expr_431 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7632d0 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7632d0 | 217 |
| expr_435 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_436 | StmtNode | assignment | 0x7632d0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7632d0 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7632d0 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7632d0 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7632d0 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x763140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x763148 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x763148 | if ((unique, 0x31600, 1)) goto (ram, 0x7632cc, 1) |  | (ram, 0x7632cc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x76314c | (unique, 0x10000ca4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ca4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x76314c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76314c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 7 | 0x76314c | (register, 0x4098, 8) = cast((unique, 0x10000ca4, 8)) | (register, 0x4098, 8) | (unique, 0x10000ca4, 8) | inferred |
| 8 | 0x763150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | exact |
| 9 | 0x763150 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x763150 | (unique, 0x10000a6a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 11 | 0x763158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x763158 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x76315c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x76315c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 15 | 0x763160 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 16 | 0x763164 | if ((register, 0x108, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x763168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x763168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x76316c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x76316c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 21 | 0x76316c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x763170 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000146, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000146, 1), (const, 0x0, 1) | inferred |
| 23 | 0x763170 | if ((unique, 0x30c00, 1)) goto (ram, 0x7632e8, 1) |  | (ram, 0x7632e8, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x763170 | (unique, 0x10000146, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000146, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 25 | 0x763174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x763174 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 27 | 0x763178 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x763178 | if ((unique, 0x31600, 1)) goto (ram, 0x7632e8, 1) |  | (ram, 0x7632e8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x76317c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x76317c | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76317c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x763180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 33 | 0x763180 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x763184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x763184 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x763188 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 37 | 0x763188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x76318c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 39 | 0x763190 | if ((register, 0x108, 1)) goto (ram, 0x76348c, 1) |  | (ram, 0x76348c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x763194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x763194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x76319c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x76319c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 44 | 0x7631a0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x7631a0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 46 | 0x7631a0 | (unique, 0x10000212, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7631a0 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7631a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000222, 8), (const, 0x32, 8) | inferred |
| 49 | 0x7631a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x7631a8 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 51 | 0x7631a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x7631ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7631ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x7631b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7631b0 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7631b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x10, 8) | inferred |
| 57 | 0x7631b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7631b4 | (unique, 0x10000a8a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7631b4 | (unique, 0x10000a9a, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x18, 8)) | (unique, 0x10000a9a, 8) | (unique, 0x10000a8a, 8), (const, 0x18, 8) | inferred |
| 60 | 0x7631b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a9a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a9a, 8), (const, 0xc, 8) | inferred |
| 61 | 0x7631b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000cfc, 8) | exact |
| 62 | 0x7631b8 | (unique, 0x1000025a, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 63 | 0x7631b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7631b8 | (unique, 0x10000cfc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cfc, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x7631bc | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7631c0 | if ((register, 0x101, 1)) goto (ram, 0x7631e0, 1) |  | (ram, 0x7631e0, 1), (register, 0x101, 1) | inferred |
| 67 | 0x7631c4 | *((unique, 0x10000d04, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x5000, 4) | exact |
| 68 | 0x7631c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 69 | 0x7631c4 | (unique, 0x1000026a, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 70 | 0x7631c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7631c4 | (unique, 0x10000c40, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000c40, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x7631c4 | (unique, 0x10000d04, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d04, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x7631d8 | *((unique, 0x10000d0c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d0c, 8), (const, 0x1, 1) | exact |
| 74 | 0x7631d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x7631d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 76 | 0x7631d8 | (unique, 0x10000282, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7631d8 | (unique, 0x10000d0c, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x10000282, 8) | inferred |
| 78 | 0x7631dc | *((unique, 0x10000d14, 8)) = (unique, 0x10000c40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d14, 8), (unique, 0x10000c40, 4) | exact |
| 79 | 0x7631dc | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 80 | 0x7631dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 81 | 0x7631dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 82 | 0x7631dc | (unique, 0x1000028a, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 83 | 0x7631dc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7631dc | (unique, 0x1000029a, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000029a, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 85 | 0x7631dc | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7631dc | (unique, 0x10000d24, 8) = (unique, 0x10000d1c, 8) + (const, 0x4, 8) | (unique, 0x10000d24, 8) | (unique, 0x10000d1c, 8), (const, 0x4, 8) | exact |
| 87 | 0x7631dc | (unique, 0x10000d14, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d14, 8) | (unique, 0xef00, 8) | inferred |
| 88 | 0x7631dc | (unique, 0x10000d1c, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x10000d1c, 8) | (unique, 0x100002a2, 8) | inferred |
| 89 | 0x7631dc | (unique, 0x73e00, 8) = cast((unique, 0x10000d24, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000d24, 8) | inferred |
| 90 | 0x7631e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7631e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x7631e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 93 | 0x7631e8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x7631e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x7631ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x7631ec | (unique, 0x100002ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7631ec | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7631ec | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7631ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002da, 8), (const, 0x18, 8) | inferred |
| 100 | 0x7631f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x7631f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 102 | 0x7631f4 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7631f4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7631f4 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7631f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 106 | 0x7631f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x7631fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 108 | 0x763200 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x763204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x763204 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 111 | 0x763204 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x763204 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x763204 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8), (const, 0x18, 8) | inferred |
| 114 | 0x763208 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x763208 | (unique, 0x3b500, 8) = phi((unique, 0x10000c54, 8), (unique, 0x10000c5c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c54, 8), (unique, 0x10000c5c, 8) | inferred |
| 116 | 0x763208 | (unique, 0x10000c54, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c54, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x763208 | (unique, 0x10000c5c, 8) = copy((unique, 0x10000d2c, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x10000d2c, 8) | inferred |
| 118 | 0x763208 | (unique, 0x10000d2c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d2c, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x76320c | (unique, 0x10000372, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 120 | 0x76320c | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 121 | 0x76320c | (unique, 0x10000392, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 122 | 0x76320c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000392, 8), (const, 0x8, 8) | inferred |
| 123 | 0x763210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b92, 8) | exact |
| 124 | 0x763210 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x763210 | (unique, 0x10000ab2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x10000ab2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 126 | 0x763210 | (unique, 0x10000b92, 8) = ptrsub((unique, 0x10000ab2, 8), (const, 0x0, 8)) | (unique, 0x10000b92, 8) | (unique, 0x10000ab2, 8), (const, 0x0, 8) | inferred |
| 127 | 0x763214 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000d34, 8) | exact |
| 128 | 0x763214 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x763214 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 130 | 0x763214 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | inferred |
| 131 | 0x763214 | (unique, 0x10000d34, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d34, 8) | (unique, 0xcb00, 8) | inferred |
| 132 | 0x763218 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x76321c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x763220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x763220 | (unique, 0x3b500, 8) = phi((unique, 0x10000c44, 8), (unique, 0x10000c4c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c44, 8), (unique, 0x10000c4c, 8) | inferred |
| 136 | 0x763220 | (unique, 0x10000c44, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c44, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x763220 | (unique, 0x10000c4c, 8) = copy((unique, 0x10000d3c, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x10000d3c, 8) | inferred |
| 138 | 0x763220 | (unique, 0x10000d3c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x763224 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000d44, 8) | exact |
| 140 | 0x763224 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x763224 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 142 | 0x763224 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f2, 8), (const, 0x4, 8) | inferred |
| 143 | 0x763224 | (unique, 0x10000d44, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d44, 8) | (unique, 0xcb00, 8) | inferred |
| 144 | 0x763228 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000b9a, 8) | exact |
| 145 | 0x763228 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x763228 | (unique, 0x10000aba, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000aba, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x763228 | (unique, 0x10000b9a, 8) = ptrsub((unique, 0x10000aba, 8), (const, 0x0, 8)) | (unique, 0x10000b9a, 8) | (unique, 0x10000aba, 8), (const, 0x0, 8) | inferred |
| 148 | 0x76322c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 149 | 0x76322c | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5084, 4) | inferred |
| 150 | 0x76322c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 151 | 0x76322c | (register, 0x5044, 4) = subpiece((unique, 0x10000c10, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000c10, 8), (const, 0x0, 4) | inferred |
| 152 | 0x76322c | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 153 | 0x76322c | (register, 0x5084, 4) = subpiece((unique, 0x10000c18, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000c18, 8), (const, 0x0, 4) | inferred |
| 154 | 0x76322c | (unique, 0x10000c10, 8) = int_right((unique, 0x10000d4c, 8), (const, 0x20, 4)) | (unique, 0x10000c10, 8) | (unique, 0x10000d4c, 8), (const, 0x20, 4) | inferred |
| 155 | 0x76322c | (unique, 0x10000c18, 8) = int_right((unique, 0x10000d54, 8), (const, 0x20, 4)) | (unique, 0x10000c18, 8) | (unique, 0x10000d54, 8), (const, 0x20, 4) | inferred |
| 156 | 0x76322c | (unique, 0x10000d4c, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000d4c, 8) | (register, 0x5040, 8) | inferred |
| 157 | 0x76322c | (unique, 0x10000d54, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000d54, 8) | (register, 0x5080, 8) | inferred |
| 158 | 0x763230 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x763234 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 160 | 0x763234 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 161 | 0x763238 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x763238 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x763240 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 164 | 0x763248 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x763248 | if ((unique, 0x2b00, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (unique, 0x2b00, 1) | inferred |
| 166 | 0x76324c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x76324c | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x76324c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8), (const, 0x10, 8) | inferred |
| 169 | 0x76325c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 170 | 0x76325c | (unique, 0x1000042a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x763260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x763260 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 173 | 0x763264 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 174 | 0x763264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 175 | 0x763268 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 176 | 0x763268 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x763268 | if ((unique, 0x30c00, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (unique, 0x30c00, 1) | inferred |
| 178 | 0x763270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 179 | 0x763280 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 180 | 0x763280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 181 | 0x763284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 182 | 0x76328c | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x76328c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 184 | 0x763294 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 185 | 0x763294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 186 | 0x76329c | (ram, 0x32b7f0, 8)((unique, 0x10000d5c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000d5c, 8) | inferred |
| 187 | 0x76329c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 188 | 0x76329c | (unique, 0x10000d5c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d5c, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x7632ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 190 | 0x7632b0 | *((unique, 0x10000d64, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d64, 8), (const, 0x0, 2) | exact |
| 191 | 0x7632b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 192 | 0x7632b0 | (unique, 0x10000bd2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000bd2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 193 | 0x7632b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bd2, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bd2, 8), (const, 0x8, 8) | inferred |
| 194 | 0x7632b0 | (unique, 0x10000d64, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000d64, 8) | (unique, 0xbe00, 8) | inferred |
| 195 | 0x7632b8 | *((unique, 0x10000c08, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c08, 8), (const, 0x0, 8) | exact |
| 196 | 0x7632b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 197 | 0x7632b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 198 | 0x7632b8 | (unique, 0x10000c08, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000c08, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7632bc | *((unique, 0x10000ad2, 8)) = (unique, 0x10000d74, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ad2, 8), (unique, 0x10000d74, 8) | exact |
| 200 | 0x7632bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 201 | 0x7632bc | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 202 | 0x7632bc | (unique, 0x10000d6c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d6c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7632bc | (unique, 0x10000ad2, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000ad2, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7632bc | (unique, 0x1000046a, 8) = cast((unique, 0x10000d6c, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000d6c, 8) | inferred |
| 205 | 0x7632bc | (unique, 0x10000d74, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x10000d74, 8) | (unique, 0x1000016a, 8) | inferred |
| 206 | 0x7632c0 | *((unique, 0x1000047a, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x7d0, 4) | exact |
| 207 | 0x7632c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 208 | 0x7632c0 | (unique, 0x10000bea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000bea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 209 | 0x7632c0 | (unique, 0x10000bf2, 8) = ptrsub((unique, 0x10000bea, 8), (const, 0x8, 8)) | (unique, 0x10000bf2, 8) | (unique, 0x10000bea, 8), (const, 0x8, 8) | inferred |
| 210 | 0x7632c0 | (unique, 0x10000d84, 8) = (unique, 0x10000d7c, 8) + (const, 0x4, 8) | (unique, 0x10000d84, 8) | (unique, 0x10000d7c, 8), (const, 0x4, 8) | exact |
| 211 | 0x7632c0 | (unique, 0x10000d7c, 8) = cast((unique, 0x10000bf2, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x10000bf2, 8) | inferred |
| 212 | 0x7632c0 | (unique, 0x1000047a, 8) = cast((unique, 0x10000d84, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000d84, 8) | inferred |
| 213 | 0x7632c4 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 214 | 0x7632c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 215 | 0x7632cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 217 | 0x7632d0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 218 | 0x7632d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 220 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 221 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 222 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 223 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 224 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 226 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 227 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 228 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 229 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 230 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 231 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 232 | 0x7632d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 233 | 0x7632e4 | return (unique, 0x10000ea4, 8) |  | (const, 0x0, 8), (unique, 0x10000ea4, 8) | inferred |
| 234 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 235 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 236 | 0x7632e4 | return (unique, 0x10000cf4, 8) |  | (const, 0x0, 8), (unique, 0x10000cf4, 8) | inferred |
| 237 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 238 | 0x7632e4 | return (unique, 0x10000cbc, 8) |  | (const, 0x0, 8), (unique, 0x10000cbc, 8) | inferred |
| 239 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x7632e4 | return (unique, 0x10000cb4, 8) |  | (const, 0x0, 8), (unique, 0x10000cb4, 8) | inferred |
| 241 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 242 | 0x7632e4 | return (unique, 0x10000e04, 8) |  | (const, 0x0, 8), (unique, 0x10000e04, 8) | inferred |
| 243 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 244 | 0x7632e4 | return (unique, 0x10000dfc, 8) |  | (const, 0x0, 8), (unique, 0x10000dfc, 8) | inferred |
| 245 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 246 | 0x7632e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 248 | 0x7632e4 | return (unique, 0x10000dec, 8) |  | (const, 0x0, 8), (unique, 0x10000dec, 8) | inferred |
| 249 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 250 | 0x7632e4 | return (unique, 0x10000df4, 8) |  | (const, 0x0, 8), (unique, 0x10000df4, 8) | inferred |
| 251 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 252 | 0x7632e4 | return (unique, 0x10000dac, 8) |  | (const, 0x0, 8), (unique, 0x10000dac, 8) | inferred |
| 253 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 254 | 0x7632e4 | return (unique, 0x10000da4, 8) |  | (const, 0x0, 8), (unique, 0x10000da4, 8) | inferred |
| 255 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 256 | 0x7632e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 258 | 0x7632e4 | return (unique, 0x10000d8c, 8) |  | (const, 0x0, 8), (unique, 0x10000d8c, 8) | inferred |
| 259 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 260 | 0x7632e4 | return (unique, 0x10000d94, 8) |  | (const, 0x0, 8), (unique, 0x10000d94, 8) | inferred |
| 261 | 0x7632e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 262 | 0x7632e4 | return (unique, 0x10000d9c, 8) |  | (const, 0x0, 8), (unique, 0x10000d9c, 8) | inferred |
| 263 | 0x7632e4 | (unique, 0x10000cb4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000cb4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 264 | 0x7632e4 | (unique, 0x10000cbc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000cbc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 265 | 0x7632e4 | (unique, 0x10000cf4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000cf4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 266 | 0x7632e4 | (unique, 0x10000d8c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d8c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 267 | 0x7632e4 | (unique, 0x10000d94, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d94, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 268 | 0x7632e4 | (unique, 0x10000d9c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d9c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 269 | 0x7632e4 | (unique, 0x10000da4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000da4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 270 | 0x7632e4 | (unique, 0x10000dac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000dac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 271 | 0x7632e4 | (unique, 0x10000dec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000dec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 272 | 0x7632e4 | (unique, 0x10000df4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000df4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 273 | 0x7632e4 | (unique, 0x10000dfc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000dfc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 274 | 0x7632e4 | (unique, 0x10000e04, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e04, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 275 | 0x7632e4 | (unique, 0x10000ea4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ea4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 276 | 0x7632e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x7632e8 | (unique, 0x1000049a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7632e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8), (const, 0x10, 8) | inferred |
| 279 | 0x7632ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 280 | 0x7632ec | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7632f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x7632f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 283 | 0x7632f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 284 | 0x7632f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x326, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x326, 4) | inferred |
| 285 | 0x7632f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x7632f8 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7632f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ba, 8), (const, 0x10, 8) | inferred |
| 288 | 0x7632fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 289 | 0x763300 | if ((register, 0x108, 1)) goto (ram, 0x763348, 1) |  | (ram, 0x763348, 1), (register, 0x108, 1) | inferred |
| 290 | 0x763304 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 291 | 0x763304 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x763314 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x763314 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 294 | 0x76331c | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 8)... | inferred |
| 295 | 0x76331c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x340, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x340, 4) | inferred |
| 296 | 0x763320 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 297 | 0x763320 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 298 | 0x763320 | if ((unique, 0x30c00, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (unique, 0x30c00, 1) | inferred |
| 299 | 0x763324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ba2, 8) | exact |
| 300 | 0x763324 | (unique, 0x100004da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x763324 | (unique, 0x10000aea, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000aea, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 302 | 0x763324 | (unique, 0x10000ba2, 8) = ptrsub((unique, 0x10000aea, 8), (const, 0x0, 8)) | (unique, 0x10000ba2, 8) | (unique, 0x10000aea, 8), (const, 0x0, 8) | inferred |
| 303 | 0x763334 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x763334 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 305 | 0x763344 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 306 | 0x763344 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 307 | 0x763344 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 308 | 0x763344 | (unique, 0x10000cac, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000cac, 8) | (register, 0x4000, 4) | inferred |
| 309 | 0x763344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x366, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x366, 4) | inferred |
| 310 | 0x763344 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 311 | 0x763344 | (register, 0x4000, 8) = cast((unique, 0x10000cac, 8)) | (register, 0x4000, 8) | (unique, 0x10000cac, 8) | inferred |
| 312 | 0x763348 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004e2, 8) | exact |
| 313 | 0x763348 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x763350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x763350 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 316 | 0x763354 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 317 | 0x763354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36e, 4) | inferred |
| 318 | 0x763358 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 319 | 0x76335c | if ((register, 0x108, 1)) goto (ram, 0x763378, 1) |  | (ram, 0x763378, 1), (register, 0x108, 1) | inferred |
| 320 | 0x763360 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x763360 | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x763360 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ea, 8), (const, 0x10, 8) | inferred |
| 323 | 0x763364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 324 | 0x763364 | (unique, 0x10000502, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x763368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x763368 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 327 | 0x76336c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 328 | 0x76336c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x382, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x382, 4) | inferred |
| 329 | 0x763370 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 330 | 0x763374 | if ((register, 0x108, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (register, 0x108, 1) | inferred |
| 331 | 0x763378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x763378 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 333 | 0x763378 | (unique, 0x1000050a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 334 | 0x763378 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 335 | 0x763378 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 336 | 0x763378 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052a, 8), (const, 0x18, 8) | inferred |
| 337 | 0x76337c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x76337c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 339 | 0x763380 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 340 | 0x763380 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 341 | 0x763380 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 342 | 0x763380 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 343 | 0x763384 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 344 | 0x763388 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x76338c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x76338c | (unique, 0x1000058a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 347 | 0x76338c | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 348 | 0x76338c | (unique, 0x100005aa, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 349 | 0x76338c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005aa, 8), (const, 0x18, 8) | inferred |
| 350 | 0x763390 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 351 | 0x763390 | (unique, 0x3b500, 8) = phi((unique, 0x10000c94, 8), (unique, 0x10000c9c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c94, 8), (unique, 0x10000c9c, 8) | inferred |
| 352 | 0x763390 | (unique, 0x10000c94, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c94, 8) | (unique, 0x23700, 8) | inferred |
| 353 | 0x763390 | (unique, 0x10000c9c, 8) = copy((unique, 0x10000cc4, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x10000cc4, 8) | inferred |
| 354 | 0x763390 | (unique, 0x10000cc4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x23700, 8) | inferred |
| 355 | 0x763394 | (unique, 0x100005c2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 356 | 0x763394 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100005c2, 8), (const, 0x0, 8) | inferred |
| 357 | 0x763394 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 358 | 0x763394 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e2, 8), (const, 0x8, 8) | inferred |
| 359 | 0x763398 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000baa, 8) | exact |
| 360 | 0x763398 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 361 | 0x763398 | (unique, 0x10000b02, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x10000b02, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 362 | 0x763398 | (unique, 0x10000baa, 8) = ptrsub((unique, 0x10000b02, 8), (const, 0x0, 8)) | (unique, 0x10000baa, 8) | (unique, 0x10000b02, 8), (const, 0x0, 8) | inferred |
| 363 | 0x76339c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000ccc, 8) | exact |
| 364 | 0x76339c | (unique, 0x10000602, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 365 | 0x76339c | (unique, 0x10000612, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 366 | 0x76339c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000612, 8), (const, 0x4, 8) | inferred |
| 367 | 0x76339c | (unique, 0x10000ccc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ccc, 8) | (unique, 0xcb00, 8) | inferred |
| 368 | 0x7633a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 369 | 0x7633a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7633a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 371 | 0x7633a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000c84, 8), (unique, 0x10000c8c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c84, 8), (unique, 0x10000c8c, 8) | inferred |
| 372 | 0x7633a8 | (unique, 0x10000c84, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c84, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x7633a8 | (unique, 0x10000c8c, 8) = copy((unique, 0x10000cd4, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000cd4, 8) | inferred |
| 374 | 0x7633a8 | (unique, 0x10000cd4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x23700, 8) | inferred |
| 375 | 0x7633ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000bb2, 8) | exact |
| 376 | 0x7633ac | (unique, 0x10000632, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7633ac | (unique, 0x10000b0a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x10000b0a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7633ac | (unique, 0x10000bb2, 8) = ptrsub((unique, 0x10000b0a, 8), (const, 0x0, 8)) | (unique, 0x10000bb2, 8) | (unique, 0x10000b0a, 8), (const, 0x0, 8) | inferred |
| 379 | 0x7633b0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000cdc, 8) | exact |
| 380 | 0x7633b0 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7633b0 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7633b0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000064a, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7633b0 | (unique, 0x10000cdc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000cdc, 8) | (unique, 0xcb00, 8) | inferred |
| 384 | 0x7633b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 385 | 0x7633b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x7633b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 387 | 0x7633bc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 388 | 0x7633bc | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 389 | 0x7633bc | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 390 | 0x7633bc | (register, 0x5024, 4) = subpiece((unique, 0x10000c20, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000c20, 8), (const, 0x0, 4) | inferred |
| 391 | 0x7633bc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 392 | 0x7633bc | (register, 0x5064, 4) = subpiece((unique, 0x10000c28, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000c28, 8), (const, 0x0, 4) | inferred |
| 393 | 0x7633bc | (unique, 0x10000c20, 8) = int_right((unique, 0x10000ce4, 8), (const, 0x20, 4)) | (unique, 0x10000c20, 8) | (unique, 0x10000ce4, 8), (const, 0x20, 4) | inferred |
| 394 | 0x7633bc | (unique, 0x10000c28, 8) = int_right((unique, 0x10000cec, 8), (const, 0x20, 4)) | (unique, 0x10000c28, 8) | (unique, 0x10000cec, 8), (const, 0x20, 4) | inferred |
| 395 | 0x7633bc | (unique, 0x10000ce4, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000ce4, 8) | (register, 0x5020, 8) | inferred |
| 396 | 0x7633bc | (unique, 0x10000cec, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000cec, 8) | (register, 0x5060, 8) | inferred |
| 397 | 0x7633c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x7633c0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 399 | 0x7633c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x7633c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 401 | 0x7633cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 402 | 0x7633d0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 403 | 0x7633d4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 404 | 0x7633d8 | if ((register, 0x100, 1)) goto (ram, 0x7632d0, 1) |  | (ram, 0x7632d0, 1), (register, 0x100, 1) | inferred |
| 405 | 0x7633dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 406 | 0x7633e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 407 | 0x7633e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b6, 4) | inferred |
| 408 | 0x7633e4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x7633e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 410 | 0x7633ec | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x7633ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bb, 4) | inferred |
| 412 | 0x763408 | *((unique, 0x10000b12, 8)) = (unique, 0x10000e0c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b12, 8), (unique, 0x10000e0c, 8) | exact |
| 413 | 0x763408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cd, 4) | inferred |
| 414 | 0x763408 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 415 | 0x763408 | (unique, 0x10000672, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x763408 | (unique, 0x10000b12, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 417 | 0x763408 | (unique, 0x10000e0c, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x10000e0c, 8) | (unique, 0x10000172, 8) | inferred |
| 418 | 0x763424 | *((unique, 0x10000b1a, 8)) = (unique, 0x10000e14, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b1a, 8), (unique, 0x10000e14, 8) | exact |
| 419 | 0x763424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2de, 4) | inferred |
| 420 | 0x763424 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 421 | 0x763424 | (unique, 0x10000682, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 422 | 0x763424 | (unique, 0x10000b1a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x10000b1a, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 423 | 0x763424 | (unique, 0x10000e14, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000e14, 8) | (register, 0x40a8, 8) | inferred |
| 424 | 0x763428 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 425 | 0x763428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e0, 4) | inferred |
| 426 | 0x763428 | (unique, 0x1000068a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000068a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 427 | 0x763428 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x0, 8) | inferred |
| 428 | 0x763428 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000692, 8), (const, 0x8, 8) | inferred |
| 429 | 0x76342c | *((unique, 0x10000e1c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e1c, 8), (const, 0x0, 2) | exact |
| 430 | 0x76342c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e4, 4) | inferred |
| 431 | 0x76342c | (unique, 0x100006aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 432 | 0x76342c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006aa, 8), (const, 0x10, 8) | inferred |
| 433 | 0x76342c | (unique, 0x10000e1c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000e1c, 8) | (unique, 0xbe00, 8) | inferred |
| 434 | 0x763430 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 435 | 0x763430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e7, 4) | inferred |
| 436 | 0x763430 | (unique, 0x100006ba, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 437 | 0x763430 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 438 | 0x763430 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c2, 8), (const, 0x8, 8) | inferred |
| 439 | 0x763434 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 440 | 0x763434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2eb, 4) | inferred |
| 441 | 0x763434 | (unique, 0x100006da, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006da, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 442 | 0x763434 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 443 | 0x763434 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 444 | 0x763434 | (unique, 0x10000e2c, 8) = (unique, 0x10000e24, 8) + (const, 0x4, 8) | (unique, 0x10000e2c, 8) | (unique, 0x10000e24, 8), (const, 0x4, 8) | exact |
| 445 | 0x763434 | (unique, 0x10000e24, 8) = cast((unique, 0x100006f2, 8)) | (unique, 0x10000e24, 8) | (unique, 0x100006f2, 8) | inferred |
| 446 | 0x763434 | (unique, 0xbe00, 8) = cast((unique, 0x10000e2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000e2c, 8) | inferred |
| 447 | 0x763438 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 448 | 0x763438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ef, 4) | inferred |
| 449 | 0x763438 | (unique, 0x10000702, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000702, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 450 | 0x763438 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x10, 8)) | (unique, 0x1000070a, 8) | (unique, 0x10000702, 8), (const, 0x10, 8) | inferred |
| 451 | 0x763438 | (unique, 0x10000e3c, 8) = (unique, 0x10000e34, 8) + (const, 0x4, 8) | (unique, 0x10000e3c, 8) | (unique, 0x10000e34, 8), (const, 0x4, 8) | exact |
| 452 | 0x763438 | (unique, 0x10000e34, 8) = cast((unique, 0x1000070a, 8)) | (unique, 0x10000e34, 8) | (unique, 0x1000070a, 8) | inferred |
| 453 | 0x763438 | (unique, 0xcb00, 8) = cast((unique, 0x10000e3c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000e3c, 8) | inferred |
| 454 | 0x76343c | *((unique, 0xc200, 8)) = (unique, 0x10000e44, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e44, 8) | exact |
| 455 | 0x76343c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f1, 4) | inferred |
| 456 | 0x76343c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 457 | 0x76343c | (unique, 0x1000071a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000071a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 458 | 0x76343c | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 459 | 0x76343c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000722, 8), (const, 0x8, 8) | inferred |
| 460 | 0x76343c | (unique, 0x10000e44, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x10000e44, 8) | (unique, 0x1000017a, 8) | inferred |
| 461 | 0x763440 | *((unique, 0x10000b22, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b22, 8), (const, 0x4000000000000... | exact |
| 462 | 0x763440 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 463 | 0x763440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x454, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x454, 4) | inferred |
| 464 | 0x763440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x455, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x455, 4) | inferred |
| 465 | 0x763440 | (unique, 0x1000073a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000073a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 466 | 0x763440 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000073a, 8), (const, 0x10, 8) | inferred |
| 467 | 0x763440 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 468 | 0x763440 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 469 | 0x763440 | (unique, 0x10000b22, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000b22, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 470 | 0x763444 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 471 | 0x763444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f7, 4) | inferred |
| 472 | 0x763444 | (unique, 0x1000075a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000075a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 473 | 0x763444 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x1000075a, 8), (const, 0x10, 8) | inferred |
| 474 | 0x763448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 475 | 0x763448 | (unique, 0x1000076a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000076a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 476 | 0x763448 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 477 | 0x763448 | (unique, 0x10000782, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x8, 8)) | (unique, 0x10000782, 8) | (unique, 0x10000772, 8), (const, 0x8, 8) | inferred |
| 478 | 0x763448 | (unique, 0x10000e54, 8) = (unique, 0x10000e4c, 8) + (const, 0x4, 8) | (unique, 0x10000e54, 8) | (unique, 0x10000e4c, 8), (const, 0x4, 8) | exact |
| 479 | 0x763448 | (unique, 0x10000e4c, 8) = cast((unique, 0x10000782, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x10000782, 8) | inferred |
| 480 | 0x763448 | (unique, 0xbc00, 8) = cast((unique, 0x10000e54, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e54, 8) | inferred |
| 481 | 0x76344c | *((unique, 0x10000e5c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e5c, 8), (const, 0x0, 4) | exact |
| 482 | 0x76344c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fd, 4) | inferred |
| 483 | 0x76344c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 484 | 0x76344c | (unique, 0x1000079a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x76344c | (unique, 0x10000b2a, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 486 | 0x76344c | (unique, 0x10000e5c, 8) = cast((unique, 0x10000b2a, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x10000b2a, 8) | inferred |
| 487 | 0x763450 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 488 | 0x763454 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 489 | 0x763458 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 490 | 0x763458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x304, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x304, 4) | inferred |
| 491 | 0x763458 | (unique, 0x100007a2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100007a2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 492 | 0x763458 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 493 | 0x763458 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x8, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007aa, 8), (const, 0x8, 8) | inferred |
| 494 | 0x763458 | (unique, 0x10000e6c, 8) = (unique, 0x10000e64, 8) + (const, 0x4, 8) | (unique, 0x10000e6c, 8) | (unique, 0x10000e64, 8), (const, 0x4, 8) | exact |
| 495 | 0x763458 | (unique, 0x10000e64, 8) = cast((unique, 0x100007ba, 8)) | (unique, 0x10000e64, 8) | (unique, 0x100007ba, 8) | inferred |
| 496 | 0x763458 | (unique, 0xbc00, 8) = cast((unique, 0x10000e6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e6c, 8) | inferred |
| 497 | 0x763460 | *((unique, 0x10000e74, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e74, 8), (const, 0x6, 4) | exact |
| 498 | 0x763460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x309, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x309, 4) | inferred |
| 499 | 0x763460 | (unique, 0x100007ca, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100007ca, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x763128\n0x763148"]
    BB1["Block 1\n0x7632cc\n0x7632cc"]
    BB2["Block 2\n0x76314c\n0x763164"]
    BB3["Block 3\n0x763168\n0x763170"]
    BB4["Block 4\n0x763174\n0x763178"]
    BB5["Block 5\n0x7632e8\n0x763300"]
    BB6["Block 6\n0x763304\n0x763320"]
    BB7["Block 7\n0x763324\n0x763344"]
    BB8["Block 8\n0x7632d0\n0x7632e4"]
    BB9["Block 9\n0x763348\n0x76335c"]
    BB10["Block 10\n0x763360\n0x763374"]
    BB11["Block 11\n0x7632d0\n0x7632e4"]
    BB12["Block 12\n0x763378\n0x763390"]
    BB13["Block 13\n0x763390\n0x763390"]
    BB14["Block 14\n0x763390\n0x7633a8"]
    BB15["Block 15\n0x7633a8\n0x7633a8"]
    BB16["Block 16\n0x7633a8\n0x7633d8"]
    BB17["Block 17\n0x7632d0\n0x7632e4"]
    BB18["Block 18\n0x76317c\n0x763190"]
    BB19["Block 19\n0x763194\n0x7631c0"]
    BB20["Block 20\n0x7631c4\n0x7631dc"]
    BB21["Block 21\n0x7631e0\n0x7631e8"]
    BB22["Block 22\n0x7631ec\n0x763208"]
    BB23["Block 23\n0x763208\n0x763208"]
    BB24["Block 24\n0x763208\n0x763220"]
    BB25["Block 25\n0x763220\n0x763220"]
    BB26["Block 26\n0x763220\n0x763248"]
    BB27["Block 27\n0x76324c\n0x763268"]
    BB28["Block 28\n0x76326c\n0x7632e4"]
    BB29["Block 29\n0x7632d0\n0x7632e4"]
    BB30["Block 30\n0x7632d0\n0x7632e4"]
    BB31["Block 31\n0x7632d0\n0x7632e4"]
    BB32["Block 32\n0x76348c\n0x7634a0"]
    BB33["Block 33\n0x7632d0\n0x7632e4"]
    BB34["Block 34\n0x7634a4\n0x7634ac"]
    BB35["Block 35\n0x7632d0\n0x7632e4"]
    BB36["Block 36\n0x7634b0\n0x7634d0"]
    BB37["Block 37\n0x7634d0\n0x7634d0"]
    BB38["Block 38\n0x7634d0\n0x7634f4"]
    BB39["Block 39\n0x7634f4\n0x7634f4"]
    BB40["Block 40\n0x7634f4\n0x763528"]
    BB41["Block 41\n0x76352c\n0x763538"]
    BB42["Block 42\n0x76353c\n0x763558"]
    BB43["Block 43\n0x7632d0\n0x76357c"]
    BB44["Block 44\n0x7632d0\n0x7632e4"]
    BB45["Block 45\n0x7632d0\n0x7632e4"]
    BB46["Block 46\n0x763580\n0x76358c"]
    BB47["Block 47\n0x7632d0\n0x7632e4"]
    BB48["Block 48\n0x763590\n0x7635ac"]
    BB49["Block 49\n0x7632d0\n0x7632e4"]
    BB50["Block 50\n0x7633dc\n0x763464"]
    BB51["Block 51\n0x763468\n0x76346c"]
    BB52["Block 52\n0x763470\n0x763488"]
    BB53["Block 53\n0x7632d0\n0x7632e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB53
    BB2 -->|"branch false"| BB53
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB53
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB53
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB50
    BB16 -->|"branch true"| BB53
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB53
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB53
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB53
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB53
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB53
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB53
    BB42 -->|"branch false"| BB53
    BB42 -->|"branch true"| BB53
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB53
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB53
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763128 | 0x763148 | 0 | 2 |
| 1 | 0x7632cc | 0x7632cc | 1 | 1 |
| 2 | 0x76314c | 0x763164 | 1 | 2 |
| 3 | 0x763168 | 0x763170 | 1 | 2 |
| 4 | 0x763174 | 0x763178 | 1 | 2 |
| 5 | 0x7632e8 | 0x763300 | 2 | 2 |
| 6 | 0x763304 | 0x763320 | 1 | 2 |
| 7 | 0x763324 | 0x763344 | 1 | 0 |
| 8 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 9 | 0x763348 | 0x76335c | 1 | 2 |
| 10 | 0x763360 | 0x763374 | 1 | 2 |
| 11 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 12 | 0x763378 | 0x763390 | 2 | 2 |
| 13 | 0x763390 | 0x763390 | 1 | 1 |
| 14 | 0x763390 | 0x7633a8 | 2 | 2 |
| 15 | 0x7633a8 | 0x7633a8 | 1 | 1 |
| 16 | 0x7633a8 | 0x7633d8 | 2 | 2 |
| 17 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 18 | 0x76317c | 0x763190 | 1 | 2 |
| 19 | 0x763194 | 0x7631c0 | 1 | 2 |
| 20 | 0x7631c4 | 0x7631dc | 1 | 1 |
| 21 | 0x7631e0 | 0x7631e8 | 2 | 2 |
| 22 | 0x7631ec | 0x763208 | 1 | 2 |
| 23 | 0x763208 | 0x763208 | 1 | 1 |
| 24 | 0x763208 | 0x763220 | 2 | 2 |
| 25 | 0x763220 | 0x763220 | 1 | 1 |
| 26 | 0x763220 | 0x763248 | 2 | 2 |
| 27 | 0x76324c | 0x763268 | 1 | 2 |
| 28 | 0x76326c | 0x7632e4 | 1 | 0 |
| 29 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 30 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 31 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 32 | 0x76348c | 0x7634a0 | 1 | 2 |
| 33 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 34 | 0x7634a4 | 0x7634ac | 1 | 2 |
| 35 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 36 | 0x7634b0 | 0x7634d0 | 1 | 2 |
| 37 | 0x7634d0 | 0x7634d0 | 1 | 1 |
| 38 | 0x7634d0 | 0x7634f4 | 2 | 2 |
| 39 | 0x7634f4 | 0x7634f4 | 1 | 1 |
| 40 | 0x7634f4 | 0x763528 | 2 | 2 |
| 41 | 0x76352c | 0x763538 | 1 | 2 |
| 42 | 0x76353c | 0x763558 | 1 | 2 |
| 43 | 0x7632d0 | 0x76357c | 1 | 0 |
| 44 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 45 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 46 | 0x763580 | 0x76358c | 1 | 2 |
| 47 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 48 | 0x763590 | 0x7635ac | 1 | 2 |
| 49 | 0x7632d0 | 0x7632e4 | 1 | 0 |
| 50 | 0x7633dc | 0x763464 | 2 | 2 |
| 51 | 0x763468 | 0x76346c | 1 | 1 |
| 52 | 0x763470 | 0x763488 | 2 | 1 |
| 53 | 0x7632d0 | 0x7632e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x763128\n0x76314b"]
    BB1["Block 1\n0x76314c\n0x763167"]
    BB2["Block 2\n0x763168\n0x763173"]
    BB3["Block 3\n0x763174\n0x76317b"]
    BB4["Block 4\n0x76317c\n0x763193"]
    BB5["Block 5\n0x763194\n0x7631c3"]
    BB6["Block 6\n0x7631c4\n0x7631df"]
    BB7["Block 7\n0x7631e0\n0x7631eb"]
    BB8["Block 8\n0x7631ec\n0x76324b"]
    BB9["Block 9\n0x76324c\n0x76326b"]
    BB10["Block 10\n0x76326c\n0x7632cb"]
    BB11["Block 11\n0x7632cc\n0x7632cf"]
    BB12["Block 12\n0x7632d0\n0x7632e7"]
    BB13["Block 13\n0x7632e8\n0x763303"]
    BB14["Block 14\n0x763304\n0x763323"]
    BB15["Block 15\n0x763324\n0x763347"]
    BB16["Block 16\n0x763348\n0x76335f"]
    BB17["Block 17\n0x763360\n0x763377"]
    BB18["Block 18\n0x763378\n0x7633db"]
    BB19["Block 19\n0x7633dc\n0x763467"]
    BB20["Block 20\n0x763468\n0x76346f"]
    BB21["Block 21\n0x763470\n0x76348b"]
    BB22["Block 22\n0x76348c\n0x7634a3"]
    BB23["Block 23\n0x7634a4\n0x7634af"]
    BB24["Block 24\n0x7634b0\n0x76352b"]
    BB25["Block 25\n0x76352c\n0x76353b"]
    BB26["Block 26\n0x76353c\n0x76355b"]
    BB27["Block 27\n0x76355c\n0x76357f"]
    BB28["Block 28\n0x763580\n0x76358f"]
    BB29["Block 29\n0x763590\n0x7635af"]
    BB30["Block 30\n0x7635b0\n0x7635b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB12
    BB22 -->|"CONDITIONAL JUMP"| BB12
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB12
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB12
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB12
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB12
    BB28 -->|"CONDITIONAL JUMP"| BB12
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB12
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763128 | 0x76314b | 9 |
| 1 | 0x76314c | 0x763167 | 7 |
| 2 | 0x763168 | 0x763173 | 3 |
| 3 | 0x763174 | 0x76317b | 2 |
| 4 | 0x76317c | 0x763193 | 6 |
| 5 | 0x763194 | 0x7631c3 | 12 |
| 6 | 0x7631c4 | 0x7631df | 7 |
| 7 | 0x7631e0 | 0x7631eb | 3 |
| 8 | 0x7631ec | 0x76324b | 24 |
| 9 | 0x76324c | 0x76326b | 8 |
| 10 | 0x76326c | 0x7632cb | 24 |
| 11 | 0x7632cc | 0x7632cf | 1 |
| 12 | 0x7632d0 | 0x7632e7 | 6 |
| 13 | 0x7632e8 | 0x763303 | 7 |
| 14 | 0x763304 | 0x763323 | 8 |
| 15 | 0x763324 | 0x763347 | 9 |
| 16 | 0x763348 | 0x76335f | 6 |
| 17 | 0x763360 | 0x763377 | 6 |
| 18 | 0x763378 | 0x7633db | 25 |
| 19 | 0x7633dc | 0x763467 | 35 |
| 20 | 0x763468 | 0x76346f | 2 |
| 21 | 0x763470 | 0x76348b | 7 |
| 22 | 0x76348c | 0x7634a3 | 6 |
| 23 | 0x7634a4 | 0x7634af | 3 |
| 24 | 0x7634b0 | 0x76352b | 31 |
| 25 | 0x76352c | 0x76353b | 4 |
| 26 | 0x76353c | 0x76355b | 8 |
| 27 | 0x76355c | 0x76357f | 9 |
| 28 | 0x763580 | 0x76358f | 4 |
| 29 | 0x763590 | 0x7635af | 8 |
| 30 | 0x7635b0 | 0x7635b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 9 |
| 9 | 10 |
| 9 | 12 |
| 4 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 26 | 27 |
| 27 | 28 |
| 18 | 32 |
| 32 | 34 |
| 34 | 36 |
| 40 | 41 |
| 41 | 42 |
| 40 | 46 |
| 46 | 48 |
| 50 | 51 |
| 50 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderInFormation * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000d04, 8) |
| global_write | addr: (unique, 0x10000d0c, 8) |
| global_write | addr: (unique, 0x10000d14, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000d64, 8) |
| global_write | addr: (unique, 0x10000c08, 8) |
| global_write | addr: (unique, 0x10000ad2, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000ea4 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000cf4 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000cbc |
| return | ['(const, 0x0, 8)', '(unique, 0x10000cb4 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000e04 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000dfc |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000dec |
| return | ['(const, 0x0, 8)', '(unique, 0x10000df4 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000dac |
| return | ['(const, 0x0, 8)', '(unique, 0x10000da4 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000d8c |
| return | ['(const, 0x0, 8)', '(unique, 0x10000d94 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    ControlSubTask -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| _CTaskSimpleStandStill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ControlSubTask -->|"call"| GetPedsGroup_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    ControlSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76315c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763188` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763264` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x763280` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x76328c` | No | Yes | ProcessPed |
| `operator_new` | `CTask` | `0x32c460` | `0x763294` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76329c` | No | Yes | CTaskSimple |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x7632c4` | No | Yes | ~CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7632f4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x76331c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x763344` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x763354` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76336c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7633e0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7633ec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76346c` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763498` | Yes | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7634a8` | No | Yes | GetPedsGroup |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763554` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x763560` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x763578` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7635a8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884218` | — | — | INDIRECTION | No | Yes |
| `0x900ae0` | — | — | DATA | No | Yes |
| `0x93b458` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
