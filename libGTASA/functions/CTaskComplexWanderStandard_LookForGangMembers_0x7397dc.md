# Function: `LookForGangMembers`

> **Qualified Name:** `CTaskComplexWanderStandard::LookForGangMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7397dc` |
| **Signature** | `bool LookForGangMembers(CTaskComplexWanderStandard * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x7397dc` .. `0x7399eb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4572
DWARF DIE: fc627d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LookForGangMembers(CTaskComplexWanderStandard * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7397dc
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: bool LookForGangMembers(CTaskComplexWanderStandard * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long | long
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4572
   DWARF DIE: fc627d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LookForGangMembers(CTaskComplexWanderStandard * this, CPed * pPed)
    */

bool __thiscall
CTaskComplexWanderStandard::LookForGangMembers(CTaskComplexWanderStandard *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  int iVar4;
  CPedGroup *pCVar5;
  CTask *pCVar6;
  CMatrix *pCVar7;
  long lVar8;
  CPed *pPed_00;
  CPedIntelligence *pCVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  CEventAcquaintancePed local_80;
  
                    /* Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: CVector vTargetPos@[???] */
  pCVar5 = CPedGroups::GetPedsGroup(pPed);
  if (pCVar5 == (CPedGroup *)0x0) {
                    /* Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
    CVar15 = CPathFind::TakeWidthIntoAccountForWandering
                       (&ThePaths,(this->super_CTaskComplexWander).m_NextNode,
                        (pPed->super_CPhysical).super_CEntity.RandomSeed);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar9 = pPed->m_pPedIntelligence;
    lVar10 = 0x45;
    fVar14 = CVar15.super_RwV3d.z + 1.0;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    do {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      pPed_00 = (CPed *)(pCVar9->m_taskManager).m_tasks[lVar10 + -1];
      if (pPed_00 != (CPed *)0x0) {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CPed * pOtherPed@[???]
                       Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        pCVar2 = &(pPed_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar7->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        fVar13 = (pCVar2->m_translate).super_RwV3d.y - CVar15.super_RwV3d.y;
        fVar11 = (pCVar2->m_translate).super_RwV3d.x - CVar15.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar12 = (pCVar2->m_translate).super_RwV3d.z - fVar14;
                    /* Begin: lexical_block_3_0_0_4 - Disjoint
                       Unresolved local var: float f2@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_3_0_0_4_1 - Disjoint
                       Unresolved local var: CPedGroup * pOtherPedGroup@[???] */
        if ((((0.0 < ((pCVar1->m_translate).super_RwV3d.y - CVar15.super_RwV3d.y) * fVar13 +
                     fVar11 * ((pCVar1->m_translate).super_RwV3d.x - CVar15.super_RwV3d.x) +
                     fVar12 * ((pCVar1->m_translate).super_RwV3d.z - fVar14)) &&
             (fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12 < 25.0)) &&
            (pCVar5 = CPedGroups::GetPedsGroup(pPed_00), pCVar5 != (CPedGroup *)0x0)) &&
           (iVar3 = CPedGroupMembership::CountMembersExcludingLeader(&pCVar5->m_membership),
           0 < iVar3)) {
                    /* Begin: lexical_block_3_0_0_4_1_1
                       Unresolved local var: CEventAcquaintancePedDislike event@[???]
                       Begin: inline void CEventAcquaintancePedDislike(CEventAcquaintancePedDislike
                       * this, CPed * pAcquaintancePed) */
          CEventAcquaintancePed::CEventAcquaintancePed(&local_80,pPed_00);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
          local_80.super_CEventEditableResponse.super_CEvent._14_2_ = 0x3ac;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_80.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
               (_func_int **)&PTR__CEventAcquaintancePed_009329f0;
          CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_80,false);
                    /* Begin: inline void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed
                       * pPed)
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
          pCVar6 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
          if (pCVar6 != (CTask *)0x0) {
            iVar3 = (*pCVar6->_vptr_CTask[5])(pCVar6);
            iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[5]
                    )(this);
            if (iVar3 == iVar4) {
                    /* Begin: lexical_block_3_0_0_4_1_1_4_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
              iVar3 = (*pCVar6->_vptr_CTask[0xd])(pCVar6);
              iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask
                        [0xd])(this);
              if (iVar3 == iVar4) {
                    /* Begin: lexical_block_3_0_0_4_1_1_4_2_0
                       Unresolved local var: CTaskComplexWanderStandard * p@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
                pCVar6 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                *(uint32 *)&pCVar6[4]._vptr_CTask = CTimer::m_snTimeInMilliseconds + 100000;
              }
            }
          }
          CEventAcquaintancePed::~CEventAcquaintancePed(&local_80);
          return true;
        }
      }
      lVar8 = lVar10 + -0x45;
      lVar10 = lVar10 + 1;
    } while (lVar8 < 0xf);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7397dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7397dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7397dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x739808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x739808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x73980c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x73980c` | **CBRANCH** | `` | `(ram, 0x7398ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x739814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x739814` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x739814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x739818` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x739818` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x739818` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x739818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x739820` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x100000d6, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 15 | `0x739820` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x739820` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x739820` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x739820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x739820` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x739824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x739824` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x739824` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x739824` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x739824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000156, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x739828` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x739828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x739834` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x739834` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x739834` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x739834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x739838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73983c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x739844` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 34 | `0x739848` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 35 | `0x73984c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73984c` | **COPY** | `(unique, 0x10000406, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x73984c` | **COPY** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000416, 8)` | Direct copy/assignment of a value |
| 38 | `0x73984c` | **CAST** | `(unique, 0x10000416, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x739854` | **LOAD** | `(unique, 0x1000041e, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x739854` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x739854` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x739854` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003fe, 8), (unique, 0x10000406, 8), (unique, 0x1000040e...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x739854` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x739854` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x739854` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 46 | `0x739854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ce, 8), (unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x739854` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 48 | `0x739858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x739858` | **CBRANCH** | `` | `(ram, 0x7398dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x73985c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x73985c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73985c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73985c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73985c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x739860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 56 | `0x739860` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x739860` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x739860` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x739860` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x739860` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000023e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x739860` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x739860` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x739864` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x739864` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x739864` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x739864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x739868` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x739868` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x739868` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x739868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73986c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x739870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x739874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x739874` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ee, 8), (unique, 0x100003f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x739874` | **COPY** | `(unique, 0x100003ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x739874` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000426, 8)` | Direct copy/assignment of a value |
| 77 | `0x739874` | **CAST** | `(unique, 0x10000426, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x739878` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 79 | `0x73987c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 80 | `0x739880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 81 | `0x739880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x739880` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x739880` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x739880` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x739880` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x739880` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x739880` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x739884` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x739884` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x739884` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x739884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x739888` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 93 | `0x73988c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 94 | `0x739890` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 95 | `0x739894` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 96 | `0x739898` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 97 | `0x73989c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 98 | `0x73989c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x7398a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 100 | `0x7398a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7398a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 102 | `0x7398a8` | **CBRANCH** | `` | `(ram, 0x7398dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7398ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 104 | `0x7398b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x7398b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x7398b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x7398b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x7398b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 109 | `0x7398bc` | **CBRANCH** | `` | `(ram, 0x7398dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7398c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 111 | `0x7398c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7398c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x7398c8` | **CBRANCH** | `` | `(ram, 0x7398dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7398cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7398d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x7398d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7398d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 118 | `0x7398d8` | **CBRANCH** | `` | `(ram, 0x739910, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7398dc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 120 | `0x7398dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7398e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 122 | `0x7398e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 123 | `0x7398e8` | **CBRANCH** | `` | `(ram, 0x739854, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7398e8` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 125 | `0x7398ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7398f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 127 | `0x73990c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x73990c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x73990c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x73990c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x73990c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x73990c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 133 | `0x739918` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x40a8, 8)` | Direct function call |
| 134 | `0x739918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x739928` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(const, 0x3ac, 2)` | Direct copy/assignment of a value |
| 136 | `0x739930` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(const, 0x0, 8), (const, 0x9329f0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x739930` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 138 | `0x739938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x739938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x739940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x739944` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000436, 8), (c...` | Direct function call |
| 142 | `0x739944` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x23700, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x739944` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x739944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x739944` | **CAST** | `(unique, 0x10000436, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 146 | `0x739948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x739948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73994c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x739950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x739950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x739950` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x739950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x739958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x739958` | **CBRANCH** | `` | `(ram, 0x7399dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x73995c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 156 | `0x73995c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x739964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x739964` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x739968` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x739968` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x739968` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x739968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x73996c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 164 | `0x73996c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73996c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x73996c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73996c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x739978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x739978` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x73997c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x73997c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x73997c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x73997c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x739980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 175 | `0x739984` | **CBRANCH** | `` | `(ram, 0x7399dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x739988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 177 | `0x739988` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x739990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x739990` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x739994` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 181 | `0x739994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x739994` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x739994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x739998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 185 | `0x739998` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x739998` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x739998` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x739998` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7399a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x7399a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7399a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x7399a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7399a8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7399a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7399ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 196 | `0x7399b0` | **CBRANCH** | `` | `(ram, 0x7399dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7399b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x7399b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7399b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7399bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 201 | `0x7399bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7399bc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7399bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7399d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x186a0, 4)` | Integer addition |
| 205 | `0x7399d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 206 | `0x7399d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7399d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7399d8` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7399d8` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 210 | `0x7399dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7399dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7399dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7399e0` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 214 | `0x7399e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7399e0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7399e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 428 | 2291 | 1863 |
| local_80 | (unique, 0x23700, 8) | ? | — | 1925 | 2323 | 398 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1925 | 1926 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1926 | 1933 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1927 | 1928 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1928 | 1933 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1929 | 1930 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1930 | 1933 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1931 | 1933 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1932 | 1933 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1932 | 1932 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 276 | 287 | 11 |
| iVar3 | (register, 0x4000, 4) | ? | — | 419 | 433 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 447 | 461 | 14 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 641 | 2278 | 1637 |
| pCVar2 | (unique, 0x100003ee, 8) | ? | — | 641 | 2315 | 1674 |
| pCVar2 | (unique, 0x100003f6, 8) | ? | — | 641 | 2316 | 1675 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2210 | 2317 | 107 |
| pCVar1 | (unique, 0x100003fe, 8) | ? | — | 2210 | 2317 | 107 |
| pCVar1 | (unique, 0x10000406, 8) | ? | — | 2210 | 2318 | 108 |
| pCVar1 | (unique, 0x1000040e, 8) | ? | — | 2210 | 2319 | 109 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 59 | 2238 | 2179 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 120 | 2271 | 2151 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 408 | 2290 | 1882 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 478 | 2294 | 1816 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 265 | 2283 | 2018 |
| iVar4 | (register, 0x4000, 4) | ? | — | 428 | 433 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 456 | 461 | 5 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 293 | 990 | 697 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 289 | 2244 | 1955 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 97 | 990 | 893 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 61 | 2240 | 2179 |
| pPed_00 | (register, 0x40a8, 8) | ? | — | 117 | 2321 | 2204 |
| lVar8 | (register, 0x4040, 8) | ? | — | 289 | 307 | 18 |
| fVar14 | (register, 0x5140, 4) | ? | — | 98 | 215 | 117 |
| fVar13 | (register, 0x5040, 4) | ? | — | 200 | 240 | 40 |
| fVar12 | (register, 0x5020, 4) | ? | — | 215 | 247 | 32 |
| fVar11 | (register, 0x5000, 4) | ? | — | 205 | 245 | 40 |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 2292 | 2248 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 57 | 537 | 480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderStandard * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7399dc | INDIRECT@0x7399e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x739874 | PTRSUB@0x739880, PTRSUB@0x739880, PTRSUB@0x739884 |
| pCVar1 | (unique, 0x3b500, 8) | 0x739854 | PTRSUB@0x739860, PTRSUB@0x739860, PTRSUB@0x739868, COPY@0x7398e8 |
| lVar10 | (register, 0x40c0, 8) | 0x739854 | INT_ADD@0x739854, INT_ADD@0x7398dc, INT_ADD@0x7398e0 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 121

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7397dc | — |
| block_1 | BlockNode | B1 | 0x739810 | — |
| block_2 | BlockNode | B2 | 0x73984c | — |
| block_3 | BlockNode | B3 | 0x739854 | — |
| block_4 | BlockNode | B4 | 0x73985c | — |
| block_5 | BlockNode | B5 | 0x739874 | — |
| block_6 | BlockNode | B6 | 0x739874 | — |
| block_7 | BlockNode | B7 | 0x7398ac | — |
| block_8 | BlockNode | B8 | 0x7398c0 | — |
| block_9 | BlockNode | B9 | 0x7398cc | — |
| block_10 | BlockNode | B10 | 0x739910 | — |
| block_11 | BlockNode | B11 | 0x73995c | — |
| block_12 | BlockNode | B12 | 0x739988 | — |
| block_13 | BlockNode | B13 | 0x7399b4 | — |
| block_14 | BlockNode | B14 | 0x7398f0 | — |
| block_15 | BlockNode | B15 | 0x7398dc | — |
| block_16 | BlockNode | B16 | 0x7398ec | — |
| stmt_0 | StmtNode | assignment | 0x7397dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7397dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7397dc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | call | 0x739808 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x739808 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x73980c | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x73980c | 6 |
| expr_13 | ExprNode | None (ram, 0x7398ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x739814 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x739814 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x739814 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x739818 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x739818 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x739818 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x739818 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x739820 | 14 |
| expr_29 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x100000d6, 8), (unique, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x739820 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x739820 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x739820 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x739820 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x739820 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x739824 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x739824 | 21 |
| expr_43 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x739824 | 22 |
| expr_45 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x739824 | 23 |
| expr_47 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x739824 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000156, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x739828 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x739828 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x739834 | 27 |
| expr_55 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x739834 | 28 |
| expr_57 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x739834 | 29 |
| expr_59 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x739834 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x739838 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73983c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x739844 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (const, 0x45, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x739848 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x73984c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x73984c | 36 |
| expr_73 | ExprNode | (unique, 0x10000406, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73984c | 37 |
| expr_75 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000416, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73984c | 38 |
| expr_77 | ExprNode | (unique, 0x10000416, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x739854 | 39 |
| expr_79 | ExprNode | (unique, 0x1000041e, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x739854 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (register, 0x40c0, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x739854 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x739854 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003fe, 8), (unique, 0x10000406, 8), (uniqu... | — | — |
| stmt_86 | StmtNode | assignment | 0x739854 | 43 |
| expr_87 | ExprNode | (unique, 0x100001be, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x739854 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x739854 | 45 |
| expr_91 | ExprNode | (unique, 0x100001de, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x739854 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ce, 8), (unique, 0x100001de, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x739854 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000041e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x739858 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x739858 | 49 |
| expr_99 | ExprNode | None (ram, 0x7398dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x73985c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73985c | 51 |
| expr_103 | ExprNode | (unique, 0x100001ee, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73985c | 52 |
| expr_105 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73985c | 53 |
| expr_107 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73985c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x739860 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_112 | StmtNode | load | 0x739860 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x739860 | 57 |
| expr_115 | ExprNode | (unique, 0x10000226, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x739860 | 58 |
| expr_117 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x739860 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x739860 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000023e, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x739860 | 61 |
| expr_123 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x739860 | 62 |
| expr_125 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x739864 | 63 |
| expr_127 | ExprNode | (unique, 0x10000256, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x739864 | 64 |
| expr_129 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x739864 | 65 |
| expr_131 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x739864 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x739868 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x739868 | 68 |
| expr_137 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x739868 | 69 |
| expr_139 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x739868 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73986c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x739870 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x739874 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x739874 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ee, 8), (unique, 0x100003f6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x739874 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x739874 | 76 |
| expr_153 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000426, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x739874 | 77 |
| expr_155 | ExprNode | (unique, 0x10000426, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x739878 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73987c | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | load | 0x739880 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_162 | StmtNode | load | 0x739880 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x739880 | 82 |
| expr_165 | ExprNode | (unique, 0x100002be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x739880 | 83 |
| expr_167 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x739880 | 84 |
| expr_169 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x739880 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d6, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x739880 | 86 |
| expr_173 | ExprNode | (unique, 0x10000386, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x739880 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x739884 | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x739884 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x739884 | 90 |
| expr_181 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x739884 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x739888 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73988c | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x739890 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x739894 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x739898 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x73989c | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73989c | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7398a0 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7398a0 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7398a8 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7398a8 | 102 |
| expr_205 | ExprNode | None (ram, 0x7398dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7398ac | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7398b0 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7398b0 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7398b4 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7398b4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7398b8 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7398bc | 109 |
| expr_219 | ExprNode | None (ram, 0x7398dc, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | call | 0x7398c4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7398c4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x109, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7398c8 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7398c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7398dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7398cc | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | call | 0x7398d0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7398d0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7398d8 | 117 |
| expr_235 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7398d8 | 118 |
| expr_237 | ExprNode | None (ram, 0x739910, 1), (unique, 0x2200, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7398dc | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffbb, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7398dc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_242 | StmtNode | assignment | 0x7398e0 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7398e8 | 122 |
| expr_245 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7398e8 | 123 |
| expr_247 | ExprNode | None (ram, 0x739854, 1), (unique, 0x2400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7398e8 | 124 |
| expr_249 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7398ec | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7398f0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | return | 0x73990c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x73990c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x73990c | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73990c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x73990c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | return | 0x73990c | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | call | 0x739918 | 133 |
| expr_267 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x40a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x739918 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x739928 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8e, 2) (const, 0x3ac, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x739930 | 136 |
| expr_273 | ExprNode | (unique, 0x1000042e, 8) (const, 0x0, 8), (const, 0x9329f0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x739930 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042e, 8) | — | — |
| stmt_276 | StmtNode | load | 0x739938 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x739938 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x739940 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_282 | StmtNode | call | 0x739944 | 141 |
| expr_283 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000436, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x739944 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x23700, 8), (const, 0x18d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x739944 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x18d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x739944 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x739944 | 145 |
| expr_291 | ExprNode | (unique, 0x10000436, 8) (register, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x739948 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x739948 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73994c | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x739950 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x739950 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x198, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x739950 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x198, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x739950 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x198, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x739958 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x739958 | 154 |
| expr_309 | ExprNode | None (ram, 0x7399dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | load | 0x73995c | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73995c | 156 |
| expr_313 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x739964 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x739964 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x739968 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x739968 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1a3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x739968 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1a3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x739968 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_326 | StmtNode | load | 0x73996c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73996c | 164 |
| expr_329 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73996c | 165 |
| expr_331 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73996c | 166 |
| expr_333 | ExprNode | (unique, 0x100003be, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73996c | 167 |
| expr_335 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x739978 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x739978 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x73997c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73997c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x73997c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1ac, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x73997c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ac, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x739980 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x739984 | 175 |
| expr_351 | ExprNode | None (ram, 0x7399dc, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | load | 0x739988 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x739988 | 177 |
| expr_355 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x739990 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x739990 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x739994 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x739994 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x739994 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x739994 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_368 | StmtNode | load | 0x739998 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x739998 | 185 |
| expr_371 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x739998 | 186 |
| expr_373 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x739998 | 187 |
| expr_375 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x739998 | 188 |
| expr_377 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7399a4 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7399a4 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x7399a8 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7399a8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1c8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7399a8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1c8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7399a8 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7399ac | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x7399b0 | 196 |
| expr_393 | ExprNode | None (ram, 0x7399dc, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x7399b4 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7399b4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7399b8 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | call | 0x7399bc | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7399bc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1de, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7399bc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1de, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7399bc | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1de, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7399d4 | 204 |
| expr_409 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x186a0, 4) | — | — |
| stmt_410 | StmtNode | store | 0x7399d8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x23d00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7399d8 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7399d8 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7399d8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000376, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7399d8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000376, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7399dc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x7399dc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x7399dc | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_426 | StmtNode | call | 0x7399e0 | 213 |
| expr_427 | ExprNode | None (ram, 0x31af10, 8), (register, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7399e0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7399e0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1f4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7399e0 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7397dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7397dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x7397dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x739808 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x739808 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 5 | 0x73980c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73980c | if ((unique, 0x31400, 1)) goto (ram, 0x7398ec, 1) |  | (ram, 0x7398ec, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x739814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x739814 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x739814 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x28, 8) | inferred |
| 10 | 0x739818 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x739818 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x739818 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x739818 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x30, 8) | inferred |
| 14 | 0x739820 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x100000d6, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x100000d6, 8), (unique, 0x48f00, 4), ... | inferred |
| 15 | 0x739820 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 16 | 0x739820 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 17 | 0x739820 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 18 | 0x739820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 19 | 0x739820 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 20 | 0x739824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x739824 | (unique, 0x10000136, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x739824 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 23 | 0x739824 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 24 | 0x739824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000156, 8), (const, 0x18, 8) | inferred |
| 25 | 0x739828 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x739828 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x739834 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x739834 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 29 | 0x739834 | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 30 | 0x739834 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 31 | 0x739838 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x73983c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x739844 | (register, 0x40c0, 8) = copy((const, 0x45, 8)) | (register, 0x40c0, 8) | (const, 0x45, 8) | inferred |
| 34 | 0x739848 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 35 | 0x73984c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x73984c | (unique, 0x10000406, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000406, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x73984c | (unique, 0x1000040e, 8) = copy((unique, 0x10000416, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000416, 8) | inferred |
| 38 | 0x73984c | (unique, 0x10000416, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000416, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x739854 | (unique, 0x1000041e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000041e, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x739854 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 41 | 0x739854 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x739854 | (unique, 0x3b500, 8) = phi((unique, 0x100003fe, 8), (unique, 0x10000406, 8), (unique, 0x1000040e, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003fe, 8), (unique, 0x10000406, 8), (unique, 0x100004... | inferred |
| 43 | 0x739854 | (unique, 0x100001be, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x100001be, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x739854 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 45 | 0x739854 | (unique, 0x100001de, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001de, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 46 | 0x739854 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ce, 8), (unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ce, 8), (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 47 | 0x739854 | (register, 0x40a8, 8) = cast((unique, 0x1000041e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000041e, 8) | inferred |
| 48 | 0x739858 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x739858 | if ((unique, 0x31600, 1)) goto (ram, 0x7398dc, 1) |  | (ram, 0x7398dc, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x73985c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x73985c | (unique, 0x100001ee, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73985c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73985c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73985c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x18, 8) | inferred |
| 55 | 0x739860 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 56 | 0x739860 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x739860 | (unique, 0x10000226, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x739860 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x739860 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 60 | 0x739860 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000023e, 8), (const, 0x4, 8) | inferred |
| 61 | 0x739860 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 62 | 0x739860 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x739864 | (unique, 0x10000256, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x739864 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 65 | 0x739864 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 66 | 0x739864 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 67 | 0x739868 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x739868 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x739868 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x739868 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 71 | 0x73986c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 72 | 0x739870 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x739874 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x739874 | (unique, 0x3b500, 8) = phi((unique, 0x100003ee, 8), (unique, 0x100003f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ee, 8), (unique, 0x100003f6, 8) | inferred |
| 75 | 0x739874 | (unique, 0x100003ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ee, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x739874 | (unique, 0x100003f6, 8) = copy((unique, 0x10000426, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000426, 8) | inferred |
| 77 | 0x739874 | (unique, 0x10000426, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000426, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x739878 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x73987c | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x739880 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 81 | 0x739880 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x739880 | (unique, 0x100002be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x739880 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x739880 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 85 | 0x739880 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d6, 8), (const, 0x4, 8) | inferred |
| 86 | 0x739880 | (unique, 0x10000386, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 87 | 0x739880 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 88 | 0x739884 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x739884 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x739884 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 91 | 0x739884 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 92 | 0x739888 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 93 | 0x73988c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x739890 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x739894 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x739898 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 97 | 0x73989c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x73989c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x7398a0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 100 | 0x7398a0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7398a8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 102 | 0x7398a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7398dc, 1) |  | (ram, 0x7398dc, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x7398ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 104 | 0x7398b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x7398b0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x7398b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x7398b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x7398b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 109 | 0x7398bc | if ((register, 0x100, 1)) goto (ram, 0x7398dc, 1) |  | (ram, 0x7398dc, 1), (register, 0x100, 1) | inferred |
| 110 | 0x7398c4 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x40a8, 8) | inferred |
| 111 | 0x7398c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 112 | 0x7398c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7398c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7398dc, 1) |  | (ram, 0x7398dc, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x7398cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x7398d0 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x7398d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 117 | 0x7398d8 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 118 | 0x7398d8 | if ((unique, 0x2200, 1)) goto (ram, 0x739910, 1) |  | (ram, 0x739910, 1), (unique, 0x2200, 1) | inferred |
| 119 | 0x7398dc | (register, 0x4040, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffbb, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffbb, 8) | exact |
| 120 | 0x7398dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 121 | 0x7398e0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 122 | 0x7398e8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 123 | 0x7398e8 | if ((unique, 0x2400, 1)) goto (ram, 0x739854, 1) |  | (ram, 0x739854, 1), (unique, 0x2400, 1) | inferred |
| 124 | 0x7398e8 | (unique, 0x100003fe, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003fe, 8) | (unique, 0x3b500, 8) | inferred |
| 125 | 0x7398ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x7398f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 127 | 0x73990c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x73990c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x73990c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x73990c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x73990c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x73990c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 133 | 0x739918 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x40a8, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x40a8, 8) | inferred |
| 134 | 0x739918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 135 | 0x739928 | (stack, 0xffffffffffffff8e, 2) = copy((const, 0x3ac, 2)) | (stack, 0xffffffffffffff8e, 2) | (const, 0x3ac, 2) | inferred |
| 136 | 0x739930 | (unique, 0x1000042e, 8) = ptrsub((const, 0x0, 8), (const, 0x9329f0, 8)) | (unique, 0x1000042e, 8) | (const, 0x0, 8), (const, 0x9329f0, 8) | inferred |
| 137 | 0x739930 | (unique, 0x23700, 8) = cast((unique, 0x1000042e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042e, 8) | inferred |
| 138 | 0x739938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x739938 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 140 | 0x739940 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 141 | 0x739944 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000436, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000436, 8), ... | inferred |
| 142 | 0x739944 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x23700, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x23700, 8), (const, 0x18d, 4) | inferred |
| 143 | 0x739944 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x18d, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x18d, 4) | inferred |
| 144 | 0x739944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 145 | 0x739944 | (unique, 0x10000436, 8) = cast((register, 0x8, 8)) | (unique, 0x10000436, 8) | (register, 0x8, 8) | inferred |
| 146 | 0x739948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x739948 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 148 | 0x73994c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 149 | 0x739950 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x739950 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x198, 4) | inferred |
| 151 | 0x739950 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x198, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x198, 4) | inferred |
| 152 | 0x739950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 153 | 0x739958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x739958 | if ((unique, 0x31600, 1)) goto (ram, 0x7399dc, 1) |  | (ram, 0x7399dc, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x73995c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 156 | 0x73995c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x739964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x739964 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 159 | 0x739968 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x739968 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a3, 4) | inferred |
| 161 | 0x739968 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1a3, 4) | inferred |
| 162 | 0x739968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 163 | 0x73996c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 164 | 0x73996c | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x73996c | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 166 | 0x73996c | (unique, 0x100003be, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 167 | 0x73996c | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 168 | 0x739978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x739978 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 170 | 0x73997c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x73997c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4) | inferred |
| 172 | 0x73997c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1ac, 4) | inferred |
| 173 | 0x73997c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ac, 4) | inferred |
| 174 | 0x739980 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 175 | 0x739984 | if ((register, 0x108, 1)) goto (ram, 0x7399dc, 1) |  | (ram, 0x7399dc, 1), (register, 0x108, 1) | inferred |
| 176 | 0x739988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 177 | 0x739988 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x739990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x739990 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 180 | 0x739994 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x739994 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4) | inferred |
| 182 | 0x739994 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1bf, 4) | inferred |
| 183 | 0x739994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 184 | 0x739998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 185 | 0x739998 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x739998 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 187 | 0x739998 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 188 | 0x739998 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7399a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x7399a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 191 | 0x7399a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x7399a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c8, 4) | inferred |
| 193 | 0x7399a8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1c8, 4) | inferred |
| 194 | 0x7399a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 195 | 0x7399ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 196 | 0x7399b0 | if ((register, 0x108, 1)) goto (ram, 0x7399dc, 1) |  | (ram, 0x7399dc, 1), (register, 0x108, 1) | inferred |
| 197 | 0x7399b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x7399b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 199 | 0x7399b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 200 | 0x7399bc | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 201 | 0x7399bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1de, 4) | inferred |
| 202 | 0x7399bc | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1de, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1de, 4) | inferred |
| 203 | 0x7399bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 204 | 0x7399d4 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x186a0, 4) | exact |
| 205 | 0x7399d8 | *((unique, 0x1000043e, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x23d00, 4) | exact |
| 206 | 0x7399d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 207 | 0x7399d8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 208 | 0x7399d8 | (unique, 0x10000376, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7399d8 | (unique, 0x1000043e, 8) = cast((unique, 0x10000376, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000376, 8) | inferred |
| 210 | 0x7399dc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 211 | 0x7399dc | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 212 | 0x7399dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 213 | 0x7399e0 | (ram, 0x31af10, 8)((register, 0x8, 8)) |  | (ram, 0x31af10, 8), (register, 0x8, 8) | inferred |
| 214 | 0x7399e0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4) | inferred |
| 215 | 0x7399e0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1f4, 4) | inferred |
| 216 | 0x7399e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7397dc\n0x73980c"]
    BB1["Block 1\n0x739810\n0x73984c"]
    BB2["Block 2\n0x73984c\n0x73984c"]
    BB3["Block 3\n0x739854\n0x739858"]
    BB4["Block 4\n0x73985c\n0x739874"]
    BB5["Block 5\n0x739874\n0x739874"]
    BB6["Block 6\n0x739874\n0x7398a8"]
    BB7["Block 7\n0x7398ac\n0x7398bc"]
    BB8["Block 8\n0x7398c0\n0x7398c8"]
    BB9["Block 9\n0x7398cc\n0x7398d8"]
    BB10["Block 10\n0x739910\n0x739958"]
    BB11["Block 11\n0x73995c\n0x739984"]
    BB12["Block 12\n0x739988\n0x7399b0"]
    BB13["Block 13\n0x7399b4\n0x7399d8"]
    BB14["Block 14\n0x7398f0\n0x7399e8"]
    BB15["Block 15\n0x7398dc\n0x7398e8"]
    BB16["Block 16\n0x7398ec\n0x73990c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7397dc | 0x73980c | 0 | 2 |
| 1 | 0x739810 | 0x73984c | 1 | 2 |
| 2 | 0x73984c | 0x73984c | 1 | 1 |
| 3 | 0x739854 | 0x739858 | 3 | 2 |
| 4 | 0x73985c | 0x739874 | 1 | 2 |
| 5 | 0x739874 | 0x739874 | 1 | 1 |
| 6 | 0x739874 | 0x7398a8 | 2 | 2 |
| 7 | 0x7398ac | 0x7398bc | 1 | 2 |
| 8 | 0x7398c0 | 0x7398c8 | 1 | 2 |
| 9 | 0x7398cc | 0x7398d8 | 1 | 2 |
| 10 | 0x739910 | 0x739958 | 1 | 2 |
| 11 | 0x73995c | 0x739984 | 1 | 2 |
| 12 | 0x739988 | 0x7399b0 | 1 | 2 |
| 13 | 0x7399b4 | 0x7399d8 | 1 | 1 |
| 14 | 0x7398f0 | 0x7399e8 | 4 | 0 |
| 15 | 0x7398dc | 0x7398e8 | 5 | 2 |
| 16 | 0x7398ec | 0x73990c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7397dc\n0x73980f"]
    BB1["Block 1\n0x739810\n0x739853"]
    BB2["Block 2\n0x739854\n0x73985b"]
    BB3["Block 3\n0x73985c\n0x7398ab"]
    BB4["Block 4\n0x7398ac\n0x7398bf"]
    BB5["Block 5\n0x7398c0\n0x7398cb"]
    BB6["Block 6\n0x7398cc\n0x7398db"]
    BB7["Block 7\n0x7398dc\n0x7398eb"]
    BB8["Block 8\n0x7398ec\n0x7398ef"]
    BB9["Block 9\n0x7398f0\n0x73990f"]
    BB10["Block 10\n0x739910\n0x73995b"]
    BB11["Block 11\n0x73995c\n0x739987"]
    BB12["Block 12\n0x739988\n0x7399b3"]
    BB13["Block 13\n0x7399b4\n0x7399db"]
    BB14["Block 14\n0x7399dc\n0x7399eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7397dc | 0x73980f | 13 |
| 1 | 0x739810 | 0x739853 | 17 |
| 2 | 0x739854 | 0x73985b | 2 |
| 3 | 0x73985c | 0x7398ab | 20 |
| 4 | 0x7398ac | 0x7398bf | 5 |
| 5 | 0x7398c0 | 0x7398cb | 3 |
| 6 | 0x7398cc | 0x7398db | 4 |
| 7 | 0x7398dc | 0x7398eb | 4 |
| 8 | 0x7398ec | 0x7398ef | 1 |
| 9 | 0x7398f0 | 0x73990f | 8 |
| 10 | 0x739910 | 0x73995b | 19 |
| 11 | 0x73995c | 0x739987 | 11 |
| 12 | 0x739988 | 0x7399b3 | 11 |
| 13 | 0x7399b4 | 0x7399db | 10 |
| 14 | 0x7399dc | 0x7399eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderStandard * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| global_write | addr: (unique, 0x1000043e, 8) |
| call_arg | callee: (ram, 0x31af10, 8) |

## Call Graph

```mermaid
flowchart LR
    LookForGangMembers["LookForGangMembers"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForGangMembers
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForGangMembers
    GetPedsGroup_callee["GetPedsGroup"]
    LookForGangMembers -->|"call"| GetPedsGroup_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    LookForGangMembers -->|"call"| TakeWidthIntoAccountForWandering_callee
    GetPedsGroup_callee["GetPedsGroup"]
    LookForGangMembers -->|"call"| GetPedsGroup_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    LookForGangMembers -->|"call"| CountMembersExcludingLeader_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    LookForGangMembers -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    LookForGangMembers -->|"call"| Add_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForGangMembers -->|"call"| GetActiveTask_callee
    None_callee[""]
    LookForGangMembers --->|"indirect"| None_callee
    None_callee[""]
    LookForGangMembers --->|"indirect"| None_callee
    None_callee[""]
    LookForGangMembers --->|"indirect"| None_callee
    None_callee[""]
    LookForGangMembers --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForGangMembers -->|"call"| GetActiveTask_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    LookForGangMembers -->|"call"| _CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexWanderStandard` | `0x73971c` |
| `ScanForStuff` | `CTaskComplexWanderProstitute` | `0x73ae08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x739808` | No | Yes | GetPedsGroup |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x739820` | No | Yes | TakeWidthIntoAccountForWandering |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7398c4` | No | Yes | GetPedsGroup |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x7398d0` | No | Yes | CountMembersExcludingLeader |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x739918` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x739944` | No | Yes | Add |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739950` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739968` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73997c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739994` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7399a8` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x7399bc` | No | Yes | GetActiveTask |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x7399e0` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bf8` | — | — | INDIRECTION | No | Yes |
| `0x8fad38` | — | — | DATA | No | Yes |
| `0x7397a4` | CTaskComplexWanderStandard::ScanForStuff | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73aeac` | CTaskComplexWanderProstitute::ScanForStuff | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
