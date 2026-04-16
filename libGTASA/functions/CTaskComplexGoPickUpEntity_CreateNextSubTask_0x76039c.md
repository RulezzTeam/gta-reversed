# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76039c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x76039c` .. `0x76066f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1499
DWARF DIE: 10680f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76039c
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: CTask * CreateNextSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1499
   DWARF DIE: 10680f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoPickUpEntity * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoPickUpEntity::CreateNextSubTask(CTaskComplexGoPickUpEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  int iVar4;
  CTaskSimpleAchieveHeading *this_00;
  CEntity *pCVar5;
  CColModel *pCVar6;
  CTask *pCVar7;
  CTask *pCVar8;
  AssocGroupId AVar9;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  CPedIntelligence *pCVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_pHoldEntity != (CEntity *)0x0) {
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x134) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
      this->m_nStartTime = CTimer::m_snTimeInMilliseconds;
      pCVar7 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
      if (pCVar7 == (CTask *)0x0) {
        pCVar12 = pPed->m_pPedIntelligence;
        pCVar7 = CTask::operator_new(0x58);
        pCVar5 = this->m_pHoldEntity;
                    /* Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
        pCVar7->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
        pCVar8 = pCVar7 + 1;
        pCVar8->_vptr_CTask = (_func_int **)pCVar5;
        *(undefined2 *)((long)&pCVar7[2]._vptr_CTask + 4) = 0x106;
        *(undefined4 *)((long)&pCVar7[2].m_pParent + 4) = 0x13e;
        *(undefined4 *)&pCVar7[3]._vptr_CTask = 0x51;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        pCVar7[1].m_pParent = (CTask *)0x0;
        *(undefined4 *)&pCVar7[2]._vptr_CTask = 0;
        *(undefined1 *)&pCVar7[4].m_pParent = 0;
        pCVar7[3].m_pParent = (CTask *)0x0;
        pCVar7[4]._vptr_CTask = (_func_int **)0x0;
        *(undefined2 *)((long)&pCVar7[4].m_pParent + 1) = 1;
        pCVar7[5]._vptr_CTask = (_func_int **)0x0;
        *(RwReal *)&pCVar7[2]._vptr_CTask = (this->m_vecAttachOffset).super_RwV3d.z;
        pCVar7[1].m_pParent = *(CTask **)&(this->m_vecAttachOffset).super_RwV3d;
        if (pCVar5 != (CEntity *)0x0) {
          pCVar5->m_nFlags = (CFlags)((ulong)pCVar5->m_nFlags | 0x400);
          CEntity::RegisterReference((CEntity *)pCVar8->_vptr_CTask,(CEntity **)pCVar8);
        }
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
        CTaskManager::SetTaskSecondary(&pCVar12->m_taskManager,pCVar7,4);
      }
    }
    else {
      if (iVar4 == 0x386) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float fAttachTime@[???] */
        uVar17 = 0x3f19999a;
        if (this->m_nAnimGroup == ANIM_CARRY_BOX) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: float fBoxBottomZ@[???] */
          pCVar5 = this->m_pHoldEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pCVar5->super_CPlaceable).m_pMat;
          pCVar2 = &(pCVar5->super_CPlaceable).m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          fVar13 = (pCVar2->m_translate).super_RwV3d.z;
          pCVar6 = CEntity::GetColModel(pCVar5);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          fVar14 = (pCVar2->m_translate).super_RwV3d.z;
          fVar13 = fVar13 + (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          if (fVar13 <= fVar14) {
            if (fVar13 + 0.55 <= fVar14) goto LAB_007605bc;
            uVar17 = 0x3e888889;
            AVar9 = ANIM_CARRY_BOX_05;
          }
          else {
            uVar17 = 0x3e4ccccd;
            AVar9 = ANIM_CARRY_BOX_105;
          }
          this->m_nAnimGroup = AVar9;
        }
LAB_007605bc:
        pCVar7 = CTask::operator_new(0x68);
        pCVar5 = this->m_pHoldEntity;
        AVar9 = this->m_nAnimGroup;
                    /* Begin: inline void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, float fTimeToAttach)
                       Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
        pCVar7->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
        pCVar8 = pCVar7 + 1;
        pCVar8->_vptr_CTask = (_func_int **)pCVar5;
        *(undefined2 *)((long)&pCVar7[2]._vptr_CTask + 4) = 0x106;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        pCVar7[1].m_pParent = (CTask *)0x0;
        *(undefined4 *)&pCVar7[2]._vptr_CTask = 0;
        *(undefined4 *)((long)&pCVar7[2].m_pParent + 4) = 0x13d;
        *(AssocGroupId *)&pCVar7[3]._vptr_CTask = AVar9;
        *(undefined1 *)&pCVar7[4].m_pParent = 0;
        pCVar7[3].m_pParent = (CTask *)0x0;
        pCVar7[4]._vptr_CTask = (_func_int **)0x0;
        *(undefined2 *)((long)&pCVar7[4].m_pParent + 1) = 1;
        pCVar7[5]._vptr_CTask = (_func_int **)0x0;
        *(RwReal *)&pCVar7[2]._vptr_CTask = (this->m_vecAttachOffset).super_RwV3d.z;
        pCVar7[1].m_pParent = *(CTask **)&(this->m_vecAttachOffset).super_RwV3d;
        if (pCVar5 != (CEntity *)0x0) {
          pCVar5->m_nFlags = (CFlags)((ulong)pCVar5->m_nFlags | 0x400);
          CEntity::RegisterReference((CEntity *)pCVar8->_vptr_CTask,(CEntity **)pCVar8);
        }
        *(undefined4 *)&pCVar7[5].m_pParent = uVar17;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        *(undefined8 *)((long)&pCVar7[5].m_pParent + 4) = 0;
        *(undefined4 *)((long)&pCVar7[6]._vptr_CTask + 4) = 0;
        pCVar7->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b328;
        RVar3 = (this->m_vecGoTargetOffset).super_RwV3d.z;
                    /* Begin: inline void SetTargetOffset(CTaskSimplePickUpEntity * this, CVector
                       vecTargetOffset) */
        *(undefined8 *)((long)&pCVar7[5].m_pParent + 4) =
             *(undefined8 *)&(this->m_vecGoTargetOffset).super_RwV3d;
        *(RwReal *)((long)&pCVar7[6]._vptr_CTask + 4) = RVar3;
        return pCVar7;
      }
      if (iVar4 == 0x387) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecDelta@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (this->m_pHoldEntity->super_CPlaceable).m_pMat;
        pCVar2 = &(this->m_pHoldEntity->super_CPlaceable).m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar13 = (pCVar2->m_translate).super_RwV3d.x;
        fVar14 = (pCVar2->m_translate).super_RwV3d.y;
        fVar15 = (pCVar1->m_translate).super_RwV3d.x;
        fVar16 = (pCVar1->m_translate).super_RwV3d.y;
        this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ATan2(float y, float x) */
        fVar13 = atan2f(-(fVar13 - fVar15),fVar14 - fVar16);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fVar13,1.0,0.001);
        return (CTask *)this_00;
      }
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7603b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7603b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7603bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7603bc` | **CBRANCH** | `` | `(ram, 0x760510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7603c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7603c0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7603c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7603c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 8 | `0x7603c4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7603c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7603c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7603cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x7603cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7603d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| 14 | `0x7603d4` | **CBRANCH** | `` | `(ram, 0x760454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7603d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 16 | `0x7603dc` | **CBRANCH** | `` | `(ram, 0x76052c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7603e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 18 | `0x7603e4` | **CBRANCH** | `` | `(ram, 0x760510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7603e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7603e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7603ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7603ec` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7603ec` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7603ec` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7603ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7603f0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7603f0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7603f0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7603f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7603f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7603f8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7603f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7603fc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7603fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x760400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x760404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x760408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x760408` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000933, 8), (unique, 0x1000093b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x760408` | **COPY** | `(unique, 0x10000933, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x760408` | **COPY** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000acb, 8)` | Direct copy/assignment of a value |
| 41 | `0x760408` | **CAST** | `(unique, 0x10000acb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x76040c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x760410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x760414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x760414` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000913, 8), (unique, 0x1000091b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x760414` | **COPY** | `(unique, 0x10000913, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x760414` | **COPY** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000ad3, 8)` | Direct copy/assignment of a value |
| 48 | `0x760414` | **CAST** | `(unique, 0x10000ad3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x760418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8)` | Load value from memory address |
| 50 | `0x760418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x760418` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x760418` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x760418` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x760418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x760418` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x760418` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x1000077b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x76041c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8)` | Load value from memory address |
| 58 | `0x76041c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x76041c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76041c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76041c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76041c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76041c` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76041c` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x760420` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 66 | `0x760424` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 67 | `0x760428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 68 | `0x760428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76042c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 70 | `0x760438` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 71 | `0x760438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76044c` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 73 | `0x76044c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x760464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 75 | `0x760464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x760464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x760468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x760468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76046c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x760470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 81 | `0x760470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x760474` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x760474` | **CBRANCH** | `` | `(ram, 0x760510, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x760478` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x760478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x760480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 87 | `0x760480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x760484` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x760484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76048c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000943, 8)` | Direct function call |
| 91 | `0x76048c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76048c` | **CAST** | `(unique, 0x10000943, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x7604a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x1000094b, 8)` | Store value to memory address |
| 94 | `0x7604a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7604a4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7604a4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7604a4` | **CAST** | `(unique, 0x1000094b, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 98 | `0x7604ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x10000953, 8)` | Store value to memory address |
| 99 | `0x7604ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7604ac` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7604ac` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7604ac` | **CAST** | `(unique, 0x10000953, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 103 | `0x7604b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x106, 2)` | Store value to memory address |
| 104 | `0x7604b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7604b0` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7604b0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7604b0` | **INT_ADD** | `(unique, 0x10000963, 8)` | `(unique, 0x1000095b, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x7604b0` | **CAST** | `(unique, 0x1000095b, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 109 | `0x7604b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000963, 8)` | Type cast without changing bit representation |
| 110 | `0x7604b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x13e, 4)` | Store value to memory address |
| 111 | `0x7604b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8), (const, 0x51, 4)` | Store value to memory address |
| 112 | `0x7604b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7604b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7604b8` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7604b8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7604b8` | **INT_ADD** | `(unique, 0x10000973, 8)` | `(unique, 0x1000096b, 8), (const, 0x4, 8)` | Integer addition |
| 117 | `0x7604b8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7604b8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7604b8` | **CAST** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 120 | `0x7604b8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000973, 8)` | Type cast without changing bit representation |
| 121 | `0x7604b8` | **CAST** | `(unique, 0x1000097b, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 122 | `0x7604c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x7604c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7604c0` | **PTRADD** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7604c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7604c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000983, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x7604c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7604c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7604c4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7604c4` | **CAST** | `(unique, 0x10000983, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 131 | `0x7604c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098b, 8), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x7604c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7604c8` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7604c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7604c8` | **CAST** | `(unique, 0x1000098b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 136 | `0x7604cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x7604cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x7604cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7604cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7604cc` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7604cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7604cc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7604cc` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7604d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 145 | `0x7604d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7604d0` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7604d0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7604d0` | **INT_ADD** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000993, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x7604d0` | **CAST** | `(unique, 0x10000993, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 150 | `0x7604d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000099b, 8)` | Type cast without changing bit representation |
| 151 | `0x7604d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x7604d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7604d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7604d4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7604d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7604d8` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7604d8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7604d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7604dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x7604dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7604dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7604dc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7604dc` | **CAST** | `(unique, 0x100009a3, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 164 | `0x7604e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ab, 8)` | Load value from memory address |
| 165 | `0x7604e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7604e0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7604e0` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 168 | `0x7604e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 169 | `0x7604e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7604e4` | **PTRADD** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7604e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000353, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7604e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x7604e8` | **CBRANCH** | `` | `(ram, 0x760500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7604ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x7604ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7604f0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100009b3, 8), (const, 0x400, 8)` | Bitwise OR |
| 177 | `0x7604f0` | **CAST** | `(unique, 0x100009b3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 178 | `0x7604f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009bb, 8)` | Store value to memory address |
| 179 | `0x7604f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7604f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7604f4` | **CAST** | `(unique, 0x100009bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 182 | `0x7604f8` | **LOAD** | `(unique, 0x100009c3, 8)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 183 | `0x7604f8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7604f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009c3, 8)` | Type cast without changing bit representation |
| 185 | `0x7604fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100009cb, 8)` | Direct function call |
| 186 | `0x7604fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7604fc` | **CAST** | `(unique, 0x100009cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 188 | `0x760500` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x760500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x76050c` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 191 | `0x76050c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x760510` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x760514` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 194 | `0x760514` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 195 | `0x760514` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 196 | `0x760514` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 197 | `0x760528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 198 | `0x760528` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 199 | `0x760528` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x760528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 201 | `0x760528` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 202 | `0x760528` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000adb, 8)` | Return from current function |
| 203 | `0x760528` | **CAST** | `(unique, 0x10000adb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x76052c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x76052c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x760534` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 207 | `0x760538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| 208 | `0x76053c` | **CBRANCH** | `` | `(ram, 0x7605bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x760540` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x760540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x760544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x760544` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x760544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000393, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x760548` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x760548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x76054c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x760550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x760554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x760554` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000923, 8), (unique, 0x1000092b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x760554` | **COPY** | `(unique, 0x10000923, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 221 | `0x760554` | **COPY** | `(unique, 0x1000092b, 8)` | `(unique, 0x100009d3, 8)` | Direct copy/assignment of a value |
| 222 | `0x760554` | **CAST** | `(unique, 0x100009d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 223 | `0x760558` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x760558` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x760558` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x760558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x76055c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x76055c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x760560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x760560` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x760560` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x760560` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x760560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000413, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x760564` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x760564` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x760564` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x760564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x760568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x760568` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x760568` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x760568` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x760568` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x760568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x76056c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x760570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x760574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x760574` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000903, 8), (unique, 0x1000090b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x760574` | **COPY** | `(unique, 0x10000903, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 249 | `0x760574` | **COPY** | `(unique, 0x1000090b, 8)` | `(unique, 0x100009db, 8)` | Direct copy/assignment of a value |
| 250 | `0x760574` | **CAST** | `(unique, 0x100009db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x760578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x760578` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x760578` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x760578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x76057c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 256 | `0x760580` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 257 | `0x760584` | **CBRANCH** | `` | `(ram, 0x760598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x76058c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 259 | `0x760590` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| 260 | `0x760594` | **BRANCH** | `` | `(ram, 0x7605b8, 1)` | Unconditional jump to target address |
| 261 | `0x7605a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f0ccccd, 4)` | Floating-point addition |
| 262 | `0x7605a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 263 | `0x7605a8` | **CBRANCH** | `` | `(ram, 0x7605bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7605b0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e888889, 4)` | Direct copy/assignment of a value |
| 265 | `0x7605b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| 266 | `0x7605b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 267 | `0x7605b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7605b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7605b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7605b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7605bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7605bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7605c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 274 | `0x7605c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7605c4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x7605c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7605c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x7605c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7605d0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100009e3, 8)` | Direct function call |
| 280 | `0x7605d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7605d0` | **CAST** | `(unique, 0x100009e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 282 | `0x7605e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x100009eb, 8)` | Store value to memory address |
| 283 | `0x7605e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7605e8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7605e8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7605e8` | **CAST** | `(unique, 0x100009eb, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 287 | `0x7605f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8), (unique, 0x100009f3, 8)` | Store value to memory address |
| 288 | `0x7605f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7605f0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7605f0` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7605f0` | **CAST** | `(unique, 0x100009f3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 292 | `0x7605f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x106, 2)` | Store value to memory address |
| 293 | `0x7605f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7605f4` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7605f4` | **INT_ADD** | `(unique, 0x10000a03, 8)` | `(unique, 0x100009fb, 8), (const, 0x4, 8)` | Integer addition |
| 296 | `0x7605f4` | **PTRADD** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7605f4` | **CAST** | `(unique, 0x100009fb, 8)` | `(unique, 0x1000050b, 8)` | Type cast without changing bit representation |
| 298 | `0x7605f4` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000a03, 8)` | Type cast without changing bit representation |
| 299 | `0x7605fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 300 | `0x7605fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7605fc` | **PTRADD** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7605fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x760600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0b, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x760600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x760600` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x760600` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x760600` | **CAST** | `(unique, 0x10000a0b, 8)` | `(unique, 0x1000054b, 8)` | Type cast without changing bit representation |
| 308 | `0x760604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x13d, 4)` | Store value to memory address |
| 309 | `0x760604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a23, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 310 | `0x760604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x760604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x760604` | **PTRADD** | `(unique, 0x10000813, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x760604` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000813, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x760604` | **INT_ADD** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000a13, 8), (const, 0x4, 8)` | Integer addition |
| 315 | `0x760604` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x760604` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x760604` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0x1000081b, 8)` | Type cast without changing bit representation |
| 318 | `0x760604` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000a1b, 8)` | Type cast without changing bit representation |
| 319 | `0x760604` | **CAST** | `(unique, 0x10000a23, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| 320 | `0x760608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2b, 8), (const, 0x0, 1)` | Store value to memory address |
| 321 | `0x760608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x760608` | **PTRADD** | `(unique, 0x10000833, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x760608` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000833, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x760608` | **CAST** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100005a3, 8)` | Type cast without changing bit representation |
| 325 | `0x76060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 326 | `0x76060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 8)` | Store value to memory address |
| 327 | `0x76060c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76060c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76060c` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x76060c` | **PTRADD** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x76060c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000843, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x76060c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x760610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x1, 2)` | Store value to memory address |
| 334 | `0x760610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x760610` | **PTRADD** | `(unique, 0x1000085b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x760610` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x760610` | **INT_ADD** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a33, 8), (const, 0x1, 8)` | Integer addition |
| 338 | `0x760610` | **CAST** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 339 | `0x760610` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000a3b, 8)` | Type cast without changing bit representation |
| 340 | `0x760614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f3, 8), (const, 0x0, 8)` | Store value to memory address |
| 341 | `0x760614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x760614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x760614` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x760618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x760618` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x760618` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x760618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000643, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x76061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 349 | `0x76061c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x76061c` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x76061c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x76061c` | **CAST** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000663, 8)` | Type cast without changing bit representation |
| 353 | `0x760620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a4b, 8)` | Load value from memory address |
| 354 | `0x760620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x760620` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x760620` | **CAST** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000673, 8)` | Type cast without changing bit representation |
| 357 | `0x760624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 358 | `0x760624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x760624` | **PTRADD** | `(unique, 0x10000883, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x760624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x760628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x760628` | **CBRANCH** | `` | `(ram, 0x760640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x76062c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x76062c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x760630` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000a53, 8), (const, 0x400, 8)` | Bitwise OR |
| 366 | `0x760630` | **CAST** | `(unique, 0x10000a53, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 367 | `0x760634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a5b, 8)` | Store value to memory address |
| 368 | `0x760634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x760634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x760634` | **CAST** | `(unique, 0x10000a5b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 371 | `0x760638` | **LOAD** | `(unique, 0x10000a63, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fb, 8)` | Load value from memory address |
| 372 | `0x760638` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x760638` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a63, 8)` | Type cast without changing bit representation |
| 374 | `0x76063c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000a6b, 8)` | Direct function call |
| 375 | `0x76063c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76063c` | **CAST** | `(unique, 0x10000a6b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 377 | `0x760640` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x760648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a73, 8), (register, 0x5100, 4)` | Store value to memory address |
| 379 | `0x760648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x760648` | **PTRADD** | `(unique, 0x10000893, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x760648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000893, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x760648` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 383 | `0x76064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 384 | `0x76064c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x76064c` | **PTRADD** | `(unique, 0x100008a3, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x76064c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100008a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x76064c` | **INT_ADD** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000a7b, 8), (const, 0x4, 8)` | Integer addition |
| 388 | `0x76064c` | **CAST** | `(unique, 0x10000a7b, 8)` | `(unique, 0x100008ab, 8)` | Type cast without changing bit representation |
| 389 | `0x76064c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a83, 8)` | Type cast without changing bit representation |
| 390 | `0x760650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 391 | `0x760650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x760650` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x760650` | **INT_ADD** | `(unique, 0x10000a93, 8)` | `(unique, 0x10000a8b, 8), (const, 0x4, 8)` | Integer addition |
| 394 | `0x760650` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x760650` | **CAST** | `(unique, 0x10000a8b, 8)` | `(unique, 0x100006bb, 8)` | Type cast without changing bit representation |
| 396 | `0x760650` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0x10000a93, 8)` | Type cast without changing bit representation |
| 397 | `0x760658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x10000a9b, 8)` | Store value to memory address |
| 398 | `0x760658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x760658` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0x93b328, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x760658` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x760658` | **CAST** | `(unique, 0x10000a9b, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 402 | `0x76065c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa3, 8)` | Load value from memory address |
| 403 | `0x76065c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x76065c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x76065c` | **CAST** | `(unique, 0x10000aa3, 8)` | `(unique, 0x100006fb, 8)` | Type cast without changing bit representation |
| 406 | `0x760660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x760660` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x760660` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x760660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000713, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x760664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 411 | `0x760664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x760664` | **PTRADD** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x760664` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x760664` | **INT_ADD** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000aab, 8), (const, 0x4, 8)` | Integer addition |
| 415 | `0x760664` | **CAST** | `(unique, 0x10000aab, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 416 | `0x760664` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ab3, 8)` | Type cast without changing bit representation |
| 417 | `0x760668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000753, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 418 | `0x760668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x760668` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x760668` | **INT_ADD** | `(unique, 0x10000ac3, 8)` | `(unique, 0x10000abb, 8), (const, 0x4, 8)` | Integer addition |
| 421 | `0x760668` | **PTRADD** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x760668` | **CAST** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000743, 8)` | Type cast without changing bit representation |
| 423 | `0x760668` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0x10000ac3, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar17 | (register, 0x5100, 4) | ? | — | 458 | 1652 | 1194 |
| uVar17 | (register, 0x5100, 4) | ? | — | 242 | 1652 | 1410 |
| uVar17 | (register, 0x5100, 4) | ? | — | 1652 | 1680 | 28 |
| uVar17 | (register, 0x5100, 4) | ? | — | 362 | 1680 | 1318 |
| uVar17 | (register, 0x5100, 4) | ? | — | 514 | 1680 | 1166 |
| fVar16 | (register, 0x5060, 4) | ? | — | 160 | 170 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 142 | 165 | 23 |
| fVar13 | (register, 0x5000, 4) | ? | — | 187 | 202 | 15 |
| fVar13 | (register, 0x5020, 4) | ? | — | 341 | 1666 | 1325 |
| fVar13 | (register, 0x5120, 4) | ? | — | 292 | 341 | 49 |
| pPed | (register, 0x4008, 8) | ? | — | 1916 | 2017 | 101 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 543 | 1995 | 1452 |
| fVar15 | (register, 0x5040, 4) | ? | — | 154 | 165 | 11 |
| fVar14 | (register, 0x5000, 4) | ? | — | 336 | 1673 | 1337 |
| fVar14 | (register, 0x5020, 4) | ? | — | 148 | 170 | 22 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 731 | 2005 | 1274 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 727 | 2034 | 1307 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 732 | 1939 | 1207 |
| pCVar2 | (unique, 0x10000903, 8) | ? | — | 727 | 2182 | 1455 |
| pCVar2 | (unique, 0x1000090b, 8) | ? | — | 727 | 2183 | 1456 |
| pCVar2 | (unique, 0x10000923, 8) | ? | — | 731 | 2186 | 1455 |
| pCVar2 | (unique, 0x1000092b, 8) | ? | — | 731 | 2187 | 1456 |
| pCVar2 | (unique, 0x10000933, 8) | ? | — | 732 | 2188 | 1456 |
| pCVar2 | (unique, 0x1000093b, 8) | ? | — | 732 | 2189 | 1457 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 729 | 1945 | 1216 |
| pCVar1 | (unique, 0x10000913, 8) | ? | — | 729 | 2184 | 1455 |
| pCVar1 | (unique, 0x1000091b, 8) | ? | — | 729 | 2185 | 1456 |
| iVar4 | (register, 0x4000, 4) | ? | — | 43 | 71 | 28 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 478 | 484 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1910 | 2108 | 198 |
| AVar9 | (unique, 0x48f00, 4) | ? | — | 377 | 415 | 38 |
| AVar9 | (register, 0x4040, 4) | ? | — | 370 | 1679 | 1309 |
| AVar9 | (register, 0x4040, 4) | ? | — | 1677 | 1679 | 2 |
| AVar9 | (register, 0x4040, 4) | ? | — | 1678 | 1679 | 1 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1956 | 2207 | 251 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 2147 | 2227 | 80 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 81 | 1937 | 1856 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 262 | 2004 | 1742 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 300 | 2033 | 1733 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 91 | 1936 | 1845 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 260 | 2001 | 1741 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 375 | 2212 | 1837 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 548 | 2192 | 1644 |
| this_00 | (register, 0x4000, 8) | ? | — | 176 | 2144 | 1968 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 539 | 540 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 546 | 2190 | 1644 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 373 | 2210 | 1837 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 298 | 2024 | 1726 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoPickUpEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoPickUpEntity * | (register, 0x4000, 8) |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CColModel * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar17 | (register, 0x5100, 4) | 0x7605bc | STORE@0x760648 |
| uVar17 | (register, 0x5100, 4) | 0x7605b8 | MULTIEQUAL@0x7605bc |
| pCVar2 | (unique, 0x3b500, 8) | 0x760554 | PTRSUB@0x760558 |
| pCVar2 | (unique, 0x3b500, 8) | 0x760574 | PTRSUB@0x760578 |
| pCVar2 | (unique, 0x3b500, 8) | 0x760408 | PTRSUB@0x760418, PTRSUB@0x760418 |
| pCVar1 | (unique, 0x3b500, 8) | 0x760414 | PTRSUB@0x76041c, PTRSUB@0x76041c |
| AVar9 | (register, 0x4040, 4) | 0x7605b8 | STORE@0x7605b8 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 174

## Decompiler AST

Nodes: 876 | Edges: 875

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76039c | — |
| block_1 | BlockNode | B1 | 0x7603c0 | — |
| block_2 | BlockNode | B2 | 0x760454 | — |
| block_3 | BlockNode | B3 | 0x760478 | — |
| block_4 | BlockNode | B4 | 0x7604ec | — |
| block_5 | BlockNode | B5 | 0x760500 | — |
| block_6 | BlockNode | B6 | 0x7603d8 | — |
| block_7 | BlockNode | B7 | 0x76052c | — |
| block_8 | BlockNode | B8 | 0x760540 | — |
| block_9 | BlockNode | B9 | 0x760554 | — |
| block_10 | BlockNode | B10 | 0x760554 | — |
| block_11 | BlockNode | B11 | 0x760574 | — |
| block_12 | BlockNode | B12 | 0x760574 | — |
| block_13 | BlockNode | B13 | 0x760598 | — |
| block_14 | BlockNode | B14 | 0x7605ac | — |
| block_15 | BlockNode | B15 | 0x760588 | — |
| block_16 | BlockNode | B16 | 0x7605b8 | — |
| block_17 | BlockNode | B17 | 0x7605bc | — |
| block_18 | BlockNode | B18 | 0x76062c | — |
| block_19 | BlockNode | B19 | 0x760514 | — |
| block_20 | BlockNode | B20 | 0x7603e0 | — |
| block_21 | BlockNode | B21 | 0x7603e8 | — |
| block_22 | BlockNode | B22 | 0x760408 | — |
| block_23 | BlockNode | B23 | 0x760408 | — |
| block_24 | BlockNode | B24 | 0x760414 | — |
| block_25 | BlockNode | B25 | 0x760414 | — |
| block_26 | BlockNode | B26 | 0x760510 | — |
| stmt_0 | StmtNode | load | 0x7603b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7603b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7603bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7603bc | 3 |
| expr_7 | ExprNode | None (ram, 0x760510, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7603c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7603c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7603c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7603c4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7603c4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7603c8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7603c8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7603cc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7603cc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7603d0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x134, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7603d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x760454, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7603d8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7603dc | 16 |
| expr_33 | ExprNode | None (ram, 0x76052c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7603e0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7603e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x760510, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7603e8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7603e8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7603ec | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7603ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7603ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7603ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7603ec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7603f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7603f0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7603f0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7603f0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7603f8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7603f8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7603f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7603fc | 33 |
| expr_67 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7603fc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x760400 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x760404 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x760408 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x760408 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000933, 8), (unique, 0x1000093b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x760408 | 39 |
| expr_79 | ExprNode | (unique, 0x10000933, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x760408 | 40 |
| expr_81 | ExprNode | (unique, 0x1000093b, 8) (unique, 0x10000acb, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x760408 | 41 |
| expr_83 | ExprNode | (unique, 0x10000acb, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76040c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x760410 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x760414 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x760414 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000913, 8), (unique, 0x1000091b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x760414 | 46 |
| expr_93 | ExprNode | (unique, 0x10000913, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x760414 | 47 |
| expr_95 | ExprNode | (unique, 0x1000091b, 8) (unique, 0x10000ad3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x760414 | 48 |
| expr_97 | ExprNode | (unique, 0x10000ad3, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x760418 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007b3, 8) | — | — |
| stmt_100 | StmtNode | load | 0x760418 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x760418 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x760418 | 52 |
| expr_105 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x760418 | 53 |
| expr_107 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x760418 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x760418 | 55 |
| expr_111 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x760418 | 56 |
| expr_113 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x1000077b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x76041c | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007bb, 8) | — | — |
| stmt_116 | StmtNode | load | 0x76041c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76041c | 59 |
| expr_119 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76041c | 60 |
| expr_121 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76041c | 61 |
| expr_123 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76041c | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76041c | 63 |
| expr_127 | ExprNode | (unique, 0x10000783, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76041c | 64 |
| expr_129 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x10000783, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x760420 | 65 |
| expr_131 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x760424 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | call | 0x760428 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x760428 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76042c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_140 | StmtNode | call | 0x760438 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x760438 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_144 | StmtNode | call | 0x76044c | 72 |
| expr_145 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_146 | StmtNode | assignment | 0x76044c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_148 | StmtNode | store | 0x760464 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x760464 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x210, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x760464 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | load | 0x760468 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x760468 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76046c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x760470 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x760470 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x760474 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x760474 | 83 |
| expr_167 | ExprNode | None (ram, 0x760510, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | load | 0x760478 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x760478 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_172 | StmtNode | call | 0x760480 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x760480 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x222, 4) | — | — |
| stmt_176 | StmtNode | load | 0x760484 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x760484 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | call | 0x76048c | 90 |
| expr_181 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000943, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76048c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x227, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76048c | 92 |
| expr_185 | ExprNode | (unique, 0x10000943, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | store | 0x7604a4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x1000094b, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7604a4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x235, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7604a4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7604a4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7604a4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000094b, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7604ac | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x10000953, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7604ac | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x239, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7604ac | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7604ac | 101 |
| expr_203 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7604ac | 102 |
| expr_205 | ExprNode | (unique, 0x10000953, 8) (register, 0x40b0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7604b0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x106, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7604b0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7604b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7604b0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7604b0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000963, 8) (unique, 0x1000095b, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7604b0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000095b, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7604b0 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000963, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7604b8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x13e, 4) | — | — |
| stmt_222 | StmtNode | store | 0x7604b8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000097b, 8), (const, 0x51, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7604b8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x241, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7604b8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x243, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7604b8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7604b8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7604b8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000973, 8) (unique, 0x1000096b, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7604b8 | 117 |
| expr_235 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7604b8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7604b8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000096b, 8) (unique, 0x10000273, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7604b8 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000973, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7604b8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000097b, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_244 | StmtNode | store | 0x7604c0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7604c0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x247, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7604c0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7604c0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7604c4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000983, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7604c4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7604c4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7604c4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7604c4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000983, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_262 | StmtNode | store | 0x7604c8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000098b, 8), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7604c8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7604c8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7604c8 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7604c8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000098b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7604cc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7604cc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7604cc | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x254, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7604cc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x256, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7604cc | 140 |
| expr_281 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7604cc | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002c3, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7604cc | 142 |
| expr_285 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7604cc | 143 |
| expr_287 | ExprNode | (unique, 0x100002db, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x7604d0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7604d0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x259, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7604d0 | 146 |
| expr_293 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7604d0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7604d0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000099b, 8) (unique, 0x10000993, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7604d0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000993, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7604d0 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000099b, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7604d4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7604d4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7604d4 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7604d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000303, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7604d8 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7604d8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7604d8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7604d8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031b, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x7604dc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009a3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7604dc | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x261, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7604dc | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7604dc | 162 |
| expr_325 | ExprNode | (unique, 0x1000033b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7604dc | 163 |
| expr_327 | ExprNode | (unique, 0x100009a3, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7604e0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100009ab, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7604e0 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7604e0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000034b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7604e0 | 167 |
| expr_335 | ExprNode | (unique, 0x100009ab, 8) (unique, 0x1000034b, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7604e4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7604e4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x265, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7604e4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7604e4 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000353, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7604e8 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x7604e8 | 173 |
| expr_347 | ExprNode | None (ram, 0x760500, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | load | 0x7604ec | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7604ec | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7604f0 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x100009b3, 8), (const, 0x400, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7604f0 | 177 |
| expr_355 | ExprNode | (unique, 0x100009b3, 8) (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | store | 0x7604f4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009bb, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7604f4 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7604f4 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7604f4 | 181 |
| expr_363 | ExprNode | (unique, 0x100009bb, 8) (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7604f8 | 182 |
| expr_365 | ExprNode | (unique, 0x100009c3, 8) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7604f8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000373, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7604f8 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (unique, 0x100009c3, 8) | — | — |
| stmt_370 | StmtNode | call | 0x7604fc | 185 |
| expr_371 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100009cb, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7604fc | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x270, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7604fc | 187 |
| expr_375 | ExprNode | (unique, 0x100009cb, 8) (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x760500 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x760500 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x76050c | 190 |
| expr_381 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_382 | StmtNode | assignment | 0x76050c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x760510 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x760514 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x760514 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x760514 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x760514 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | return | 0x760528 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x760528 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x760528 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | return | 0x760528 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x760528 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_404 | StmtNode | return | 0x760528 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (unique, 0x10000adb, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x760528 | 203 |
| expr_407 | ExprNode | (unique, 0x10000adb, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | load | 0x76052c | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x76052c | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x760534 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x760538 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x51, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x76053c | 208 |
| expr_417 | ExprNode | None (ram, 0x7605bc, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | load | 0x760540 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x760540 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | load | 0x760544 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x760544 | 212 |
| expr_425 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x760544 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000393, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x760548 | 214 |
| expr_429 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x760548 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ab, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x76054c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x760550 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x760554 | 218 |
| expr_437 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x760554 | 219 |
| expr_439 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000923, 8), (unique, 0x1000092b, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x760554 | 220 |
| expr_441 | ExprNode | (unique, 0x10000923, 8) (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x760554 | 221 |
| expr_443 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x100009d3, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x760554 | 222 |
| expr_445 | ExprNode | (unique, 0x100009d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | load | 0x760558 | 223 |
| expr_447 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x760558 | 224 |
| expr_449 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x760558 | 225 |
| expr_451 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x760558 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | call | 0x76055c | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x76055c | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_458 | StmtNode | load | 0x760560 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x760560 | 230 |
| expr_461 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x760560 | 231 |
| expr_463 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x760560 | 232 |
| expr_465 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x760560 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000413, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x760564 | 234 |
| expr_469 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x760564 | 235 |
| expr_471 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7603b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7603b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7603bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7603bc | if ((unique, 0x31600, 1)) goto (ram, 0x760510, 1) |  | (ram, 0x760510, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7603c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7603c0 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7603c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7603c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 8 | 0x7603c4 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7603c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7603c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7603cc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x7603cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x7603d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 14 | 0x7603d4 | if ((register, 0x108, 1)) goto (ram, 0x760454, 1) |  | (ram, 0x760454, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7603d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 16 | 0x7603dc | if ((register, 0x108, 1)) goto (ram, 0x76052c, 1) |  | (ram, 0x76052c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7603e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 18 | 0x7603e4 | if ((register, 0x108, 1)) goto (ram, 0x760510, 1) |  | (ram, 0x760510, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7603e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7603e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7603ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7603ec | (unique, 0x10000103, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7603ec | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7603ec | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7603ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7603f0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7603f0 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7603f0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7603f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7603f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7603f8 | (unique, 0x10000173, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7603f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x18, 8) | inferred |
| 33 | 0x7603fc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7603fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 35 | 0x760400 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x760404 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 37 | 0x760408 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x760408 | (unique, 0x3b500, 8) = phi((unique, 0x10000933, 8), (unique, 0x1000093b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000933, 8), (unique, 0x1000093b, 8) | inferred |
| 39 | 0x760408 | (unique, 0x10000933, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000933, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x760408 | (unique, 0x1000093b, 8) = copy((unique, 0x10000acb, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000acb, 8) | inferred |
| 41 | 0x760408 | (unique, 0x10000acb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000acb, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x76040c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 43 | 0x760410 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x760414 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x760414 | (unique, 0x3b500, 8) = phi((unique, 0x10000913, 8), (unique, 0x1000091b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000913, 8), (unique, 0x1000091b, 8) | inferred |
| 46 | 0x760414 | (unique, 0x10000913, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000913, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x760414 | (unique, 0x1000091b, 8) = copy((unique, 0x10000ad3, 8)) | (unique, 0x1000091b, 8) | (unique, 0x10000ad3, 8) | inferred |
| 48 | 0x760414 | (unique, 0x10000ad3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ad3, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x760418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007b3, 8) | exact |
| 50 | 0x760418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x760418 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x760418 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x760418 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 54 | 0x760418 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 55 | 0x760418 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x760418 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x1000077b, 8), (const, 0x0, 8) | inferred |
| 57 | 0x76041c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007bb, 8) | exact |
| 58 | 0x76041c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x76041c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x76041c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x76041c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 62 | 0x76041c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 63 | 0x76041c | (unique, 0x10000783, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x76041c | (unique, 0x100007bb, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (unique, 0x10000783, 8), (const, 0x0, 8) | inferred |
| 65 | 0x760420 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x760424 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x760428 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 68 | 0x760428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 69 | 0x76042c | (register, 0x5000, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 70 | 0x760438 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 71 | 0x760438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 72 | 0x76044c | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3a83126f, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 73 | 0x76044c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 74 | 0x760464 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 75 | 0x760464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |
| 76 | 0x760464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x760468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x760468 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 79 | 0x76046c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 80 | 0x760470 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 81 | 0x760470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 82 | 0x760474 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x760474 | if ((unique, 0x31400, 1)) goto (ram, 0x760510, 1) |  | (ram, 0x760510, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x760478 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x760478 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 86 | 0x760480 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 87 | 0x760480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 88 | 0x760484 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x760484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x76048c | (ram, 0x32b7f0, 8)((unique, 0x10000943, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000943, 8) | inferred |
| 91 | 0x76048c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 92 | 0x76048c | (unique, 0x10000943, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000943, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x7604a4 | *((unique, 0x1000023b, 8)) = (unique, 0x1000094b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x1000094b, 8) | exact |
| 94 | 0x7604a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 95 | 0x7604a4 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 96 | 0x7604a4 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7604a4 | (unique, 0x1000094b, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x1000094b, 8) | (unique, 0x100000bb, 8) | inferred |
| 98 | 0x7604ac | *((unique, 0x1000024b, 8)) = (unique, 0x10000953, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x10000953, 8) | exact |
| 99 | 0x7604ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 100 | 0x7604ac | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x7604ac | (unique, 0x1000024b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7604ac | (unique, 0x10000953, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000953, 8) | (register, 0x40b0, 8) | inferred |
| 103 | 0x7604b0 | *((unique, 0xbe00, 8)) = (const, 0x106, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x106, 2) | exact |
| 104 | 0x7604b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 105 | 0x7604b0 | (unique, 0x10000253, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 106 | 0x7604b0 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7604b0 | (unique, 0x10000963, 8) = (unique, 0x1000095b, 8) + (const, 0x4, 8) | (unique, 0x10000963, 8) | (unique, 0x1000095b, 8), (const, 0x4, 8) | exact |
| 108 | 0x7604b0 | (unique, 0x1000095b, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x1000095b, 8) | (unique, 0x1000025b, 8) | inferred |
| 109 | 0x7604b0 | (unique, 0xbe00, 8) = cast((unique, 0x10000963, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000963, 8) | inferred |
| 110 | 0x7604b8 | *((unique, 0xef00, 8)) = (const, 0x13e, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x13e, 4) | exact |
| 111 | 0x7604b8 | *((unique, 0x1000097b, 8)) = (const, 0x51, 4) |  | (const, 0x1b1, 4), (unique, 0x1000097b, 8), (const, 0x51, 4) | exact |
| 112 | 0x7604b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 113 | 0x7604b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 114 | 0x7604b8 | (unique, 0x1000026b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 115 | 0x7604b8 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7604b8 | (unique, 0x10000973, 8) = (unique, 0x1000096b, 8) + (const, 0x4, 8) | (unique, 0x10000973, 8) | (unique, 0x1000096b, 8), (const, 0x4, 8) | exact |
| 117 | 0x7604b8 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 118 | 0x7604b8 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7604b8 | (unique, 0x1000096b, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x1000096b, 8) | (unique, 0x10000273, 8) | inferred |
| 120 | 0x7604b8 | (unique, 0xef00, 8) = cast((unique, 0x10000973, 8)) | (unique, 0xef00, 8) | (unique, 0x10000973, 8) | inferred |
| 121 | 0x7604b8 | (unique, 0x1000097b, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0x1000097b, 8) | (unique, 0x1000028b, 8) | inferred |
| 122 | 0x7604c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x7604c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x247, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x247, 4) | inferred |
| 124 | 0x7604c0 | (unique, 0x10000293, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 125 | 0x7604c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7604c4 | *((unique, 0x10000983, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000983, 8), (const, 0x0, 4) | exact |
| 127 | 0x7604c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 128 | 0x7604c4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 129 | 0x7604c4 | (unique, 0x100002ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7604c4 | (unique, 0x10000983, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0x10000983, 8) | (unique, 0x100002ab, 8) | inferred |
| 131 | 0x7604c8 | *((unique, 0x1000098b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000098b, 8), (const, 0x0, 1) | exact |
| 132 | 0x7604c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24e, 4) | inferred |
| 133 | 0x7604c8 | (unique, 0x100002b3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 134 | 0x7604c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x7604c8 | (unique, 0x1000098b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000098b, 8) | (unique, 0xbc00, 8) | inferred |
| 136 | 0x7604cc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 137 | 0x7604cc | *((unique, 0x100002db, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0x0, 8) | exact |
| 138 | 0x7604cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 139 | 0x7604cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x256, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x256, 4) | inferred |
| 140 | 0x7604cc | (unique, 0x100002c3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 141 | 0x7604cc | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 142 | 0x7604cc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 143 | 0x7604cc | (unique, 0x100002db, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7604d0 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 145 | 0x7604d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x259, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x259, 4) | inferred |
| 146 | 0x7604d0 | (unique, 0x100002e3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 147 | 0x7604d0 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7604d0 | (unique, 0x1000099b, 8) = (unique, 0x10000993, 8) + (const, 0x1, 8) | (unique, 0x1000099b, 8) | (unique, 0x10000993, 8), (const, 0x1, 8) | exact |
| 149 | 0x7604d0 | (unique, 0x10000993, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x10000993, 8) | (unique, 0x100002eb, 8) | inferred |
| 150 | 0x7604d0 | (unique, 0xcb00, 8) = cast((unique, 0x1000099b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000099b, 8) | inferred |
| 151 | 0x7604d4 | *((unique, 0x10000303, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8) | exact |
| 152 | 0x7604d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 153 | 0x7604d4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 154 | 0x7604d4 | (unique, 0x10000303, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7604d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7604d8 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 157 | 0x7604d8 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7604d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7604dc | *((unique, 0x100009a3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a3, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x7604dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 161 | 0x7604dc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 162 | 0x7604dc | (unique, 0x1000033b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7604dc | (unique, 0x100009a3, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0x100009a3, 8) | (unique, 0x1000033b, 8) | inferred |
| 164 | 0x7604e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009ab, 8) | exact |
| 165 | 0x7604e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 166 | 0x7604e0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7604e0 | (unique, 0x100009ab, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0x100009ab, 8) | (unique, 0x1000034b, 8) | inferred |
| 168 | 0x7604e4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 169 | 0x7604e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 170 | 0x7604e4 | (unique, 0x10000353, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 171 | 0x7604e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000353, 8), (const, 0x8, 8) | inferred |
| 172 | 0x7604e8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7604e8 | if ((unique, 0x31600, 1)) goto (ram, 0x760500, 1) |  | (ram, 0x760500, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x7604ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x7604ec | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 176 | 0x7604f0 | (register, 0x4040, 8) = int_or((unique, 0x100009b3, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100009b3, 8), (const, 0x400, 8) | inferred |
| 177 | 0x7604f0 | (unique, 0x100009b3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009b3, 8) | (register, 0x4040, 8) | inferred |
| 178 | 0x7604f4 | *((unique, 0xc200, 8)) = (unique, 0x100009bb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009bb, 8) | exact |
| 179 | 0x7604f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 180 | 0x7604f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 181 | 0x7604f4 | (unique, 0x100009bb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009bb, 8) | (register, 0x4040, 8) | inferred |
| 182 | 0x7604f8 | (unique, 0x100009c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009c3, 8) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 183 | 0x7604f8 | (unique, 0x10000373, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7604f8 | (register, 0x4000, 8) = cast((unique, 0x100009c3, 8)) | (register, 0x4000, 8) | (unique, 0x100009c3, 8) | inferred |
| 185 | 0x7604fc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x100009cb, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100009cb, 8) | inferred |
| 186 | 0x7604fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 187 | 0x7604fc | (unique, 0x100009cb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009cb, 8) | (register, 0x4008, 8) | inferred |
| 188 | 0x760500 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 189 | 0x760500 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 190 | 0x76050c | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 191 | 0x76050c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 192 | 0x760510 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 193 | 0x760514 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 194 | 0x760514 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 195 | 0x760514 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x760514 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x760528 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x760528 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 199 | 0x760528 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x760528 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x760528 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 202 | 0x760528 | return (unique, 0x10000adb, 8) |  | (const, 0x0, 8), (unique, 0x10000adb, 8) | inferred |
| 203 | 0x760528 | (unique, 0x10000adb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000adb, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x76052c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x76052c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 206 | 0x760534 | (register, 0x5100, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5100, 4) | (const, 0x3f19999a, 4) | inferred |
| 207 | 0x760538 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x51, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x51, 4) | inferred |
| 208 | 0x76053c | if ((register, 0x108, 1)) goto (ram, 0x7605bc, 1) |  | (ram, 0x7605bc, 1), (register, 0x108, 1) | inferred |
| 209 | 0x760540 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x760540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 211 | 0x760544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x760544 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x760544 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000393, 8), (const, 0x18, 8) | inferred |
| 214 | 0x760548 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x760548 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 216 | 0x76054c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 217 | 0x760550 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x760554 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 219 | 0x760554 | (unique, 0x3b500, 8) = phi((unique, 0x10000923, 8), (unique, 0x1000092b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000923, 8), (unique, 0x1000092b, 8) | inferred |
| 220 | 0x760554 | (unique, 0x10000923, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000923, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x760554 | (unique, 0x1000092b, 8) = copy((unique, 0x100009d3, 8)) | (unique, 0x1000092b, 8) | (unique, 0x100009d3, 8) | inferred |
| 222 | 0x760554 | (unique, 0x100009d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d3, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x760558 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x760558 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x760558 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 226 | 0x760558 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 227 | 0x76055c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x76055c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 229 | 0x760560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x760560 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 231 | 0x760560 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 232 | 0x760560 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 233 | 0x760560 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000413, 8), (const, 0x18, 8) | inferred |
| 234 | 0x760564 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x760564 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 236 | 0x760564 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x760564 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044b, 8), (const, 0x8, 8) | inferred |
| 238 | 0x760568 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x760568 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x760568 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 241 | 0x760568 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 242 | 0x760568 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 243 | 0x760568 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000493, 8), (const, 0x8, 8) | inferred |
| 244 | 0x76056c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 245 | 0x760570 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x760574 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 247 | 0x760574 | (unique, 0x3b500, 8) = phi((unique, 0x10000903, 8), (unique, 0x1000090b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000903, 8), (unique, 0x1000090b, 8) | inferred |
| 248 | 0x760574 | (unique, 0x10000903, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000903, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x760574 | (unique, 0x1000090b, 8) = copy((unique, 0x100009db, 8)) | (unique, 0x1000090b, 8) | (unique, 0x100009db, 8) | inferred |
| 250 | 0x760574 | (unique, 0x100009db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009db, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x760578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x760578 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x760578 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 254 | 0x760578 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 255 | 0x76057c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 256 | 0x760580 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x760584 | if ((register, 0x100, 1)) goto (ram, 0x760598, 1) |  | (ram, 0x760598, 1), (register, 0x100, 1) | inferred |
| 258 | 0x76058c | (register, 0x5100, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5100, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 259 | 0x760590 | (register, 0x4040, 4) = copy((const, 0x53, 4)) | (register, 0x4040, 4) | (const, 0x53, 4) | inferred |
| 260 | 0x760594 | branch((ram, 0x7605b8, 1)) |  | (ram, 0x7605b8, 1) | inferred |
| 261 | 0x7605a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f0ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f0ccccd, 4) | inferred |
| 262 | 0x7605a4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x7605a8 | if ((register, 0x100, 1)) goto (ram, 0x7605bc, 1) |  | (ram, 0x7605bc, 1), (register, 0x100, 1) | inferred |
| 264 | 0x7605b0 | (register, 0x5100, 4) = copy((const, 0x3e888889, 4)) | (register, 0x5100, 4) | (const, 0x3e888889, 4) | inferred |
| 265 | 0x7605b4 | (register, 0x4040, 4) = copy((const, 0x52, 4)) | (register, 0x4040, 4) | (const, 0x52, 4) | inferred |
| 266 | 0x7605b8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 267 | 0x7605b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 268 | 0x7605b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 269 | 0x7605b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 270 | 0x7605b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 271 | 0x7605bc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 272 | 0x7605bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 273 | 0x7605c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 274 | 0x7605c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 275 | 0x7605c4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x7605c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 277 | 0x7605c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x7605c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 279 | 0x7605d0 | (ram, 0x32b7f0, 8)((unique, 0x100009e3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100009e3, 8) | inferred |
| 280 | 0x7605d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 281 | 0x7605d0 | (unique, 0x100009e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009e3, 8) | (register, 0x4000, 8) | inferred |
| 282 | 0x7605e8 | *((unique, 0x100004f3, 8)) = (unique, 0x100009eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x100009eb, 8) | exact |
| 283 | 0x7605e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 284 | 0x7605e8 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 285 | 0x7605e8 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7605e8 | (unique, 0x100009eb, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x100009eb, 8) | (unique, 0x100000c3, 8) | inferred |
| 287 | 0x7605f0 | *((unique, 0x100008e3, 8)) = (unique, 0x100009f3, 8) |  | (const, 0x1b1, 4), (unique, 0x100008e3, 8), (unique, 0x100009f3, 8) | exact |
| 288 | 0x7605f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 289 | 0x7605f0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 290 | 0x7605f0 | (unique, 0x100008e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7605f0 | (unique, 0x100009f3, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100009f3, 8) | (register, 0x40a8, 8) | inferred |
| 292 | 0x7605f4 | *((unique, 0x1000051b, 8)) = (const, 0x106, 2) |  | (const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x106, 2) | exact |
| 293 | 0x7605f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 294 | 0x7605f4 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7605f4 | (unique, 0x10000a03, 8) = (unique, 0x100009fb, 8) + (const, 0x4, 8) | (unique, 0x10000a03, 8) | (unique, 0x100009fb, 8), (const, 0x4, 8) | exact |
| 296 | 0x7605f4 | (unique, 0x10000503, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 297 | 0x7605f4 | (unique, 0x100009fb, 8) = cast((unique, 0x1000050b, 8)) | (unique, 0x100009fb, 8) | (unique, 0x1000050b, 8) | inferred |
| 298 | 0x7605f4 | (unique, 0x1000051b, 8) = cast((unique, 0x10000a03, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000a03, 8) | inferred |
| 299 | 0x7605fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 300 | 0x7605fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 301 | 0x7605fc | (unique, 0x100007fb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100007fb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 302 | 0x7605fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007fb, 8), (const, 0x8, 8) | inferred |
| 303 | 0x760600 | *((unique, 0x10000a0b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a0b, 8), (const, 0x0, 4) | exact |
| 304 | 0x760600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 305 | 0x760600 | (unique, 0x1000054b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x760600 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 307 | 0x760600 | (unique, 0x10000a0b, 8) = cast((unique, 0x1000054b, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x1000054b, 8) | inferred |
| 308 | 0x760604 | *((unique, 0x1000055b, 8)) = (const, 0x13d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x13d, 4) | exact |
| 309 | 0x760604 | *((unique, 0x10000a23, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a23, 8), (unique, 0x48f00, 4) | exact |
| 310 | 0x760604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 311 | 0x760604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 312 | 0x760604 | (unique, 0x10000813, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000813, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 313 | 0x760604 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x8, 8)) | (unique, 0x1000081b, 8) | (unique, 0x10000813, 8), (const, 0x8, 8) | inferred |
| 314 | 0x760604 | (unique, 0x10000a1b, 8) = (unique, 0x10000a13, 8) + (const, 0x4, 8) | (unique, 0x10000a1b, 8) | (unique, 0x10000a13, 8), (const, 0x4, 8) | exact |
| 315 | 0x760604 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 316 | 0x760604 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 317 | 0x760604 | (unique, 0x10000a13, 8) = cast((unique, 0x1000081b, 8)) | (unique, 0x10000a13, 8) | (unique, 0x1000081b, 8) | inferred |
| 318 | 0x760604 | (unique, 0x1000055b, 8) = cast((unique, 0x10000a1b, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000a1b, 8) | inferred |
| 319 | 0x760604 | (unique, 0x10000a23, 8) = cast((unique, 0x100008eb, 8)) | (unique, 0x10000a23, 8) | (unique, 0x100008eb, 8) | inferred |
| 320 | 0x760608 | *((unique, 0x10000a2b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a2b, 8), (const, 0x0, 1) | exact |
| 321 | 0x760608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 322 | 0x760608 | (unique, 0x10000833, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000833, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 323 | 0x760608 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x8, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000833, 8), (const, 0x8, 8) | inferred |
| 324 | 0x760608 | (unique, 0x10000a2b, 8) = cast((unique, 0x100005a3, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x100005a3, 8) | inferred |
| 325 | 0x76060c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 326 | 0x76060c | *((unique, 0x100005e3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 8) | exact |
| 327 | 0x76060c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 328 | 0x76060c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 329 | 0x76060c | (unique, 0x100005e3, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 330 | 0x76060c | (unique, 0x10000843, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000843, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 331 | 0x76060c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000843, 8), (const, 0x8, 8) | inferred |
| 332 | 0x76060c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 333 | 0x760610 | *((unique, 0x100005f3, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x1, 2) | exact |
| 334 | 0x760610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 335 | 0x760610 | (unique, 0x1000085b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000085b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 336 | 0x760610 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x8, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x8, 8) | inferred |
| 337 | 0x760610 | (unique, 0x10000a3b, 8) = (unique, 0x10000a33, 8) + (const, 0x1, 8) | (unique, 0x10000a3b, 8) | (unique, 0x10000a33, 8), (const, 0x1, 8) | exact |
| 338 | 0x760610 | (unique, 0x10000a33, 8) = cast((unique, 0x10000863, 8)) | (unique, 0x10000a33, 8) | (unique, 0x10000863, 8) | inferred |
| 339 | 0x760610 | (unique, 0x100005f3, 8) = cast((unique, 0x10000a3b, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000a3b, 8) | inferred |
| 340 | 0x760614 | *((unique, 0x100008f3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008f3, 8), (const, 0x0, 8) | exact |
| 341 | 0x760614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b1, 4) | inferred |
| 342 | 0x760614 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 343 | 0x760614 | (unique, 0x100008f3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 344 | 0x760618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x760618 | (unique, 0x10000633, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000633, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 346 | 0x760618 | (unique, 0x10000643, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x10000633, 8), (const, 0x0, 8) | inferred |
| 347 | 0x760618 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000643, 8), (const, 0x8, 8) | inferred |
| 348 | 0x76061c | *((unique, 0x10000a43, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a43, 8), (unique, 0x48f00, 4) | exact |
| 349 | 0x76061c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 350 | 0x76061c | (unique, 0x10000663, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x76061c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 352 | 0x76061c | (unique, 0x10000a43, 8) = cast((unique, 0x10000663, 8)) | (unique, 0x10000a43, 8) | (unique, 0x10000663, 8) | inferred |
| 353 | 0x760620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a4b, 8) | exact |
| 354 | 0x760620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 355 | 0x760620 | (unique, 0x10000673, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 356 | 0x760620 | (unique, 0x10000a4b, 8) = cast((unique, 0x10000673, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x10000673, 8) | inferred |
| 357 | 0x760624 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 358 | 0x760624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 359 | 0x760624 | (unique, 0x10000883, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000883, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 360 | 0x760624 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000883, 8), (const, 0x8, 8) | inferred |
| 361 | 0x760628 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 362 | 0x760628 | if ((unique, 0x31600, 1)) goto (ram, 0x760640, 1) |  | (ram, 0x760640, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x76062c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x76062c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 365 | 0x760630 | (register, 0x4040, 8) = int_or((unique, 0x10000a53, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x10000a53, 8), (const, 0x400, 8) | inferred |
| 366 | 0x760630 | (unique, 0x10000a53, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a53, 8) | (register, 0x4040, 8) | inferred |
| 367 | 0x760634 | *((unique, 0xc200, 8)) = (unique, 0x10000a5b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a5b, 8) | exact |
| 368 | 0x760634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 369 | 0x760634 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 370 | 0x760634 | (unique, 0x10000a5b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a5b, 8) | (register, 0x4040, 8) | inferred |
| 371 | 0x760638 | (unique, 0x10000a63, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a63, 8) | (const, 0x1b1, 4), (unique, 0x100008fb, 8) | exact |
| 372 | 0x760638 | (unique, 0x100008fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 373 | 0x760638 | (register, 0x4000, 8) = cast((unique, 0x10000a63, 8)) | (register, 0x4000, 8) | (unique, 0x10000a63, 8) | inferred |
| 374 | 0x76063c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000a6b, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000a6b, 8) | inferred |
| 375 | 0x76063c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 376 | 0x76063c | (unique, 0x10000a6b, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a6b, 8) | (register, 0x4008, 8) | inferred |
| 377 | 0x760640 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 378 | 0x760648 | *((unique, 0x10000a73, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a73, 8), (register, 0x5100, 4) | exact |
| 379 | 0x760648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 380 | 0x760648 | (unique, 0x10000893, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000893, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 381 | 0x760648 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000893, 8), (const, 0x8, 8) | inferred |
| 382 | 0x760648 | (unique, 0x10000a73, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a73, 8) | (unique, 0xc000, 8) | inferred |
| 383 | 0x76064c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 384 | 0x76064c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 385 | 0x76064c | (unique, 0x100008a3, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100008a3, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 386 | 0x76064c | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x8, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100008a3, 8), (const, 0x8, 8) | inferred |
| 387 | 0x76064c | (unique, 0x10000a83, 8) = (unique, 0x10000a7b, 8) + (const, 0x4, 8) | (unique, 0x10000a83, 8) | (unique, 0x10000a7b, 8), (const, 0x4, 8) | exact |
| 388 | 0x76064c | (unique, 0x10000a7b, 8) = cast((unique, 0x100008ab, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x100008ab, 8) | inferred |
| 389 | 0x76064c | (unique, 0xcb00, 8) = cast((unique, 0x10000a83, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a83, 8) | inferred |
| 390 | 0x760650 | *((unique, 0x100006cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006cb, 8), (const, 0x0, 4) | exact |
| 391 | 0x760650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 392 | 0x760650 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 393 | 0x760650 | (unique, 0x10000a93, 8) = (unique, 0x10000a8b, 8) + (const, 0x4, 8) | (unique, 0x10000a93, 8) | (unique, 0x10000a8b, 8), (const, 0x4, 8) | exact |
| 394 | 0x760650 | (unique, 0x100006b3, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 395 | 0x760650 | (unique, 0x10000a8b, 8) = cast((unique, 0x100006bb, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x100006bb, 8) | inferred |
| 396 | 0x760650 | (unique, 0x100006cb, 8) = cast((unique, 0x10000a93, 8)) | (unique, 0x100006cb, 8) | (unique, 0x10000a93, 8) | inferred |
| 397 | 0x760658 | *((unique, 0x100006eb, 8)) = (unique, 0x10000a9b, 8) |  | (const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x10000a9b, 8) | exact |
| 398 | 0x760658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 399 | 0x760658 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0x93b328, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0x93b328, 8) | inferred |
| 400 | 0x760658 | (unique, 0x100006eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x760658 | (unique, 0x10000a9b, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x100000cb, 8) | inferred |
| 402 | 0x76065c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000aa3, 8) | exact |
| 403 | 0x76065c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 404 | 0x76065c | (unique, 0x100006fb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 405 | 0x76065c | (unique, 0x10000aa3, 8) = cast((unique, 0x100006fb, 8)) | (unique, 0x10000aa3, 8) | (unique, 0x100006fb, 8) | inferred |
| 406 | 0x760660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x760660 | (unique, 0x10000703, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000703, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 408 | 0x760660 | (unique, 0x10000713, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 409 | 0x760660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000713, 8), (const, 0x8, 8) | inferred |
| 410 | 0x760664 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 411 | 0x760664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e2, 4) | inferred |
| 412 | 0x760664 | (unique, 0x100008c3, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100008c3, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 413 | 0x760664 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x8, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100008c3, 8), (const, 0x8, 8) | inferred |
| 414 | 0x760664 | (unique, 0x10000ab3, 8) = (unique, 0x10000aab, 8) + (const, 0x4, 8) | (unique, 0x10000ab3, 8) | (unique, 0x10000aab, 8), (const, 0x4, 8) | exact |
| 415 | 0x760664 | (unique, 0x10000aab, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0x10000aab, 8) | (unique, 0x100008cb, 8) | inferred |
| 416 | 0x760664 | (unique, 0xcb00, 8) = cast((unique, 0x10000ab3, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000ab3, 8) | inferred |
| 417 | 0x760668 | *((unique, 0x10000753, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000753, 8), (unique, 0x48f00, 4) | exact |
| 418 | 0x760668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 419 | 0x760668 | (unique, 0x10000743, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 420 | 0x760668 | (unique, 0x10000ac3, 8) = (unique, 0x10000abb, 8) + (const, 0x4, 8) | (unique, 0x10000ac3, 8) | (unique, 0x10000abb, 8), (const, 0x4, 8) | exact |
| 421 | 0x760668 | (unique, 0x1000073b, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000073b, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 422 | 0x760668 | (unique, 0x10000abb, 8) = cast((unique, 0x10000743, 8)) | (unique, 0x10000abb, 8) | (unique, 0x10000743, 8) | inferred |
| 423 | 0x760668 | (unique, 0x10000753, 8) = cast((unique, 0x10000ac3, 8)) | (unique, 0x10000753, 8) | (unique, 0x10000ac3, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x76039c\n0x7603bc"]
    BB1["Block 1\n0x7603c0\n0x7603d4"]
    BB2["Block 2\n0x760454\n0x760474"]
    BB3["Block 3\n0x760478\n0x7604e8"]
    BB4["Block 4\n0x7604ec\n0x7604fc"]
    BB5["Block 5\n0x760500\n0x76050c"]
    BB6["Block 6\n0x7603d8\n0x7603dc"]
    BB7["Block 7\n0x76052c\n0x76053c"]
    BB8["Block 8\n0x760540\n0x760554"]
    BB9["Block 9\n0x760554\n0x760554"]
    BB10["Block 10\n0x760554\n0x760574"]
    BB11["Block 11\n0x760574\n0x760574"]
    BB12["Block 12\n0x760574\n0x760584"]
    BB13["Block 13\n0x760598\n0x7605a8"]
    BB14["Block 14\n0x7605ac\n0x7605b4"]
    BB15["Block 15\n0x760588\n0x760594"]
    BB16["Block 16\n0x7605b8\n0x7605b8"]
    BB17["Block 17\n0x7605bc\n0x760628"]
    BB18["Block 18\n0x76062c\n0x76063c"]
    BB19["Block 19\n0x760514\n0x76066c"]
    BB20["Block 20\n0x7603e0\n0x7603e4"]
    BB21["Block 21\n0x7603e8\n0x760408"]
    BB22["Block 22\n0x760408\n0x760408"]
    BB23["Block 23\n0x760408\n0x760414"]
    BB24["Block 24\n0x760414\n0x760414"]
    BB25["Block 25\n0x760414\n0x760528"]
    BB26["Block 26\n0x760510\n0x760528"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB26
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76039c | 0x7603bc | 0 | 2 |
| 1 | 0x7603c0 | 0x7603d4 | 1 | 2 |
| 2 | 0x760454 | 0x760474 | 1 | 2 |
| 3 | 0x760478 | 0x7604e8 | 1 | 2 |
| 4 | 0x7604ec | 0x7604fc | 1 | 1 |
| 5 | 0x760500 | 0x76050c | 2 | 1 |
| 6 | 0x7603d8 | 0x7603dc | 1 | 2 |
| 7 | 0x76052c | 0x76053c | 1 | 2 |
| 8 | 0x760540 | 0x760554 | 1 | 2 |
| 9 | 0x760554 | 0x760554 | 1 | 1 |
| 10 | 0x760554 | 0x760574 | 2 | 2 |
| 11 | 0x760574 | 0x760574 | 1 | 1 |
| 12 | 0x760574 | 0x760584 | 2 | 2 |
| 13 | 0x760598 | 0x7605a8 | 1 | 2 |
| 14 | 0x7605ac | 0x7605b4 | 1 | 1 |
| 15 | 0x760588 | 0x760594 | 1 | 1 |
| 16 | 0x7605b8 | 0x7605b8 | 2 | 1 |
| 17 | 0x7605bc | 0x760628 | 3 | 2 |
| 18 | 0x76062c | 0x76063c | 1 | 1 |
| 19 | 0x760514 | 0x76066c | 2 | 0 |
| 20 | 0x7603e0 | 0x7603e4 | 1 | 2 |
| 21 | 0x7603e8 | 0x760408 | 1 | 2 |
| 22 | 0x760408 | 0x760408 | 1 | 1 |
| 23 | 0x760408 | 0x760414 | 2 | 2 |
| 24 | 0x760414 | 0x760414 | 1 | 1 |
| 25 | 0x760414 | 0x760528 | 2 | 0 |
| 26 | 0x760510 | 0x760528 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x76039c\n0x7603bf"]
    BB1["Block 1\n0x7603c0\n0x7603d7"]
    BB2["Block 2\n0x7603d8\n0x7603df"]
    BB3["Block 3\n0x7603e0\n0x7603e7"]
    BB4["Block 4\n0x7603e8\n0x760453"]
    BB5["Block 5\n0x760454\n0x760477"]
    BB6["Block 6\n0x760478\n0x7604eb"]
    BB7["Block 7\n0x7604ec\n0x7604ff"]
    BB8["Block 8\n0x760500\n0x76050f"]
    BB9["Block 9\n0x760510\n0x760513"]
    BB10["Block 10\n0x760514\n0x76052b"]
    BB11["Block 11\n0x76052c\n0x76053f"]
    BB12["Block 12\n0x760540\n0x760587"]
    BB13["Block 13\n0x760588\n0x760597"]
    BB14["Block 14\n0x760598\n0x7605ab"]
    BB15["Block 15\n0x7605ac\n0x7605b7"]
    BB16["Block 16\n0x7605b8\n0x7605bb"]
    BB17["Block 17\n0x7605bc\n0x76062b"]
    BB18["Block 18\n0x76062c\n0x76063f"]
    BB19["Block 19\n0x760640\n0x76066f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76039c | 0x7603bf | 9 |
| 1 | 0x7603c0 | 0x7603d7 | 6 |
| 2 | 0x7603d8 | 0x7603df | 2 |
| 3 | 0x7603e0 | 0x7603e7 | 2 |
| 4 | 0x7603e8 | 0x760453 | 27 |
| 5 | 0x760454 | 0x760477 | 9 |
| 6 | 0x760478 | 0x7604eb | 29 |
| 7 | 0x7604ec | 0x7604ff | 5 |
| 8 | 0x760500 | 0x76050f | 4 |
| 9 | 0x760510 | 0x760513 | 1 |
| 10 | 0x760514 | 0x76052b | 6 |
| 11 | 0x76052c | 0x76053f | 5 |
| 12 | 0x760540 | 0x760587 | 18 |
| 13 | 0x760588 | 0x760597 | 4 |
| 14 | 0x760598 | 0x7605ab | 5 |
| 15 | 0x7605ac | 0x7605b7 | 3 |
| 16 | 0x7605b8 | 0x7605bb | 1 |
| 17 | 0x7605bc | 0x76062b | 28 |
| 18 | 0x76062c | 0x76063f | 5 |
| 19 | 0x760640 | 0x76066f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 17 | 18 |
| 17 | 19 |
| 6 | 20 |
| 20 | 21 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoPickUpEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000097b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000983, 8) |
| global_write | addr: (unique, 0x1000098b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0x100009a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000adb |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    atan2f_callee["atan2f"]
    CreateNextSubTask -->|"call"| atan2f_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateNextSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateNextSubTask -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    CreateNextSubTask -->|"call"| SetTaskSecondary_callee
    GetColModel_callee["GetColModel"]
    CreateNextSubTask -->|"call"| GetColModel_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7603cc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x760428` | No | Yes | operator_new |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x760438` | No | Yes | atan2f |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x76044c` | No | Yes | CTaskSimpleAchieveHeading |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x760470` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x760480` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76048c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7604fc` | No | Yes | RegisterReference |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x76050c` | No | Yes | SetTaskSecondary |
| `GetColModel` | `CEntity` | `0x324040` | `0x76055c` | No | Yes | GetColModel |
| `operator_new` | `CTask` | `0x32c460` | `0x7605c0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7605d0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76063c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884010` | — | — | INDIRECTION | No | Yes |
| `0x900298` | — | — | DATA | No | Yes |
| `0x93b230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
