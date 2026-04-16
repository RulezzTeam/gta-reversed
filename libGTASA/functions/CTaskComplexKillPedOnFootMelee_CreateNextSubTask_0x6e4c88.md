# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootMelee::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4c88` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootMelee` |
| **Class** | `CTaskComplexKillPedOnFootMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 269 |
| **Body Range** | `0x6e4c88` .. `0x6e50bb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6249
DWARF DIE: eb1995
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e4c88
 * Qualified namespace: CTaskComplexKillPedOnFootMelee
 * Class / struct (namespace): CTaskComplexKillPedOnFootMelee
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CTaskComplexKillPedOnFootMelee * | CTaskComplexKillPedOnFootMelee
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: uint | uint
 * TYPE: tMeleeComboSet * | tMeleeComboSet
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6249
   DWARF DIE: eb1995
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootMelee * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootMelee::CreateNextSubTask(CTaskComplexKillPedOnFootMelee *this,CPed *pPed)

{
  long lVar1;
  CSimpleTransform *pCVar2;
  float fVar3;
  byte bVar4;
  RwReal RVar5;
  int iVar6;
  uint uVar7;
  CTaskSimpleFight *pCVar8;
  CTask *pCVar9;
  CTaskSimpleStandStill *this_00;
  CTaskComplex *this_01;
  CPed *pCVar10;
  CMatrix *pCVar11;
  tMeleeComboSet *ptVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined8 uVar20;
  CTaskSimpleStandStill CStack_58;
  
                    /* Unresolved local var: CTask * pNewTask@[???] */
  if (this->m_pTargetPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar6 < 0xf4) {
    if (iVar6 != 0xca) {
      if (iVar6 != 0xcb) {
        return (CTask *)0x0;
      }
      goto LAB_006e4d4c;
    }
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee * this, CPed
                       * pPed) */
    this->m_fAttackRange = 8.0;
    pCVar8 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
    ptVar12 = CTaskSimpleFight::m_aComboData;
    if (pCVar8 != (CTaskSimpleFight *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar9 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
                    /* Begin: inline float GetRange(CTaskSimpleFight * this)
                       Begin: inline float GetAttackRange(CTaskSimpleFight * this) */
      lVar1 = 0;
      if ('\x03' < *(char *)&pCVar9[3].m_pParent) {
        lVar1 = (long)*(char *)&pCVar9[3].m_pParent + -4;
      }
      ptVar12 = CTaskSimpleFight::m_aComboData + lVar1;
    }
    fVar3 = ptVar12->fGroupRange;
    pCVar10 = this->m_pTargetPed;
    this->m_fArriveRange = fVar3;
    if (pCVar10 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar11->tx;
      }
      (this->m_vecTargetPos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
      RVar5 = (pCVar2->m_translate).super_RwV3d.y;
      (this->m_vecTargetPos).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
      (this->m_vecTargetPos).super_RwV3d.y = RVar5;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar14 = (this->m_vecTargetPos).super_RwV3d.y;
    uVar17 = (this->m_vecTargetPos).super_RwV3d.z;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    uVar20 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar16 = (float)uVar14 - (float)uVar20;
    fVar19 = (float)uVar17 - (float)((ulong)uVar20 >> 0x20);
    fVar13 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar16 * fVar16 + fVar13 * fVar13 + fVar19 * fVar19 <= fVar3 * fVar3) goto LAB_006e4eb4;
    if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
LAB_006e4f98:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this,
                       int iSubTaskType, CPed * pPed) */
      this->m_pauseTimer = -1;
      this_01 = CTask::operator_new(0x60);
      pCVar10 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      *(CPed **)&this_01[1].super_CTask = pCVar10;
      bVar4 = *(undefined1 *)((long)&this_01[3].m_pSubTask + 4);
      this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
      *(byte *)((long)&this_01[3].m_pSubTask + 4) = bVar4 & 0xf0 | 3;
      this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[2].m_pSubTask = 0;
      this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
      this_01[2].super_CTask._vptr_CTask = 0x4000000000000000;
      this_01[1].m_pSubTask = (CTask *)0x400000003f800000;
      *(undefined4 *)&this_01[3].m_pSubTask = 6;
      if (pCVar10 == (CPed *)0x0) {
        return &this_01->super_CTask;
      }
      CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)(this_01 + 1));
      return &this_01->super_CTask;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((this->m_pauseTimer != -1) && (3000 < CTimer::m_snTimeInMilliseconds - this->m_pauseTimer))
    {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this,
                       int iSubTaskType, CPed * pPed) */
      this->m_pauseTimer = -1;
      return (CTask *)0x0;
    }
  }
  else {
    if (iVar6 == 0xf4) {
LAB_006e4d4c:
      if (((this->m_pTargetPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this->m_pauseTimer = -1;
        this_00 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,2000,false,false,8.0);
        return (CTask *)this_00;
      }
                    /* WARNING: Could not recover jumptable at 0x006e4d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar7;
    }
    if (iVar6 == 0x38b) {
LAB_006e4eb4:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this->m_pauseTimer = -1;
      pCVar9 = CTask::operator_new(0x38);
      pCVar10 = this->m_pTargetPed;
      fVar3 = this->m_fAttackRange;
      fVar13 = this->m_fAttackAngle;
                    /* Begin: inline void CTaskSimpleFightingControl(CTaskSimpleFightingControl *
                       this, CEntity * pTargetEntity, float fAngle, float fRange) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar9);
      *(undefined1 *)&pCVar9[1]._vptr_CTask = 0;
      *(undefined2 *)((long)&((CTask *)&pCVar9[1]._vptr_CTask)->_vptr_CTask + 2) = 0;
      ((CTask *)&pCVar9->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleFightingControl_00933870;
      pCVar9[1].m_pParent = (CTask *)pCVar10;
      if (pCVar10 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)&pCVar9[1].m_pParent);
      }
      *(float *)&pCVar9[2]._vptr_CTask = fVar13;
      *(float *)((long)&((CTask *)&pCVar9[2]._vptr_CTask)->_vptr_CTask + 4) = fVar3;
      pCVar9[2].m_pParent = (CTask *)0x3f800000;
      *(undefined4 *)&pCVar9[3]._vptr_CTask = 0;
      return pCVar9;
    }
    if (iVar6 != 0x3fb) {
      return (CTask *)0x0;
    }
    if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee * this, CPed
                       * pPed) */
      this->m_fAttackRange = 8.0;
      pCVar8 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
      ptVar12 = CTaskSimpleFight::m_aComboData;
      if (pCVar8 != (CTaskSimpleFight *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar9 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
                    /* Begin: inline float GetRange(CTaskSimpleFight * this)
                       Begin: inline float GetAttackRange(CTaskSimpleFight * this) */
        lVar1 = 0;
        if ('\x03' < *(char *)&pCVar9[3].m_pParent) {
          lVar1 = (long)*(char *)&pCVar9[3].m_pParent + -4;
        }
        ptVar12 = CTaskSimpleFight::m_aComboData + lVar1;
      }
      fVar3 = ptVar12->fGroupRange;
      pCVar10 = this->m_pTargetPed;
      this->m_fArriveRange = fVar3;
      if (pCVar10 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar11->tx;
        }
        (this->m_vecTargetPos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
        RVar5 = (pCVar2->m_translate).super_RwV3d.y;
        (this->m_vecTargetPos).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
        (this->m_vecTargetPos).super_RwV3d.y = RVar5;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar15 = (this->m_vecTargetPos).super_RwV3d.y;
      uVar18 = (this->m_vecTargetPos).super_RwV3d.z;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar11->tx;
      }
      uVar20 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar16 = (float)uVar15 - (float)uVar20;
      fVar19 = (float)uVar18 - (float)((ulong)uVar20 >> 0x20);
      fVar13 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar3 * fVar3 < fVar16 * fVar16 + fVar13 * fVar13 + fVar19 * fVar19) goto LAB_006e4f98;
    }
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
  CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,0,false,false,8.0);
  CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
  CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
  if (this->m_pauseTimer == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_pauseTimer = CTimer::m_snTimeInMilliseconds;
  }
  pCVar9 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)pCVar9);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&pCVar9[1].m_pParent = 0;
  pCVar9[1]._vptr_CTask = (_func_int **)0x0;
  ((CTask *)&pCVar9->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  *(undefined4 *)((long)&pCVar9[1].m_pParent + 4) = 100;
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e4ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e4ca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6e4ca8` | **CBRANCH** | `` | `(ram, 0x6e4d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e4cac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6e4cac` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e4cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e4cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 8 | `0x6e4cb0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e4cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6e4cb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6e4cb8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6e4cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e4cc4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Signed integer less-than (<) |
| 14 | `0x6e4cc4` | **CBRANCH** | `` | `(ram, 0x6e4d3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6e4cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 16 | `0x6e4ccc` | **CBRANCH** | `` | `(ram, 0x6e4d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e4cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 18 | `0x6e4cd4` | **CBRANCH** | `` | `(ram, 0x6e4eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6e4cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fb, 4)` | Integer inequality comparison (!=) |
| 20 | `0x6e4cdc` | **CBRANCH** | `` | `(ram, 0x6e50a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e4ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6e4ce0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e4ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001af, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e4ce4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x6e4ce4` | **CBRANCH** | `` | `(ram, 0x6e502c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e4ce4` | **INT_RIGHT** | `(unique, 0x1000012b, 1)` | `(unique, 0x10000dfc, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x6e4ce4` | **INT_AND** | `(unique, 0x1000012c, 1)` | `(unique, 0x1000012b, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x6e4ce4` | **CAST** | `(unique, 0x10000dfc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 29 | `0x6e4cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 30 | `0x6e4cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e4cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e4cf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6e4cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e4cf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x6e4cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6e4cfc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e4d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6e4d00` | **CBRANCH** | `` | `(ram, 0x6e4f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e4d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6e4d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e4d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e4d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 43 | `0x6e4d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6e4d14` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dfd, 8)` | Load value from memory address |
| 45 | `0x6e4d14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6e4d14` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6e4d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e4d14` | **CAST** | `(unique, 0x10000dfd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 49 | `0x6e4d18` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 50 | `0x6e4d20` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 51 | `0x6e4d20` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x6e4d20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6e4d20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d03, 8), (unique, 0x10000d0b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6e4d20` | **COPY** | `(unique, 0x10000d03, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 55 | `0x6e4d20` | **COPY** | `(unique, 0x10000d0b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 56 | `0x6e4d28` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e4d28` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000177, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6e4d2c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e4d30` | **BRANCH** | `` | `(ram, 0x6e4f18, 1)` | Unconditional jump to target address |
| 60 | `0x6e4d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 61 | `0x6e4d40` | **CBRANCH** | `` | `(ram, 0x6e4d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6e4d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 63 | `0x6e4d48` | **CBRANCH** | `` | `(ram, 0x6e50a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6e4d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6e4d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e4d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x6e4d50` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e4d50` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000207, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e4d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000217, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e4d54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x6e4d54` | **CBRANCH** | `` | `(ram, 0x6e4dc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6e4d54` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x6e4d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000959, 8)` | Load value from memory address |
| 74 | `0x6e4d58` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e4d58` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e4d58` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x100008e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e4d68` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6e4d68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6e4d78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x6e4d78` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 81 | `0x6e4d78` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x6e4d78` | **INT_ZEXT** | `(unique, 0x10000d74, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6e4d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6e4d78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 85 | `0x6e4d78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 86 | `0x6e4d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 87 | `0x6e4d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e4d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e4d84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6e4d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e4d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x6e4d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6e4d90` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e4d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x6e4d94` | **CBRANCH** | `` | `(ram, 0x6e4df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6e4d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6e4d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e4da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e4da4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 100 | `0x6e4da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6e4da8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8)` | Load value from memory address |
| 102 | `0x6e4da8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x6e4da8` | **PTRADD** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6e4da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e4da8` | **CAST** | `(unique, 0x10000d43, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 106 | `0x6e4dac` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 107 | `0x6e4db4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 108 | `0x6e4db4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x6e4db4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6e4db4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d33, 8), (unique, 0x10000d3b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6e4db4` | **COPY** | `(unique, 0x10000d33, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 112 | `0x6e4db4` | **COPY** | `(unique, 0x10000d3b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 113 | `0x6e4dbc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e4dbc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000017f, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6e4dc0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e4dc4` | **BRANCH** | `` | `(ram, 0x6e4df8, 1)` | Unconditional jump to target address |
| 117 | `0x6e4dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 118 | `0x6e4dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6e4dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e4dd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 121 | `0x6e4dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6e4dec` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 123 | `0x6e4dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6e4df8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 125 | `0x6e4df8` | **MULTIEQUAL** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6e4df8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6e4dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6e4dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e4e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x6e4e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6e4e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e4e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x6e4e08` | **CBRANCH** | `` | `(ram, 0x6e4e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6e4e0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6e4e0c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e4e0c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e4e0c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e4e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e4e10` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e4e10` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e4e10` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e4e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e4e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e4e18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x6e4e1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6e4e1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d23, 8), (unique, 0x10000d2b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6e4e1c` | **COPY** | `(unique, 0x10000d23, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x6e4e1c` | **COPY** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000d4b, 8)` | Direct copy/assignment of a value |
| 149 | `0x6e4e1c` | **CAST** | `(unique, 0x10000d4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x6e4e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x6e4e20` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e4e20` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e4e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e4e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x6e4e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6e4e24` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6e4e24` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e4e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000337, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e4e28` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e4e28` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(unique, 0x10000ba3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6e4e28` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000bab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6e4e28` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e4e28` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x10000bbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e4e28` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000bc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e4e28` | **LOAD** | `(unique, 0x10000bd3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb3, 8)` | Load value from memory address |
| 166 | `0x6e4e28` | **LOAD** | `(unique, 0x10000bd7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8)` | Load value from memory address |
| 167 | `0x6e4e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8), (unique, 0x10000bd3, 4)` | Store value to memory address |
| 168 | `0x6e4e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6e4e2c` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e4e2c` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e4e2c` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000be3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e4e2c` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e4e2c` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000bf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e4e2c` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(unique, 0x10000bfb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e4e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c03, 8), (unique, 0x10000bd7, 4)` | Store value to memory address |
| 176 | `0x6e4e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6e4e30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6e4e30` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e4e30` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6e4e30` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6e4e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6e4e34` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e4e34` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e4e34` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e4e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e4e38` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e4e38` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e4e38` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000c13, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e4e38` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e4e38` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000c23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e4e38` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e4e38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c1b, 8)` | Load value from memory address |
| 193 | `0x6e4e38` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c33, 8)` | Load value from memory address |
| 194 | `0x6e4e3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000901, 8)` | Load value from memory address |
| 195 | `0x6e4e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e4e3c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e4e3c` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e4e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e4e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x6e4e48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6e4e48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d13, 8), (unique, 0x10000d1b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6e4e48` | **COPY** | `(unique, 0x10000d13, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 203 | `0x6e4e48` | **COPY** | `(unique, 0x10000d1b, 8)` | `(unique, 0x10000d53, 8)` | Direct copy/assignment of a value |
| 204 | `0x6e4e48` | **CAST** | `(unique, 0x10000d53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x6e4e4c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8)` | Load value from memory address |
| 206 | `0x6e4e4c` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e4e4c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e4e4c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000427, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e4e4c` | **CAST** | `(unique, 0x10000d5b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 210 | `0x6e4e50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000961, 8)` | Load value from memory address |
| 211 | `0x6e4e50` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6e4e50` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6e4e50` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6e4e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 215 | `0x6e4e58` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000d63, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 216 | `0x6e4e58` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000d6f, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 217 | `0x6e4e58` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x6e4e58` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000c3b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6e4e58` | **INT_RIGHT** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000d67, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x6e4e58` | **CAST** | `(unique, 0x10000d63, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 221 | `0x6e4e58` | **CAST** | `(unique, 0x10000d67, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 222 | `0x6e4e58` | **CAST** | `(unique, 0x10000d6f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 223 | `0x6e4e5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 224 | `0x6e4e60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 225 | `0x6e4e60` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 226 | `0x6e4e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 227 | `0x6e4e64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x6e4e6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 229 | `0x6e4e74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 230 | `0x6e4e74` | **CBRANCH** | `` | `(ram, 0x6e4eb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6e4e78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x6e4e78` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6e4e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000447, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e4e7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 235 | `0x6e4e7c` | **CBRANCH** | `` | `(ram, 0x6e4f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6e4e7c` | **INT_RIGHT** | `(unique, 0x1000012e, 1)` | `(unique, 0x10000d73, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x6e4e7c` | **INT_AND** | `(unique, 0x1000012f, 1)` | `(unique, 0x1000012e, 1), (const, 0x1, 1)` | Bitwise AND |
| 238 | `0x6e4e7c` | **CAST** | `(unique, 0x10000d73, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 239 | `0x6e4e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x6e4e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6e4e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 242 | `0x6e4e88` | **CBRANCH** | `` | `(ram, 0x6e502c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6e4e98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 244 | `0x6e4e9c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xbb8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 245 | `0x6e4ea0` | **CBRANCH** | `` | `(ram, 0x6e502c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 246 | `0x6e4eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 247 | `0x6e4eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6e4eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6e4eb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6e4ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 251 | `0x6e4ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6e4ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e4ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 254 | `0x6e4ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6e4ec4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x6e4ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6e4ec8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 258 | `0x6e4ec8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 259 | `0x6e4ec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6e4ec8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6e4ed0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000d84, 8)` | Direct function call |
| 262 | `0x6e4ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6e4ed0` | **CAST** | `(unique, 0x10000d84, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 264 | `0x6e4ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8), (const, 0x0, 1)` | Store value to memory address |
| 265 | `0x6e4ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6e4ee0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6e4ee0` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6e4ee0` | **CAST** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000b53, 8)` | Type cast without changing bit representation |
| 269 | `0x6e4ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 2)` | Store value to memory address |
| 270 | `0x6e4ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6e4ee4` | **PTRADD** | `(unique, 0x100009b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6e4ee4` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e4ee4` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6e4ee4` | **INT_ADD** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d9c, 8), (const, 0x2, 8)` | Integer addition |
| 275 | `0x6e4ee4` | **CAST** | `(unique, 0x100009b9, 8)` | `(unique, 0x10000d94, 8)` | Type cast without changing bit representation |
| 276 | `0x6e4ee4` | **CAST** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000b5b, 8)` | Type cast without changing bit representation |
| 277 | `0x6e4ee4` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0x10000da4, 8)` | Type cast without changing bit representation |
| 278 | `0x6e4eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000911, 8), (unique, 0x10000db4, 8)` | Store value to memory address |
| 279 | `0x6e4eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6e4eec` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x933870, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6e4eec` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e4eec` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6e4eec` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000dac, 8)` | Type cast without changing bit representation |
| 284 | `0x6e4eec` | **CAST** | `(unique, 0x10000db4, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 285 | `0x6e4ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004af, 8), (unique, 0x10000dbc, 8)` | Store value to memory address |
| 286 | `0x6e4ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6e4ef0` | **PTRADD** | `(unique, 0x100009c9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6e4ef0` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100009c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6e4ef0` | **CAST** | `(unique, 0x10000dbc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 290 | `0x6e4ef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x6e4ef4` | **CBRANCH** | `` | `(ram, 0x6e4f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6e4efc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000dc4, 8), (unique, 0x10000dcc, 8)` | Direct function call |
| 293 | `0x6e4efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6e4efc` | **CAST** | `(unique, 0x10000dc4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 295 | `0x6e4efc` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 296 | `0x6e4f00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6e4f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 298 | `0x6e4f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 299 | `0x6e4f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6e4f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e4f04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6e4f04` | **PTRADD** | `(unique, 0x100009e1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x6e4f04` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x100009e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6e4f04` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6e4f04` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6e4f04` | **INT_ADD** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000de4, 8), (const, 0x4, 8)` | Integer addition |
| 307 | `0x6e4f04` | **CAST** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000b6b, 8)` | Type cast without changing bit representation |
| 308 | `0x6e4f04` | **CAST** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000ddc, 8)` | Type cast without changing bit representation |
| 309 | `0x6e4f04` | **CAST** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000b73, 8)` | Type cast without changing bit representation |
| 310 | `0x6e4f04` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000dec, 8)` | Type cast without changing bit representation |
| 311 | `0x6e4f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 312 | `0x6e4f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e4f08` | **PTRADD** | `(unique, 0x100009f9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x6e4f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6e4f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df4, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x6e4f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6e4f0c` | **PTRADD** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x6e4f0c` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e4f0c` | **CAST** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000b83, 8)` | Type cast without changing bit representation |
| 320 | `0x6e4f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 321 | `0x6e4f18` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6e4f18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6e4f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x6e4f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6e4f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 326 | `0x6e4f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6e4f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6e4f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x6e4f28` | **CBRANCH** | `` | `(ram, 0x6e4f50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6e4f2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x6e4f2c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6e4f2c` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6e4f2c` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x10000537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6e4f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000547, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6e4f30` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6e4f30` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x1000055f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6e4f30` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6e4f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6e4f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6e4f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 341 | `0x6e4f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6e4f3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6e4f3c` | **COPY** | `(unique, 0x10000cf3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x6e4f3c` | **COPY** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000e05, 8)` | Direct copy/assignment of a value |
| 345 | `0x6e4f3c` | **CAST** | `(unique, 0x10000e05, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 346 | `0x6e4f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x6e4f40` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6e4f40` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6e4f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6e4f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 351 | `0x6e4f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6e4f44` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6e4f44` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6e4f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6e4f48` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6e4f48` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000c43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6e4f48` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000c4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6e4f48` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6e4f48` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6e4f48` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000c63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6e4f48` | **LOAD** | `(unique, 0x10000c73, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c53, 8)` | Load value from memory address |
| 362 | `0x6e4f48` | **LOAD** | `(unique, 0x10000c77, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8)` | Load value from memory address |
| 363 | `0x6e4f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8b, 8), (unique, 0x10000c73, 4)` | Store value to memory address |
| 364 | `0x6e4f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6e4f4c` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6e4f4c` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6e4f4c` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000c83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6e4f4c` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e4f4c` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000c93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e4f4c` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x10000c9b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6e4f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca3, 8), (unique, 0x10000c77, 4)` | Store value to memory address |
| 372 | `0x6e4f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x6e4f50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6e4f50` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6e4f50` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6e4f50` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6e4f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000627, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6e4f54` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6e4f54` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6e4f54` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6e4f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000065f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6e4f58` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6e4f58` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000cab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6e4f58` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(unique, 0x10000cb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6e4f58` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e4f58` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000cc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6e4f58` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000ccb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6e4f58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cbb, 8)` | Load value from memory address |
| 389 | `0x6e4f58` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8)` | Load value from memory address |
| 390 | `0x6e4f5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000929, 8)` | Load value from memory address |
| 391 | `0x6e4f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6e4f5c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6e4f5c` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x100006a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6e4f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e4f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x6e4f68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x6e4f68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ce3, 8), (unique, 0x10000ceb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6e4f68` | **COPY** | `(unique, 0x10000ce3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 399 | `0x6e4f68` | **COPY** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000e0d, 8)` | Direct copy/assignment of a value |
| 400 | `0x6e4f68` | **CAST** | `(unique, 0x10000e0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 401 | `0x6e4f6c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8)` | Load value from memory address |
| 402 | `0x6e4f6c` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6e4f6c` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6e4f6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6e4f6c` | **CAST** | `(unique, 0x10000e15, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 406 | `0x6e4f70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000979, 8)` | Load value from memory address |
| 407 | `0x6e4f70` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e4f70` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e4f70` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6e4f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 411 | `0x6e4f78` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000e1d, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 412 | `0x6e4f78` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000e29, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 413 | `0x6e4f78` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x6e4f78` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000cdb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x6e4f78` | **INT_RIGHT** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000e21, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x6e4f78` | **CAST** | `(unique, 0x10000e1d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 417 | `0x6e4f78` | **CAST** | `(unique, 0x10000e21, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 418 | `0x6e4f78` | **CAST** | `(unique, 0x10000e29, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 419 | `0x6e4f7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 420 | `0x6e4f80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 421 | `0x6e4f80` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 422 | `0x6e4f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 423 | `0x6e4f84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x6e4f8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 425 | `0x6e4f94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 426 | `0x6e4f94` | **CBRANCH** | `` | `(ram, 0x6e502c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x6e4f98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6e4fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 429 | `0x6e4fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6e4fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6e4fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 432 | `0x6e4fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6e4fa8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x6e4fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6e4fb0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 436 | `0x6e4fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6e4fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000939, 8), (unique, 0x10000e2d, 8)` | Store value to memory address |
| 438 | `0x6e4fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6e4fd0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6e4fd0` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6e4fd0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6e4fd0` | **CAST** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 443 | `0x6e4fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8), (register, 0x4098, 8)` | Store value to memory address |
| 444 | `0x6e4fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6e4fd4` | **PTRADD** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x6e4fd4` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6e4fd4` | **CAST** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000b8b, 8)` | Type cast without changing bit representation |
| 448 | `0x6e4fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 449 | `0x6e4fdc` | **PTRADD** | `(unique, 0x10000a19, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x6e4fdc` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000a19, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6e4fdc` | **INT_ADD** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000e3d, 8), (const, 0x4, 8)` | Integer addition |
| 452 | `0x6e4fdc` | **CAST** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000a21, 8)` | Type cast without changing bit representation |
| 453 | `0x6e4fdc` | **CAST** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000e45, 8)` | Type cast without changing bit representation |
| 454 | `0x6e4fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 455 | `0x6e4fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6e4fe0` | **PTRADD** | `(unique, 0x10000a31, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x6e4fe0` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6e4fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6e4fec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 460 | `0x6e4ff0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 461 | `0x6e4ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 462 | `0x6e4ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6e4ff4` | **PTRADD** | `(unique, 0x10000a51, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x6e4ff4` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000a51, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6e4ff4` | **INT_ADD** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e4d, 8), (const, 0x4, 8)` | Integer addition |
| 466 | `0x6e4ff4` | **CAST** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000a59, 8)` | Type cast without changing bit representation |
| 467 | `0x6e4ff4` | **CAST** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000e55, 8)` | Type cast without changing bit representation |
| 468 | `0x6e5000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e5d, 8)` | Store value to memory address |
| 469 | `0x6e5000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6e5000` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6e5000` | **PTRADD** | `(unique, 0x10000a69, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x6e5000` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6e5000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6e5000` | **CAST** | `(unique, 0x10000e5d, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 475 | `0x6e5004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e65, 8), (const, 0x0, 2)` | Store value to memory address |
| 476 | `0x6e5004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6e5004` | **PTRADD** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x6e5004` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x10000a89, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6e5004` | **CAST** | `(unique, 0x10000e65, 8)` | `(unique, 0x100007a7, 8)` | Type cast without changing bit representation |
| 480 | `0x6e5008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 481 | `0x6e5008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6e5008` | **PTRADD** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x6e5008` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000a99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6e5008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6e500c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 486 | `0x6e500c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6e500c` | **PTRADD** | `(unique, 0x10000ab9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x6e500c` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6e500c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6e500c` | **INT_ADD** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e6d, 8), (const, 0x4, 8)` | Integer addition |
| 491 | `0x6e500c` | **CAST** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000ad1, 8)` | Type cast without changing bit representation |
| 492 | `0x6e500c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e75, 8)` | Type cast without changing bit representation |
| 493 | `0x6e5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e7, 8), (const, 0x0, 8)` | Store value to memory address |
| 494 | `0x6e5010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6e5010` | **PTRADD** | `(unique, 0x10000ae1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6e5010` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6e5010` | **INT_ADD** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000e7d, 8), (const, 0x4, 8)` | Integer addition |
| 498 | `0x6e5010` | **CAST** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000ae9, 8)` | Type cast without changing bit representation |
| 499 | `0x6e5010` | **CAST** | `(unique, 0x100007e7, 8)` | `(unique, 0x10000e85, 8)` | Type cast without changing bit representation |
| 500 | `0x6e5014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8d, 8), (const, 0x400000000000000...` | Store value to memory address |
| 501 | `0x6e5014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 502 | `0x6e5014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6e5014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6e5014` | **PTRADD** | `(unique, 0x10000af9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x6e5014` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000af9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6e5014` | **PTRADD** | `(unique, 0x10000817, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x6e5014` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e5014` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000b93, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x6e5018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e95, 8), (const, 0x6, 4)` | Store value to memory address |
| 510 | `0x6e5018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6e5018` | **PTRADD** | `(unique, 0x10000b11, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x6e5018` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000b11, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6e5018` | **CAST** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000847, 8)` | Type cast without changing bit representation |
| 514 | `0x6e501c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 515 | `0x6e501c` | **CBRANCH** | `` | `(ram, 0x6e50a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6e5024` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000e9d, 8), (unique, 0x10000ea5, 8)` | Direct function call |
| 517 | `0x6e5024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6e5024` | **CAST** | `(unique, 0x10000e9d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 519 | `0x6e5024` | **CAST** | `(unique, 0x10000ea5, 8)` | `(unique, 0x100006ff, 8)` | Type cast without changing bit representation |
| 520 | `0x6e502c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6e5030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6e5040` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 523 | `0x6e5040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6e5044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6e504c` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 526 | `0x6e504c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6e5050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6e5054` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 529 | `0x6e5054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6e5058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x6e5058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6e505c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 533 | `0x6e5060` | **CBRANCH** | `` | `(ram, 0x6e5074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6e5070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 535 | `0x6e5070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6e5070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6e5074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6e5078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 539 | `0x6e5078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6e5080` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000ebd, 8)` | Direct function call |
| 541 | `0x6e5080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6e5080` | **CAST** | `(unique, 0x10000ebd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 543 | `0x6e5090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec5, 8), (const, 0x0, 2)` | Store value to memory address |
| 544 | `0x6e5090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6e5090` | **PTRADD** | `(unique, 0x10000b21, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x6e5090` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x10000b21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6e5090` | **CAST** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000897, 8)` | Type cast without changing bit representation |
| 548 | `0x6e5094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9b, 8), (const, 0x0, 8)` | Store value to memory address |
| 549 | `0x6e5094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6e5094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x6e5094` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6e509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000951, 8), (unique, 0x10000ed5, 8)` | Store value to memory address |
| 553 | `0x6e509c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6e509c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6e509c` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6e509c` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x100008b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6e509c` | **CAST** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000ecd, 8)` | Type cast without changing bit representation |
| 558 | `0x6e509c` | **CAST** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 559 | `0x6e50a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x64, 4)` | Store value to memory address |
| 560 | `0x6e50a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6e50a0` | **PTRADD** | `(unique, 0x10000b39, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x6e50a0` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6e50a0` | **INT_ADD** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000edd, 8), (const, 0x4, 8)` | Integer addition |
| 564 | `0x6e50a0` | **CAST** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000b41, 8)` | Type cast without changing bit representation |
| 565 | `0x6e50a0` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0x10000ee5, 8)` | Type cast without changing bit representation |
| 566 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 567 | `0x6e50a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 568 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 569 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 570 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 571 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 572 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 573 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 574 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 575 | `0x6e50a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 576 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 577 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 578 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 579 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 580 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 581 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 582 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 583 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 584 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 585 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d7c, 8)` | Return from current function |
| 586 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 587 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 588 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 589 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ead, 8)` | Return from current function |
| 590 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 591 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000eb5, 8)` | Return from current function |
| 592 | `0x6e50b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 593 | `0x6e50b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 594 | `0x6e50b8` | **CAST** | `(unique, 0x10000d7c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 595 | `0x6e50b8` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 596 | `0x6e50b8` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (register, 0x4000, 4) | ? | — | 40 | 663 | 623 |
| RVar5 | (unique, 0x10000bd7, 4) | ? | — | 3102 | 3109 | 7 |
| RVar5 | (unique, 0x10000c77, 4) | ? | — | 3127 | 3134 | 7 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 343 | 2450 | 2107 |
| fVar3 | (unique, 0x47c00, 4) | ? | — | 530 | 577 | 47 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 727 | 831 | 104 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 154 | 258 | 104 |
| this | (register, 0x4000, 8) | ? | — | 626 | 3138 | 2512 |
| this_00 | (register, 0x4000, 8) | ? | — | 632 | 3007 | 2375 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 694 | 2754 | 2060 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 526 | 3167 | 2641 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 121 | 2740 | 2619 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 394 | 3208 | 2814 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 676 | 680 | 4 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |
| uVar7 | (register, 0x4000, 4) | ? | — | 626 | 1485 | 859 |
| ptVar12 | (unique, 0x10000130, 8) | ? | — | 2471 | 2967 | 496 |
| ptVar12 | (unique, 0x10000138, 8) | ? | — | 2472 | 2965 | 493 |
| ptVar12 | (register, 0x4040, 8) | ? | — | 2471 | 2756 | 285 |
| ptVar12 | (register, 0x4040, 8) | ? | — | 2472 | 2742 | 270 |
| ptVar12 | (register, 0x40a8, 8) | ? | — | 679 | 2471 | 1792 |
| ptVar12 | (register, 0x40a8, 8) | ? | — | 106 | 2472 | 2366 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 780 | 2809 | 2029 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 207 | 2893 | 2686 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 741 | 2774 | 2033 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 168 | 2858 | 2690 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 730 | 2767 | 2037 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 157 | 2851 | 2694 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 314 | 3204 | 2890 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 528 | 3175 | 2647 |
| this_01 | (register, 0x4000, 8) | ? | — | 312 | 3075 | 2763 |
| fVar16 | (register, 0x5040, 4) | ? | — | 836 | 846 | 10 |
| fVar16 | (register, 0x5040, 4) | ? | — | 263 | 273 | 10 |
| uVar15 | (register, 0x5040, 4) | ? | — | 3142 | 3187 | 45 |
| uVar14 | (register, 0x5040, 4) | ? | — | 3117 | 3161 | 44 |
| fVar13 | (unique, 0x48000, 4) | ? | — | 533 | 575 | 42 |
| fVar13 | (register, 0x5020, 4) | ? | — | 841 | 851 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 268 | 278 | 10 |
| uVar20 | (register, 0x5080, 8) | ? | — | 821 | 3162 | 2341 |
| uVar20 | (register, 0x5080, 8) | ? | — | 248 | 3188 | 2940 |
| fVar19 | (register, 0x5044, 4) | ? | — | 837 | 847 | 10 |
| fVar19 | (register, 0x5044, 4) | ? | — | 264 | 274 | 10 |
| uVar18 | (register, 0x5044, 4) | ? | — | 3143 | 3189 | 46 |
| uVar17 | (register, 0x5044, 4) | ? | — | 3118 | 3163 | 45 |
| pPed | (register, 0x4008, 8) | ? | — | 451 | 2879 | 2428 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1139 | 3098 | 1959 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1136 | 2815 | 1679 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1132 | 3123 | 1991 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1129 | 2899 | 1770 |
| pCVar2 | (unique, 0x10000ce3, 8) | ? | — | 1129 | 3145 | 2016 |
| pCVar2 | (unique, 0x10000ceb, 8) | ? | — | 1129 | 3146 | 2017 |
| pCVar2 | (unique, 0x10000cf3, 8) | ? | — | 1132 | 3147 | 2015 |
| pCVar2 | (unique, 0x10000cfb, 8) | ? | — | 1132 | 3148 | 2016 |
| pCVar2 | (unique, 0x10000d13, 8) | ? | — | 1136 | 3151 | 2015 |
| pCVar2 | (unique, 0x10000d1b, 8) | ? | — | 1136 | 3152 | 2016 |
| pCVar2 | (unique, 0x10000d23, 8) | ? | — | 1139 | 3153 | 2014 |
| pCVar2 | (unique, 0x10000d2b, 8) | ? | — | 1139 | 3154 | 2015 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1141 | 2756 | 1615 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1134 | 2742 | 1608 |
| lVar1 | (unique, 0x10000d03, 8) | ? | — | 1134 | 3149 | 2015 |
| lVar1 | (unique, 0x10000d0b, 8) | ? | — | 1134 | 3150 | 2016 |
| lVar1 | (unique, 0x10000d33, 8) | ? | — | 1141 | 3155 | 2014 |
| lVar1 | (unique, 0x10000d3b, 8) | ? | — | 1141 | 3156 | 2015 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootMelee * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootMelee * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleFight * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleFight * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar12 | (unique, 0x10000130, 8) | 0x6e4df8 | PTRSUB@0x6e4dc0 |
| ptVar12 | (unique, 0x10000138, 8) | 0x6e4f18 | PTRSUB@0x6e4d2c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e4e1c | PTRSUB@0x6e4e20, PTRSUB@0x6e4e28, PTRSUB@0x6e4e28 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e4e48 | PTRSUB@0x6e4e4c, PTRSUB@0x6e4e50 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e4f3c | PTRSUB@0x6e4f40, PTRSUB@0x6e4f48, PTRSUB@0x6e4f48 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e4f68 | PTRSUB@0x6e4f6c, PTRSUB@0x6e4f70 |
| lVar1 | (unique, 0x3b500, 8) | 0x6e4db4 | PTRADD@0x6e4dbc |
| lVar1 | (unique, 0x3b500, 8) | 0x6e4d20 | PTRADD@0x6e4d28 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 233

## Decompiler AST

Nodes: 1244 | Edges: 1243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e4c88 | — |
| block_1 | BlockNode | B1 | 0x6e4d34 | — |
| block_2 | BlockNode | B2 | 0x6e4cac | — |
| block_3 | BlockNode | B3 | 0x6e4d3c | — |
| block_4 | BlockNode | B4 | 0x6e4d44 | — |
| block_5 | BlockNode | B5 | 0x6e50a4 | — |
| block_6 | BlockNode | B6 | 0x6e4d7c | — |
| block_7 | BlockNode | B7 | 0x6e4d98 | — |
| block_8 | BlockNode | B8 | 0x6e4db4 | — |
| block_9 | BlockNode | B9 | 0x6e4db4 | — |
| block_10 | BlockNode | B10 | 0x6e4df8 | — |
| block_11 | BlockNode | B11 | 0x6e4e0c | — |
| block_12 | BlockNode | B12 | 0x6e4e1c | — |
| block_13 | BlockNode | B13 | 0x6e4e1c | — |
| block_14 | BlockNode | B14 | 0x6e4e30 | — |
| block_15 | BlockNode | B15 | 0x6e4e48 | — |
| block_16 | BlockNode | B16 | 0x6e4e48 | — |
| block_17 | BlockNode | B17 | 0x6e4e78 | — |
| block_18 | BlockNode | B18 | 0x6e4e80 | — |
| block_19 | BlockNode | B19 | 0x6e4e8c | — |
| block_20 | BlockNode | B20 | 0x6e4ea4 | — |
| block_21 | BlockNode | B21 | 0x6e4cc8 | — |
| block_22 | BlockNode | B22 | 0x6e4d4c | — |
| block_23 | BlockNode | B23 | 0x6e4d58 | — |
| block_24 | BlockNode | B24 | 0x6e4dc8 | — |
| block_25 | BlockNode | B25 | 0x6e4cd0 | — |
| block_26 | BlockNode | B26 | 0x6e4eb4 | — |
| block_27 | BlockNode | B27 | 0x6e4ef8 | — |
| block_28 | BlockNode | B28 | 0x6e4f00 | — |
| block_29 | BlockNode | B29 | 0x6e4cd8 | — |
| block_30 | BlockNode | B30 | 0x6e50a4 | — |
| block_31 | BlockNode | B31 | 0x6e4ce0 | — |
| block_32 | BlockNode | B32 | 0x6e4ce8 | — |
| block_33 | BlockNode | B33 | 0x6e4d04 | — |
| block_34 | BlockNode | B34 | 0x6e4d20 | — |
| block_35 | BlockNode | B35 | 0x6e4d20 | — |
| block_36 | BlockNode | B36 | 0x6e4f18 | — |
| block_37 | BlockNode | B37 | 0x6e4f2c | — |
| block_38 | BlockNode | B38 | 0x6e4f3c | — |
| block_39 | BlockNode | B39 | 0x6e4f3c | — |
| block_40 | BlockNode | B40 | 0x6e4f50 | — |
| block_41 | BlockNode | B41 | 0x6e4f68 | — |
| block_42 | BlockNode | B42 | 0x6e4f68 | — |
| block_43 | BlockNode | B43 | 0x6e4f98 | — |
| block_44 | BlockNode | B44 | 0x6e5020 | — |
| block_45 | BlockNode | B45 | 0x6e50a4 | — |
| block_46 | BlockNode | B46 | 0x6e502c | — |
| block_47 | BlockNode | B47 | 0x6e5064 | — |
| block_48 | BlockNode | B48 | 0x6e5074 | — |
| stmt_0 | StmtNode | load | 0x6e4ca0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e4ca0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e4ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e4ca8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e4d34, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e4cac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e4cac | 5 |
| expr_11 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e4cac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e4cb0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e4cb0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6e4cb4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e4cb4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6e4cb8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e4cb8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e4cc4 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6e4cc4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6e4d3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e4cc8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6e4ccc | 16 |
| expr_33 | ExprNode | None (ram, 0x6e4d4c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e4cd0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6e4cd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6e4eb4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e4cd8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fb, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6e4cdc | 20 |
| expr_41 | ExprNode | None (ram, 0x6e50a4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6e4ce0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e4ce0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e4ce0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001af, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e4ce4 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012c, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6e4ce4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6e502c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e4ce4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x10000dfc, 1), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e4ce4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012c, 1) (unique, 0x1000012b, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e4ce4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000dfc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | store | 0x6e4cec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e4cec | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e4cec | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6e4cf0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e4cf0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6e4cf4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e4cf4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e4cfc | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e4d00 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6e4d00 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e4f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6e4d04 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e4d04 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e4d0c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6e4d10 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e4d10 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6e4d14 | 44 |
| expr_89 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0x10000dfd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e4d14 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e4d14 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e4d14 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e4d14 | 48 |
| expr_97 | ExprNode | (unique, 0x10000dfd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e4d18 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e4d20 | 50 |
| expr_101 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 1), (unique, 0x4b100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e4d20 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6e4d20 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e4d20 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d03, 8), (unique, 0x10000d0b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e4d20 | 54 |
| expr_109 | ExprNode | (unique, 0x10000d03, 8) (unique, 0x3b500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e4d20 | 55 |
| expr_111 | ExprNode | (unique, 0x10000d0b, 8) (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e4d28 | 56 |
| expr_113 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e4d28 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x10000177, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_116 | StmtNode | assignment | 0x6e4d2c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6e4d30 | 59 |
| expr_119 | ExprNode | None (ram, 0x6e4f18, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e4d3c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6e4d40 | 61 |
| expr_123 | ExprNode | None (ram, 0x6e4d7c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e4d44 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6e4d48 | 63 |
| expr_127 | ExprNode | None (ram, 0x6e50a4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6e4d4c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e4d4c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6e4d50 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e4d50 | 67 |
| expr_135 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e4d50 | 68 |
| expr_137 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000207, 8), (const, 0x64, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e4d50 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000217, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e4d54 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012d, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6e4d54 | 71 |
| expr_143 | ExprNode | None (ram, 0x6e4dc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e4d54 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6e4d58 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000959, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e4d58 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e4d58 | 75 |
| expr_151 | ExprNode | (unique, 0x100008e9, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e4d58 | 76 |
| expr_153 | ExprNode | (unique, 0x10000959, 8) (unique, 0x100008e9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6e4d68 | 77 |
| expr_155 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e4d68 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6e4d78 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | return | 0x6e4d78 | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e4d78 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e4d78 | 82 |
| expr_165 | ExprNode | (unique, 0x10000d74, 8) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e4d78 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x272, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e4d78 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e4d78 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x10000d74, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6e4d80 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e4d80 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e4d80 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6e4d84 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e4d84 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6e4d88 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e4d88 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e4d90 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e4d94 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6e4d94 | 95 |
| expr_191 | ExprNode | None (ram, 0x6e4df4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6e4d98 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e4d98 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e4da0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6e4da4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e4da4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b6, 4) | — | — |
| stmt_202 | StmtNode | load | 0x6e4da8 | 101 |
| expr_203 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0x10000d43, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e4da8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e4da8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e4da8 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e4da8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000d43, 8) (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e4dac | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e4db4 | 107 |
| expr_215 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 1), (unique, 0x4b100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e4db4 | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6e4db4 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e4db4 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d33, 8), (unique, 0x10000d3b, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e4db4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000d33, 8) (unique, 0x3b500, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e4db4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000d3b, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e4dbc | 113 |
| expr_227 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e4dbc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017f, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x6e4dc0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x10000130, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6e4dc4 | 116 |
| expr_233 | ExprNode | None (ram, 0x6e4df8, 1) | — | — |
| stmt_234 | StmtNode | store | 0x6e4dd0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e4dd0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x276, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e4dd0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6e4dd4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e4dd4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x278, 4) | — | — |
| stmt_244 | StmtNode | call | 0x6e4dec | 122 |
| expr_245 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x6e4dec | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x285, 4) | — | — |
| stmt_248 | StmtNode | load | 0x6e4df8 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e4df8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e4df8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6e4dfc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e4dfc | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6e4e04 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e4e04 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e4e04 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e4e08 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6e4e08 | 133 |
| expr_267 | ExprNode | None (ram, 0x6e4e30, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6e4e0c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e4e0c | 135 |
| expr_271 | ExprNode | (unique, 0x10000287, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e4e0c | 136 |
| expr_273 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e4e0c | 137 |
| expr_275 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e4e0c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e4e10 | 139 |
| expr_279 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e4e10 | 140 |
| expr_281 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e4e10 | 141 |
| expr_283 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e4e10 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e4e14 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e4e18 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6e4e1c | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e4e1c | 146 |
| expr_293 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d23, 8), (unique, 0x10000d2b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e4e1c | 147 |
| expr_295 | ExprNode | (unique, 0x10000d23, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e4e1c | 148 |
| expr_297 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x10000d4b, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e4e1c | 149 |
| expr_299 | ExprNode | (unique, 0x10000d4b, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6e4e20 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e4e20 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e4e20 | 152 |
| expr_305 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e4e20 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x6e4e24 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e4e24 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x306, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e4e24 | 156 |
| expr_313 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e4e24 | 157 |
| expr_315 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e4e24 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000337, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e4e28 | 159 |
| expr_319 | ExprNode | (unique, 0x10000ba3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e4e28 | 160 |
| expr_321 | ExprNode | (unique, 0x10000bab, 8) (unique, 0x10000ba3, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e4e28 | 161 |
| expr_323 | ExprNode | (unique, 0x10000bb3, 8) (unique, 0x10000bab, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e4e28 | 162 |
| expr_325 | ExprNode | (unique, 0x10000bbb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e4e28 | 163 |
| expr_327 | ExprNode | (unique, 0x10000bc3, 8) (unique, 0x10000bbb, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e4e28 | 164 |
| expr_329 | ExprNode | (unique, 0x10000bcb, 8) (unique, 0x10000bc3, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6e4e28 | 165 |
| expr_331 | ExprNode | (unique, 0x10000bd3, 4) (const, 0x1b1, 4), (unique, 0x10000bb3, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6e4e28 | 166 |
| expr_333 | ExprNode | (unique, 0x10000bd7, 4) (const, 0x1b1, 4), (unique, 0x10000bcb, 8) | — | — |
| stmt_334 | StmtNode | store | 0x6e4e2c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000beb, 8), (unique, 0x10000bd3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e4e2c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e4e2c | 169 |
| expr_339 | ExprNode | (unique, 0x10000bdb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e4e2c | 170 |
| expr_341 | ExprNode | (unique, 0x10000be3, 8) (unique, 0x10000bdb, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e4e2c | 171 |
| expr_343 | ExprNode | (unique, 0x10000beb, 8) (unique, 0x10000be3, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e4e2c | 172 |
| expr_345 | ExprNode | (unique, 0x10000bf3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e4e2c | 173 |
| expr_347 | ExprNode | (unique, 0x10000bfb, 8) (unique, 0x10000bf3, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e4e2c | 174 |
| expr_349 | ExprNode | (unique, 0x10000c03, 8) (unique, 0x10000bfb, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6e4e2c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c03, 8), (unique, 0x10000bd7, 4) | — | — |
| stmt_352 | StmtNode | load | 0x6e4e30 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e4e30 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e4e30 | 178 |
| expr_357 | ExprNode | (unique, 0x10000367, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e4e30 | 179 |
| expr_359 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e4e30 | 180 |
| expr_361 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e4e30 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e4e34 | 182 |
| expr_365 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e4e34 | 183 |
| expr_367 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e4e34 | 184 |
| expr_369 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e4e34 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003bf, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e4e38 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c0b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e4e38 | 187 |
| expr_375 | ExprNode | (unique, 0x10000c13, 8) (unique, 0x10000c0b, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e4e38 | 188 |
| expr_377 | ExprNode | (unique, 0x10000c1b, 8) (unique, 0x10000c13, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e4e38 | 189 |
| expr_379 | ExprNode | (unique, 0x10000c23, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e4e38 | 190 |
| expr_381 | ExprNode | (unique, 0x10000c2b, 8) (unique, 0x10000c23, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e4e38 | 191 |
| expr_383 | ExprNode | (unique, 0x10000c33, 8) (unique, 0x10000c2b, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6e4e38 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000c1b, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6e4e38 | 193 |
| expr_387 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000c33, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6e4e3c | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000901, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e4e3c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e4e3c | 196 |
| expr_393 | ExprNode | (unique, 0x10000407, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e4e3c | 197 |
| expr_395 | ExprNode | (unique, 0x10000901, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e4e40 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e4e44 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6e4e48 | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e4e48 | 201 |
| expr_403 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d13, 8), (unique, 0x10000d1b, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e4e48 | 202 |
| expr_405 | ExprNode | (unique, 0x10000d13, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e4e48 | 203 |
| expr_407 | ExprNode | (unique, 0x10000d1b, 8) (unique, 0x10000d53, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e4e48 | 204 |
| expr_409 | ExprNode | (unique, 0x10000d53, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6e4e4c | 205 |
| expr_411 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000d5b, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e4e4c | 206 |
| expr_413 | ExprNode | (unique, 0x10000417, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e4e4c | 207 |
| expr_415 | ExprNode | (unique, 0x10000427, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e4e4c | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000427, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e4e4c | 209 |
| expr_419 | ExprNode | (unique, 0x10000d5b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6e4e50 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000961, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e4e50 | 211 |
| expr_423 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e4e50 | 212 |
| expr_425 | ExprNode | (unique, 0x10000909, 8) (unique, 0x1000043f, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e4e50 | 213 |
| expr_427 | ExprNode | (unique, 0x10000961, 8) (unique, 0x10000909, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e4e54 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e4e58 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (unique, 0x10000d63, 4), (register, 0x5080, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e4e58 | 216 |
| expr_433 | ExprNode | (register, 0x5044, 4) (unique, 0x10000d6f, 4), (register, 0x5084, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e4e58 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e4e58 | 218 |
| expr_437 | ExprNode | (register, 0x5084, 4) (unique, 0x10000c3b, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e4e58 | 219 |
| expr_439 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x10000d67, 8), (const, 0x20, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e4e58 | 220 |
| expr_441 | ExprNode | (unique, 0x10000d63, 4) (register, 0x5040, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e4e58 | 221 |
| expr_443 | ExprNode | (unique, 0x10000d67, 8) (register, 0x5080, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e4e58 | 222 |
| expr_445 | ExprNode | (unique, 0x10000d6f, 4) (register, 0x5044, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e4e5c | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e4e60 | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e4ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e4ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e4ca8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e4ca8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4d34, 1) |  | (ram, 0x6e4d34, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6e4cac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6e4cac | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e4cac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6e4cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 8 | 0x6e4cb0 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e4cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6e4cb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6e4cb8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x6e4cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x6e4cc4 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0xf4, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 14 | 0x6e4cc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e4d3c, 1) |  | (ram, 0x6e4d3c, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x6e4cc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 16 | 0x6e4ccc | if ((register, 0x108, 1)) goto (ram, 0x6e4d4c, 1) |  | (ram, 0x6e4d4c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6e4cd0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 18 | 0x6e4cd4 | if ((register, 0x108, 1)) goto (ram, 0x6e4eb4, 1) |  | (ram, 0x6e4eb4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6e4cd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fb, 4) | inferred |
| 20 | 0x6e4cdc | if ((register, 0x108, 1)) goto (ram, 0x6e50a4, 1) |  | (ram, 0x6e50a4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6e4ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6e4ce0 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 23 | 0x6e4ce0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001af, 8), (const, 0x2, 8) | inferred |
| 24 | 0x6e4ce4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012c, 1), (const, 0x0, 1) | inferred |
| 25 | 0x6e4ce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e502c, 1) |  | (ram, 0x6e502c, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x6e4ce4 | (unique, 0x1000012b, 1) = int_right((unique, 0x10000dfc, 1), (const, 0x5, 4)) | (unique, 0x1000012b, 1) | (unique, 0x10000dfc, 1), (const, 0x5, 4) | inferred |
| 27 | 0x6e4ce4 | (unique, 0x1000012c, 1) = int_and((unique, 0x1000012b, 1), (const, 0x1, 1)) | (unique, 0x1000012c, 1) | (unique, 0x1000012b, 1), (const, 0x1, 1) | inferred |
| 28 | 0x6e4ce4 | (unique, 0x10000dfc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000dfc, 1) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x6e4cec | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 30 | 0x6e4cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 31 | 0x6e4cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x6e4cf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6e4cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 34 | 0x6e4cf4 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6e4cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 36 | 0x6e4cfc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 37 | 0x6e4d00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e4d00 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4f14, 1) |  | (ram, 0x6e4f14, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6e4d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6e4d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 41 | 0x6e4d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6e4d10 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6e4d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 44 | 0x6e4d14 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x10000dfd, 8) | exact |
| 45 | 0x6e4d14 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 46 | 0x6e4d14 | (unique, 0x100001e7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6e4d14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6e4d14 | (unique, 0x10000dfd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000dfd, 8) | (unique, 0xbc00, 8) | inferred |
| 49 | 0x6e4d18 | (register, 0x4048, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 50 | 0x6e4d20 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 51 | 0x6e4d20 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x6e4d20 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 53 | 0x6e4d20 | (unique, 0x3b500, 8) = phi((unique, 0x10000d03, 8), (unique, 0x10000d0b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d03, 8), (unique, 0x10000d0b, 8) | inferred |
| 54 | 0x6e4d20 | (unique, 0x10000d03, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d03, 8) | (unique, 0x3b500, 8) | inferred |
| 55 | 0x6e4d20 | (unique, 0x10000d0b, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000d0b, 8) | (register, 0x4048, 8) | inferred |
| 56 | 0x6e4d28 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 57 | 0x6e4d28 | (register, 0x4040, 8) = ptradd((unique, 0x10000177, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (register, 0x4040, 8) | (unique, 0x10000177, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 58 | 0x6e4d2c | (register, 0x4040, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6e4d30 | branch((ram, 0x6e4f18, 1)) |  | (ram, 0x6e4f18, 1) | inferred |
| 60 | 0x6e4d3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 61 | 0x6e4d40 | if ((register, 0x108, 1)) goto (ram, 0x6e4d7c, 1) |  | (ram, 0x6e4d7c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6e4d44 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 63 | 0x6e4d48 | if ((register, 0x108, 1)) goto (ram, 0x6e50a4, 1) |  | (ram, 0x6e50a4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6e4d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6e4d4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6e4d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x6e4d50 | (unique, 0x10000207, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e4d50 | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x64, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000207, 8), (const, 0x64, 8) | inferred |
| 69 | 0x6e4d50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000217, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6e4d54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000012d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012d, 1), (const, 0x0, 1) | inferred |
| 71 | 0x6e4d54 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4dc8, 1) |  | (ram, 0x6e4dc8, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x6e4d54 | (unique, 0x1000012d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 73 | 0x6e4d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000959, 8) | exact |
| 74 | 0x6e4d58 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e4d58 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e4d58 | (unique, 0x10000959, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (unique, 0x100008e9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e4d68 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6e4d68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6e4d78 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x6e4d78 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 81 | 0x6e4d78 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x6e4d78 | (unique, 0x10000d74, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000d74, 8) | (register, 0x4000, 4) | inferred |
| 83 | 0x6e4d78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 84 | 0x6e4d78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 85 | 0x6e4d78 | (register, 0x4000, 8) = cast((unique, 0x10000d74, 8)) | (register, 0x4000, 8) | (unique, 0x10000d74, 8) | inferred |
| 86 | 0x6e4d80 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 87 | 0x6e4d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a0, 4) | inferred |
| 88 | 0x6e4d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x6e4d84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6e4d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 91 | 0x6e4d88 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x6e4d88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a4, 4) | inferred |
| 93 | 0x6e4d90 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 94 | 0x6e4d94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6e4d94 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4df4, 1) |  | (ram, 0x6e4df4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6e4d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6e4d98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 98 | 0x6e4da0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6e4da4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x6e4da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b6, 4) | inferred |
| 101 | 0x6e4da8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x10000d43, 8) | exact |
| 102 | 0x6e4da8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 103 | 0x6e4da8 | (unique, 0x10000257, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 104 | 0x6e4da8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6e4da8 | (unique, 0x10000d43, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000d43, 8) | (unique, 0xbc00, 8) | inferred |
| 106 | 0x6e4dac | (register, 0x4048, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 107 | 0x6e4db4 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 108 | 0x6e4db4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x6e4db4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 110 | 0x6e4db4 | (unique, 0x3b500, 8) = phi((unique, 0x10000d33, 8), (unique, 0x10000d3b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d33, 8), (unique, 0x10000d3b, 8) | inferred |
| 111 | 0x6e4db4 | (unique, 0x10000d33, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d33, 8) | (unique, 0x3b500, 8) | inferred |
| 112 | 0x6e4db4 | (unique, 0x10000d3b, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000d3b, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x6e4dbc | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 114 | 0x6e4dbc | (register, 0x4040, 8) = ptradd((unique, 0x1000017f, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (register, 0x4040, 8) | (unique, 0x1000017f, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 115 | 0x6e4dc0 | (register, 0x4040, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000130, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6e4dc4 | branch((ram, 0x6e4df8, 1)) |  | (ram, 0x6e4df8, 1) | inferred |
| 117 | 0x6e4dd0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 118 | 0x6e4dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x276, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x276, 4) | inferred |
| 119 | 0x6e4dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 120 | 0x6e4dd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 121 | 0x6e4dd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 122 | 0x6e4dec | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 123 | 0x6e4dec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x285, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x285, 4) | inferred |
| 124 | 0x6e4df8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 125 | 0x6e4df8 | (unique, 0x10000130, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 126 | 0x6e4df8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 127 | 0x6e4dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6e4dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6e4e04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x6e4e04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e1, 4) | inferred |
| 131 | 0x6e4e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 132 | 0x6e4e08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e4e08 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4e30, 1) |  | (ram, 0x6e4e30, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x6e4e0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6e4e0c | (unique, 0x10000287, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6e4e0c | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6e4e0c | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6e4e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6e4e10 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e4e10 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6e4e10 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6e4e10 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6e4e14 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 144 | 0x6e4e18 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6e4e1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6e4e1c | (unique, 0x3b500, 8) = phi((unique, 0x10000d23, 8), (unique, 0x10000d2b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d23, 8), (unique, 0x10000d2b, 8) | inferred |
| 147 | 0x6e4e1c | (unique, 0x10000d23, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d23, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x6e4e1c | (unique, 0x10000d2b, 8) = copy((unique, 0x10000d4b, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000d4b, 8) | inferred |
| 149 | 0x6e4e1c | (unique, 0x10000d4b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d4b, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x6e4e20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x6e4e20 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6e4e20 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6e4e20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6e4e24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x6e4e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 156 | 0x6e4e24 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 157 | 0x6e4e24 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6e4e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000337, 8), (const, 0x8, 8) | inferred |
| 159 | 0x6e4e28 | (unique, 0x10000ba3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ba3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6e4e28 | (unique, 0x10000bab, 8) = ptrsub((unique, 0x10000ba3, 8), (const, 0x0, 8)) | (unique, 0x10000bab, 8) | (unique, 0x10000ba3, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6e4e28 | (unique, 0x10000bb3, 8) = ptrsub((unique, 0x10000bab, 8), (const, 0x0, 8)) | (unique, 0x10000bb3, 8) | (unique, 0x10000bab, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6e4e28 | (unique, 0x10000bbb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000bbb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6e4e28 | (unique, 0x10000bc3, 8) = ptrsub((unique, 0x10000bbb, 8), (const, 0x0, 8)) | (unique, 0x10000bc3, 8) | (unique, 0x10000bbb, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6e4e28 | (unique, 0x10000bcb, 8) = ptrsub((unique, 0x10000bc3, 8), (const, 0x4, 8)) | (unique, 0x10000bcb, 8) | (unique, 0x10000bc3, 8), (const, 0x4, 8) | inferred |
| 165 | 0x6e4e28 | (unique, 0x10000bd3, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bd3, 4) | (const, 0x1b1, 4), (unique, 0x10000bb3, 8) | exact |
| 166 | 0x6e4e28 | (unique, 0x10000bd7, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bd7, 4) | (const, 0x1b1, 4), (unique, 0x10000bcb, 8) | exact |
| 167 | 0x6e4e2c | *((unique, 0x10000beb, 8)) = (unique, 0x10000bd3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000beb, 8), (unique, 0x10000bd3, 4) | exact |
| 168 | 0x6e4e2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30a, 4) | inferred |
| 169 | 0x6e4e2c | (unique, 0x10000bdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000bdb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 170 | 0x6e4e2c | (unique, 0x10000be3, 8) = ptrsub((unique, 0x10000bdb, 8), (const, 0x0, 8)) | (unique, 0x10000be3, 8) | (unique, 0x10000bdb, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6e4e2c | (unique, 0x10000beb, 8) = ptrsub((unique, 0x10000be3, 8), (const, 0x0, 8)) | (unique, 0x10000beb, 8) | (unique, 0x10000be3, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6e4e2c | (unique, 0x10000bf3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000bf3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 173 | 0x6e4e2c | (unique, 0x10000bfb, 8) = ptrsub((unique, 0x10000bf3, 8), (const, 0x0, 8)) | (unique, 0x10000bfb, 8) | (unique, 0x10000bf3, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6e4e2c | (unique, 0x10000c03, 8) = ptrsub((unique, 0x10000bfb, 8), (const, 0x4, 8)) | (unique, 0x10000c03, 8) | (unique, 0x10000bfb, 8), (const, 0x4, 8) | inferred |
| 175 | 0x6e4e2c | *((unique, 0x10000c03, 8)) = (unique, 0x10000bd7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c03, 8), (unique, 0x10000bd7, 4) | exact |
| 176 | 0x6e4e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6e4e30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x6e4e30 | (unique, 0x10000367, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6e4e30 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6e4e30 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6e4e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x18, 8) | inferred |
| 182 | 0x6e4e34 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6e4e34 | (unique, 0x100003af, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6e4e34 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6e4e34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6e4e38 | (unique, 0x10000c0b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000c0b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 187 | 0x6e4e38 | (unique, 0x10000c13, 8) = ptrsub((unique, 0x10000c0b, 8), (const, 0x0, 8)) | (unique, 0x10000c13, 8) | (unique, 0x10000c0b, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6e4e38 | (unique, 0x10000c1b, 8) = ptrsub((unique, 0x10000c13, 8), (const, 0x4, 8)) | (unique, 0x10000c1b, 8) | (unique, 0x10000c13, 8), (const, 0x4, 8) | inferred |
| 189 | 0x6e4e38 | (unique, 0x10000c23, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000c23, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 190 | 0x6e4e38 | (unique, 0x10000c2b, 8) = ptrsub((unique, 0x10000c23, 8), (const, 0x0, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x10000c23, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6e4e38 | (unique, 0x10000c33, 8) = ptrsub((unique, 0x10000c2b, 8), (const, 0x8, 8)) | (unique, 0x10000c33, 8) | (unique, 0x10000c2b, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6e4e38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c1b, 8) | exact |
| 193 | 0x6e4e38 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000c33, 8) | exact |
| 194 | 0x6e4e3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000901, 8) | exact |
| 195 | 0x6e4e3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 196 | 0x6e4e3c | (unique, 0x10000407, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6e4e3c | (unique, 0x10000901, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6e4e40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 199 | 0x6e4e44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6e4e48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6e4e48 | (unique, 0x3b500, 8) = phi((unique, 0x10000d13, 8), (unique, 0x10000d1b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d13, 8), (unique, 0x10000d1b, 8) | inferred |
| 202 | 0x6e4e48 | (unique, 0x10000d13, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d13, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x6e4e48 | (unique, 0x10000d1b, 8) = copy((unique, 0x10000d53, 8)) | (unique, 0x10000d1b, 8) | (unique, 0x10000d53, 8) | inferred |
| 204 | 0x6e4e48 | (unique, 0x10000d53, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d53, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x6e4e4c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000d5b, 8) | exact |
| 206 | 0x6e4e4c | (unique, 0x10000417, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e4e4c | (unique, 0x10000427, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e4e4c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000427, 8), (const, 0x4, 8) | inferred |
| 209 | 0x6e4e4c | (unique, 0x10000d5b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d5b, 8) | (unique, 0xcb00, 8) | inferred |
| 210 | 0x6e4e50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000961, 8) | exact |
| 211 | 0x6e4e50 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6e4e50 | (unique, 0x10000909, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6e4e50 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000909, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6e4e54 | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 215 | 0x6e4e58 | (register, 0x5040, 4) = float_sub((unique, 0x10000d63, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000d63, 4), (register, 0x5080, 4) | inferred |
| 216 | 0x6e4e58 | (register, 0x5044, 4) = float_sub((unique, 0x10000d6f, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x10000d6f, 4), (register, 0x5084, 4) | inferred |
| 217 | 0x6e4e58 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 218 | 0x6e4e58 | (register, 0x5084, 4) = subpiece((unique, 0x10000c3b, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000c3b, 8), (const, 0x0, 4) | inferred |
| 219 | 0x6e4e58 | (unique, 0x10000c3b, 8) = int_right((unique, 0x10000d67, 8), (const, 0x20, 4)) | (unique, 0x10000c3b, 8) | (unique, 0x10000d67, 8), (const, 0x20, 4) | inferred |
| 220 | 0x6e4e58 | (unique, 0x10000d63, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000d63, 4) | (register, 0x5040, 4) | inferred |
| 221 | 0x6e4e58 | (unique, 0x10000d67, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000d67, 8) | (register, 0x5080, 8) | inferred |
| 222 | 0x6e4e58 | (unique, 0x10000d6f, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000d6f, 4) | (register, 0x5044, 4) | inferred |
| 223 | 0x6e4e5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 224 | 0x6e4e60 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 225 | 0x6e4e60 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 226 | 0x6e4e64 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 227 | 0x6e4e64 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x6e4e6c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 229 | 0x6e4e74 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x6e4e74 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e4eb4, 1) |  | (ram, 0x6e4eb4, 1), (unique, 0x2b00, 1) | inferred |
| 231 | 0x6e4e78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x6e4e78 | (unique, 0x10000447, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000447, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 233 | 0x6e4e78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000447, 8), (const, 0x2, 8) | inferred |
| 234 | 0x6e4e7c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012f, 1), (const, 0x0, 1) | inferred |
| 235 | 0x6e4e7c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4f98, 1) |  | (ram, 0x6e4f98, 1), (unique, 0x30c00, 1) | inferred |
| 236 | 0x6e4e7c | (unique, 0x1000012e, 1) = int_right((unique, 0x10000d73, 1), (const, 0x5, 4)) | (unique, 0x1000012e, 1) | (unique, 0x10000d73, 1), (const, 0x5, 4) | inferred |
| 237 | 0x6e4e7c | (unique, 0x1000012f, 1) = int_and((unique, 0x1000012e, 1), (const, 0x1, 1)) | (unique, 0x1000012f, 1) | (unique, 0x1000012e, 1), (const, 0x1, 1) | inferred |
| 238 | 0x6e4e7c | (unique, 0x10000d73, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d73, 1) | (unique, 0x4a100, 1) | inferred |
| 239 | 0x6e4e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x6e4e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 241 | 0x6e4e84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 242 | 0x6e4e88 | if ((register, 0x108, 1)) goto (ram, 0x6e502c, 1) |  | (ram, 0x6e502c, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6e4e98 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 244 | 0x6e4e9c | (register, 0x105, 1) = int_less((const, 0xbb8, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0xbb8, 4), (unique, 0x79a00, 4) | inferred |
| 245 | 0x6e4ea0 | if ((register, 0x105, 1)) goto (ram, 0x6e502c, 1) |  | (ram, 0x6e502c, 1), (register, 0x105, 1) | inferred |
| 246 | 0x6e4eac | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 247 | 0x6e4eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39b, 4) | inferred |
| 248 | 0x6e4eac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 249 | 0x6e4eb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 250 | 0x6e4ebc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 251 | 0x6e4ebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 252 | 0x6e4ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 253 | 0x6e4ec0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 254 | 0x6e4ec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 255 | 0x6e4ec4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x6e4ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 257 | 0x6e4ec8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 258 | 0x6e4ec8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 259 | 0x6e4ec8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 260 | 0x6e4ec8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 261 | 0x6e4ed0 | (ram, 0x32b7f0, 8)((unique, 0x10000d84, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000d84, 8) | inferred |
| 262 | 0x6e4ed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 263 | 0x6e4ed0 | (unique, 0x10000d84, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d84, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x6e4ee0 | *((unique, 0x10000d8c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d8c, 8), (const, 0x0, 1) | exact |
| 265 | 0x6e4ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 266 | 0x6e4ee0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 267 | 0x6e4ee0 | (unique, 0x10000b53, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000b53, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6e4ee0 | (unique, 0x10000d8c, 8) = cast((unique, 0x10000b53, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000b53, 8) | inferred |
| 269 | 0x6e4ee4 | *((unique, 0x10000497, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 2) | exact |
| 270 | 0x6e4ee4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 271 | 0x6e4ee4 | (unique, 0x100009b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100009b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 272 | 0x6e4ee4 | (unique, 0x10000d94, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 8)) | (unique, 0x10000d94, 8) | (unique, 0x100009b1, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6e4ee4 | (unique, 0x10000b5b, 8) = ptrsub((unique, 0x100009b9, 8), (const, 0x0, 8)) | (unique, 0x10000b5b, 8) | (unique, 0x100009b9, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6e4ee4 | (unique, 0x10000da4, 8) = (unique, 0x10000d9c, 8) + (const, 0x2, 8) | (unique, 0x10000da4, 8) | (unique, 0x10000d9c, 8), (const, 0x2, 8) | exact |
| 275 | 0x6e4ee4 | (unique, 0x100009b9, 8) = cast((unique, 0x10000d94, 8)) | (unique, 0x100009b9, 8) | (unique, 0x10000d94, 8) | inferred |
| 276 | 0x6e4ee4 | (unique, 0x10000d9c, 8) = cast((unique, 0x10000b5b, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x10000b5b, 8) | inferred |
| 277 | 0x6e4ee4 | (unique, 0x10000497, 8) = cast((unique, 0x10000da4, 8)) | (unique, 0x10000497, 8) | (unique, 0x10000da4, 8) | inferred |
| 278 | 0x6e4eec | *((unique, 0x10000911, 8)) = (unique, 0x10000db4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000911, 8), (unique, 0x10000db4, 8) | exact |
| 279 | 0x6e4eec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 280 | 0x6e4eec | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0x933870, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0x933870, 8) | inferred |
| 281 | 0x6e4eec | (unique, 0x10000dac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6e4eec | (unique, 0x10000911, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6e4eec | (unique, 0x100004a7, 8) = cast((unique, 0x10000dac, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000dac, 8) | inferred |
| 284 | 0x6e4eec | (unique, 0x10000db4, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x10000db4, 8) | (unique, 0x1000016f, 8) | inferred |
| 285 | 0x6e4ef0 | *((unique, 0x100004af, 8)) = (unique, 0x10000dbc, 8) |  | (const, 0x1b1, 4), (unique, 0x100004af, 8), (unique, 0x10000dbc, 8) | exact |
| 286 | 0x6e4ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 287 | 0x6e4ef0 | (unique, 0x100009c9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100009c9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 288 | 0x6e4ef0 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0x8, 8)) | (unique, 0x100004af, 8) | (unique, 0x100009c9, 8), (const, 0x8, 8) | inferred |
| 289 | 0x6e4ef0 | (unique, 0x10000dbc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000dbc, 8) | (register, 0x40a0, 8) | inferred |
| 290 | 0x6e4ef4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6e4ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4f00, 1) |  | (ram, 0x6e4f00, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x6e4efc | (ram, 0x325aa0, 8)((unique, 0x10000dc4, 8), (unique, 0x10000dcc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000dc4, 8), (unique, 0x10000dcc, 8) | inferred |
| 293 | 0x6e4efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 294 | 0x6e4efc | (unique, 0x10000dc4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000dc4, 8) | (register, 0x40a0, 8) | inferred |
| 295 | 0x6e4efc | (unique, 0x10000dcc, 8) = cast((unique, 0x100004af, 8)) | (unique, 0x10000dcc, 8) | (unique, 0x100004af, 8) | inferred |
| 296 | 0x6e4f00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 297 | 0x6e4f04 | *((unique, 0x10000dd4, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd4, 8), (unique, 0x48000, 4) | exact |
| 298 | 0x6e4f04 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 299 | 0x6e4f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 300 | 0x6e4f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 301 | 0x6e4f04 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 302 | 0x6e4f04 | (unique, 0x100009e1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100009e1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 303 | 0x6e4f04 | (unique, 0x10000ddc, 8) = ptrsub((unique, 0x100009e1, 8), (const, 0x0, 8)) | (unique, 0x10000ddc, 8) | (unique, 0x100009e1, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6e4f04 | (unique, 0x10000b6b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000b6b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6e4f04 | (unique, 0x10000b73, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x10000b73, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6e4f04 | (unique, 0x10000dec, 8) = (unique, 0x10000de4, 8) + (const, 0x4, 8) | (unique, 0x10000dec, 8) | (unique, 0x10000de4, 8), (const, 0x4, 8) | exact |
| 307 | 0x6e4f04 | (unique, 0x10000dd4, 8) = cast((unique, 0x10000b6b, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x10000b6b, 8) | inferred |
| 308 | 0x6e4f04 | (unique, 0x100009e9, 8) = cast((unique, 0x10000ddc, 8)) | (unique, 0x100009e9, 8) | (unique, 0x10000ddc, 8) | inferred |
| 309 | 0x6e4f04 | (unique, 0x10000de4, 8) = cast((unique, 0x10000b73, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000b73, 8) | inferred |
| 310 | 0x6e4f04 | (unique, 0x73e00, 8) = cast((unique, 0x10000dec, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000dec, 8) | inferred |
| 311 | 0x6e4f08 | *((unique, 0xc200, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8) | exact |
| 312 | 0x6e4f08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 313 | 0x6e4f08 | (unique, 0x100009f9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100009f9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 314 | 0x6e4f08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100009f9, 8), (const, 0x8, 8) | inferred |
| 315 | 0x6e4f0c | *((unique, 0x10000df4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000df4, 8), (const, 0x0, 4) | exact |
| 316 | 0x6e4f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 317 | 0x6e4f0c | (unique, 0x100004ef, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 318 | 0x6e4f0c | (unique, 0x10000b83, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x10000b83, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6e4f0c | (unique, 0x10000df4, 8) = cast((unique, 0x10000b83, 8)) | (unique, 0x10000df4, 8) | (unique, 0x10000b83, 8) | inferred |
| 320 | 0x6e4f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 321 | 0x6e4f18 | (unique, 0x10000138, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 322 | 0x6e4f18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 323 | 0x6e4f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x6e4f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 325 | 0x6e4f24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 326 | 0x6e4f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 327 | 0x6e4f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 328 | 0x6e4f28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6e4f28 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4f50, 1) |  | (ram, 0x6e4f50, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x6e4f2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x6e4f2c | (unique, 0x10000527, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6e4f2c | (unique, 0x10000537, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6e4f2c | (unique, 0x10000547, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x10000537, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6e4f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000547, 8), (const, 0x18, 8) | inferred |
| 335 | 0x6e4f30 | (unique, 0x1000055f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 336 | 0x6e4f30 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x1000055f, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6e4f30 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6e4f30 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057f, 8), (const, 0x8, 8) | inferred |
| 339 | 0x6e4f34 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 340 | 0x6e4f38 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6e4f3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 342 | 0x6e4f3c | (unique, 0x3b500, 8) = phi((unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8) | inferred |
| 343 | 0x6e4f3c | (unique, 0x10000cf3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x6e4f3c | (unique, 0x10000cfb, 8) = copy((unique, 0x10000e05, 8)) | (unique, 0x10000cfb, 8) | (unique, 0x10000e05, 8) | inferred |
| 345 | 0x6e4f3c | (unique, 0x10000e05, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e05, 8) | (unique, 0x23700, 8) | inferred |
| 346 | 0x6e4f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x6e4f40 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6e4f40 | (unique, 0x100005af, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6e4f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005af, 8), (const, 0x8, 8) | inferred |
| 350 | 0x6e4f44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 351 | 0x6e4f44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 352 | 0x6e4f44 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 353 | 0x6e4f44 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6e4f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d7, 8), (const, 0x8, 8) | inferred |
| 355 | 0x6e4f48 | (unique, 0x10000c43, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c43, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6e4f48 | (unique, 0x10000c4b, 8) = ptrsub((unique, 0x10000c43, 8), (const, 0x0, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x10000c43, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6e4f48 | (unique, 0x10000c53, 8) = ptrsub((unique, 0x10000c4b, 8), (const, 0x0, 8)) | (unique, 0x10000c53, 8) | (unique, 0x10000c4b, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6e4f48 | (unique, 0x10000c5b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6e4f48 | (unique, 0x10000c63, 8) = ptrsub((unique, 0x10000c5b, 8), (const, 0x0, 8)) | (unique, 0x10000c63, 8) | (unique, 0x10000c5b, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6e4f48 | (unique, 0x10000c6b, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x4, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x10000c63, 8), (const, 0x4, 8) | inferred |
| 361 | 0x6e4f48 | (unique, 0x10000c73, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c73, 4) | (const, 0x1b1, 4), (unique, 0x10000c53, 8) | exact |
| 362 | 0x6e4f48 | (unique, 0x10000c77, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c77, 4) | (const, 0x1b1, 4), (unique, 0x10000c6b, 8) | exact |
| 363 | 0x6e4f4c | *((unique, 0x10000c8b, 8)) = (unique, 0x10000c73, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c8b, 8), (unique, 0x10000c73, 4) | exact |
| 364 | 0x6e4f4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 365 | 0x6e4f4c | (unique, 0x10000c7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000c7b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 366 | 0x6e4f4c | (unique, 0x10000c83, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x0, 8)) | (unique, 0x10000c83, 8) | (unique, 0x10000c7b, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6e4f4c | (unique, 0x10000c8b, 8) = ptrsub((unique, 0x10000c83, 8), (const, 0x0, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x10000c83, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6e4f4c | (unique, 0x10000c93, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000c93, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 369 | 0x6e4f4c | (unique, 0x10000c9b, 8) = ptrsub((unique, 0x10000c93, 8), (const, 0x0, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x10000c93, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6e4f4c | (unique, 0x10000ca3, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x4, 8)) | (unique, 0x10000ca3, 8) | (unique, 0x10000c9b, 8), (const, 0x4, 8) | inferred |
| 371 | 0x6e4f4c | *((unique, 0x10000ca3, 8)) = (unique, 0x10000c77, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ca3, 8), (unique, 0x10000c77, 4) | exact |
| 372 | 0x6e4f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x6e4f50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 374 | 0x6e4f50 | (unique, 0x10000607, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6e4f50 | (unique, 0x10000617, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6e4f50 | (unique, 0x10000627, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x10000617, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6e4f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000627, 8), (const, 0x18, 8) | inferred |
| 378 | 0x6e4f54 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6e4f54 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000063f, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6e4f54 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6e4f54 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000065f, 8), (const, 0x8, 8) | inferred |
| 382 | 0x6e4f58 | (unique, 0x10000cab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000cab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 383 | 0x6e4f58 | (unique, 0x10000cb3, 8) = ptrsub((unique, 0x10000cab, 8), (const, 0x0, 8)) | (unique, 0x10000cb3, 8) | (unique, 0x10000cab, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6e4f58 | (unique, 0x10000cbb, 8) = ptrsub((unique, 0x10000cb3, 8), (const, 0x4, 8)) | (unique, 0x10000cbb, 8) | (unique, 0x10000cb3, 8), (const, 0x4, 8) | inferred |
| 385 | 0x6e4f58 | (unique, 0x10000cc3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000cc3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 386 | 0x6e4f58 | (unique, 0x10000ccb, 8) = ptrsub((unique, 0x10000cc3, 8), (const, 0x0, 8)) | (unique, 0x10000ccb, 8) | (unique, 0x10000cc3, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6e4f58 | (unique, 0x10000cd3, 8) = ptrsub((unique, 0x10000ccb, 8), (const, 0x8, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000ccb, 8), (const, 0x8, 8) | inferred |
| 388 | 0x6e4f58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000cbb, 8) | exact |
| 389 | 0x6e4f58 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000cd3, 8) | exact |
| 390 | 0x6e4f5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000929, 8) | exact |
| 391 | 0x6e4f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 392 | 0x6e4f5c | (unique, 0x100006a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6e4f5c | (unique, 0x10000929, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x100006a7, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6e4f60 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 395 | 0x6e4f64 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6e4f68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 397 | 0x6e4f68 | (unique, 0x3b500, 8) = phi((unique, 0x10000ce3, 8), (unique, 0x10000ceb, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ce3, 8), (unique, 0x10000ceb, 8) | inferred |
| 398 | 0x6e4f68 | (unique, 0x10000ce3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ce3, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x6e4f68 | (unique, 0x10000ceb, 8) = copy((unique, 0x10000e0d, 8)) | (unique, 0x10000ceb, 8) | (unique, 0x10000e0d, 8) | inferred |
| 400 | 0x6e4f68 | (unique, 0x10000e0d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e0d, 8) | (unique, 0x23700, 8) | inferred |
| 401 | 0x6e4f6c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000e15, 8) | exact |
| 402 | 0x6e4f6c | (unique, 0x100006b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x6e4f6c | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6e4f6c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006c7, 8), (const, 0x4, 8) | inferred |
| 405 | 0x6e4f6c | (unique, 0x10000e15, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e15, 8) | (unique, 0xcb00, 8) | inferred |
| 406 | 0x6e4f70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000979, 8) | exact |
| 407 | 0x6e4f70 | (unique, 0x100006df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6e4f70 | (unique, 0x10000931, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (unique, 0x100006df, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6e4f70 | (unique, 0x10000979, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x0, 8)) | (unique, 0x10000979, 8) | (unique, 0x10000931, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6e4f74 | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 411 | 0x6e4f78 | (register, 0x5040, 4) = float_sub((unique, 0x10000e1d, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000e1d, 4), (register, 0x5080, 4) | inferred |
| 412 | 0x6e4f78 | (register, 0x5044, 4) = float_sub((unique, 0x10000e29, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x10000e29, 4), (register, 0x5084, 4) | inferred |
| 413 | 0x6e4f78 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 414 | 0x6e4f78 | (register, 0x5084, 4) = subpiece((unique, 0x10000cdb, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000cdb, 8), (const, 0x0, 4) | inferred |
| 415 | 0x6e4f78 | (unique, 0x10000cdb, 8) = int_right((unique, 0x10000e21, 8), (const, 0x20, 4)) | (unique, 0x10000cdb, 8) | (unique, 0x10000e21, 8), (const, 0x20, 4) | inferred |
| 416 | 0x6e4f78 | (unique, 0x10000e1d, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000e1d, 4) | (register, 0x5040, 4) | inferred |
| 417 | 0x6e4f78 | (unique, 0x10000e21, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000e21, 8) | (register, 0x5080, 8) | inferred |
| 418 | 0x6e4f78 | (unique, 0x10000e29, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000e29, 4) | (register, 0x5044, 4) | inferred |
| 419 | 0x6e4f7c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 420 | 0x6e4f80 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 421 | 0x6e4f80 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 422 | 0x6e4f84 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 423 | 0x6e4f84 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x6e4f8c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 425 | 0x6e4f94 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x6e4f94 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e502c, 1) |  | (ram, 0x6e502c, 1), (unique, 0x2b00, 1) | inferred |
| 427 | 0x6e4f98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 428 | 0x6e4fa0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 429 | 0x6e4fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 430 | 0x6e4fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 431 | 0x6e4fa4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 432 | 0x6e4fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 433 | 0x6e4fa8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x6e4fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 435 | 0x6e4fb0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 436 | 0x6e4fb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 437 | 0x6e4fd0 | *((unique, 0x10000939, 8)) = (unique, 0x10000e2d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000939, 8), (unique, 0x10000e2d, 8) | exact |
| 438 | 0x6e4fd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 439 | 0x6e4fd0 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 440 | 0x6e4fd0 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x6e4fd0 | (unique, 0x10000939, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6e4fd0 | (unique, 0x10000e2d, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x10000157, 8) | inferred |
| 443 | 0x6e4fd4 | *((unique, 0x10000e35, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e35, 8), (register, 0x4098, 8) | exact |
| 444 | 0x6e4fd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 445 | 0x6e4fd4 | (unique, 0x100006ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 446 | 0x6e4fd4 | (unique, 0x10000b8b, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x10000b8b, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6e4fd4 | (unique, 0x10000e35, 8) = cast((unique, 0x10000b8b, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000b8b, 8) | inferred |
| 448 | 0x6e4fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000071f, 8) | exact |
| 449 | 0x6e4fdc | (unique, 0x10000a19, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000a19, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 450 | 0x6e4fdc | (unique, 0x10000a21, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x10, 8)) | (unique, 0x10000a21, 8) | (unique, 0x10000a19, 8), (const, 0x10, 8) | inferred |
| 451 | 0x6e4fdc | (unique, 0x10000e45, 8) = (unique, 0x10000e3d, 8) + (const, 0x4, 8) | (unique, 0x10000e45, 8) | (unique, 0x10000e3d, 8), (const, 0x4, 8) | exact |
| 452 | 0x6e4fdc | (unique, 0x10000e3d, 8) = cast((unique, 0x10000a21, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x10000a21, 8) | inferred |
| 453 | 0x6e4fdc | (unique, 0x1000071f, 8) = cast((unique, 0x10000e45, 8)) | (unique, 0x1000071f, 8) | (unique, 0x10000e45, 8) | inferred |
| 454 | 0x6e4fe0 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 455 | 0x6e4fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 456 | 0x6e4fe0 | (unique, 0x10000a31, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000a31, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 457 | 0x6e4fe0 | (unique, 0x10000a39, 8) = ptrsub((unique, 0x10000a31, 8), (const, 0x0, 8)) | (unique, 0x10000a39, 8) | (unique, 0x10000a31, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6e4fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a39, 8), (const, 0x8, 8) | inferred |
| 459 | 0x6e4fec | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 460 | 0x6e4ff0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 461 | 0x6e4ff4 | *((unique, 0x1000075f, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000075f, 8), (unique, 0x59b00, 1) | exact |
| 462 | 0x6e4ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 463 | 0x6e4ff4 | (unique, 0x10000a51, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000a51, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 464 | 0x6e4ff4 | (unique, 0x10000a59, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x10, 8)) | (unique, 0x10000a59, 8) | (unique, 0x10000a51, 8), (const, 0x10, 8) | inferred |
| 465 | 0x6e4ff4 | (unique, 0x10000e55, 8) = (unique, 0x10000e4d, 8) + (const, 0x4, 8) | (unique, 0x10000e55, 8) | (unique, 0x10000e4d, 8), (const, 0x4, 8) | exact |
| 466 | 0x6e4ff4 | (unique, 0x10000e4d, 8) = cast((unique, 0x10000a59, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000a59, 8) | inferred |
| 467 | 0x6e4ff4 | (unique, 0x1000075f, 8) = cast((unique, 0x10000e55, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000e55, 8) | inferred |
| 468 | 0x6e5000 | *((unique, 0xc200, 8)) = (unique, 0x10000e5d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e5d, 8) | exact |
| 469 | 0x6e5000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 470 | 0x6e5000 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 471 | 0x6e5000 | (unique, 0x10000a69, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000a69, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 472 | 0x6e5000 | (unique, 0x10000a71, 8) = ptrsub((unique, 0x10000a69, 8), (const, 0x0, 8)) | (unique, 0x10000a71, 8) | (unique, 0x10000a69, 8), (const, 0x0, 8) | inferred |
| 473 | 0x6e5000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a71, 8), (const, 0x8, 8) | inferred |
| 474 | 0x6e5000 | (unique, 0x10000e5d, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x1000015f, 8) | inferred |
| 475 | 0x6e5004 | *((unique, 0x10000e65, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e65, 8), (const, 0x0, 2) | exact |
| 476 | 0x6e5004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 477 | 0x6e5004 | (unique, 0x10000a89, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000a89, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 478 | 0x6e5004 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x10000a89, 8), (const, 0x10, 8)) | (unique, 0x100007a7, 8) | (unique, 0x10000a89, 8), (const, 0x10, 8) | inferred |
| 479 | 0x6e5004 | (unique, 0x10000e65, 8) = cast((unique, 0x100007a7, 8)) | (unique, 0x10000e65, 8) | (unique, 0x100007a7, 8) | inferred |
| 480 | 0x6e5008 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 481 | 0x6e5008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 482 | 0x6e5008 | (unique, 0x10000a99, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000a99, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 483 | 0x6e5008 | (unique, 0x10000aa1, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x0, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x10000a99, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6e5008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aa1, 8), (const, 0x8, 8) | inferred |
| 485 | 0x6e500c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 486 | 0x6e500c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 487 | 0x6e500c | (unique, 0x10000ab9, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000ab9, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 488 | 0x6e500c | (unique, 0x10000ac1, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x0, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x10000ab9, 8), (const, 0x0, 8) | inferred |
| 489 | 0x6e500c | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x10000ac1, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x10000ac1, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6e500c | (unique, 0x10000e75, 8) = (unique, 0x10000e6d, 8) + (const, 0x4, 8) | (unique, 0x10000e75, 8) | (unique, 0x10000e6d, 8), (const, 0x4, 8) | exact |
| 491 | 0x6e500c | (unique, 0x10000e6d, 8) = cast((unique, 0x10000ad1, 8)) | (unique, 0x10000e6d, 8) | (unique, 0x10000ad1, 8) | inferred |
| 492 | 0x6e500c | (unique, 0xbe00, 8) = cast((unique, 0x10000e75, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000e75, 8) | inferred |
| 493 | 0x6e5010 | *((unique, 0x100007e7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007e7, 8), (const, 0x0, 8) | exact |
| 494 | 0x6e5010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 495 | 0x6e5010 | (unique, 0x10000ae1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000ae1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 496 | 0x6e5010 | (unique, 0x10000ae9, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x10, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x10000ae1, 8), (const, 0x10, 8) | inferred |
| 497 | 0x6e5010 | (unique, 0x10000e85, 8) = (unique, 0x10000e7d, 8) + (const, 0x4, 8) | (unique, 0x10000e85, 8) | (unique, 0x10000e7d, 8), (const, 0x4, 8) | exact |
| 498 | 0x6e5010 | (unique, 0x10000e7d, 8) = cast((unique, 0x10000ae9, 8)) | (unique, 0x10000e7d, 8) | (unique, 0x10000ae9, 8) | inferred |
| 499 | 0x6e5010 | (unique, 0x100007e7, 8) = cast((unique, 0x10000e85, 8)) | (unique, 0x100007e7, 8) | (unique, 0x10000e85, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4c88\n0x6e4ca8"]
    BB1["Block 1\n0x6e4d34\n0x6e50b8"]
    BB2["Block 2\n0x6e4cac\n0x6e4cc4"]
    BB3["Block 3\n0x6e4d3c\n0x6e4d40"]
    BB4["Block 4\n0x6e4d44\n0x6e4d48"]
    BB5["Block 5\n0x6e50a4\n0x6e50b8"]
    BB6["Block 6\n0x6e4d7c\n0x6e4d94"]
    BB7["Block 7\n0x6e4d98\n0x6e4db4"]
    BB8["Block 8\n0x6e4db4\n0x6e4db4"]
    BB9["Block 9\n0x6e4db4\n0x6e4dc4"]
    BB10["Block 10\n0x6e4df8\n0x6e4e08"]
    BB11["Block 11\n0x6e4e0c\n0x6e4e1c"]
    BB12["Block 12\n0x6e4e1c\n0x6e4e1c"]
    BB13["Block 13\n0x6e4e1c\n0x6e4e2c"]
    BB14["Block 14\n0x6e4e30\n0x6e4e48"]
    BB15["Block 15\n0x6e4e48\n0x6e4e48"]
    BB16["Block 16\n0x6e4e48\n0x6e4e74"]
    BB17["Block 17\n0x6e4e78\n0x6e4e7c"]
    BB18["Block 18\n0x6e4e80\n0x6e4e88"]
    BB19["Block 19\n0x6e4e8c\n0x6e4ea0"]
    BB20["Block 20\n0x6e4ea4\n0x6e50b8"]
    BB21["Block 21\n0x6e4cc8\n0x6e4ccc"]
    BB22["Block 22\n0x6e4d4c\n0x6e4d54"]
    BB23["Block 23\n0x6e4d58\n0x6e4d78"]
    BB24["Block 24\n0x6e4dc8\n0x6e50b8"]
    BB25["Block 25\n0x6e4cd0\n0x6e4cd4"]
    BB26["Block 26\n0x6e4eb4\n0x6e4ef4"]
    BB27["Block 27\n0x6e4ef8\n0x6e4efc"]
    BB28["Block 28\n0x6e4f00\n0x6e50b8"]
    BB29["Block 29\n0x6e4cd8\n0x6e4cdc"]
    BB30["Block 30\n0x6e50a4\n0x6e50b8"]
    BB31["Block 31\n0x6e4ce0\n0x6e4ce4"]
    BB32["Block 32\n0x6e4ce8\n0x6e4d00"]
    BB33["Block 33\n0x6e4d04\n0x6e4d20"]
    BB34["Block 34\n0x6e4d20\n0x6e4d20"]
    BB35["Block 35\n0x6e4d20\n0x6e4d30"]
    BB36["Block 36\n0x6e4f18\n0x6e4f28"]
    BB37["Block 37\n0x6e4f2c\n0x6e4f3c"]
    BB38["Block 38\n0x6e4f3c\n0x6e4f3c"]
    BB39["Block 39\n0x6e4f3c\n0x6e4f4c"]
    BB40["Block 40\n0x6e4f50\n0x6e4f68"]
    BB41["Block 41\n0x6e4f68\n0x6e4f68"]
    BB42["Block 42\n0x6e4f68\n0x6e4f94"]
    BB43["Block 43\n0x6e4f98\n0x6e501c"]
    BB44["Block 44\n0x6e5020\n0x6e50b8"]
    BB45["Block 45\n0x6e50a4\n0x6e50b8"]
    BB46["Block 46\n0x6e502c\n0x6e5060"]
    BB47["Block 47\n0x6e5064\n0x6e5070"]
    BB48["Block 48\n0x6e5074\n0x6e50b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB45
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB43
    BB18 -->|"branch false"| BB46
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB46
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB45
    BB31 -->|"branch false"| BB46
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4c88 | 0x6e4ca8 | 0 | 2 |
| 1 | 0x6e4d34 | 0x6e50b8 | 1 | 0 |
| 2 | 0x6e4cac | 0x6e4cc4 | 1 | 2 |
| 3 | 0x6e4d3c | 0x6e4d40 | 1 | 2 |
| 4 | 0x6e4d44 | 0x6e4d48 | 1 | 2 |
| 5 | 0x6e50a4 | 0x6e50b8 | 1 | 0 |
| 6 | 0x6e4d7c | 0x6e4d94 | 1 | 2 |
| 7 | 0x6e4d98 | 0x6e4db4 | 1 | 2 |
| 8 | 0x6e4db4 | 0x6e4db4 | 1 | 1 |
| 9 | 0x6e4db4 | 0x6e4dc4 | 2 | 1 |
| 10 | 0x6e4df8 | 0x6e4e08 | 2 | 2 |
| 11 | 0x6e4e0c | 0x6e4e1c | 1 | 2 |
| 12 | 0x6e4e1c | 0x6e4e1c | 1 | 1 |
| 13 | 0x6e4e1c | 0x6e4e2c | 2 | 1 |
| 14 | 0x6e4e30 | 0x6e4e48 | 2 | 2 |
| 15 | 0x6e4e48 | 0x6e4e48 | 1 | 1 |
| 16 | 0x6e4e48 | 0x6e4e74 | 2 | 2 |
| 17 | 0x6e4e78 | 0x6e4e7c | 1 | 2 |
| 18 | 0x6e4e80 | 0x6e4e88 | 1 | 2 |
| 19 | 0x6e4e8c | 0x6e4ea0 | 1 | 2 |
| 20 | 0x6e4ea4 | 0x6e50b8 | 1 | 0 |
| 21 | 0x6e4cc8 | 0x6e4ccc | 1 | 2 |
| 22 | 0x6e4d4c | 0x6e4d54 | 2 | 2 |
| 23 | 0x6e4d58 | 0x6e4d78 | 1 | 0 |
| 24 | 0x6e4dc8 | 0x6e50b8 | 1 | 0 |
| 25 | 0x6e4cd0 | 0x6e4cd4 | 1 | 2 |
| 26 | 0x6e4eb4 | 0x6e4ef4 | 2 | 2 |
| 27 | 0x6e4ef8 | 0x6e4efc | 1 | 1 |
| 28 | 0x6e4f00 | 0x6e50b8 | 2 | 0 |
| 29 | 0x6e4cd8 | 0x6e4cdc | 1 | 2 |
| 30 | 0x6e50a4 | 0x6e50b8 | 1 | 0 |
| 31 | 0x6e4ce0 | 0x6e4ce4 | 1 | 2 |
| 32 | 0x6e4ce8 | 0x6e4d00 | 1 | 2 |
| 33 | 0x6e4d04 | 0x6e4d20 | 1 | 2 |
| 34 | 0x6e4d20 | 0x6e4d20 | 1 | 1 |
| 35 | 0x6e4d20 | 0x6e4d30 | 2 | 1 |
| 36 | 0x6e4f18 | 0x6e4f28 | 2 | 2 |
| 37 | 0x6e4f2c | 0x6e4f3c | 1 | 2 |
| 38 | 0x6e4f3c | 0x6e4f3c | 1 | 1 |
| 39 | 0x6e4f3c | 0x6e4f4c | 2 | 1 |
| 40 | 0x6e4f50 | 0x6e4f68 | 2 | 2 |
| 41 | 0x6e4f68 | 0x6e4f68 | 1 | 1 |
| 42 | 0x6e4f68 | 0x6e4f94 | 2 | 2 |
| 43 | 0x6e4f98 | 0x6e501c | 2 | 2 |
| 44 | 0x6e5020 | 0x6e50b8 | 1 | 0 |
| 45 | 0x6e50a4 | 0x6e50b8 | 1 | 0 |
| 46 | 0x6e502c | 0x6e5060 | 4 | 2 |
| 47 | 0x6e5064 | 0x6e5070 | 1 | 1 |
| 48 | 0x6e5074 | 0x6e50b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4c88\n0x6e4cab"]
    BB1["Block 1\n0x6e4cac\n0x6e4cc7"]
    BB2["Block 2\n0x6e4cc8\n0x6e4ccf"]
    BB3["Block 3\n0x6e4cd0\n0x6e4cd7"]
    BB4["Block 4\n0x6e4cd8\n0x6e4cdf"]
    BB5["Block 5\n0x6e4ce0\n0x6e4ce7"]
    BB6["Block 6\n0x6e4ce8\n0x6e4d03"]
    BB7["Block 7\n0x6e4d04\n0x6e4d33"]
    BB8["Block 8\n0x6e4d34\n0x6e4d3b"]
    BB9["Block 9\n0x6e4d3c\n0x6e4d43"]
    BB10["Block 10\n0x6e4d44\n0x6e4d4b"]
    BB11["Block 11\n0x6e4d4c\n0x6e4d57"]
    BB12["Block 12\n0x6e4d58\n0x6e4d7b"]
    BB13["Block 13\n0x6e4d7c\n0x6e4d97"]
    BB14["Block 14\n0x6e4d98\n0x6e4dc7"]
    BB15["Block 15\n0x6e4dc8\n0x6e4df3"]
    BB16["Block 16\n0x6e4df4\n0x6e4df7"]
    BB17["Block 17\n0x6e4df8\n0x6e4e0b"]
    BB18["Block 18\n0x6e4e0c\n0x6e4e2f"]
    BB19["Block 19\n0x6e4e30\n0x6e4e77"]
    BB20["Block 20\n0x6e4e78\n0x6e4e7f"]
    BB21["Block 21\n0x6e4e80\n0x6e4e8b"]
    BB22["Block 22\n0x6e4e8c\n0x6e4ea3"]
    BB23["Block 23\n0x6e4ea4\n0x6e4eb3"]
    BB24["Block 24\n0x6e4eb4\n0x6e4ef7"]
    BB25["Block 25\n0x6e4ef8\n0x6e4eff"]
    BB26["Block 26\n0x6e4f00\n0x6e4f13"]
    BB27["Block 27\n0x6e4f14\n0x6e4f17"]
    BB28["Block 28\n0x6e4f18\n0x6e4f2b"]
    BB29["Block 29\n0x6e4f2c\n0x6e4f4f"]
    BB30["Block 30\n0x6e4f50\n0x6e4f97"]
    BB31["Block 31\n0x6e4f98\n0x6e501f"]
    BB32["Block 32\n0x6e5020\n0x6e502b"]
    BB33["Block 33\n0x6e502c\n0x6e5063"]
    BB34["Block 34\n0x6e5064\n0x6e5073"]
    BB35["Block 35\n0x6e5074\n0x6e50a3"]
    BB36["Block 36\n0x6e50a4\n0x6e50bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB36
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB28
    BB8 -->|"UNCONDITIONAL JUMP"| BB36
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e4c88 | 0x6e4cab | 9 |
| 1 | 0x6e4cac | 0x6e4cc7 | 7 |
| 2 | 0x6e4cc8 | 0x6e4ccf | 2 |
| 3 | 0x6e4cd0 | 0x6e4cd7 | 2 |
| 4 | 0x6e4cd8 | 0x6e4cdf | 2 |
| 5 | 0x6e4ce0 | 0x6e4ce7 | 2 |
| 6 | 0x6e4ce8 | 0x6e4d03 | 7 |
| 7 | 0x6e4d04 | 0x6e4d33 | 12 |
| 8 | 0x6e4d34 | 0x6e4d3b | 2 |
| 9 | 0x6e4d3c | 0x6e4d43 | 2 |
| 10 | 0x6e4d44 | 0x6e4d4b | 2 |
| 11 | 0x6e4d4c | 0x6e4d57 | 3 |
| 12 | 0x6e4d58 | 0x6e4d7b | 9 |
| 13 | 0x6e4d7c | 0x6e4d97 | 7 |
| 14 | 0x6e4d98 | 0x6e4dc7 | 12 |
| 15 | 0x6e4dc8 | 0x6e4df3 | 11 |
| 16 | 0x6e4df4 | 0x6e4df7 | 1 |
| 17 | 0x6e4df8 | 0x6e4e0b | 5 |
| 18 | 0x6e4e0c | 0x6e4e2f | 9 |
| 19 | 0x6e4e30 | 0x6e4e77 | 18 |
| 20 | 0x6e4e78 | 0x6e4e7f | 2 |
| 21 | 0x6e4e80 | 0x6e4e8b | 3 |
| 22 | 0x6e4e8c | 0x6e4ea3 | 6 |
| 23 | 0x6e4ea4 | 0x6e4eb3 | 4 |
| 24 | 0x6e4eb4 | 0x6e4ef7 | 17 |
| 25 | 0x6e4ef8 | 0x6e4eff | 2 |
| 26 | 0x6e4f00 | 0x6e4f13 | 5 |
| 27 | 0x6e4f14 | 0x6e4f17 | 1 |
| 28 | 0x6e4f18 | 0x6e4f2b | 5 |
| 29 | 0x6e4f2c | 0x6e4f4f | 9 |
| 30 | 0x6e4f50 | 0x6e4f97 | 18 |
| 31 | 0x6e4f98 | 0x6e501f | 34 |
| 32 | 0x6e5020 | 0x6e502b | 3 |
| 33 | 0x6e502c | 0x6e5063 | 14 |
| 34 | 0x6e5064 | 0x6e5073 | 4 |
| 35 | 0x6e5074 | 0x6e50a3 | 12 |
| 36 | 0x6e50a4 | 0x6e50bb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 10 | 11 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 2 | 21 |
| 2 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 25 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 36 | 37 |
| 43 | 44 |
| 46 | 47 |
| 46 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootMelee * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000beb, 8) |
| global_write | addr: (unique, 0x10000c03, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000d8c, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| global_write | addr: (unique, 0x10000911, 8) |
| global_write | addr: (unique, 0x100004af, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000dd4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000df4, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetTaskFighting_callee["GetTaskFighting"]
    CreateNextSubTask -->|"call"| GetTaskFighting_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateNextSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetTaskFighting_callee["GetTaskFighting"]
    CreateNextSubTask -->|"call"| GetTaskFighting_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateNextSubTask -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4cb8` | Yes | No |  |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6e4cf4` | No | Yes | GetTaskFighting |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e4d10` | No | Yes | GetTaskSecondary |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6e4d78` | Yes | No |  |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6e4d88` | No | Yes | GetTaskFighting |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e4da4` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4dd4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e4dec` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4ec0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e4ed0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e4efc` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6e4fa4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e4fb0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e5024` | No | Yes | RegisterReference |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e5040` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e504c` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e5054` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e5078` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e5080` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eff0` | — | — | INDIRECTION | No | Yes |
| `0x8eba68` | — | — | DATA | No | Yes |
| `0x933dd0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFootMelee`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootMelee {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CVector m_vecTargetPos
        float m_fArriveRange
        float m_fAttackRange
        CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933d70`
