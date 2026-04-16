# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexPartner::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f1b4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexPartner * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 335 |
| **Body Range** | `0x74f1b4` .. `0x74f6ef` |

## Function Metadata

**Comment:**

TaskPartner.cpp:96
DWARF DIE: 10160f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPartner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f1b4
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: CTask * CreateNextSubTask(CTaskComplexPartner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CalcTargetPositions @ 0x74f798 | CTaskComplexPartner
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetNodeHeadingFromVector @ 0x32d240 | CGeneral
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetNextScanTime @ 0x32a5b0 | CTaskComplexWanderStandard
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: _func_int * * | _func_int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* TaskPartner.cpp:96
   DWARF DIE: 10160f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPartner * this, CPed * pPed) */

CTask * __thiscall CTaskComplexPartner::CreateNextSubTask(CTaskComplexPartner *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint16 uVar2;
  uint uVar3;
  int iVar4;
  CTask *pCVar5;
  CTaskComplexGoToPointAndStandStill *this_00;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CTaskSimpleStandStill *this_02;
  CTaskComplexWanderStandard *this_03;
  char cVar6;
  CMatrix *pCVar7;
  _func_int **pp_Var8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if (this->m_pPartner == (CPed *)0x0) {
    return (CTask *)0x0;
  }
                    /* Begin: inline bool8 IsPartnerStillValid(CTaskComplexPartner * this, CPed *
                       pPed)
                       Begin: lexical_block_0_0
                       Unresolved local var: CTaskComplexPartner * pTaskPartner@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar5 = CTaskManager::FindActiveTaskByType
                     (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
  if (pCVar5 == (CTask *)0x0) {
    return (CTask *)0x0;
  }
  if ((CPed *)pCVar5[4].m_pParent != pPed) {
    return (CTask *)0x0;
  }
  switch(this->m_state) {
  case '\x01':
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 != 0xcb) {
      return (CTask *)0x0;
    }
    if (this->m_isLeader != '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexPartner * pTaskPartner@[???] */
      CalcTargetPositions(this,pPed,&this->m_targetPos,&this->m_targetPosOther);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar5 = CTaskManager::FindActiveTaskByType
                         (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
                    /* Begin: inline void SetTargetPos(CTaskComplexPartner * this, CVector *
                       targetPos) */
      *(RwReal *)((long)&pCVar5[5].m_pParent + 4) = (this->m_targetPosOther).super_RwV3d.z;
      *(undefined8 *)((long)&pCVar5[5]._vptr_CTask + 4) =
           *(undefined8 *)&(this->m_targetPosOther).super_RwV3d;
      this->m_state = '\x02';
      goto LAB_0074f584;
    }
    cVar6 = '\x02';
    break;
  case '\x02':
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 != 0xcb) {
      return (CTask *)0x0;
    }
    if (((this->m_targetPos).super_RwV3d.x != 0.0) || ((this->m_targetPos).super_RwV3d.y != 0.0)) {
      this->m_state = '\x03';
      this->m_timeout = 0;
      this_00 = CTask::operator_new(0x38);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_00,4,&this->m_targetPos,0.1,0.0,false,true);
      return (CTask *)this_00;
    }
    goto LAB_0074f584;
  case '\x03':
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x387) {
      this_01 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_01,(CEntity *)this->m_pPartner,0.5,0.2);
      return (CTask *)this_01;
    }
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 != 0x398) {
      return (CTask *)0x0;
    }
    cVar6 = '\x04';
    break;
  case '\x04':
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 partnerState@[???]
                       Begin: inline int32 GetPartnerState(CTaskComplexPartner * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType
                       (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
    if ((pCVar5 == (CTask *)0x0) || ((*(byte *)((long)&pCVar5[6].m_pParent + 5) | 1) != 5)) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CTaskComplexPartner * pTaskPartner@[???]
                       Begin: inline void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8
                       val) */
      if (this->m_firstToTarget == -1) {
        this->m_firstToTarget = '\x01';
      }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar5 = CTaskManager::FindActiveTaskByType
                         (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
                    /* Begin: inline void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8
                       val) */
      if (*(char *)((long)&pCVar5[6].m_pParent + 6) == -1) {
        *(undefined1 *)((long)&pCVar5[6].m_pParent + 6) = 0;
      }
                    /* Begin: inline void SetTargetPos(CTaskComplexPartner * this, CVector *
                       targetPos) */
      *(RwReal *)((long)&pCVar5[5].m_pParent + 4) = (this->m_targetPosOther).super_RwV3d.z;
      *(undefined8 *)((long)&pCVar5[5]._vptr_CTask + 4) =
           *(undefined8 *)&(this->m_targetPosOther).super_RwV3d;
      goto LAB_0074f584;
    }
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CTaskComplexPartner * pTaskPartner@[???]
                       Begin: inline void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8
                       val) */
    if (this->m_firstToTarget == -1) {
      this->m_firstToTarget = '\0';
    }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType
                       (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
                    /* Begin: inline void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8
                       val) */
    if (*(char *)((long)&pCVar5[6].m_pParent + 6) == -1) {
      *(undefined1 *)((long)&pCVar5[6].m_pParent + 6) = 1;
    }
    cVar6 = '\x05';
    break;
  case '\x05':
    if (this->m_fineTune == '\0') {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int32 partnerState@[???]
                       Begin: inline int32 GetPartnerState(CTaskComplexPartner * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar5 = CTaskManager::FindActiveTaskByType
                         (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
      if ((pCVar5 == (CTask *)0x0) || (*(char *)((long)&pCVar5[6].m_pParent + 5) < '\x05'))
      goto LAB_0074f584;
                    /* Begin: lexical_block_5_1 - Disjoint
                       Unresolved local var: CTask * pDefaultTask@[???] */
      pCVar5 = (pPed->m_pPedIntelligence->m_taskManager).m_tasks[4];
      if ((pCVar5 != (CTask *)0x0) &&
         ((iVar4 = (*pCVar5->_vptr_CTask[5])(pCVar5), iVar4 == 0x390 &&
          (iVar4 = (*pCVar5->_vptr_CTask[0xd])(pCVar5), iVar4 == 0)))) {
                    /* Begin: lexical_block_5_1_2 - Disjoint
                       Unresolved local var: CTaskComplexWanderStandard * pTaskWander@[???]
                       Unresolved local var: int32 newDir@[???]
                       Begin: inline CVector GetForward(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
          fVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
          fVar10 = sinf(fVar11);
                    /* Begin: inline CVector GetForward(CPlaceable * this)
                       Begin: inline CVector GetForward(CSimpleTransform * this)
                       Begin: inline float Cos(float f) */
          fVar11 = cosf(fVar11);
        }
        else {
          fVar11 = pCVar7->yy;
          fVar10 = -pCVar7->xy;
        }
        uVar2 = CGeneral::GetNodeHeadingFromVector(fVar10,-fVar11);
        this_03 = CTask::operator_new(0x48);
                    /* Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly) */
        CTaskComplexWander::CTaskComplexWander
                  (&this_03->super_CTaskComplexWander,4,(UINT8)uVar2,true,0.5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_03->field_0x3c = 0;
        *(undefined8 *)&(this_03->super_CTaskComplexWander).field_0x34 = 0;
        this_03->m_iMinNextScanTime = 0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this_03->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexWander_009398f0;
        CTaskComplexWanderStandard::SetNextScanTime(this_03,CTimer::m_snTimeInMilliseconds + 100000)
        ;
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pPed->m_pPedIntelligence->m_taskManager,(CTask *)this_03,4,false);
      }
    }
    else {
      if (this->m_firstToTarget == '\x01') {
                    /* Begin: inline int32 GetPartnerState(CTaskComplexPartner * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        pCVar5 = CTaskManager::FindActiveTaskByType
                           (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType);
        if ((pCVar5 == (CTask *)0x0) ||
           (cVar6 = *(char *)((long)&pCVar5[6].m_pParent + 5), cVar6 != '\x06')) goto LAB_0074f584;
        break;
      }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector2D ourPos@[???]
                       Unresolved local var: CVector2D partnerPos@[???]
                       Unresolved local var: CVector2D vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (this->m_pPartner->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar10 = (pCVar1->m_translate).super_RwV3d.x;
      fVar11 = (pCVar1->m_translate).super_RwV3d.y;
      pCVar1 = &(this->m_pPartner->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      fVar12 = (pCVar1->m_translate).super_RwV3d.x;
      fVar13 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      fVar14 = fVar11 - fVar13;
      fVar15 = fVar10 - fVar12;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar17 = fVar14 * fVar14 + fVar15 * fVar15;
      fVar16 = SQRT(fVar17);
      if ((fVar16 <= 0.99) || (1.01 <= fVar16)) {
                    /* Begin: lexical_block_4_4
                       Unresolved local var: CVector2D target@[???]
                       Unresolved local var: CVector pedRight@[???]
                       Unresolved local var: CVector pedForward@[???]
                       Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
        if (fVar17 <= 0.0) {
          fVar15 = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
          fVar15 = fVar15 * (1.0 / fVar16);
          fVar14 = fVar14 * (1.0 / fVar16);
        }
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
        fVar10 = (fVar12 + fVar15) - fVar10;
        fVar11 = (fVar13 + fVar14) - fVar11;
                    /* Begin: inline float Magnitude(CVector2D * this) */
        fVar13 = fVar11 * fVar11 + fVar10 * fVar10;
        fVar12 = SQRT(fVar13);
        if (0.02 < fVar12) {
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
          fVar14 = 0.02;
          if (0.0 < fVar13) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
            fVar12 = 1.0 / fVar12;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
            fVar11 = fVar11 * fVar12;
            fVar14 = fVar10 * fVar12 * 0.02;
          }
          fVar10 = fVar14;
          fVar11 = fVar11 * 0.02;
        }
        fVar13 = pCVar7->xy;
        fVar12 = pCVar7->yy;
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
        (pPed->m_extractedVelocity).x = fVar11 * pCVar7->yx + pCVar7->xx * fVar10;
        (pPed->m_extractedVelocity).y = fVar11 * fVar12 + fVar13 * fVar10;
        goto LAB_0074f584;
      }
    }
    cVar6 = '\x06';
    break;
  case '\x06':
    if ((this->m_animsReferenced != '\0') && (this->m_numLoops != '\0')) {
      pp_Var8 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
      this->m_numLoops = this->m_numLoops + -1;
                    /* WARNING: Could not recover jumptable at 0x0074f42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pp_Var8[0xf])(this);
      return (CTask *)(ulong)uVar3;
    }
  default:
    return (CTask *)0x0;
  }
  this->m_state = cVar6;
LAB_0074f584:
  this_02 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,0x32,false,false,8.0);
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74f1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f1d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74f1d4` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74f1d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74f1d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x74f1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74f1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74f1e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 10 | `0x74f1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x74f1e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x74f1e8` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x74f1ec` | **LOAD** | `(unique, 0x100008d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x74f1ec` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x74f1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74f1ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008d7, 8)` | Type cast without changing bit representation |
| 17 | `0x74f1f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 18 | `0x74f1f4` | **CBRANCH** | `` | `(ram, 0x74f214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x74f1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x74f1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 32 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009c7, 8)` | Return from current function |
| 34 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009bf, 8)` | Return from current function |
| 36 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009f7, 8)` | Return from current function |
| 38 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 41 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 47 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x74f210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 49 | `0x74f210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 50 | `0x74f210` | **CAST** | `(unique, 0x100009bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x74f210` | **CAST** | `(unique, 0x100009c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x74f210` | **CAST** | `(unique, 0x100009f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x74f214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x74f214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74f234` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 56 | `0x74f238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x74f238` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74f238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74f23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 60 | `0x74f23c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x74f240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x74f240` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x74f244` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x74f244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x74f248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 66 | `0x74f24c` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x74f250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x74f250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74f254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x74f254` | **CBRANCH** | `` | `(ram, 0x74f57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x74f258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x74f25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74f268` | **CALL** | `` | `(ram, 0x74f798, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 74 | `0x74f268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x74f26c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x74f26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74f270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x74f270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x74f274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x74f274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74f278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x74f27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 83 | `0x74f27c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x74f280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x74f280` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x74f280` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x74f280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74f288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x74f288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x74f288` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x74f288` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74f288` | **INT_ADD** | `(unique, 0x100009d7, 8)` | `(unique, 0x100009cf, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x74f288` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 94 | `0x74f288` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 95 | `0x74f28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009df, 8)` | Load value from memory address |
| 96 | `0x74f28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x74f28c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74f28c` | **CAST** | `(unique, 0x100009df, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 99 | `0x74f290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 100 | `0x74f290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x74f290` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x74f290` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x74f290` | **INT_ADD** | `(unique, 0x100009ef, 8)` | `(unique, 0x100009e7, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x74f290` | **CAST** | `(unique, 0x100009e7, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 105 | `0x74f290` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 106 | `0x74f294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 107 | `0x74f294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x74f294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x74f298` | **BRANCH** | `` | `(ram, 0x74f584, 1)` | Unconditional jump to target address |
| 110 | `0x74f29c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x74f29c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x74f29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x74f2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 114 | `0x74f2a0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74f2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x74f2a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x74f2a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x74f2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x74f2ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 120 | `0x74f2b0` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x74f2b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000826, 8)` | Load value from memory address |
| 122 | `0x74f2b8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74f2b8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x74f2b8` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x74f2bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 126 | `0x74f2c0` | **CBRANCH** | `` | `(ram, 0x74f2d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 127 | `0x74f2c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x74f2c4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74f2c4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x74f2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x74f2c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 132 | `0x74f2cc` | **CBRANCH** | `` | `(ram, 0x74f584, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 133 | `0x74f2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 134 | `0x74f2d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x74f2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74f2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 137 | `0x74f2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x74f2dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x74f2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 140 | `0x74f2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x74f304` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 142 | `0x74f304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x74f30c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x74f30c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74f30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x74f310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 147 | `0x74f310` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x74f314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x74f314` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x74f318` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 151 | `0x74f318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x74f31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 153 | `0x74f320` | **CBRANCH** | `` | `(ram, 0x74f47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x74f328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 155 | `0x74f328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x74f334` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x74f334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x74f34c` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100009b7, 8), (...` | Direct function call |
| 159 | `0x74f34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x74f34c` | **CAST** | `(unique, 0x100009b7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 161 | `0x74f354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x74f354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x74f358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x74f358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x74f35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x74f35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x74f360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x74f364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 169 | `0x74f364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x74f368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x74f368` | **CBRANCH** | `` | `(ram, 0x74f430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x74f36c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x74f36c` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x74f36c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x74f36c` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x5, 8)` | Integer addition |
| 176 | `0x74f36c` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 177 | `0x74f36c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000947, 8)` | Type cast without changing bit representation |
| 178 | `0x74f370` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Bitwise OR |
| 179 | `0x74f374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 180 | `0x74f378` | **CBRANCH** | `` | `(ram, 0x74f430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x74f37c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x74f37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x74f380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 184 | `0x74f384` | **CBRANCH** | `` | `(ram, 0x74f38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x74f388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x74f388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x74f388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x74f38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x74f38c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x74f38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x74f390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x74f390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x74f394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x74f394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x74f398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x74f39c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 197 | `0x74f39c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x74f3a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x74f3a0` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x74f3a0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x74f3a0` | **INT_ADD** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (const, 0x6, 8)` | Integer addition |
| 202 | `0x74f3a0` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 203 | `0x74f3a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000099f, 8)` | Type cast without changing bit representation |
| 204 | `0x74f3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 205 | `0x74f3a8` | **CBRANCH** | `` | `(ram, 0x74f3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x74f3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 207 | `0x74f3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x74f3b0` | **PTRADD** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x74f3b0` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x74f3b0` | **INT_ADD** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x6, 8)` | Integer addition |
| 211 | `0x74f3b0` | **CAST** | `(unique, 0x100009a7, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 212 | `0x74f3b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009af, 8)` | Type cast without changing bit representation |
| 213 | `0x74f3b4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 214 | `0x74f3b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x74f3b8` | **BRANCH** | `` | `(ram, 0x74f580, 1)` | Unconditional jump to target address |
| 216 | `0x74f3bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x74f3bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x74f3c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 219 | `0x74f3c0` | **CBRANCH** | `` | `(ram, 0x74f49c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x74f3c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x74f3c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x74f3c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 223 | `0x74f3cc` | **CBRANCH** | `` | `(ram, 0x74f50c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x74f3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x74f3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x74f3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x74f3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x74f3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x74f3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x74f3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x74f3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 232 | `0x74f3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x74f3e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 234 | `0x74f3e4` | **CBRANCH** | `` | `(ram, 0x74f584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 235 | `0x74f3e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x74f3e8` | **PTRADD** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x74f3e8` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x74f3e8` | **INT_ADD** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x5, 8)` | Integer addition |
| 239 | `0x74f3e8` | **CAST** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000040d, 8)` | Type cast without changing bit representation |
| 240 | `0x74f3e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000927, 8)` | Type cast without changing bit representation |
| 241 | `0x74f3ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 242 | `0x74f3f0` | **CBRANCH** | `` | `(ram, 0x74f580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x74f3f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x74f3f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x74f3fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 246 | `0x74f3fc` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 247 | `0x74f400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x74f400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x74f404` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x74f404` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 251 | `0x74f408` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 252 | `0x74f408` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x74f408` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x74f408` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x74f40c` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 256 | `0x74f410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 257 | `0x74f410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x74f410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x74f418` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x74f418` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x74f42c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 262 | `0x74f42c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 263 | `0x74f42c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 264 | `0x74f42c` | **INT_ZEXT** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x74f42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x74f42c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 267 | `0x74f42c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008df, 8)` | Type cast without changing bit representation |
| 268 | `0x74f430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x74f430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x74f434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 271 | `0x74f438` | **CBRANCH** | `` | `(ram, 0x74f444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x74f440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 273 | `0x74f440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x74f440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x74f444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x74f444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x74f444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x74f448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x74f448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x74f44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x74f44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x74f450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x74f454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 284 | `0x74f454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x74f458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x74f458` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x74f458` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x74f458` | **INT_ADD** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x6, 8)` | Integer addition |
| 289 | `0x74f458` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000475, 8)` | Type cast without changing bit representation |
| 290 | `0x74f458` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000957, 8)` | Type cast without changing bit representation |
| 291 | `0x74f45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 292 | `0x74f460` | **CBRANCH** | `` | `(ram, 0x74f468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x74f464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 294 | `0x74f464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x74f464` | **PTRADD** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x74f464` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x74f464` | **INT_ADD** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x6, 8)` | Integer addition |
| 298 | `0x74f464` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x1000048d, 8)` | Type cast without changing bit representation |
| 299 | `0x74f464` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000967, 8)` | Type cast without changing bit representation |
| 300 | `0x74f468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x74f468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x74f468` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x74f468` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x74f468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x74f46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 306 | `0x74f46c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x74f46c` | **PTRADD** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x74f46c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x74f46c` | **INT_ADD** | `(unique, 0x10000977, 8)` | `(unique, 0x1000096f, 8), (const, 0x4, 8)` | Integer addition |
| 310 | `0x74f46c` | **CAST** | `(unique, 0x1000096f, 8)` | `(unique, 0x100004cd, 8)` | Type cast without changing bit representation |
| 311 | `0x74f46c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000977, 8)` | Type cast without changing bit representation |
| 312 | `0x74f470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 313 | `0x74f470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x74f470` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x74f470` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x100004e5, 8)` | Type cast without changing bit representation |
| 316 | `0x74f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 317 | `0x74f474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x74f474` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x74f474` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x74f474` | **INT_ADD** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x4, 8)` | Integer addition |
| 321 | `0x74f474` | **CAST** | `(unique, 0x10000987, 8)` | `(unique, 0x100004f5, 8)` | Type cast without changing bit representation |
| 322 | `0x74f474` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 323 | `0x74f478` | **BRANCH** | `` | `(ram, 0x74f584, 1)` | Unconditional jump to target address |
| 324 | `0x74f47c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x74f47c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x74f47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x74f480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8)` | Load value from memory address |
| 328 | `0x74f480` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x74f484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x74f484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x74f488` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 332 | `0x74f488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x74f48c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer inequality comparison (!=) |
| 334 | `0x74f490` | **CBRANCH** | `` | `(ram, 0x74f1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x74f494` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 336 | `0x74f498` | **BRANCH** | `` | `(ram, 0x74f580, 1)` | Unconditional jump to target address |
| 337 | `0x74f49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x74f49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x74f4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x74f4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x74f4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x74f4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x74f4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x74f4ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 345 | `0x74f4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x74f4b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 347 | `0x74f4b0` | **CBRANCH** | `` | `(ram, 0x74f584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x74f4b4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x74f4b4` | **PTRADD** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x74f4b4` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x74f4b4` | **INT_ADD** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008e7, 8), (const, 0x5, 8)` | Integer addition |
| 352 | `0x74f4b4` | **CAST** | `(unique, 0x100008e7, 8)` | `(unique, 0x1000054d, 8)` | Type cast without changing bit representation |
| 353 | `0x74f4b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ef, 8)` | Type cast without changing bit representation |
| 354 | `0x74f4bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x5, 1)` | Signed integer less-than (<) |
| 355 | `0x74f4bc` | **CBRANCH** | `` | `(ram, 0x74f584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 356 | `0x74f4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x74f4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x74f4c4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x74f4c4` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x74f4c4` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x74f4c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000575, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x74f4c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x74f4c8` | **CBRANCH** | `` | `(ram, 0x74f574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 364 | `0x74f4cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8)` | Load value from memory address |
| 365 | `0x74f4cc` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x74f4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x74f4d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x74f4d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 369 | `0x74f4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x74f4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 371 | `0x74f4e0` | **CBRANCH** | `` | `(ram, 0x74f574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x74f4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 373 | `0x74f4e4` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x74f4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x74f4ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x74f4f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 377 | `0x74f4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x74f4f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 379 | `0x74f4f4` | **CBRANCH** | `` | `(ram, 0x74f574, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 380 | `0x74f4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x74f4f8` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x74f4f8` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x74f4f8` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x74f4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x74f4fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 386 | `0x74f4fc` | **CBRANCH** | `` | `(ram, 0x74f644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 387 | `0x74f500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 388 | `0x74f500` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 389 | `0x74f500` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x74f500` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x74f504` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 392 | `0x74f508` | **BRANCH** | `` | `(ram, 0x74f65c, 1)` | Unconditional jump to target address |
| 393 | `0x74f50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x74f50c` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x74f50c` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x74f50c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x74f50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000605, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x74f510` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x74f510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x74f514` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x74f514` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x74f514` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x74f514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000645, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x74f518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x74f51c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 406 | `0x74f520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x74f520` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008bb, 8), (unique, 0x100008c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x74f520` | **COPY** | `(unique, 0x100008bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 409 | `0x74f520` | **COPY** | `(unique, 0x100008c3, 8)` | `(unique, 0x1000092f, 8)` | Direct copy/assignment of a value |
| 410 | `0x74f520` | **CAST** | `(unique, 0x1000092f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 411 | `0x74f524` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x74f524` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x74f524` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x74f524` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x74f524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000685, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x74f528` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x74f528` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x74f528` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x74f528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x74f52c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000878, 8)` | Load value from memory address |
| 421 | `0x74f52c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 422 | `0x74f52c` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x74f52c` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x74f52c` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x74f52c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x74f52c` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x74f52c` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x74f530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x74f534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 430 | `0x74f538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x74f538` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008ab, 8), (unique, 0x100008b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x74f538` | **COPY** | `(unique, 0x100008ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 433 | `0x74f538` | **COPY** | `(unique, 0x100008b3, 8)` | `(unique, 0x10000937, 8)` | Direct copy/assignment of a value |
| 434 | `0x74f538` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 435 | `0x74f53c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000880, 8)` | Load value from memory address |
| 436 | `0x74f53c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 437 | `0x74f53c` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x74f53c` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x74f53c` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x74f53c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000725, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x74f53c` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x74f53c` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x1000085e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x74f548` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 444 | `0x74f54c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 445 | `0x74f550` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 446 | `0x74f554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 447 | `0x74f554` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 448 | `0x74f558` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 449 | `0x74f560` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 450 | `0x74f560` | **CBRANCH** | `` | `(ram, 0x74f5a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 451 | `0x74f56c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f8147ae, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 452 | `0x74f570` | **CBRANCH** | `` | `(ram, 0x74f5a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 453 | `0x74f574` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 454 | `0x74f574` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x74f578` | **BRANCH** | `` | `(ram, 0x74f580, 1)` | Unconditional jump to target address |
| 456 | `0x74f57c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 457 | `0x74f580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 458 | `0x74f580` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x74f580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x74f580` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x74f580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x74f584` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x74f588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 464 | `0x74f588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x74f5a0` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, ...` | Direct function call |
| 466 | `0x74f5a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x74f5ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 468 | `0x74f5ac` | **CBRANCH** | `` | `(ram, 0x74f5c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x74f5b4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 470 | `0x74f5b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 471 | `0x74f5bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 472 | `0x74f5c0` | **BRANCH** | `` | `(ram, 0x74f5c8, 1)` | Unconditional jump to target address |
| 473 | `0x74f5c4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 474 | `0x74f5c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 475 | `0x74f5c8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x74f5c8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x74f5cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 478 | `0x74f5d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 479 | `0x74f5d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 480 | `0x74f5dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 481 | `0x74f5e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 482 | `0x74f5e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 483 | `0x74f5e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 484 | `0x74f5e8` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 485 | `0x74f5f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 486 | `0x74f5f0` | **CBRANCH** | `` | `(ram, 0x74f620, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x74f5f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 488 | `0x74f5f8` | **CBRANCH** | `` | `(ram, 0x74f618, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 489 | `0x74f5f8` | **COPY** | `(unique, 0x100008cf, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 490 | `0x74f604` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 491 | `0x74f608` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 492 | `0x74f60c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 493 | `0x74f610` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 494 | `0x74f614` | **BRANCH** | `` | `(ram, 0x74f61c, 1)` | Unconditional jump to target address |
| 495 | `0x74f614` | **COPY** | `(unique, 0x100008cb, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 496 | `0x74f61c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 497 | `0x74f61c` | **MULTIEQUAL** | `(unique, 0x100008d3, 4)` | `(unique, 0x100008cb, 4), (unique, 0x100008cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x74f61c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x74f61c` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100008d3, 4)` | Direct copy/assignment of a value |
| 500 | `0x74f620` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 501 | `0x74f620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 502 | `0x74f620` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x74f620` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x74f620` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x74f620` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x74f624` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 507 | `0x74f624` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 508 | `0x74f624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x74f624` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x74f628` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 511 | `0x74f62c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 512 | `0x74f630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 513 | `0x74f630` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x74f634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 515 | `0x74f634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 516 | `0x74f638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 517 | `0x74f638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x74f638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x74f638` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x74f63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 521 | `0x74f63c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x74f63c` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x74f63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000775, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x74f640` | **BRANCH** | `` | `(ram, 0x74f584, 1)` | Unconditional jump to target address |
| 525 | `0x74f644` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 526 | `0x74f644` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x74f644` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x74f644` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x1000079d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x74f644` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x74f644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x74f64c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 532 | `0x74f64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x74f658` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 534 | `0x74f658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x74f65c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 536 | `0x74f65c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x74f65c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x74f65c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x74f664` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d240, 8), (register, 0x5120, 4), (register, 0x5020, 4)` | Direct function call |
| 540 | `0x74f664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x74f670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 542 | `0x74f670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x74f690` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x100008f7, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 544 | `0x74f690` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x74f690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x74f690` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x74f69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8), (const, 0x0, 2)` | Store value to memory address |
| 548 | `0x74f69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x74f69c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x74f69c` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 551 | `0x74f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000907, 8), (const, 0x0, 8)` | Store value to memory address |
| 552 | `0x74f6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x74f6a0` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x74f6a0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007dd, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x74f6a0` | **CAST** | `(unique, 0x10000907, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 556 | `0x74f6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 557 | `0x74f6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x74f6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x74f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (unique, 0x1000090f, 8)` | Store value to memory address |
| 560 | `0x74f6bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x74f6bc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0x9398f0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x74f6bc` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x74f6bc` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x74f6bc` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000866, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x74f6bc` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x74f6bc` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 567 | `0x74f6cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x186a0, 4)` | Integer addition |
| 568 | `0x74f6d0` | **CALL** | `` | `(ram, 0x32a5b0, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)` | Direct function call |
| 569 | `0x74f6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x74f6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x74f6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x74f6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x74f6e8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000917, 8), (c...` | Direct function call |
| 574 | `0x74f6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x74f6e8` | **CAST** | `(unique, 0x10000917, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 576 | `0x74f6ec` | **BRANCH** | `` | `(ram, 0x74f574, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5060, 4) | ? | — | 342 | 458 | 116 |
| fVar13 | (register, 0x5080, 4) | ? | — | 486 | 521 | 35 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 573 | 596 | 23 |
| fVar12 | (register, 0x5040, 4) | ? | — | 336 | 453 | 117 |
| fVar12 | (register, 0x5060, 4) | ? | — | 534 | 544 | 10 |
| fVar12 | (register, 0x5060, 4) | ? | — | 487 | 534 | 47 |
| fVar12 | (register, 0x5060, 4) | ? | — | 579 | 589 | 10 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 453 | 3284 | 2831 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 442 | 3284 | 2842 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 606 | 3284 | 2678 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 359 | 442 | 83 |
| fVar14 | (unique, 0x100008cb, 4) | ? | — | 4301 | 5021 | 720 |
| fVar14 | (unique, 0x100008cf, 4) | ? | — | 4301 | 5022 | 721 |
| fVar14 | (unique, 0x100008d3, 4) | ? | — | 4301 | 5023 | 722 |
| fVar14 | (register, 0x5080, 4) | ? | — | 458 | 3099 | 2641 |
| fVar14 | (register, 0x5080, 4) | ? | — | 447 | 3099 | 2652 |
| fVar14 | (register, 0x5080, 4) | ? | — | 354 | 3099 | 2745 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 294 | 4907 | 4613 |
| pp_Var8 | (register, 0x4048, 8) | ? | — | 148 | 4959 | 4811 |
| fVar11 | (register, 0x5000, 4) | ? | — | 702 | 4253 | 3551 |
| fVar11 | (register, 0x5000, 4) | ? | — | 691 | 4253 | 3562 |
| fVar11 | (register, 0x5000, 4) | ? | — | 810 | 4253 | 3443 |
| fVar11 | (register, 0x5000, 4) | ? | — | 555 | 4308 | 3753 |
| fVar11 | (register, 0x5000, 4) | ? | — | 544 | 4308 | 3764 |
| fVar11 | (register, 0x5000, 4) | ? | — | 584 | 4307 | 3723 |
| fVar11 | (register, 0x5000, 4) | ? | — | 469 | 4308 | 3839 |
| fVar11 | (register, 0x5000, 4) | ? | — | 555 | 4307 | 3752 |
| fVar11 | (register, 0x5020, 4) | ? | — | 309 | 469 | 160 |
| fVar11 | (register, 0x5100, 4) | ? | — | 793 | 810 | 17 |
| fVar10 | (register, 0x5000, 4) | ? | — | 802 | 4257 | 3455 |
| fVar10 | (register, 0x5000, 4) | ? | — | 303 | 464 | 161 |
| fVar10 | (register, 0x5040, 4) | ? | — | 594 | 4300 | 3706 |
| fVar10 | (register, 0x5040, 4) | ? | — | 464 | 4300 | 3836 |
| fVar10 | (register, 0x5040, 4) | ? | — | 4300 | 5023 | 723 |
| fVar10 | (register, 0x5120, 4) | ? | — | 711 | 4257 | 3546 |
| fVar10 | (register, 0x5120, 4) | ? | — | 696 | 4257 | 3561 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 370 | 430 | 60 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 371 | 4276 | 3905 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1479 | 4902 | 3423 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1476 | 4909 | 3433 |
| pCVar1 | (unique, 0x100008ab, 8) | ? | — | 1476 | 5017 | 3541 |
| pCVar1 | (unique, 0x100008b3, 8) | ? | — | 1476 | 5018 | 3542 |
| pCVar1 | (unique, 0x100008bb, 8) | ? | — | 1479 | 5019 | 3540 |
| pCVar1 | (unique, 0x100008c3, 8) | ? | — | 1479 | 5020 | 3541 |
| uVar3 | (register, 0x4000, 4) | ? | — | 187 | 1927 | 1740 |
| uVar2 | (register, 0x4000, 2) | ? | — | 711 | 2002 | 1291 |
| this | (register, 0x4000, 8) | ? | — | 187 | 4914 | 4727 |
| this_03 | (register, 0x4000, 8) | ? | — | 715 | 5032 | 4317 |
| this_02 | (register, 0x4000, 8) | ? | — | 243 | 4973 | 4730 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 681 | 4870 | 4189 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 262 | 4918 | 4656 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 227 | 4642 | 4415 |
| cVar6 | (register, 0x4040, 1) | ? | — | 260 | 4642 | 4382 |
| cVar6 | (register, 0x4040, 1) | ? | — | 4642 | 4646 | 4 |
| cVar6 | (register, 0x4040, 1) | ? | — | 4642 | 4645 | 3 |
| cVar6 | (register, 0x4040, 1) | ? | — | 4642 | 4644 | 2 |
| cVar6 | (register, 0x4040, 1) | ? | — | 4642 | 4643 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 57 | 4939 | 4882 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 48 | 4740 | 4692 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 626 | 4851 | 4225 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 223 | 4811 | 4588 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 826 | 4790 | 3964 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 936 | 4840 | 3904 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 880 | 4802 | 3922 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1199 | 4764 | 3565 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 647 | 4861 | 4214 |
| iVar4 | (register, 0x4000, 4) | ? | — | 657 | 663 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 677 | 678 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 975 | 981 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1025 | 1031 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1048 | 1054 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1148 | 1154 | 6 |
| this_01 | (register, 0x4000, 8) | ? | — | 992 | 4968 | 3976 |
| this_00 | (register, 0x4000, 8) | ? | — | 1117 | 4963 | 3846 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartner * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPartner * | (register, 0x4000, 8) |
| this_03 | CTaskComplexWanderStandard * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskComplexTurnToFaceEntityOrCoord * | (register, 0x4000, 8) |
| this_00 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x50a0, 4) | 0x74f5c8 | FLOAT_ADD@0x74f5c8 |
| fVar14 | (unique, 0x100008d3, 4) | 0x74f61c | COPY@0x74f61c |
| fVar14 | (register, 0x5080, 4) | 0x74f5c8 | FLOAT_ADD@0x74f5cc |
| fVar11 | (register, 0x5000, 4) | 0x74f65c | FLOAT_NEG@0x74f65c |
| fVar11 | (register, 0x5000, 4) | 0x74f61c | FLOAT_MULT@0x74f61c |
| fVar11 | (register, 0x5000, 4) | 0x74f620 | FLOAT_MULT@0x74f628, FLOAT_MULT@0x74f62c |
| fVar10 | (register, 0x5040, 4) | 0x74f620 | FLOAT_MULT@0x74f630, FLOAT_MULT@0x74f634 |
| fVar10 | (register, 0x5120, 4) | 0x74f65c | CALL@0x74f664 |
| pCVar1 | (unique, 0x3b500, 8) | 0x74f520 | PTRSUB@0x74f52c, PTRSUB@0x74f52c |
| pCVar1 | (unique, 0x3b500, 8) | 0x74f538 | PTRSUB@0x74f53c, PTRSUB@0x74f53c |
| cVar6 | (register, 0x4040, 1) | 0x74f580 | STORE@0x74f580 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 258

## Decompiler AST

Nodes: 1223 | Edges: 1222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f1b4 | — |
| block_1 | BlockNode | B1 | 0x74f1f8 | — |
| block_2 | BlockNode | B2 | 0x74f1d8 | — |
| block_3 | BlockNode | B3 | 0x74f1f8 | — |
| block_4 | BlockNode | B4 | 0x74f1ec | — |
| block_5 | BlockNode | B5 | 0x74f1f8 | — |
| block_6 | BlockNode | B6 | 0x74f214 | — |
| block_7 | BlockNode | B7 | 0x74f3f8 | — |
| block_8 | BlockNode | B8 | 0x74f400 | — |
| block_9 | BlockNode | B9 | 0x74f408 | — |
| block_10 | BlockNode | B10 | 0x74f1f8 | — |
| block_11 | BlockNode | B11 | 0x74f3bc | — |
| block_12 | BlockNode | B12 | 0x74f49c | — |
| block_13 | BlockNode | B13 | 0x74f4b4 | — |
| block_14 | BlockNode | B14 | 0x74f4c0 | — |
| block_15 | BlockNode | B15 | 0x74f4cc | — |
| block_16 | BlockNode | B16 | 0x74f4e4 | — |
| block_17 | BlockNode | B17 | 0x74f4f8 | — |
| block_18 | BlockNode | B18 | 0x74f644 | — |
| block_19 | BlockNode | B19 | 0x74f500 | — |
| block_20 | BlockNode | B20 | 0x74f65c | — |
| block_21 | BlockNode | B21 | 0x74f3c4 | — |
| block_22 | BlockNode | B22 | 0x74f3d0 | — |
| block_23 | BlockNode | B23 | 0x74f3e8 | — |
| block_24 | BlockNode | B24 | 0x74f50c | — |
| block_25 | BlockNode | B25 | 0x74f520 | — |
| block_26 | BlockNode | B26 | 0x74f520 | — |
| block_27 | BlockNode | B27 | 0x74f538 | — |
| block_28 | BlockNode | B28 | 0x74f538 | — |
| block_29 | BlockNode | B29 | 0x74f564 | — |
| block_30 | BlockNode | B30 | 0x74f5a8 | — |
| block_31 | BlockNode | B31 | 0x74f5c4 | — |
| block_32 | BlockNode | B32 | 0x74f5b0 | — |
| block_33 | BlockNode | B33 | 0x74f5c8 | — |
| block_34 | BlockNode | B34 | 0x74f5f4 | — |
| block_35 | BlockNode | B35 | 0x74f5fc | — |
| block_36 | BlockNode | B36 | 0x74f61c | — |
| block_37 | BlockNode | B37 | 0x74f620 | — |
| block_38 | BlockNode | B38 | 0x74f574 | — |
| block_39 | BlockNode | B39 | 0x74f354 | — |
| block_40 | BlockNode | B40 | 0x74f36c | — |
| block_41 | BlockNode | B41 | 0x74f430 | — |
| block_42 | BlockNode | B42 | 0x74f43c | — |
| block_43 | BlockNode | B43 | 0x74f444 | — |
| block_44 | BlockNode | B44 | 0x74f464 | — |
| block_45 | BlockNode | B45 | 0x74f468 | — |
| block_46 | BlockNode | B46 | 0x74f37c | — |
| block_47 | BlockNode | B47 | 0x74f388 | — |
| block_48 | BlockNode | B48 | 0x74f38c | — |
| block_49 | BlockNode | B49 | 0x74f3ac | — |
| block_50 | BlockNode | B50 | 0x74f3b4 | — |
| block_51 | BlockNode | B51 | 0x74f30c | — |
| block_52 | BlockNode | B52 | 0x74f1fc | — |
| block_53 | BlockNode | B53 | 0x74f47c | — |
| block_54 | BlockNode | B54 | 0x74f1f8 | — |
| block_55 | BlockNode | B55 | 0x74f494 | — |
| block_56 | BlockNode | B56 | 0x74f29c | — |
| block_57 | BlockNode | B57 | 0x74f1f8 | — |
| block_58 | BlockNode | B58 | 0x74f2b4 | — |
| block_59 | BlockNode | B59 | 0x74f2c4 | — |
| block_60 | BlockNode | B60 | 0x74f1fc | — |
| block_61 | BlockNode | B61 | 0x74f238 | — |
| block_62 | BlockNode | B62 | 0x74f1f8 | — |
| block_63 | BlockNode | B63 | 0x74f250 | — |
| block_64 | BlockNode | B64 | 0x74f258 | — |
| block_65 | BlockNode | B65 | 0x74f57c | — |
| block_66 | BlockNode | B66 | 0x74f580 | — |
| block_67 | BlockNode | B67 | 0x74f1fc | — |
| stmt_0 | StmtNode | load | 0x74f1cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f1cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f1d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74f1d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x74f1f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74f1d8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f1d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74f1dc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74f1dc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74f1e0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74f1e4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_20 | StmtNode | assignment | 0x74f1e4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x74f1e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x74f1e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x74f1f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x74f1ec | 13 |
| expr_27 | ExprNode | (unique, 0x100008d7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74f1ec | 14 |
| expr_29 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74f1ec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f1ec | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x100008d7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74f1f0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x74f1f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x74f214, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x74f1fc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74f1fc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74f1fc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74f1fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74f1fc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74f1fc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74f1fc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74f1fc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74f1fc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74f1fc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74f1fc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x74f210 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74f210 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74f210 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | return | 0x74f210 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x100009c7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74f210 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | return | 0x74f210 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (unique, 0x100009bf, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74f210 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | return | 0x74f210 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (unique, 0x100009f7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74f210 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | return | 0x74f210 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74f210 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | return | 0x74f210 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74f210 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | return | 0x74f210 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74f210 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | return | 0x74f210 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74f210 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | return | 0x74f210 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74f210 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | return | 0x74f210 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74f210 | 50 |
| expr_101 | ExprNode | (unique, 0x100009bf, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74f210 | 51 |
| expr_103 | ExprNode | (unique, 0x100009c7, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74f210 | 52 |
| expr_105 | ExprNode | (unique, 0x100009f7, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74f214 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74f214 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x74f234 | 55 |
| expr_111 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x74f238 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74f238 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74f238 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x74f23c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74f23c | 60 |
| expr_121 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x74f240 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74f240 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x74f244 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74f244 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74f248 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x74f24c | 66 |
| expr_133 | ExprNode | None (ram, 0x74f1f8, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x74f250 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74f250 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74f254 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x74f254 | 70 |
| expr_141 | ExprNode | None (ram, 0x74f57c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x74f258 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74f25c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | call | 0x74f268 | 73 |
| expr_147 | ExprNode | None (ram, 0x74f798, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_148 | StmtNode | assignment | 0x74f268 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49f, 4) | — | — |
| stmt_150 | StmtNode | load | 0x74f26c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74f26c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_154 | StmtNode | load | 0x74f270 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74f270 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_158 | StmtNode | load | 0x74f274 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74f274 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74f278 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x74f27c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_166 | StmtNode | assignment | 0x74f27c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4af, 4) | — | — |
| stmt_168 | StmtNode | load | 0x74f280 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74f280 | 85 |
| expr_171 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74f280 | 86 |
| expr_173 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74f280 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x74f288 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x74f288 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x74f288 | 90 |
| expr_181 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74f288 | 91 |
| expr_183 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74f288 | 92 |
| expr_185 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x100009cf, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74f288 | 93 |
| expr_187 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74f288 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009d7, 8) | — | — |
| stmt_190 | StmtNode | load | 0x74f28c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100009df, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x74f28c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74f28c | 97 |
| expr_195 | ExprNode | (unique, 0x10000285, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74f28c | 98 |
| expr_197 | ExprNode | (unique, 0x100009df, 8) (unique, 0x10000285, 8) | — | — |
| stmt_198 | StmtNode | store | 0x74f290 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74f290 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4ba, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74f290 | 101 |
| expr_203 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74f290 | 102 |
| expr_205 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74f290 | 103 |
| expr_207 | ExprNode | (unique, 0x100009ef, 8) (unique, 0x100009e7, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74f290 | 104 |
| expr_209 | ExprNode | (unique, 0x100009e7, 8) (unique, 0x10000295, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x74f290 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100009ef, 8) | — | — |
| stmt_212 | StmtNode | store | 0x74f294 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x74f294 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4bd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74f294 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x74f298 | 109 |
| expr_219 | ExprNode | None (ram, 0x74f584, 1) | — | — |
| stmt_220 | StmtNode | load | 0x74f29c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74f29c | 111 |
| expr_223 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74f29c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | load | 0x74f2a0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74f2a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x74f2a4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74f2a4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x74f2a8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74f2a8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x418, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74f2ac | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x74f2b0 | 120 |
| expr_241 | ExprNode | None (ram, 0x74f1f8, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x74f2b8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000826, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x74f2b8 | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x74f2b8 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74f2b8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000826, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74f2bc | 125 |
| expr_251 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x74f2c0 | 126 |
| expr_253 | ExprNode | None (ram, 0x74f2d0, 1), (register, 0x101, 1) | — | — |
| stmt_254 | StmtNode | load | 0x74f2c4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74f2c4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74f2c4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74f2c4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74f2c8 | 131 |
| expr_263 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x74f2cc | 132 |
| expr_265 | ExprNode | None (ram, 0x74f584, 1), (register, 0x101, 1) | — | — |
| stmt_266 | StmtNode | store | 0x74f2d8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x74f2d8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x457, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x74f2d8 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_272 | StmtNode | store | 0x74f2dc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x74f2dc | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x74f2dc | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_278 | StmtNode | call | 0x74f2e0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x74f2e0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45d, 4) | — | — |
| stmt_282 | StmtNode | call | 0x74f304 | 141 |
| expr_283 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x74f304 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x472, 4) | — | — |
| stmt_286 | StmtNode | load | 0x74f30c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74f30c | 144 |
| expr_289 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74f30c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | load | 0x74f310 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x74f310 | 147 |
| expr_295 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x74f314 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74f314 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | call | 0x74f318 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x74f318 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3cf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x74f31c | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x74f320 | 153 |
| expr_307 | ExprNode | None (ram, 0x74f47c, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | call | 0x74f328 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x74f328 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x74f334 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x74f334 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_316 | StmtNode | call | 0x74f34c | 158 |
| expr_317 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100009b7, 8), (con... | — | — |
| stmt_318 | StmtNode | assignment | 0x74f34c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74f34c | 160 |
| expr_321 | ExprNode | (unique, 0x100009b7, 8) (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | load | 0x74f354 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x74f354 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_326 | StmtNode | load | 0x74f358 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x74f358 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_330 | StmtNode | load | 0x74f35c | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x74f35c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x74f360 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x74f364 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_338 | StmtNode | assignment | 0x74f364 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x74f368 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x74f368 | 171 |
| expr_343 | ExprNode | None (ram, 0x74f430, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | load | 0x74f36c | 172 |
| expr_345 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x74f36c | 173 |
| expr_347 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74f36c | 174 |
| expr_349 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x74f36c | 175 |
| expr_351 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x5, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x74f36c | 176 |
| expr_353 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000365, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x74f36c | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000947, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x74f370 | 178 |
| expr_357 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x74f374 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x5, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x74f378 | 180 |
| expr_361 | ExprNode | None (ram, 0x74f430, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x74f37c | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x74f37c | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x74f380 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x74f384 | 184 |
| expr_369 | ExprNode | None (ram, 0x74f38c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | store | 0x74f388 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x74f388 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x360, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x74f388 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_376 | StmtNode | load | 0x74f38c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74f38c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x74f38c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_382 | StmtNode | load | 0x74f390 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x74f390 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | load | 0x74f394 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x74f394 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x74f398 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x74f39c | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_394 | StmtNode | assignment | 0x74f39c | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x370, 4) | — | — |
| stmt_396 | StmtNode | load | 0x74f3a0 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x74f3a0 | 199 |
| expr_399 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x74f3a0 | 200 |
| expr_401 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x74f3a0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x10000997, 8), (const, 0x6, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x74f3a0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000997, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x74f3a0 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000099f, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x74f3a4 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x74f3a8 | 205 |
| expr_411 | ExprNode | None (ram, 0x74f3b4, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | store | 0x74f3b0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x74f3b0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x383, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x74f3b0 | 208 |
| expr_417 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x74f3b0 | 209 |
| expr_419 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x74f3b0 | 210 |
| expr_421 | ExprNode | (unique, 0x100009af, 8) (unique, 0x100009a7, 8), (const, 0x6, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x74f3b0 | 211 |
| expr_423 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x74f3b0 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009af, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x74f3b4 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x74f3b4 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x74f3b8 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f1cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74f1cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x74f1d4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74f1d4 | if ((unique, 0x31600, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74f1d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74f1d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 6 | 0x74f1dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x74f1dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x74f1e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x74f1e4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 10 | 0x74f1e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 11 | 0x74f1e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74f1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x74f1ec | (unique, 0x100008d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008d7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x74f1ec | (unique, 0x100001cd, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 15 | 0x74f1ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 16 | 0x74f1ec | (register, 0x4040, 8) = cast((unique, 0x100008d7, 8)) | (register, 0x4040, 8) | (unique, 0x100008d7, 8) | inferred |
| 17 | 0x74f1f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x74f1f4 | if ((register, 0x108, 1)) goto (ram, 0x74f214, 1) |  | (ram, 0x74f214, 1), (register, 0x108, 1) | inferred |
| 19 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x74f1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x74f1fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x74f1fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x74f1fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x74f1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 32 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x74f210 | return (unique, 0x100009c7, 8) |  | (const, 0x0, 8), (unique, 0x100009c7, 8) | inferred |
| 34 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x74f210 | return (unique, 0x100009bf, 8) |  | (const, 0x0, 8), (unique, 0x100009bf, 8) | inferred |
| 36 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x74f210 | return (unique, 0x100009f7, 8) |  | (const, 0x0, 8), (unique, 0x100009f7, 8) | inferred |
| 38 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 41 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 47 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x74f210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 49 | 0x74f210 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x74f210 | (unique, 0x100009bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009bf, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x74f210 | (unique, 0x100009c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009c7, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x74f210 | (unique, 0x100009f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009f7, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x74f214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x74f214 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 55 | 0x74f234 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 56 | 0x74f238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x74f238 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74f238 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8), (const, 0x10, 8) | inferred |
| 59 | 0x74f23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 60 | 0x74f23c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x74f240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x74f240 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 63 | 0x74f244 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 64 | 0x74f244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47c, 4) | inferred |
| 65 | 0x74f248 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 66 | 0x74f24c | if ((register, 0x108, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (register, 0x108, 1) | inferred |
| 67 | 0x74f250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x74f250 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 69 | 0x74f254 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x74f254 | if ((unique, 0x31500, 1)) goto (ram, 0x74f57c, 1) |  | (ram, 0x74f57c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x74f258 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 72 | 0x74f25c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 73 | 0x74f268 | (ram, 0x74f798, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x74f798, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 74 | 0x74f268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49f, 4) | inferred |
| 75 | 0x74f26c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x74f26c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 77 | 0x74f270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x74f270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 79 | 0x74f274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x74f274 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 81 | 0x74f278 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x74f27c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 83 | 0x74f27c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4af, 4) | inferred |
| 84 | 0x74f280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x74f280 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 86 | 0x74f280 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x74f280 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 88 | 0x74f288 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x74f288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b5, 4) | inferred |
| 90 | 0x74f288 | (unique, 0x10000265, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 91 | 0x74f288 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 92 | 0x74f288 | (unique, 0x100009d7, 8) = (unique, 0x100009cf, 8) + (const, 0x4, 8) | (unique, 0x100009d7, 8) | (unique, 0x100009cf, 8), (const, 0x4, 8) | exact |
| 93 | 0x74f288 | (unique, 0x100009cf, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x100009cf, 8) | (unique, 0x1000026d, 8) | inferred |
| 94 | 0x74f288 | (unique, 0xc000, 8) = cast((unique, 0x100009d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d7, 8) | inferred |
| 95 | 0x74f28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009df, 8) | exact |
| 96 | 0x74f28c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 97 | 0x74f28c | (unique, 0x10000285, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x74f28c | (unique, 0x100009df, 8) = cast((unique, 0x10000285, 8)) | (unique, 0x100009df, 8) | (unique, 0x10000285, 8) | inferred |
| 99 | 0x74f290 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 100 | 0x74f290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ba, 4) | inferred |
| 101 | 0x74f290 | (unique, 0x1000028d, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 102 | 0x74f290 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 103 | 0x74f290 | (unique, 0x100009ef, 8) = (unique, 0x100009e7, 8) + (const, 0x4, 8) | (unique, 0x100009ef, 8) | (unique, 0x100009e7, 8), (const, 0x4, 8) | exact |
| 104 | 0x74f290 | (unique, 0x100009e7, 8) = cast((unique, 0x10000295, 8)) | (unique, 0x100009e7, 8) | (unique, 0x10000295, 8) | inferred |
| 105 | 0x74f290 | (unique, 0xcb00, 8) = cast((unique, 0x100009ef, 8)) | (unique, 0xcb00, 8) | (unique, 0x100009ef, 8) | inferred |
| 106 | 0x74f294 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 107 | 0x74f294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4bd, 4) | inferred |
| 108 | 0x74f294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 109 | 0x74f298 | branch((ram, 0x74f584, 1)) |  | (ram, 0x74f584, 1) | inferred |
| 110 | 0x74f29c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x74f29c | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x74f29c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8), (const, 0x10, 8) | inferred |
| 113 | 0x74f2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 114 | 0x74f2a0 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x74f2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x74f2a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x74f2a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 118 | 0x74f2a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x418, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x418, 4) | inferred |
| 119 | 0x74f2ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 120 | 0x74f2b0 | if ((register, 0x108, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (register, 0x108, 1) | inferred |
| 121 | 0x74f2b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000826, 8) | exact |
| 122 | 0x74f2b8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 123 | 0x74f2b8 | (unique, 0x100002d5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x74f2b8 | (unique, 0x10000826, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 125 | 0x74f2bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x74f2c0 | if ((register, 0x101, 1)) goto (ram, 0x74f2d0, 1) |  | (ram, 0x74f2d0, 1), (register, 0x101, 1) | inferred |
| 127 | 0x74f2c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x74f2c4 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 129 | 0x74f2c4 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74f2c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | inferred |
| 131 | 0x74f2c8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x74f2cc | if ((register, 0x101, 1)) goto (ram, 0x74f584, 1) |  | (ram, 0x74f584, 1), (register, 0x101, 1) | inferred |
| 133 | 0x74f2d8 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 134 | 0x74f2d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x457, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x457, 4) | inferred |
| 135 | 0x74f2d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 136 | 0x74f2dc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 137 | 0x74f2dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45b, 4) | inferred |
| 138 | 0x74f2dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 139 | 0x74f2e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 140 | 0x74f2e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45d, 4) | inferred |
| 141 | 0x74f304 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x40a0, 8), (const, 0x3dcccccd, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 142 | 0x74f304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x472, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x472, 4) | inferred |
| 143 | 0x74f30c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x74f30c | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x74f30c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x10, 8) | inferred |
| 146 | 0x74f310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 147 | 0x74f310 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x74f314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x74f314 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 150 | 0x74f318 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 151 | 0x74f318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cf, 4) | inferred |
| 152 | 0x74f31c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 153 | 0x74f320 | if ((register, 0x108, 1)) goto (ram, 0x74f47c, 1) |  | (ram, 0x74f47c, 1), (register, 0x108, 1) | inferred |
| 154 | 0x74f328 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 155 | 0x74f328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e0, 4) | inferred |
| 156 | 0x74f334 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x74f334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 158 | 0x74f34c | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x100009b7, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100009b7, 8),... | inferred |
| 159 | 0x74f34c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f7, 4) | inferred |
| 160 | 0x74f34c | (unique, 0x100009b7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009b7, 8) | (register, 0x4008, 8) | inferred |
| 161 | 0x74f354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x74f354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 163 | 0x74f358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x74f358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 165 | 0x74f35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x74f35c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 167 | 0x74f360 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 168 | 0x74f364 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 169 | 0x74f364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33a, 4) | inferred |
| 170 | 0x74f368 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x74f368 | if ((unique, 0x31600, 1)) goto (ram, 0x74f430, 1) |  | (ram, 0x74f430, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x74f36c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x74f36c | (unique, 0x1000035d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 174 | 0x74f36c | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 175 | 0x74f36c | (unique, 0x10000947, 8) = (unique, 0x1000093f, 8) + (const, 0x5, 8) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x5, 8) | exact |
| 176 | 0x74f36c | (unique, 0x1000093f, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000365, 8) | inferred |
| 177 | 0x74f36c | (unique, 0xbc00, 8) = cast((unique, 0x10000947, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000947, 8) | inferred |
| 178 | 0x74f370 | (unique, 0x59b00, 1) = int_or((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 179 | 0x74f374 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x5, 1) | inferred |
| 180 | 0x74f378 | if ((register, 0x108, 1)) goto (ram, 0x74f430, 1) |  | (ram, 0x74f430, 1), (register, 0x108, 1) | inferred |
| 181 | 0x74f37c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x74f37c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 183 | 0x74f380 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 184 | 0x74f384 | if ((register, 0x108, 1)) goto (ram, 0x74f38c, 1) |  | (ram, 0x74f38c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x74f388 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 186 | 0x74f388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x360, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x360, 4) | inferred |
| 187 | 0x74f388 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 188 | 0x74f38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x74f38c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 190 | 0x74f38c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 191 | 0x74f390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x74f390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 193 | 0x74f394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x74f394 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 195 | 0x74f398 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 196 | 0x74f39c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 197 | 0x74f39c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x370, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x370, 4) | inferred |
| 198 | 0x74f3a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x74f3a0 | (unique, 0x100003a5, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 200 | 0x74f3a0 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x8, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x8, 8) | inferred |
| 201 | 0x74f3a0 | (unique, 0x1000099f, 8) = (unique, 0x10000997, 8) + (const, 0x6, 8) | (unique, 0x1000099f, 8) | (unique, 0x10000997, 8), (const, 0x6, 8) | exact |
| 202 | 0x74f3a0 | (unique, 0x10000997, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0x10000997, 8) | (unique, 0x100003ad, 8) | inferred |
| 203 | 0x74f3a0 | (unique, 0xbc00, 8) = cast((unique, 0x1000099f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000099f, 8) | inferred |
| 204 | 0x74f3a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 205 | 0x74f3a8 | if ((register, 0x108, 1)) goto (ram, 0x74f3b4, 1) |  | (ram, 0x74f3b4, 1), (register, 0x108, 1) | inferred |
| 206 | 0x74f3b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 207 | 0x74f3b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x383, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x383, 4) | inferred |
| 208 | 0x74f3b0 | (unique, 0x100003bd, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 209 | 0x74f3b0 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x8, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x8, 8) | inferred |
| 210 | 0x74f3b0 | (unique, 0x100009af, 8) = (unique, 0x100009a7, 8) + (const, 0x6, 8) | (unique, 0x100009af, 8) | (unique, 0x100009a7, 8), (const, 0x6, 8) | exact |
| 211 | 0x74f3b0 | (unique, 0x100009a7, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x100009a7, 8) | (unique, 0x100003c5, 8) | inferred |
| 212 | 0x74f3b0 | (unique, 0xbc00, 8) = cast((unique, 0x100009af, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009af, 8) | inferred |
| 213 | 0x74f3b4 | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 214 | 0x74f3b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 215 | 0x74f3b8 | branch((ram, 0x74f580, 1)) |  | (ram, 0x74f580, 1) | inferred |
| 216 | 0x74f3bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x74f3bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 218 | 0x74f3c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 219 | 0x74f3c0 | if ((unique, 0x31500, 1)) goto (ram, 0x74f49c, 1) |  | (ram, 0x74f49c, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x74f3c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x74f3c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 222 | 0x74f3c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 223 | 0x74f3cc | if ((register, 0x108, 1)) goto (ram, 0x74f50c, 1) |  | (ram, 0x74f50c, 1), (register, 0x108, 1) | inferred |
| 224 | 0x74f3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x74f3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 226 | 0x74f3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x74f3d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 228 | 0x74f3d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x74f3d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 230 | 0x74f3dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 231 | 0x74f3e0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 232 | 0x74f3e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 233 | 0x74f3e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x74f3e4 | if ((unique, 0x31600, 1)) goto (ram, 0x74f584, 1) |  | (ram, 0x74f584, 1), (unique, 0x31600, 1) | inferred |
| 235 | 0x74f3e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x74f3e8 | (unique, 0x10000405, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 237 | 0x74f3e8 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x8, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x8, 8) | inferred |
| 238 | 0x74f3e8 | (unique, 0x10000927, 8) = (unique, 0x1000091f, 8) + (const, 0x5, 8) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (const, 0x5, 8) | exact |
| 239 | 0x74f3e8 | (unique, 0x1000091f, 8) = cast((unique, 0x1000040d, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000040d, 8) | inferred |
| 240 | 0x74f3e8 | (unique, 0xbc00, 8) = cast((unique, 0x10000927, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000927, 8) | inferred |
| 241 | 0x74f3ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 242 | 0x74f3f0 | if ((register, 0x108, 1)) goto (ram, 0x74f580, 1) |  | (ram, 0x74f580, 1), (register, 0x108, 1) | inferred |
| 243 | 0x74f3f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x74f3f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 245 | 0x74f3fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 246 | 0x74f3fc | if ((unique, 0x31500, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (unique, 0x31500, 1) | inferred |
| 247 | 0x74f400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x74f400 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6f, 8) | inferred |
| 249 | 0x74f404 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 250 | 0x74f404 | if ((unique, 0x31500, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (unique, 0x31500, 1) | inferred |
| 251 | 0x74f408 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 252 | 0x74f408 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x74f408 | (unique, 0x10000836, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 254 | 0x74f408 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 255 | 0x74f40c | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 256 | 0x74f410 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 257 | 0x74f410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 258 | 0x74f410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6f, 8) | inferred |
| 259 | 0x74f418 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x74f418 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 261 | 0x74f42c | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x74f42c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 263 | 0x74f42c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x74f42c | (unique, 0x100008df, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100008df, 8) | (register, 0x4000, 4) | inferred |
| 265 | 0x74f42c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 266 | 0x74f42c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 267 | 0x74f42c | (register, 0x4000, 8) = cast((unique, 0x100008df, 8)) | (register, 0x4000, 8) | (unique, 0x100008df, 8) | inferred |
| 268 | 0x74f430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x74f430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 270 | 0x74f434 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 271 | 0x74f438 | if ((register, 0x108, 1)) goto (ram, 0x74f444, 1) |  | (ram, 0x74f444, 1), (register, 0x108, 1) | inferred |
| 272 | 0x74f440 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 273 | 0x74f440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x398, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x398, 4) | inferred |
| 274 | 0x74f440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 275 | 0x74f444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x74f444 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 277 | 0x74f444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 278 | 0x74f448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x74f448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 280 | 0x74f44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x74f44c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 282 | 0x74f450 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 283 | 0x74f454 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 284 | 0x74f454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a8, 4) | inferred |
| 285 | 0x74f458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x74f458 | (unique, 0x1000046d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 287 | 0x74f458 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x8, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000046d, 8), (const, 0x8, 8) | inferred |
| 288 | 0x74f458 | (unique, 0x10000957, 8) = (unique, 0x1000094f, 8) + (const, 0x6, 8) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x6, 8) | exact |
| 289 | 0x74f458 | (unique, 0x1000094f, 8) = cast((unique, 0x10000475, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000475, 8) | inferred |
| 290 | 0x74f458 | (unique, 0xbc00, 8) = cast((unique, 0x10000957, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000957, 8) | inferred |
| 291 | 0x74f45c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 292 | 0x74f460 | if ((register, 0x108, 1)) goto (ram, 0x74f468, 1) |  | (ram, 0x74f468, 1), (register, 0x108, 1) | inferred |
| 293 | 0x74f464 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 294 | 0x74f464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bb, 4) | inferred |
| 295 | 0x74f464 | (unique, 0x10000485, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 296 | 0x74f464 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x8, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000485, 8), (const, 0x8, 8) | inferred |
| 297 | 0x74f464 | (unique, 0x10000967, 8) = (unique, 0x1000095f, 8) + (const, 0x6, 8) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (const, 0x6, 8) | exact |
| 298 | 0x74f464 | (unique, 0x1000095f, 8) = cast((unique, 0x1000048d, 8)) | (unique, 0x1000095f, 8) | (unique, 0x1000048d, 8) | inferred |
| 299 | 0x74f464 | (unique, 0xbc00, 8) = cast((unique, 0x10000967, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000967, 8) | inferred |
| 300 | 0x74f468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x74f468 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 302 | 0x74f468 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 303 | 0x74f468 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 304 | 0x74f468 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ad, 8), (const, 0x8, 8) | inferred |
| 305 | 0x74f46c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 306 | 0x74f46c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c0, 4) | inferred |
| 307 | 0x74f46c | (unique, 0x100004c5, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 308 | 0x74f46c | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x8, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x8, 8) | inferred |
| 309 | 0x74f46c | (unique, 0x10000977, 8) = (unique, 0x1000096f, 8) + (const, 0x4, 8) | (unique, 0x10000977, 8) | (unique, 0x1000096f, 8), (const, 0x4, 8) | exact |
| 310 | 0x74f46c | (unique, 0x1000096f, 8) = cast((unique, 0x100004cd, 8)) | (unique, 0x1000096f, 8) | (unique, 0x100004cd, 8) | inferred |
| 311 | 0x74f46c | (unique, 0xc000, 8) = cast((unique, 0x10000977, 8)) | (unique, 0xc000, 8) | (unique, 0x10000977, 8) | inferred |
| 312 | 0x74f470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000097f, 8) | exact |
| 313 | 0x74f470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 314 | 0x74f470 | (unique, 0x100004e5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 315 | 0x74f470 | (unique, 0x1000097f, 8) = cast((unique, 0x100004e5, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100004e5, 8) | inferred |
| 316 | 0x74f474 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 317 | 0x74f474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c5, 4) | inferred |
| 318 | 0x74f474 | (unique, 0x100004ed, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 319 | 0x74f474 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 320 | 0x74f474 | (unique, 0x1000098f, 8) = (unique, 0x10000987, 8) + (const, 0x4, 8) | (unique, 0x1000098f, 8) | (unique, 0x10000987, 8), (const, 0x4, 8) | exact |
| 321 | 0x74f474 | (unique, 0x10000987, 8) = cast((unique, 0x100004f5, 8)) | (unique, 0x10000987, 8) | (unique, 0x100004f5, 8) | inferred |
| 322 | 0x74f474 | (unique, 0xcb00, 8) = cast((unique, 0x1000098f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000098f, 8) | inferred |
| 323 | 0x74f478 | branch((ram, 0x74f584, 1)) |  | (ram, 0x74f584, 1) | inferred |
| 324 | 0x74f47c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x74f47c | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x74f47c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000505, 8), (const, 0x10, 8) | inferred |
| 327 | 0x74f480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000051d, 8) | exact |
| 328 | 0x74f480 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x74f484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x74f484 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 331 | 0x74f488 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 332 | 0x74f488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x401, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x401, 4) | inferred |
| 333 | 0x74f48c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 334 | 0x74f490 | if ((register, 0x108, 1)) goto (ram, 0x74f1f8, 1) |  | (ram, 0x74f1f8, 1), (register, 0x108, 1) | inferred |
| 335 | 0x74f494 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 336 | 0x74f498 | branch((ram, 0x74f580, 1)) |  | (ram, 0x74f580, 1) | inferred |
| 337 | 0x74f49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x74f49c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 339 | 0x74f4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x74f4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 341 | 0x74f4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x74f4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 343 | 0x74f4a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 344 | 0x74f4ac | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 345 | 0x74f4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 346 | 0x74f4b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x74f4b0 | if ((unique, 0x31600, 1)) goto (ram, 0x74f584, 1) |  | (ram, 0x74f584, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x74f4b4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x74f4b4 | (unique, 0x10000545, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 350 | 0x74f4b4 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x8, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0x8, 8) | inferred |
| 351 | 0x74f4b4 | (unique, 0x100008ef, 8) = (unique, 0x100008e7, 8) + (const, 0x5, 8) | (unique, 0x100008ef, 8) | (unique, 0x100008e7, 8), (const, 0x5, 8) | exact |
| 352 | 0x74f4b4 | (unique, 0x100008e7, 8) = cast((unique, 0x1000054d, 8)) | (unique, 0x100008e7, 8) | (unique, 0x1000054d, 8) | inferred |
| 353 | 0x74f4b4 | (unique, 0xbc00, 8) = cast((unique, 0x100008ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ef, 8) | inferred |
| 354 | 0x74f4bc | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x5, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x5, 1) | inferred |
| 355 | 0x74f4bc | if ((unique, 0x2400, 1)) goto (ram, 0x74f584, 1) |  | (ram, 0x74f584, 1), (unique, 0x2400, 1) | inferred |
| 356 | 0x74f4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x74f4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 358 | 0x74f4c4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x74f4c4 | (unique, 0x10000565, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000565, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 360 | 0x74f4c4 | (unique, 0x10000575, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 361 | 0x74f4c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000575, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000575, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 362 | 0x74f4c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 363 | 0x74f4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x74f574, 1) |  | (ram, 0x74f574, 1), (unique, 0x31600, 1) | inferred |
| 364 | 0x74f4cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000058d, 8) | exact |
| 365 | 0x74f4cc | (unique, 0x1000058d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 366 | 0x74f4d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x74f4d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 368 | 0x74f4d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 369 | 0x74f4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x291, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x291, 4) | inferred |
| 370 | 0x74f4dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 371 | 0x74f4e0 | if ((register, 0x108, 1)) goto (ram, 0x74f574, 1) |  | (ram, 0x74f574, 1), (register, 0x108, 1) | inferred |
| 372 | 0x74f4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000595, 8) | exact |
| 373 | 0x74f4e4 | (unique, 0x10000595, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 374 | 0x74f4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x74f4ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 376 | 0x74f4f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 377 | 0x74f4f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a5, 4) | inferred |
| 378 | 0x74f4f4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 379 | 0x74f4f4 | if ((unique, 0x31300, 1)) goto (ram, 0x74f574, 1) |  | (ram, 0x74f574, 1), (unique, 0x31300, 1) | inferred |
| 380 | 0x74f4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x74f4f8 | (unique, 0x1000059d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 382 | 0x74f4f8 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x1000059d, 8), (const, 0x0, 8) | inferred |
| 383 | 0x74f4f8 | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 384 | 0x74f4f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bd, 8), (const, 0x18, 8) | inferred |
| 385 | 0x74f4fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 386 | 0x74f4fc | if ((unique, 0x31600, 1)) goto (ram, 0x74f644, 1) |  | (ram, 0x74f644, 1), (unique, 0x31600, 1) | inferred |
| 387 | 0x74f500 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 388 | 0x74f500 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 389 | 0x74f500 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 390 | 0x74f500 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 391 | 0x74f504 | (register, 0x5120, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4) | inferred |
| 392 | 0x74f508 | branch((ram, 0x74f65c, 1)) |  | (ram, 0x74f65c, 1) | inferred |
| 393 | 0x74f50c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x74f50c | (unique, 0x100005e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 395 | 0x74f50c | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 396 | 0x74f50c | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 397 | 0x74f50c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000605, 8), (const, 0x18, 8) | inferred |
| 398 | 0x74f510 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x74f510 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 400 | 0x74f514 | (unique, 0x10000625, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x74f514 | (unique, 0x10000635, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (unique, 0x10000625, 8), (const, 0x0, 8) | inferred |
| 402 | 0x74f514 | (unique, 0x10000645, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0x10000635, 8), (const, 0x0, 8) | inferred |
| 403 | 0x74f514 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000645, 8), (const, 0x8, 8) | inferred |
| 404 | 0x74f518 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 405 | 0x74f51c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 406 | 0x74f520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 407 | 0x74f520 | (unique, 0x3b500, 8) = phi((unique, 0x100008bb, 8), (unique, 0x100008c3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008bb, 8), (unique, 0x100008c3, 8) | inferred |
| 408 | 0x74f520 | (unique, 0x100008bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008bb, 8) | (unique, 0x23700, 8) | inferred |
| 409 | 0x74f520 | (unique, 0x100008c3, 8) = copy((unique, 0x1000092f, 8)) | (unique, 0x100008c3, 8) | (unique, 0x1000092f, 8) | inferred |
| 410 | 0x74f520 | (unique, 0x1000092f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092f, 8) | (unique, 0x23700, 8) | inferred |
| 411 | 0x74f524 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x74f524 | (unique, 0x10000665, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 413 | 0x74f524 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 414 | 0x74f524 | (unique, 0x10000685, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000675, 8), (const, 0x0, 8) | inferred |
| 415 | 0x74f524 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000685, 8), (const, 0x18, 8) | inferred |
| 416 | 0x74f528 | (unique, 0x1000069d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 417 | 0x74f528 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0x1000069d, 8), (const, 0x0, 8) | inferred |
| 418 | 0x74f528 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 419 | 0x74f528 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006bd, 8), (const, 0x8, 8) | inferred |
| 420 | 0x74f52c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000878, 8) | exact |
| 421 | 0x74f52c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 422 | 0x74f52c | (unique, 0x100006d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 423 | 0x74f52c | (unique, 0x100006dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 424 | 0x74f52c | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006dd, 8), (const, 0x0, 8) | inferred |
| 425 | 0x74f52c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006ed, 8), (const, 0x4, 8) | inferred |
| 426 | 0x74f52c | (unique, 0x10000856, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 427 | 0x74f52c | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 428 | 0x74f530 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 429 | 0x74f534 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 430 | 0x74f538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 431 | 0x74f538 | (unique, 0x3b500, 8) = phi((unique, 0x100008ab, 8), (unique, 0x100008b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008ab, 8), (unique, 0x100008b3, 8) | inferred |
| 432 | 0x74f538 | (unique, 0x100008ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008ab, 8) | (unique, 0x23700, 8) | inferred |
| 433 | 0x74f538 | (unique, 0x100008b3, 8) = copy((unique, 0x10000937, 8)) | (unique, 0x100008b3, 8) | (unique, 0x10000937, 8) | inferred |
| 434 | 0x74f538 | (unique, 0x10000937, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000937, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x74f53c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000880, 8) | exact |
| 436 | 0x74f53c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 437 | 0x74f53c | (unique, 0x1000070d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 438 | 0x74f53c | (unique, 0x10000715, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 439 | 0x74f53c | (unique, 0x10000725, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 440 | 0x74f53c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000725, 8), (const, 0x4, 8) | inferred |
| 441 | 0x74f53c | (unique, 0x1000085e, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x1000070d, 8), (const, 0x0, 8) | inferred |
| 442 | 0x74f53c | (unique, 0x10000880, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x1000085e, 8), (const, 0x0, 8) | inferred |
| 443 | 0x74f548 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 444 | 0x74f54c | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 445 | 0x74f550 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 446 | 0x74f554 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 447 | 0x74f554 | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 448 | 0x74f558 | (register, 0x50c0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4) | inferred |
| 449 | 0x74f560 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (const, 0x3f7d70a4, 4) | inferred |
| 450 | 0x74f560 | if ((unique, 0x2b00, 1)) goto (ram, 0x74f5a8, 1) |  | (ram, 0x74f5a8, 1), (unique, 0x2b00, 1) | inferred |
| 451 | 0x74f56c | (register, 0x100, 1) = float_lessequal((const, 0x3f8147ae, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x3f8147ae, 4), (register, 0x50c0, 4) | inferred |
| 452 | 0x74f570 | if ((register, 0x100, 1)) goto (ram, 0x74f5a8, 1) |  | (ram, 0x74f5a8, 1), (register, 0x100, 1) | inferred |
| 453 | 0x74f574 | (register, 0x4040, 1) = copy((const, 0x6, 1)) | (register, 0x4040, 1) | (const, 0x6, 1) | inferred |
| 454 | 0x74f574 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 455 | 0x74f578 | branch((ram, 0x74f580, 1)) |  | (ram, 0x74f580, 1) | inferred |
| 456 | 0x74f57c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 457 | 0x74f580 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 458 | 0x74f580 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1),... | inferred |
| 459 | 0x74f580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 460 | 0x74f580 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 461 | 0x74f580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 462 | 0x74f584 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 463 | 0x74f588 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 464 | 0x74f588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 465 | 0x74f5a0 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x32, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const... | inferred |
| 466 | 0x74f5a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 467 | 0x74f5ac | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 468 | 0x74f5ac | if ((unique, 0x2b00, 1)) goto (ram, 0x74f5c4, 1) |  | (ram, 0x74f5c4, 1), (unique, 0x2b00, 1) | inferred |
| 469 | 0x74f5b4 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 470 | 0x74f5b8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 471 | 0x74f5bc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 472 | 0x74f5c0 | branch((ram, 0x74f5c8, 1)) |  | (ram, 0x74f5c8, 1) | inferred |
| 473 | 0x74f5c4 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 474 | 0x74f5c8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 475 | 0x74f5c8 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 476 | 0x74f5c8 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 477 | 0x74f5cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 478 | 0x74f5d4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 479 | 0x74f5d8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 480 | 0x74f5dc | (register, 0x5020, 4) = copy((const, 0x3ca3d70a, 4)) | (register, 0x5020, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 481 | 0x74f5e0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 482 | 0x74f5e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 483 | 0x74f5e4 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 484 | 0x74f5e8 | (register, 0x5060, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4) | inferred |
| 485 | 0x74f5f0 | (unique, 0x2b00, 1) = float_less((const, 0x3ca3d70a, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3ca3d70a, 4), (register, 0x5060, 4) | inferred |
| 486 | 0x74f5f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x74f620, 1) |  | (ram, 0x74f620, 1), (unique, 0x2b00, 1) | inferred |
| 487 | 0x74f5f8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 488 | 0x74f5f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x74f618, 1) |  | (ram, 0x74f618, 1), (unique, 0x2b00, 1) | inferred |
| 489 | 0x74f5f8 | (unique, 0x100008cf, 4) = copy((register, 0x5020, 4)) | (unique, 0x100008cf, 4) | (register, 0x5020, 4) | inferred |
| 490 | 0x74f604 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 491 | 0x74f608 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 492 | 0x74f60c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 493 | 0x74f610 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3ca3d70a, 4) | inferred |
| 494 | 0x74f614 | branch((ram, 0x74f61c, 1)) |  | (ram, 0x74f61c, 1) | inferred |
| 495 | 0x74f614 | (unique, 0x100008cb, 4) = copy((register, 0x5040, 4)) | (unique, 0x100008cb, 4) | (register, 0x5040, 4) | inferred |
| 496 | 0x74f61c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 497 | 0x74f61c | (unique, 0x100008d3, 4) = phi((unique, 0x100008cb, 4), (unique, 0x100008cf, 4)) | (unique, 0x100008d3, 4) | (unique, 0x100008cb, 4), (unique, 0x100008cf, 4) | inferred |
| 498 | 0x74f61c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x74f61c | (register, 0x5040, 4) = copy((unique, 0x100008d3, 4)) | (register, 0x5040, 4) | (unique, 0x100008d3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x74f1b4\n0x74f1d4"]
    BB1["Block 1\n0x74f1f8\n0x74f210"]
    BB2["Block 2\n0x74f1d8\n0x74f1e8"]
    BB3["Block 3\n0x74f1f8\n0x74f210"]
    BB4["Block 4\n0x74f1ec\n0x74f1f4"]
    BB5["Block 5\n0x74f1f8\n0x74f210"]
    BB6["Block 6\n0x74f214\n0x74f234"]
    BB7["Block 7\n0x74f3f8\n0x74f3fc"]
    BB8["Block 8\n0x74f400\n0x74f404"]
    BB9["Block 9\n0x74f408\n0x74f42c"]
    BB10["Block 10\n0x74f1f8\n0x74f210"]
    BB11["Block 11\n0x74f3bc\n0x74f3c0"]
    BB12["Block 12\n0x74f49c\n0x74f4b0"]
    BB13["Block 13\n0x74f4b4\n0x74f4bc"]
    BB14["Block 14\n0x74f4c0\n0x74f4c8"]
    BB15["Block 15\n0x74f4cc\n0x74f4e0"]
    BB16["Block 16\n0x74f4e4\n0x74f4f4"]
    BB17["Block 17\n0x74f4f8\n0x74f4fc"]
    BB18["Block 18\n0x74f644\n0x74f658"]
    BB19["Block 19\n0x74f500\n0x74f508"]
    BB20["Block 20\n0x74f65c\n0x74f6ec"]
    BB21["Block 21\n0x74f3c4\n0x74f3cc"]
    BB22["Block 22\n0x74f3d0\n0x74f3e4"]
    BB23["Block 23\n0x74f3e8\n0x74f3f0"]
    BB24["Block 24\n0x74f50c\n0x74f520"]
    BB25["Block 25\n0x74f520\n0x74f520"]
    BB26["Block 26\n0x74f520\n0x74f538"]
    BB27["Block 27\n0x74f538\n0x74f538"]
    BB28["Block 28\n0x74f538\n0x74f560"]
    BB29["Block 29\n0x74f564\n0x74f570"]
    BB30["Block 30\n0x74f5a8\n0x74f5ac"]
    BB31["Block 31\n0x74f5c4\n0x74f5c4"]
    BB32["Block 32\n0x74f5b0\n0x74f5c0"]
    BB33["Block 33\n0x74f5c8\n0x74f5f0"]
    BB34["Block 34\n0x74f5f4\n0x74f5f8"]
    BB35["Block 35\n0x74f5fc\n0x74f614"]
    BB36["Block 36\n0x74f61c\n0x74f61c"]
    BB37["Block 37\n0x74f620\n0x74f640"]
    BB38["Block 38\n0x74f574\n0x74f578"]
    BB39["Block 39\n0x74f354\n0x74f368"]
    BB40["Block 40\n0x74f36c\n0x74f378"]
    BB41["Block 41\n0x74f430\n0x74f438"]
    BB42["Block 42\n0x74f43c\n0x74f440"]
    BB43["Block 43\n0x74f444\n0x74f460"]
    BB44["Block 44\n0x74f464\n0x74f464"]
    BB45["Block 45\n0x74f468\n0x74f478"]
    BB46["Block 46\n0x74f37c\n0x74f384"]
    BB47["Block 47\n0x74f388\n0x74f388"]
    BB48["Block 48\n0x74f38c\n0x74f3a8"]
    BB49["Block 49\n0x74f3ac\n0x74f3b0"]
    BB50["Block 50\n0x74f3b4\n0x74f3b8"]
    BB51["Block 51\n0x74f30c\n0x74f320"]
    BB52["Block 52\n0x74f1fc\n0x74f350"]
    BB53["Block 53\n0x74f47c\n0x74f490"]
    BB54["Block 54\n0x74f1f8\n0x74f210"]
    BB55["Block 55\n0x74f494\n0x74f498"]
    BB56["Block 56\n0x74f29c\n0x74f2b0"]
    BB57["Block 57\n0x74f1f8\n0x74f210"]
    BB58["Block 58\n0x74f2b4\n0x74f2c0"]
    BB59["Block 59\n0x74f2c4\n0x74f2cc"]
    BB60["Block 60\n0x74f1fc\n0x74f308"]
    BB61["Block 61\n0x74f238\n0x74f24c"]
    BB62["Block 62\n0x74f1f8\n0x74f210"]
    BB63["Block 63\n0x74f250\n0x74f254"]
    BB64["Block 64\n0x74f258\n0x74f298"]
    BB65["Block 65\n0x74f57c\n0x74f57c"]
    BB66["Block 66\n0x74f580\n0x74f580"]
    BB67["Block 67\n0x74f1fc\n0x74f5a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB62
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB62
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB62
    BB6 -->|"switch case"| BB61
    BB6 -->|"switch case"| BB56
    BB6 -->|"switch case"| BB51
    BB6 -->|"switch case"| BB39
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB62
    BB7 -->|"branch false"| BB62
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB62
    BB8 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB67
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB67
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB38
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB67
    BB23 -->|"branch false"| BB66
    BB23 -->|"branch true"| BB67
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB67
    BB38 -->|"fallthrough"| BB66
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB67
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB66
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB67
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB62
    BB55 -->|"fallthrough"| BB66
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB62
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB67
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB67
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f1b4 | 0x74f1d4 | 0 | 2 |
| 1 | 0x74f1f8 | 0x74f210 | 1 | 0 |
| 2 | 0x74f1d8 | 0x74f1e8 | 1 | 2 |
| 3 | 0x74f1f8 | 0x74f210 | 1 | 0 |
| 4 | 0x74f1ec | 0x74f1f4 | 1 | 2 |
| 5 | 0x74f1f8 | 0x74f210 | 1 | 0 |
| 6 | 0x74f214 | 0x74f234 | 1 | 7 |
| 7 | 0x74f3f8 | 0x74f3fc | 1 | 2 |
| 8 | 0x74f400 | 0x74f404 | 1 | 2 |
| 9 | 0x74f408 | 0x74f42c | 1 | 0 |
| 10 | 0x74f1f8 | 0x74f210 | 3 | 0 |
| 11 | 0x74f3bc | 0x74f3c0 | 1 | 2 |
| 12 | 0x74f49c | 0x74f4b0 | 1 | 2 |
| 13 | 0x74f4b4 | 0x74f4bc | 1 | 2 |
| 14 | 0x74f4c0 | 0x74f4c8 | 1 | 2 |
| 15 | 0x74f4cc | 0x74f4e0 | 1 | 2 |
| 16 | 0x74f4e4 | 0x74f4f4 | 1 | 2 |
| 17 | 0x74f4f8 | 0x74f4fc | 1 | 2 |
| 18 | 0x74f644 | 0x74f658 | 1 | 1 |
| 19 | 0x74f500 | 0x74f508 | 1 | 1 |
| 20 | 0x74f65c | 0x74f6ec | 2 | 1 |
| 21 | 0x74f3c4 | 0x74f3cc | 1 | 2 |
| 22 | 0x74f3d0 | 0x74f3e4 | 1 | 2 |
| 23 | 0x74f3e8 | 0x74f3f0 | 1 | 2 |
| 24 | 0x74f50c | 0x74f520 | 1 | 2 |
| 25 | 0x74f520 | 0x74f520 | 1 | 1 |
| 26 | 0x74f520 | 0x74f538 | 2 | 2 |
| 27 | 0x74f538 | 0x74f538 | 1 | 1 |
| 28 | 0x74f538 | 0x74f560 | 2 | 2 |
| 29 | 0x74f564 | 0x74f570 | 1 | 2 |
| 30 | 0x74f5a8 | 0x74f5ac | 2 | 2 |
| 31 | 0x74f5c4 | 0x74f5c4 | 1 | 1 |
| 32 | 0x74f5b0 | 0x74f5c0 | 1 | 1 |
| 33 | 0x74f5c8 | 0x74f5f0 | 2 | 2 |
| 34 | 0x74f5f4 | 0x74f5f8 | 1 | 2 |
| 35 | 0x74f5fc | 0x74f614 | 1 | 1 |
| 36 | 0x74f61c | 0x74f61c | 2 | 1 |
| 37 | 0x74f620 | 0x74f640 | 2 | 1 |
| 38 | 0x74f574 | 0x74f578 | 5 | 1 |
| 39 | 0x74f354 | 0x74f368 | 1 | 2 |
| 40 | 0x74f36c | 0x74f378 | 1 | 2 |
| 41 | 0x74f430 | 0x74f438 | 2 | 2 |
| 42 | 0x74f43c | 0x74f440 | 1 | 1 |
| 43 | 0x74f444 | 0x74f460 | 2 | 2 |
| 44 | 0x74f464 | 0x74f464 | 1 | 1 |
| 45 | 0x74f468 | 0x74f478 | 2 | 1 |
| 46 | 0x74f37c | 0x74f384 | 1 | 2 |
| 47 | 0x74f388 | 0x74f388 | 1 | 1 |
| 48 | 0x74f38c | 0x74f3a8 | 2 | 2 |
| 49 | 0x74f3ac | 0x74f3b0 | 1 | 1 |
| 50 | 0x74f3b4 | 0x74f3b8 | 2 | 1 |
| 51 | 0x74f30c | 0x74f320 | 1 | 2 |
| 52 | 0x74f1fc | 0x74f350 | 1 | 0 |
| 53 | 0x74f47c | 0x74f490 | 1 | 2 |
| 54 | 0x74f1f8 | 0x74f210 | 1 | 0 |
| 55 | 0x74f494 | 0x74f498 | 1 | 1 |
| 56 | 0x74f29c | 0x74f2b0 | 1 | 2 |
| 57 | 0x74f1f8 | 0x74f210 | 1 | 0 |
| 58 | 0x74f2b4 | 0x74f2c0 | 1 | 2 |
| 59 | 0x74f2c4 | 0x74f2cc | 1 | 2 |
| 60 | 0x74f1fc | 0x74f308 | 2 | 0 |
| 61 | 0x74f238 | 0x74f24c | 1 | 2 |
| 62 | 0x74f1f8 | 0x74f210 | 1 | 0 |
| 63 | 0x74f250 | 0x74f254 | 1 | 2 |
| 64 | 0x74f258 | 0x74f298 | 1 | 1 |
| 65 | 0x74f57c | 0x74f57c | 1 | 1 |
| 66 | 0x74f580 | 0x74f580 | 5 | 1 |
| 67 | 0x74f1fc | 0x74f5a4 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x74f1b4\n0x74f1d7"]
    BB1["Block 1\n0x74f1d8\n0x74f1eb"]
    BB2["Block 2\n0x74f1ec\n0x74f1f7"]
    BB3["Block 3\n0x74f1f8\n0x74f1fb"]
    BB4["Block 4\n0x74f1fc\n0x74f213"]
    BB5["Block 5\n0x74f214\n0x74f223"]
    BB6["Block 6\n0x74f224\n0x74f233"]
    BB7["Block 7\n0x74f234\n0x74f237"]
    BB8["Block 8\n0x74f238\n0x74f24f"]
    BB9["Block 9\n0x74f250\n0x74f257"]
    BB10["Block 10\n0x74f258\n0x74f29b"]
    BB11["Block 11\n0x74f29c\n0x74f2b3"]
    BB12["Block 12\n0x74f2b4\n0x74f2c3"]
    BB13["Block 13\n0x74f2c4\n0x74f2cf"]
    BB14["Block 14\n0x74f2d0\n0x74f30b"]
    BB15["Block 15\n0x74f30c\n0x74f323"]
    BB16["Block 16\n0x74f324\n0x74f353"]
    BB17["Block 17\n0x74f354\n0x74f36b"]
    BB18["Block 18\n0x74f36c\n0x74f37b"]
    BB19["Block 19\n0x74f37c\n0x74f387"]
    BB20["Block 20\n0x74f388\n0x74f38b"]
    BB21["Block 21\n0x74f38c\n0x74f3ab"]
    BB22["Block 22\n0x74f3ac\n0x74f3b3"]
    BB23["Block 23\n0x74f3b4\n0x74f3bb"]
    BB24["Block 24\n0x74f3bc\n0x74f3c3"]
    BB25["Block 25\n0x74f3c4\n0x74f3cf"]
    BB26["Block 26\n0x74f3d0\n0x74f3e7"]
    BB27["Block 27\n0x74f3e8\n0x74f3f3"]
    BB28["Block 28\n0x74f3f4\n0x74f3f7"]
    BB29["Block 29\n0x74f3f8\n0x74f3ff"]
    BB30["Block 30\n0x74f400\n0x74f407"]
    BB31["Block 31\n0x74f408\n0x74f42f"]
    BB32["Block 32\n0x74f430\n0x74f43b"]
    BB33["Block 33\n0x74f43c\n0x74f443"]
    BB34["Block 34\n0x74f444\n0x74f463"]
    BB35["Block 35\n0x74f464\n0x74f467"]
    BB36["Block 36\n0x74f468\n0x74f47b"]
    BB37["Block 37\n0x74f47c\n0x74f493"]
    BB38["Block 38\n0x74f494\n0x74f49b"]
    BB39["Block 39\n0x74f49c\n0x74f4b3"]
    BB40["Block 40\n0x74f4b4\n0x74f4bf"]
    BB41["Block 41\n0x74f4c0\n0x74f4cb"]
    BB42["Block 42\n0x74f4cc\n0x74f4e3"]
    BB43["Block 43\n0x74f4e4\n0x74f4f7"]
    BB44["Block 44\n0x74f4f8\n0x74f4ff"]
    BB45["Block 45\n0x74f500\n0x74f50b"]
    BB46["Block 46\n0x74f50c\n0x74f563"]
    BB47["Block 47\n0x74f564\n0x74f573"]
    BB48["Block 48\n0x74f574\n0x74f57b"]
    BB49["Block 49\n0x74f57c\n0x74f57f"]
    BB50["Block 50\n0x74f580\n0x74f583"]
    BB51["Block 51\n0x74f584\n0x74f5a7"]
    BB52["Block 52\n0x74f5a8\n0x74f5af"]
    BB53["Block 53\n0x74f5b0\n0x74f5c3"]
    BB54["Block 54\n0x74f5c4\n0x74f5c7"]
    BB55["Block 55\n0x74f5c8\n0x74f5f3"]
    BB56["Block 56\n0x74f5f4\n0x74f5fb"]
    BB57["Block 57\n0x74f5fc\n0x74f617"]
    BB58["Block 58\n0x74f618\n0x74f61b"]
    BB59["Block 59\n0x74f61c\n0x74f61f"]
    BB60["Block 60\n0x74f620\n0x74f643"]
    BB61["Block 61\n0x74f644\n0x74f65b"]
    BB62["Block 62\n0x74f65c\n0x74f6ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"COMPUTED JUMP"| BB24
    BB7 -->|"COMPUTED JUMP"| BB29
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB49
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB51
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB51
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB4
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB50
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB46
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB51
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB50
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB51
    BB29 -->|"CONDITIONAL JUMP"| BB3
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB3
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB51
    BB37 -->|"CONDITIONAL JUMP"| BB3
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB50
    BB39 -->|"CONDITIONAL JUMP"| BB51
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB61
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB62
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB4
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB51
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f1b4 | 0x74f1d7 | 9 |
| 1 | 0x74f1d8 | 0x74f1eb | 5 |
| 2 | 0x74f1ec | 0x74f1f7 | 3 |
| 3 | 0x74f1f8 | 0x74f1fb | 1 |
| 4 | 0x74f1fc | 0x74f213 | 6 |
| 5 | 0x74f214 | 0x74f223 | 4 |
| 6 | 0x74f224 | 0x74f233 | 4 |
| 7 | 0x74f234 | 0x74f237 | 1 |
| 8 | 0x74f238 | 0x74f24f | 6 |
| 9 | 0x74f250 | 0x74f257 | 2 |
| 10 | 0x74f258 | 0x74f29b | 17 |
| 11 | 0x74f29c | 0x74f2b3 | 6 |
| 12 | 0x74f2b4 | 0x74f2c3 | 4 |
| 13 | 0x74f2c4 | 0x74f2cf | 3 |
| 14 | 0x74f2d0 | 0x74f30b | 15 |
| 15 | 0x74f30c | 0x74f323 | 6 |
| 16 | 0x74f324 | 0x74f353 | 12 |
| 17 | 0x74f354 | 0x74f36b | 6 |
| 18 | 0x74f36c | 0x74f37b | 4 |
| 19 | 0x74f37c | 0x74f387 | 3 |
| 20 | 0x74f388 | 0x74f38b | 1 |
| 21 | 0x74f38c | 0x74f3ab | 8 |
| 22 | 0x74f3ac | 0x74f3b3 | 2 |
| 23 | 0x74f3b4 | 0x74f3bb | 2 |
| 24 | 0x74f3bc | 0x74f3c3 | 2 |
| 25 | 0x74f3c4 | 0x74f3cf | 3 |
| 26 | 0x74f3d0 | 0x74f3e7 | 6 |
| 27 | 0x74f3e8 | 0x74f3f3 | 3 |
| 28 | 0x74f3f4 | 0x74f3f7 | 1 |
| 29 | 0x74f3f8 | 0x74f3ff | 2 |
| 30 | 0x74f400 | 0x74f407 | 2 |
| 31 | 0x74f408 | 0x74f42f | 10 |
| 32 | 0x74f430 | 0x74f43b | 3 |
| 33 | 0x74f43c | 0x74f443 | 2 |
| 34 | 0x74f444 | 0x74f463 | 8 |
| 35 | 0x74f464 | 0x74f467 | 1 |
| 36 | 0x74f468 | 0x74f47b | 5 |
| 37 | 0x74f47c | 0x74f493 | 6 |
| 38 | 0x74f494 | 0x74f49b | 2 |
| 39 | 0x74f49c | 0x74f4b3 | 6 |
| 40 | 0x74f4b4 | 0x74f4bf | 3 |
| 41 | 0x74f4c0 | 0x74f4cb | 3 |
| 42 | 0x74f4cc | 0x74f4e3 | 6 |
| 43 | 0x74f4e4 | 0x74f4f7 | 5 |
| 44 | 0x74f4f8 | 0x74f4ff | 2 |
| 45 | 0x74f500 | 0x74f50b | 3 |
| 46 | 0x74f50c | 0x74f563 | 22 |
| 47 | 0x74f564 | 0x74f573 | 4 |
| 48 | 0x74f574 | 0x74f57b | 2 |
| 49 | 0x74f57c | 0x74f57f | 1 |
| 50 | 0x74f580 | 0x74f583 | 1 |
| 51 | 0x74f584 | 0x74f5a7 | 9 |
| 52 | 0x74f5a8 | 0x74f5af | 2 |
| 53 | 0x74f5b0 | 0x74f5c3 | 5 |
| 54 | 0x74f5c4 | 0x74f5c7 | 1 |
| 55 | 0x74f5c8 | 0x74f5f3 | 11 |
| 56 | 0x74f5f4 | 0x74f5fb | 2 |
| 57 | 0x74f5fc | 0x74f617 | 7 |
| 58 | 0x74f618 | 0x74f61b | 1 |
| 59 | 0x74f61c | 0x74f61f | 1 |
| 60 | 0x74f620 | 0x74f643 | 9 |
| 61 | 0x74f644 | 0x74f65b | 6 |
| 62 | 0x74f65c | 0x74f6ef | 37 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 11 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 6 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 40 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 6 | 51 |
| 51 | 53 |
| 53 | 55 |
| 6 | 56 |
| 56 | 58 |
| 58 | 59 |
| 6 | 61 |
| 0 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 7 | 0..6 | 61, 56, 51, 39, 11, 7, 62 | out_edges=7 |
| jump_table_candidate | 6 | 0x74f234 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartner * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100009c7 |
| return | ['(const, 0x0, 8)', '(unique, 0x100009bf |
| return | ['(const, 0x0, 8)', '(unique, 0x100009f7 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x74f798, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CalcTargetPositions_callee["CalcTargetPositions"]
    CreateNextSubTask -->|"call"| CalcTargetPositions_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateNextSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateNextSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    sinf_callee["sinf"]
    CreateNextSubTask -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CreateNextSubTask -->|"call"| cosf_callee
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    CreateNextSubTask -->|"call"| GetNodeHeadingFromVector_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateNextSubTask -->|"call"| CTaskComplexWander_callee
    SetNextScanTime_callee["SetNextScanTime"]
    CreateNextSubTask -->|"call"| SetNextScanTime_callee
    SetTask_callee["SetTask"]
    CreateNextSubTask -->|"call"| SetTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f1e4` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f244` | Yes | No |  |
| `CalcTargetPositions` | `CTaskComplexPartner` | `0x74f798` | `0x74f268` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f27c` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f2a8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x74f2e0` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x74f304` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f318` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x74f328` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x74f34c` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f364` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f39c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f3e0` | No | Yes | FindActiveTaskByType |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x74f42c` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f454` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f488` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f4ac` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f4d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f4f0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x74f588` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x74f5a0` | No | Yes | CTaskSimpleStandStill |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74f64c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x74f658` | No | Yes | cosf |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` | `0x74f664` | No | Yes | GetNodeHeadingFromVector |
| `operator_new` | `CTask` | `0x32c460` | `0x74f670` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x74f690` | No | Yes | CTaskComplexWander |
| `SetNextScanTime` | `CTaskComplexWanderStandard` | `0x32a5b0` | `0x74f6d0` | No | Yes | SetNextScanTime |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x74f6e8` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883968` | — | — | INDIRECTION | No | Yes |
| `0x8fe5d8` | — | — | DATA | No | Yes |
| `0x93a850` | — | — | DATA | No | Yes |
| `0x93a8e0` | — | — | DATA | No | Yes |
| `0x93a970` | — | — | DATA | No | Yes |
| `0x93aa00` | — | — | DATA | No | Yes |
| `0x93ab08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
