# Function: `ScanForPedPotentialCollisionEvents`

> **Qualified Name:** `CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b74c4` |
| **Signature** | `void ScanForPedPotentialCollisionEvents(CPedPotentialCollisionScanner * this, CPed * ped, CPed * pClosestPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedPotentialCollisionScanner` |
| **Class** | `CPedPotentialCollisionScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x6b74c4` .. `0x6b779b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:1016
DWARF DIE: dccc13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForPedPotentialCollisionEvents(CPedPotentialCollisionScanner * this, CPed * ped, CPed * pClosestPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b74c4
 * Qualified namespace: CPedPotentialCollisionScanner
 * Class / struct (namespace): CPedPotentialCollisionScanner
 * Signature: void ScanForPedPotentialCollisionEvents(CPedPotentialCollisionScanner * this, CPed * ped, CPed * pClosestPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: IntersectEdge @ 0x321030 | CColSphere
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CEventPotentialWalkIntoPed @ 0x31d3d0 | CEventPotentialWalkIntoPed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventPotentialWalkIntoPed @ 0x319ca0 | CEventPotentialWalkIntoPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CPedPotentialCollisionScanner * | CPedPotentialCollisionScanner
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */
/* PedIntelligence.cpp:1016
   DWARF DIE: dccc13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForPedPotentialCollisionEvents(CPedPotentialCollisionScanner *
   this, CPed * ped, CPed * pClosestPed) */

void __thiscall
CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents
          (CPedPotentialCollisionScanner *this,CPed *ped,CPed *pClosestPed)

{
  CVector *end;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool8 bVar4;
  bool bVar5;
  CTask *pCVar6;
  CTask *pTask;
  int iMoveState;
  CPedIntelligence *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  CPed *pCVar10;
  CPed *pOtherPed;
  CPed *this_00;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  CEventPotentialWalkIntoPed CStack_b0;
  CVector CStack_80;
  CVector CStack_70;
  
                    /* Unresolved local var: float fSmallVelAmountSqr@[???]
                       Unresolved local var: float fTooCloseToQuitDistSqr@[???]
                       Unresolved local var: CTask * pTaskActiveSimplest@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoTo@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fClosestPedDist2@[???]
                       Unresolved local var: CEntity * * ppEntities@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: CPed * pClosestBlockingPed@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???] */
  if (((((pClosestPed != (CPed *)0x0) &&
        (((ulong)(ped->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) &&
       (pCVar6 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager),
       pCVar6 != (CTask *)0x0)) &&
      ((bVar4 = CTask::IsGoToTask(pCVar6), bVar4 != '\0' &&
       (pTask = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager),
       pTask != (CTask *)0x0)))) &&
     ((bVar4 = CTask::IsGoToTask(pTask), bVar4 != '\0' && (*(int *)&pTask[1]._vptr_CTask != 1)))) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar7 = ped->m_pPedIntelligence;
    lVar11 = 0;
                    /* Begin: inline CVector * GetTarget(CTaskSimpleGoTo * this) */
    end = (CVector *)((long)&pCVar6[1]._vptr_CTask + 4);
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    fVar26 = 6.25;
    pCVar10 = (CPed *)0x0;
    do {
      this_00 = *(CPed **)((long)(pCVar7->m_pedScanner).super_CEntityScanner.m_entities + lVar11);
      pOtherPed = pCVar10;
                    /* Begin: lexical_block_6
                       Unresolved local var: CPed * pClosePed@[???] */
      if (((this_00 != (CPed *)0x0) && (bVar5 = CPed::IsAlive(this_00), bVar5)) &&
         (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar8->tx;
        }
        pCVar2 = pCVar1;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar12 = (pCVar3->m_translate).super_RwV3d.y;
        uVar14 = (pCVar3->m_translate).super_RwV3d.z;
        uVar22 = (pCVar2->m_translate).super_RwV3d.y;
        uVar23 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar24 = pCVar9->yy;
        uVar25 = pCVar9->zy;
        fVar27 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar16 = (float)uVar12 - (float)uVar22;
        fVar19 = (float)uVar14 - (float)uVar23;
        if (0.0 < fVar16 * (float)uVar24 + pCVar9->xy * fVar27 + fVar19 * (float)uVar25) {
                    /* Begin: lexical_block_6_0_4
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector v1@[???] */
          CColSphere::Set((CColSphere *)&CStack_b0,0.7,&pCVar3->m_translate,'\0','\0',0xff);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar3 = pCVar1;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar8->tx;
          }
          bVar5 = CColSphere::IntersectEdge
                            ((CColSphere *)&CStack_b0,&pCVar3->m_translate,end,&CStack_70,&CStack_80
                            );
                    /* Begin: lexical_block_6_0_4_1
                       Unresolved local var: float f2@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if ((bVar5) &&
             (fVar16 = fVar16 * fVar16 + fVar27 * fVar27 + fVar19 * fVar19, bVar5 = fVar26 <= fVar16
             , fVar26 = (float)NEON_fminnm(fVar16,fVar26), pOtherPed = this_00, bVar5)) {
            pOtherPed = pCVar10;
          }
        }
      }
      lVar11 = lVar11 + 8;
      pCVar10 = pOtherPed;
    } while (lVar11 != 0x80);
                    /* Begin: lexical_block_7
                       Unresolved local var: CTask * pOtherPedTaskActiveSimplest@[???]
                       Unresolved local var: CEventPotentialWalkIntoPed event@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
                    /* Begin: lexical_block_7_2
                       Unresolved local var: float fDot@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_7_2_3
                       Unresolved local var: float fOtherPedVel@[???]
                       Unresolved local var: float fPedVel@[???]
                       Unresolved local var: CVector vPedVel@[???]
                       Unresolved local var: CVector vOtherPedVel@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((pOtherPed != (CPed *)0x0) &&
       (((((pCVar6 = CTaskManager::GetSimplestActiveTask
                               (&pOtherPed->m_pPedIntelligence->m_taskManager),
           pCVar6 == (CTask *)0x0 || (bVar4 = CTask::IsGoToTask(pCVar6), bVar4 == '\0')) ||
          (pCVar8 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
          pCVar9 = (pOtherPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
          uVar13 = pCVar8->yy, uVar15 = pCVar8->zy, uVar17 = pCVar9->yy, uVar20 = pCVar9->zy,
          (float)uVar13 * (float)uVar17 + pCVar9->xy * pCVar8->xy + (float)uVar15 * (float)uVar20 <
          0.923)) ||
         ((fVar26 <= 1.0 ||
          (fVar16 = (pOtherPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 50.0,
          fVar26 = (pOtherPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 50.0,
          fVar26 = fVar16 * fVar16 + fVar26 * fVar26 + 0.0 + 0.25, fVar26 < 0.01)))) ||
        (uVar18 = (ped->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        uVar21 = (ped->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        fVar26 <= (float)uVar18 * 50.0 * (float)uVar18 * 50.0 +
                  (float)uVar21 * 50.0 * (float)uVar21 * 50.0 + 0.0)))) {
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar6 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
      if ((pCVar6 == (CTask *)0x0) || (bVar4 = CTask::IsGoToTask(pCVar6), bVar4 == '\0')) {
        iMoveState = 1;
      }
      else {
                    /* Begin: lexical_block_7_4_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
        iMoveState = *(int *)&pCVar6[1]._vptr_CTask;
      }
      CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed(&CStack_b0,pOtherPed,end,iMoveState);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_b0,false);
      CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed(&CStack_b0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b74ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6b74ec` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b74f0` | **LOAD** | `(unique, 0x10000541, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6b74f0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b74f0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b74f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b74f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6b74f4` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b74f4` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x10000699, 8), (const, 0x1, 8)` | Bitwise AND |
| 9 | `0x6b74f4` | **CAST** | `(unique, 0x10000699, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 10 | `0x6b74f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6b74f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b74fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b7500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6b7508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6b7508` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b7510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x6b7518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6b7518` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b751c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6b751c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b7520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b7524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x6b752c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6b752c` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b7534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6b753c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x6b753c` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b7540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8)` | Load value from memory address |
| 29 | `0x6b7540` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b7540` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b7540` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 32 | `0x6b7544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 33 | `0x6b7548` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b754c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6b754c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b7558` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b755c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b7560` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6b7560` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b7560` | **INT_ADD** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a9, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x6b7560` | **CAST** | `(unique, 0x100006a9, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 42 | `0x6b7560` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 43 | `0x6b7564` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b7564` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b7564` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b7564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000441, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b756c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40c80000, 4)` | Direct copy/assignment of a value |
| 48 | `0x6b756c` | **COPY** | `(unique, 0x10000689, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b7570` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x6b7570` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000689, 8), (unique, 0x10000691, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b7570` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6b7570` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6b7570` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b7570` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b7570` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x1000036b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b7570` | **INT_ADD** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (register, 0x40b8, 8)` | Integer addition |
| 57 | `0x6b7570` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 58 | `0x6b7570` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 59 | `0x6b7574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6b7574` | **CBRANCH** | `` | `(ram, 0x6b764c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6b7574` | **COPY** | `(unique, 0x10000651, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 62 | `0x6b757c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40b0, 8)` | Direct function call |
| 63 | `0x6b7580` | **CBRANCH** | `` | `(ram, 0x6b764c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6b7584` | **LOAD** | `(unique, 0x10000549, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x6b7584` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b7584` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b7584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b7588` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f2, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6b7588` | **CBRANCH** | `` | `(ram, 0x6b764c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6b7588` | **INT_AND** | `(unique, 0x100000f2, 1)` | `(unique, 0x100006c9, 8), (const, 0x1, 8)` | Bitwise AND |
| 71 | `0x6b7588` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000549, 8)` | Type cast without changing bit representation |
| 72 | `0x6b758c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6b758c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b758c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b758c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b758c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b7590` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6b7590` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b7590` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b7590` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b7590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000481, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b7594` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b7594` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b7594` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b7594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000491, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b7598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6b759c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b75a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6b75a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000641, 8), (unique, 0x10000649, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6b75a0` | **COPY** | `(unique, 0x10000641, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x6b75a0` | **COPY** | `(unique, 0x10000649, 8)` | `(unique, 0x100006d1, 8)` | Direct copy/assignment of a value |
| 92 | `0x6b75a0` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x6b75a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b75a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x6b75ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6b75ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000631, 8), (unique, 0x10000639, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6b75ac` | **COPY** | `(unique, 0x10000631, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x6b75ac` | **COPY** | `(unique, 0x10000639, 8)` | `(unique, 0x100006d9, 8)` | Direct copy/assignment of a value |
| 99 | `0x6b75ac` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x6b75b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 101 | `0x6b75b0` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b75b0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b75b0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b75b4` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b75b4` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b75b4` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b75b4` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b75b4` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b75b4` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b75b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000561, 8)` | Load value from memory address |
| 111 | `0x6b75b4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000579, 8)` | Load value from memory address |
| 112 | `0x6b75b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 113 | `0x6b75b8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b75b8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b75b8` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6b75bc` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b75bc` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b75bc` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b75bc` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b75bc` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6b75bc` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b75bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 123 | `0x6b75bc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8)` | Load value from memory address |
| 124 | `0x6b75c0` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b75c0` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b75c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8)` | Load value from memory address |
| 127 | `0x6b75c0` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 128 | `0x6b75c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6b75c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b75c8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 131 | `0x6b75cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100006e9, 4), (unique, 0x100006ed, 4)` | Floating-point subtraction |
| 132 | `0x6b75cc` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100006f1, 4), (unique, 0x100006f5, 4)` | Floating-point subtraction |
| 133 | `0x6b75cc` | **CAST** | `(unique, 0x100006e9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 134 | `0x6b75cc` | **CAST** | `(unique, 0x100006ed, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 135 | `0x6b75cc` | **CAST** | `(unique, 0x100006f1, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 136 | `0x6b75cc` | **CAST** | `(unique, 0x100006f5, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 137 | `0x6b75d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x100006f9, 4)` | Floating-point multiplication |
| 138 | `0x6b75d0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (unique, 0x100006fd, 4)` | Floating-point multiplication |
| 139 | `0x6b75d0` | **CAST** | `(unique, 0x100006f9, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 140 | `0x6b75d0` | **CAST** | `(unique, 0x100006fd, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 141 | `0x6b75d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 142 | `0x6b75d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6b75dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 144 | `0x6b75e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 145 | `0x6b75e4` | **CBRANCH** | `` | `(ram, 0x6b764c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6b75e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b7600` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x10000701, 8), (const, 0x3f333333, 4), ...` | Direct function call |
| 148 | `0x6b7600` | **CAST** | `(unique, 0x10000701, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x6b7600` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b7604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6b7604` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b7604` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b7604` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b7604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b7608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b760c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b7610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b7614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b7618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x6b761c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6b761c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000621, 8), (unique, 0x10000629, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6b761c` | **COPY** | `(unique, 0x10000621, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x6b761c` | **COPY** | `(unique, 0x10000629, 8)` | `(unique, 0x10000711, 8)` | Direct copy/assignment of a value |
| 164 | `0x6b761c` | **CAST** | `(unique, 0x10000711, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 165 | `0x6b7624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321030, 8), (unique, 0x10000719, 8), (unique, 0x10000721, 8),...` | Direct function call |
| 166 | `0x6b7624` | **CAST** | `(unique, 0x10000719, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x6b7624` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b7628` | **CBRANCH** | `` | `(ram, 0x6b764c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6b7630` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 170 | `0x6b7638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 171 | `0x6b7638` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x6b763c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 173 | `0x6b763c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 174 | `0x6b7640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 175 | `0x6b7644` | **CALLOTHER** | `(unique, 0x10000729, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x6b7644` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| 177 | `0x6b7648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6b7648` | **COPY** | `(unique, 0x10000679, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 179 | `0x6b7648` | **COPY** | `(unique, 0x10000681, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 180 | `0x6b764c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 181 | `0x6b764c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000651, 8), (unique, 0x10000651, 8), (unique, 0x10000651...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6b764c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6b7650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 184 | `0x6b7654` | **CBRANCH** | `` | `(ram, 0x6b7570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6b7654` | **COPY** | `(unique, 0x10000691, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 186 | `0x6b7658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x6b7658` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6b765c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x6b765c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b7660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b7664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 192 | `0x6b7668` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x6b7668` | **CBRANCH** | `` | `(ram, 0x6b771c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6b766c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x6b7674` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x6b7674` | **CBRANCH** | `` | `(ram, 0x6b771c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6b7678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x6b7678` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6b7678` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6b7678` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6b7678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b767c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x6b767c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6b767c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6b767c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6b767c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b7680` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b7680` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6b7680` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8)` | Load value from memory address |
| 210 | `0x6b7680` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8)` | Load value from memory address |
| 211 | `0x6b7684` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6b7684` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b7684` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 214 | `0x6b7684` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8)` | Load value from memory address |
| 215 | `0x6b7688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x6b7688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b768c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x6b768c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b7698` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000072d, 4), (unique, 0x10000731, 4)` | Floating-point multiplication |
| 220 | `0x6b7698` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000735, 4), (unique, 0x10000739, 4)` | Floating-point multiplication |
| 221 | `0x6b7698` | **CAST** | `(unique, 0x1000072d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 222 | `0x6b7698` | **CAST** | `(unique, 0x10000731, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 223 | `0x6b7698` | **CAST** | `(unique, 0x10000735, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 224 | `0x6b7698` | **CAST** | `(unique, 0x10000739, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 225 | `0x6b769c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 226 | `0x6b769c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x6b76a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 228 | `0x6b76a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f6c49ba, 4)` | Floating-point less-than |
| 229 | `0x6b76ac` | **CBRANCH** | `` | `(ram, 0x6b771c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6b76b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 231 | `0x6b76b8` | **CBRANCH** | `` | `(ram, 0x6b771c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6b76c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 233 | `0x6b76c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x6b76c0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6b76c0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6b76c0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6b76c0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6b76c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b76c0` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100002db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6b76c0` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6b76c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6b76d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 243 | `0x6b76d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 244 | `0x6b76dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x6b76e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 246 | `0x6b76e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x6b76e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 248 | `0x6b76ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 249 | `0x6b76f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 250 | `0x6b76f4` | **CBRANCH** | `` | `(ram, 0x6b771c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6b76f8` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b76f8` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6b76f8` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6b76f8` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6b76f8` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6b76f8` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000601, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6b76f8` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6b76f8` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000611, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6b76f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 260 | `0x6b76f8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000619, 8)` | Load value from memory address |
| 261 | `0x6b7704` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000073d, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 262 | `0x6b7704` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10000741, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 263 | `0x6b7704` | **CAST** | `(unique, 0x1000073d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 264 | `0x6b7704` | **CAST** | `(unique, 0x10000741, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 265 | `0x6b7708` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 266 | `0x6b7708` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 267 | `0x6b770c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 268 | `0x6b7710` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 269 | `0x6b7718` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 270 | `0x6b7718` | **CBRANCH** | `` | `(ram, 0x6b7778, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6b771c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x6b771c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6b7720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6b7724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 275 | `0x6b772c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 276 | `0x6b772c` | **CBRANCH** | `` | `(ram, 0x6b7748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6b7734` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 278 | `0x6b773c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x6b773c` | **CBRANCH** | `` | `(ram, 0x6b7748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6b7740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 281 | `0x6b7740` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6b7740` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6b7740` | **CAST** | `(unique, 0x10000745, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 284 | `0x6b7744` | **BRANCH** | `` | `(ram, 0x6b774c, 1)` | Unconditional jump to target address |
| 285 | `0x6b7748` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 286 | `0x6b774c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b774c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6b7758` | **CALL** | `` | `(ram, 0x31d3d0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (uni...` | Direct function call |
| 289 | `0x6b775c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x6b775c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6b7760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6b7768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6b776c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000074d, 8), (c...` | Direct function call |
| 294 | `0x6b776c` | **CAST** | `(unique, 0x1000074d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x6b7770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6b7774` | **CALL** | `` | `(ram, 0x319ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 297 | `0x6b7798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4048, 8) | ? | — | 452 | 2922 | 2470 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 170 | 2912 | 2742 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 168 | 2781 | 2613 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 318 | 2797 | 2479 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 450 | 2917 | 2467 |
| pOtherPed | (unique, 0x10000651, 8) | ? | — | 1349 | 2943 | 1594 |
| pOtherPed | (unique, 0x10000679, 8) | ? | — | 1349 | 2948 | 1599 |
| pOtherPed | (unique, 0x10000681, 8) | ? | — | 1349 | 2949 | 1600 |
| pOtherPed | (register, 0x40a8, 8) | ? | — | 428 | 2951 | 2523 |
| pCVar10 | (unique, 0x10000689, 8) | ? | — | 1350 | 2950 | 1600 |
| pCVar10 | (unique, 0x10000691, 8) | ? | — | 1350 | 2951 | 1601 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1350 | 2949 | 1599 |
| pTask | (register, 0x4000, 8) | ? | — | 82 | 2761 | 2679 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 61 | 2764 | 2703 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 440 | 444 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 668 | 2818 | 2150 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 108 | 2771 | 2663 |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 680 | 2430 | 1750 |
| iMoveState | (register, 0x4018, 4) | ? | — | 693 | 2430 | 1737 |
| iMoveState | (register, 0x4018, 4) | ? | — | 2430 | 2431 | 1 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 926 | 2969 | 2043 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 924 | 2972 | 2048 |
| pCVar3 | (unique, 0x10000621, 8) | ? | — | 924 | 2937 | 2013 |
| pCVar3 | (unique, 0x10000629, 8) | ? | — | 924 | 2938 | 2014 |
| pCVar3 | (unique, 0x10000641, 8) | ? | — | 926 | 2941 | 2015 |
| pCVar3 | (unique, 0x10000649, 8) | ? | — | 926 | 2942 | 2016 |
| ped | (register, 0x4008, 8) | ? | — | 2755 | 2930 | 175 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 925 | 2905 | 1980 |
| pCVar2 | (unique, 0x10000631, 8) | ? | — | 925 | 2939 | 2014 |
| pCVar2 | (unique, 0x10000639, 8) | ? | — | 925 | 2940 | 2015 |
| bVar5 | (register, 0x100, 1) | ? | — | 406 | 2355 | 1949 |
| bVar5 | (register, 0x4000, 1) | ? | — | 153 | 158 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 363 | 368 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 67 | 70 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 444 | 447 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 674 | 677 | 3 |
| pClosestPed | (register, 0x4010, 8) | ? | — | 41 | 41 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2881 | 2939 | 58 |
| end | (unique, 0x23700, 8) | ? | — | 363 | 2955 | 2592 |
| uVar23 | (register, 0x5064, 4) | ? | — | 2910 | 2965 | 55 |
| uVar22 | (register, 0x5060, 4) | ? | — | 2909 | 2963 | 54 |
| uVar25 | (register, 0x5084, 4) | ? | — | 2915 | 2967 | 52 |
| uVar24 | (register, 0x5080, 4) | ? | — | 2914 | 2966 | 52 |
| fVar19 | (register, 0x5044, 4) | ? | — | 259 | 385 | 126 |
| uVar18 | (register, 0x5040, 4) | ? | — | 2935 | 2978 | 43 |
| uVar21 | (register, 0x5044, 4) | ? | — | 2936 | 2979 | 43 |
| uVar20 | (register, 0x5044, 4) | ? | — | 2925 | 2977 | 52 |
| uVar15 | (register, 0x5024, 4) | ? | — | 2920 | 2976 | 56 |
| uVar14 | (register, 0x5024, 4) | ? | — | 2901 | 2964 | 63 |
| uVar17 | (register, 0x5040, 4) | ? | — | 2924 | 2975 | 51 |
| fVar16 | (register, 0x5000, 4) | ? | — | 386 | 2355 | 1969 |
| fVar16 | (register, 0x5040, 4) | ? | — | 258 | 373 | 115 |
| fVar16 | (register, 0x5040, 4) | ? | — | 565 | 575 | 10 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 412 | 1354 | 942 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 412 | 2865 | 2453 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 116 | 1354 | 1238 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x40b0, 8) | ? | — | 148 | 2948 | 2800 |
| uVar13 | (register, 0x5020, 4) | ? | — | 2919 | 2974 | 55 |
| uVar12 | (register, 0x5020, 4) | ? | — | 2900 | 2962 | 62 |
| fVar27 | (register, 0x5140, 4) | ? | — | 253 | 383 | 130 |
| fVar26 | (register, 0x5020, 4) | ? | — | 570 | 580 | 10 |
| fVar26 | (register, 0x5020, 4) | ? | — | 592 | 2411 | 1819 |
| fVar26 | (register, 0x5120, 4) | ? | — | 403 | 2355 | 1952 |
| fVar26 | (register, 0x5120, 4) | ? | — | 2172 | 2315 | 143 |
| fVar26 | (register, 0x5120, 4) | ? | — | 531 | 2316 | 1785 |
| fVar26 | (register, 0x5120, 4) | ? | — | 2316 | 2973 | 657 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| pClosestPed | CPed * | 1 |
| this | CPedPotentialCollisionScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pOtherPed | (register, 0x40a8, 8) | 0x6b764c | COPY@0x6b7654, INT_NOTEQUAL@0x6b7658, PTRSUB@0x6b765c, PTRSUB@0x6b767c, PTRSUB@0x6b76c0... |
| pCVar10 | (register, 0x40a8, 8) | 0x6b7570 | COPY@0x6b7574, COPY@0x6b7648 |
| iMoveState | (register, 0x4018, 4) | 0x6b774c | CALL@0x6b7758 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b75a0 | PTRSUB@0x6b75b0, PTRSUB@0x6b75b4, PTRSUB@0x6b75b4, PTRSUB@0x6b7600 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b761c | PTRSUB@0x6b7624 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b75ac | PTRSUB@0x6b75b8, PTRSUB@0x6b75bc, PTRSUB@0x6b75bc |
| lVar11 | (register, 0x40b8, 8) | 0x6b7570 | INT_ADD@0x6b7570, INT_ADD@0x6b764c |
| fVar26 | (register, 0x5120, 4) | 0x6b7570 | FLOAT_LESSEQUAL@0x6b7640, CALLOTHER@0x6b7644, MULTIEQUAL@0x6b764c, MULTIEQUAL@0x6b764c,... |
| fVar26 | (register, 0x5120, 4) | 0x6b764c | MULTIEQUAL@0x6b7570, FLOAT_LESSEQUAL@0x6b76b8 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 203

## Decompiler AST

Nodes: 632 | Edges: 631

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b74c4 | — |
| block_1 | BlockNode | B1 | 0x6b74f0 | — |
| block_2 | BlockNode | B2 | 0x6b74f8 | — |
| block_3 | BlockNode | B3 | 0x6b750c | — |
| block_4 | BlockNode | B4 | 0x6b751c | — |
| block_5 | BlockNode | B5 | 0x6b7530 | — |
| block_6 | BlockNode | B6 | 0x6b7540 | — |
| block_7 | BlockNode | B7 | 0x6b754c | — |
| block_8 | BlockNode | B8 | 0x6b7570 | — |
| block_9 | BlockNode | B9 | 0x6b7578 | — |
| block_10 | BlockNode | B10 | 0x6b7584 | — |
| block_11 | BlockNode | B11 | 0x6b758c | — |
| block_12 | BlockNode | B12 | 0x6b75a0 | — |
| block_13 | BlockNode | B13 | 0x6b75a0 | — |
| block_14 | BlockNode | B14 | 0x6b75ac | — |
| block_15 | BlockNode | B15 | 0x6b75ac | — |
| block_16 | BlockNode | B16 | 0x6b75e8 | — |
| block_17 | BlockNode | B17 | 0x6b761c | — |
| block_18 | BlockNode | B18 | 0x6b761c | — |
| block_19 | BlockNode | B19 | 0x6b762c | — |
| block_20 | BlockNode | B20 | 0x6b7648 | — |
| block_21 | BlockNode | B21 | 0x6b764c | — |
| block_22 | BlockNode | B22 | 0x6b7658 | — |
| block_23 | BlockNode | B23 | 0x6b765c | — |
| block_24 | BlockNode | B24 | 0x6b766c | — |
| block_25 | BlockNode | B25 | 0x6b7678 | — |
| block_26 | BlockNode | B26 | 0x6b76b0 | — |
| block_27 | BlockNode | B27 | 0x6b76bc | — |
| block_28 | BlockNode | B28 | 0x6b76f8 | — |
| block_29 | BlockNode | B29 | 0x6b771c | — |
| block_30 | BlockNode | B30 | 0x6b7730 | — |
| block_31 | BlockNode | B31 | 0x6b7748 | — |
| block_32 | BlockNode | B32 | 0x6b7740 | — |
| block_33 | BlockNode | B33 | 0x6b774c | — |
| block_34 | BlockNode | B34 | 0x6b7778 | — |
| stmt_0 | StmtNode | assignment | 0x6b74ec | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b74ec | 1 |
| expr_3 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6b74f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000541, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b74f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b74f0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b74f0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034b, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b74f4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 1), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6b74f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b74f4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x10000699, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b74f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000541, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6b74f8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b74f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b74fc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6b7500 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b7508 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b7508 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6b7510 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b7518 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6b7518 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b751c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b751c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b7520 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6b7524 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b752c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b752c | 24 |
| expr_49 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6b7534 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b753c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6b753c | 27 |
| expr_55 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6b7540 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006a1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b7540 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b7540 | 30 |
| expr_61 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b7540 | 31 |
| expr_63 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000153, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b7544 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6b7548 | 33 |
| expr_67 | ExprNode | None (ram, 0x6b7778, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6b754c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b754c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b7558 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b755c | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b7560 | 38 |
| expr_77 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b7560 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b7560 | 40 |
| expr_81 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x100006a9, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b7560 | 41 |
| expr_83 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b7560 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006b1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b7564 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b7564 | 44 |
| expr_89 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b7564 | 45 |
| expr_91 | ExprNode | (unique, 0x10000441, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b7564 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000441, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b756c | 47 |
| expr_95 | ExprNode | (register, 0x5120, 4) (const, 0x40c80000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b756c | 48 |
| expr_97 | ExprNode | (unique, 0x10000689, 8) (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6b7570 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b7570 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000689, 8), (unique, 0x10000691, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b7570 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b7570 | 52 |
| expr_105 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b7570 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b7570 | 54 |
| expr_109 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b7570 | 55 |
| expr_111 | ExprNode | (unique, 0x10000459, 8) (unique, 0x1000036b, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b7570 | 56 |
| expr_113 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x100006b9, 8), (register, 0x40b8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b7570 | 57 |
| expr_115 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x10000459, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b7570 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006c1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b7574 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6b7574 | 60 |
| expr_121 | ExprNode | None (ram, 0x6b764c, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b7574 | 61 |
| expr_123 | ExprNode | (unique, 0x10000651, 8) (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6b757c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6b7580 | 63 |
| expr_127 | ExprNode | None (ram, 0x6b764c, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6b7584 | 64 |
| expr_129 | ExprNode | (unique, 0x10000549, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b7584 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b7584 | 66 |
| expr_133 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b7584 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037b, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b7588 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f2, 1), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6b7588 | 69 |
| expr_139 | ExprNode | None (ram, 0x6b764c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b7588 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x100006c9, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b7588 | 71 |
| expr_143 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x10000549, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6b758c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b758c | 73 |
| expr_147 | ExprNode | (unique, 0x100001bb, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b758c | 74 |
| expr_149 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b758c | 75 |
| expr_151 | ExprNode | (unique, 0x10000471, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b758c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000471, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6b7590 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b7590 | 78 |
| expr_157 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b7590 | 79 |
| expr_159 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b7590 | 80 |
| expr_161 | ExprNode | (unique, 0x10000481, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b7590 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000481, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b7594 | 82 |
| expr_165 | ExprNode | (unique, 0x100001db, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b7594 | 83 |
| expr_167 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b7594 | 84 |
| expr_169 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b7594 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000491, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b7598 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b759c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6b75a0 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b75a0 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000641, 8), (unique, 0x10000649, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b75a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000641, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b75a0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000649, 8) (unique, 0x100006d1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b75a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b75a4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b75a8 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6b75ac | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b75ac | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000631, 8), (unique, 0x10000639, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b75ac | 97 |
| expr_195 | ExprNode | (unique, 0x10000631, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b75ac | 98 |
| expr_197 | ExprNode | (unique, 0x10000639, 8) (unique, 0x100006d9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b75ac | 99 |
| expr_199 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6b75b0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b75b0 | 101 |
| expr_203 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b75b0 | 102 |
| expr_205 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b75b0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100006e1, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b75b4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000551, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b75b4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000551, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b75b4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000559, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b75b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000569, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b75b4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b75b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000571, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6b75b4 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000561, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6b75b4 | 111 |
| expr_223 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000579, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6b75b8 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b75b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000213, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b75b8 | 114 |
| expr_229 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b75b8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b75bc | 116 |
| expr_233 | ExprNode | (unique, 0x10000581, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b75bc | 117 |
| expr_235 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000581, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b75bc | 118 |
| expr_237 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b75bc | 119 |
| expr_239 | ExprNode | (unique, 0x10000599, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b75bc | 120 |
| expr_241 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b75bc | 121 |
| expr_243 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100005a1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6b75bc | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000591, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6b75bc | 123 |
| expr_247 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100005a9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b75c0 | 124 |
| expr_249 | ExprNode | (unique, 0x100005b1, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b75c0 | 125 |
| expr_251 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6b75c0 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005b1, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6b75c0 | 127 |
| expr_255 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100005b9, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6b75c4 | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b75c4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b75c8 | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b75cc | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (unique, 0x100006e9, 4), (unique, 0x100006ed, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b75cc | 132 |
| expr_265 | ExprNode | (register, 0x5044, 4) (unique, 0x100006f1, 4), (unique, 0x100006f5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b75cc | 133 |
| expr_267 | ExprNode | (unique, 0x100006e9, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b75cc | 134 |
| expr_269 | ExprNode | (unique, 0x100006ed, 4) (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b75cc | 135 |
| expr_271 | ExprNode | (unique, 0x100006f1, 4) (register, 0x5024, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b75cc | 136 |
| expr_273 | ExprNode | (unique, 0x100006f5, 4) (register, 0x5064, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b75d0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x100006f9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b75d0 | 138 |
| expr_277 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (unique, 0x100006fd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b75d0 | 139 |
| expr_279 | ExprNode | (unique, 0x100006f9, 4) (register, 0x5080, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b75d0 | 140 |
| expr_281 | ExprNode | (unique, 0x100006fd, 4) (register, 0x5084, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b75d4 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5140, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b75d4 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b75dc | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b75e4 | 144 |
| expr_289 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6b75e4 | 145 |
| expr_291 | ExprNode | None (ram, 0x6b764c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b75e8 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6b7600 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x10000701, 8), (const, 0x3f333333, 4), (un... | — | — |
| stmt_296 | StmtNode | assignment | 0x6b7600 | 148 |
| expr_297 | ExprNode | (unique, 0x10000701, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b7600 | 149 |
| expr_299 | ExprNode | (unique, 0x10000709, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6b7604 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b7604 | 151 |
| expr_303 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b7604 | 152 |
| expr_305 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b7604 | 153 |
| expr_307 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b7604 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a1, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b7608 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b760c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b7610 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b7614 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b7618 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6b761c | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b761c | 161 |
| expr_323 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000621, 8), (unique, 0x10000629, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b761c | 162 |
| expr_325 | ExprNode | (unique, 0x10000621, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b761c | 163 |
| expr_327 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000711, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b761c | 164 |
| expr_329 | ExprNode | (unique, 0x10000711, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | call | 0x6b7624 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x321030, 8), (unique, 0x10000719, 8), (unique, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x6b7624 | 166 |
| expr_333 | ExprNode | (unique, 0x10000719, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b7624 | 167 |
| expr_335 | ExprNode | (unique, 0x10000721, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6b7628 | 168 |
| expr_337 | ExprNode | None (ram, 0x6b764c, 1), (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b7630 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b7638 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b7638 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b763c | 172 |
| expr_345 | ExprNode | (unique, 0x17d600, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b763c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x17d600, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b7640 | 174 |
| expr_349 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | call | 0x6b7644 | 175 |
| expr_351 | ExprNode | (unique, 0x10000729, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_352 | StmtNode | assignment | 0x6b7644 | 176 |
| expr_353 | ExprNode | (register, 0x5120, 4) (unique, 0x10000729, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x6b7648 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b7648 | 178 |
| expr_357 | ExprNode | (unique, 0x10000679, 8) (register, 0x40b0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b7648 | 179 |
| expr_359 | ExprNode | (unique, 0x10000681, 8) (register, 0x40a8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b764c | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b764c | 181 |
| expr_363 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000651, 8), (unique, 0x10000651, 8), (uniq... | — | — |
| stmt_364 | StmtNode | assignment | 0x6b764c | 182 |
| expr_365 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x6b7650 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6b7654 | 184 |
| expr_369 | ExprNode | None (ram, 0x6b7570, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b7654 | 185 |
| expr_371 | ExprNode | (unique, 0x10000691, 8) (register, 0x40a8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b7658 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x6b7658 | 187 |
| expr_375 | ExprNode | None (ram, 0x6b7778, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | load | 0x6b765c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b765c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b7660 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x6b7664 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b7668 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6b7668 | 193 |
| expr_387 | ExprNode | None (ram, 0x6b771c, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | call | 0x6b766c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b7674 | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x6b7674 | 196 |
| expr_393 | ExprNode | None (ram, 0x6b771c, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | load | 0x6b7678 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b7678 | 198 |
| expr_397 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b7678 | 199 |
| expr_399 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b7678 | 200 |
| expr_401 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b7678 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b1, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | load | 0x6b767c | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b767c | 203 |
| expr_407 | ExprNode | (unique, 0x10000293, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b767c | 204 |
| expr_409 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b767c | 205 |
| expr_411 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b767c | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c1, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b7680 | 207 |
| expr_415 | ExprNode | (unique, 0x100005c1, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b7680 | 208 |
| expr_417 | ExprNode | (unique, 0x100005c9, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | load | 0x6b7680 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005c1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6b7680 | 210 |
| expr_421 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005c9, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b7684 | 211 |
| expr_423 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b7684 | 212 |
| expr_425 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | load | 0x6b7684 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_428 | StmtNode | load | 0x6b7684 | 214 |
| expr_429 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100005d9, 8) | — | — |
| stmt_430 | StmtNode | load | 0x6b7688 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b7688 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6b768c | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b768c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b7698 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (unique, 0x1000072d, 4), (unique, 0x10000731, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b7698 | 220 |
| expr_441 | ExprNode | (register, 0x5024, 4) (unique, 0x10000735, 4), (unique, 0x10000739, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b7698 | 221 |
| expr_443 | ExprNode | (unique, 0x1000072d, 4) (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b7698 | 222 |
| expr_445 | ExprNode | (unique, 0x10000731, 4) (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b7698 | 223 |
| expr_447 | ExprNode | (unique, 0x10000735, 4) (register, 0x5024, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b7698 | 224 |
| expr_449 | ExprNode | (unique, 0x10000739, 4) (register, 0x5044, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b769c | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b769c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b76a4 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b76a8 | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f6c49ba, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x6b76ac | 229 |
| expr_459 | ExprNode | None (ram, 0x6b771c, 1), (register, 0x100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b76b8 | 230 |
| expr_461 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x6b76b8 | 231 |
| expr_463 | ExprNode | None (ram, 0x6b771c, 1), (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b74ec | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6b74ec | if ((unique, 0x31600, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6b74f0 | (unique, 0x10000541, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000541, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6b74f0 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b74f0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b74f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034b, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6b74f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f1, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 1), (const, 0x0, 8) | inferred |
| 7 | 0x6b74f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x6b74f4 | (unique, 0x100000f1, 1) = int_and((unique, 0x10000699, 8), (const, 0x1, 8)) | (unique, 0x100000f1, 1) | (unique, 0x10000699, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6b74f4 | (unique, 0x10000699, 8) = cast((unique, 0x10000541, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000541, 8) | inferred |
| 10 | 0x6b74f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6b74f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 12 | 0x6b74fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6b7500 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6b7508 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b7508 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6b7510 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6b7518 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6b7518 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x6b751c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6b751c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 21 | 0x6b7520 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b7524 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6b752c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b752c | if ((unique, 0x31600, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6b7534 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6b753c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6b753c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6b7540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006a1, 8) | exact |
| 29 | 0x6b7540 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6b7540 | (unique, 0x10000153, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b7540 | (unique, 0x100006a1, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000153, 8) | inferred |
| 32 | 0x6b7544 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x6b7548 | if ((register, 0x108, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6b754c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6b754c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 36 | 0x6b7558 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x6b755c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x6b7560 | (unique, 0x10000163, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6b7560 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b7560 | (unique, 0x100006b1, 8) = (unique, 0x100006a9, 8) + (const, 0x4, 8) | (unique, 0x100006b1, 8) | (unique, 0x100006a9, 8), (const, 0x4, 8) | exact |
| 41 | 0x6b7560 | (unique, 0x100006a9, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100006a9, 8) | (unique, 0x1000016b, 8) | inferred |
| 42 | 0x6b7560 | (unique, 0x23700, 8) = cast((unique, 0x100006b1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b1, 8) | inferred |
| 43 | 0x6b7564 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b7564 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b7564 | (unique, 0x10000441, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b7564 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000441, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6b756c | (register, 0x5120, 4) = copy((const, 0x40c80000, 4)) | (register, 0x5120, 4) | (const, 0x40c80000, 4) | inferred |
| 48 | 0x6b756c | (unique, 0x10000689, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000689, 8) | (register, 0x40a8, 8) | inferred |
| 49 | 0x6b7570 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x6b7570 | (register, 0x40a8, 8) = phi((unique, 0x10000689, 8), (unique, 0x10000691, 8)) | (register, 0x40a8, 8) | (unique, 0x10000689, 8), (unique, 0x10000691, 8) | inferred |
| 51 | 0x6b7570 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6b7570 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 53 | 0x6b7570 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 54 | 0x6b7570 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b7570 | (unique, 0x10000459, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x10, 8)) | (unique, 0x10000459, 8) | (unique, 0x1000036b, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6b7570 | (unique, 0x100006c1, 8) = (unique, 0x100006b9, 8) + (register, 0x40b8, 8) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (register, 0x40b8, 8) | exact |
| 57 | 0x6b7570 | (unique, 0x100006b9, 8) = cast((unique, 0x10000459, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000459, 8) | inferred |
| 58 | 0x6b7570 | (unique, 0xe300, 8) = cast((unique, 0x100006c1, 8)) | (unique, 0xe300, 8) | (unique, 0x100006c1, 8) | inferred |
| 59 | 0x6b7574 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b7574 | if ((unique, 0x31600, 1)) goto (ram, 0x6b764c, 1) |  | (ram, 0x6b764c, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x6b7574 | (unique, 0x10000651, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000651, 8) | (register, 0x40a8, 8) | inferred |
| 62 | 0x6b757c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40b0, 8) | inferred |
| 63 | 0x6b7580 | if ((register, 0x4000, 1)) goto (ram, 0x6b764c, 1) |  | (ram, 0x6b764c, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x6b7584 | (unique, 0x10000549, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000549, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x6b7584 | (unique, 0x100001ab, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b7584 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b7584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037b, 8), (const, 0x28, 8) | inferred |
| 68 | 0x6b7588 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f2, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000f2, 1), (const, 0x0, 8) | inferred |
| 69 | 0x6b7588 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b764c, 1) |  | (ram, 0x6b764c, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x6b7588 | (unique, 0x100000f2, 1) = int_and((unique, 0x100006c9, 8), (const, 0x1, 8)) | (unique, 0x100000f2, 1) | (unique, 0x100006c9, 8), (const, 0x1, 8) | inferred |
| 71 | 0x6b7588 | (unique, 0x100006c9, 8) = cast((unique, 0x10000549, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000549, 8) | inferred |
| 72 | 0x6b758c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6b758c | (unique, 0x100001bb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b758c | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6b758c | (unique, 0x10000471, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b758c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8), (const, 0x18, 8) | inferred |
| 77 | 0x6b7590 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6b7590 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6b7590 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6b7590 | (unique, 0x10000481, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6b7590 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000481, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6b7594 | (unique, 0x100001db, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b7594 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6b7594 | (unique, 0x10000491, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b7594 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000491, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6b7598 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6b759c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 88 | 0x6b75a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6b75a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000641, 8), (unique, 0x10000649, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000641, 8), (unique, 0x10000649, 8) | inferred |
| 90 | 0x6b75a0 | (unique, 0x10000641, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000641, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x6b75a0 | (unique, 0x10000649, 8) = copy((unique, 0x100006d1, 8)) | (unique, 0x10000649, 8) | (unique, 0x100006d1, 8) | inferred |
| 92 | 0x6b75a0 | (unique, 0x100006d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d1, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x6b75a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 94 | 0x6b75a8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6b75ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x6b75ac | (unique, 0x3b500, 8) = phi((unique, 0x10000631, 8), (unique, 0x10000639, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000631, 8), (unique, 0x10000639, 8) | inferred |
| 97 | 0x6b75ac | (unique, 0x10000631, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000631, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x6b75ac | (unique, 0x10000639, 8) = copy((unique, 0x100006d9, 8)) | (unique, 0x10000639, 8) | (unique, 0x100006d9, 8) | inferred |
| 99 | 0x6b75ac | (unique, 0x100006d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d9, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x6b75b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 101 | 0x6b75b0 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b75b0 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6b75b0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x0, 4)) | (unique, 0x100001fb, 8) | (unique, 0x100006e1, 8), (const, 0x0, 4) | inferred |
| 104 | 0x6b75b4 | (unique, 0x10000551, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6b75b4 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6b75b4 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x4, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6b75b4 | (unique, 0x10000569, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6b75b4 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6b75b4 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x8, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6b75b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000561, 8) | exact |
| 111 | 0x6b75b4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000579, 8) | exact |
| 112 | 0x6b75b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 113 | 0x6b75b8 | (unique, 0x10000213, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6b75b8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6b75b8 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6b75bc | (unique, 0x10000581, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6b75bc | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6b75bc | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x4, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | inferred |
| 119 | 0x6b75bc | (unique, 0x10000599, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6b75bc | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6b75bc | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x8, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100005a1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6b75bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000591, 8) | exact |
| 123 | 0x6b75bc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100005a9, 8) | exact |
| 124 | 0x6b75c0 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100005b1, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 125 | 0x6b75c0 | (unique, 0x100005b9, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x100005b9, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 126 | 0x6b75c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005b1, 8) | exact |
| 127 | 0x6b75c0 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 128 | 0x6b75c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6b75c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 130 | 0x6b75c8 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x6b75cc | (register, 0x5040, 4) = float_sub((unique, 0x100006e9, 4), (unique, 0x100006ed, 4)) | (register, 0x5040, 4) | (unique, 0x100006e9, 4), (unique, 0x100006ed, 4) | inferred |
| 132 | 0x6b75cc | (register, 0x5044, 4) = float_sub((unique, 0x100006f1, 4), (unique, 0x100006f5, 4)) | (register, 0x5044, 4) | (unique, 0x100006f1, 4), (unique, 0x100006f5, 4) | inferred |
| 133 | 0x6b75cc | (unique, 0x100006e9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100006e9, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x6b75cc | (unique, 0x100006ed, 4) = cast((register, 0x5060, 4)) | (unique, 0x100006ed, 4) | (register, 0x5060, 4) | inferred |
| 135 | 0x6b75cc | (unique, 0x100006f1, 4) = cast((register, 0x5024, 4)) | (unique, 0x100006f1, 4) | (register, 0x5024, 4) | inferred |
| 136 | 0x6b75cc | (unique, 0x100006f5, 4) = cast((register, 0x5064, 4)) | (unique, 0x100006f5, 4) | (register, 0x5064, 4) | inferred |
| 137 | 0x6b75d0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (unique, 0x100006f9, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x100006f9, 4) | inferred |
| 138 | 0x6b75d0 | (register, 0x5004, 4) = float_mult((register, 0x5044, 4), (unique, 0x100006fd, 4)) | (register, 0x5004, 4) | (register, 0x5044, 4), (unique, 0x100006fd, 4) | inferred |
| 139 | 0x6b75d0 | (unique, 0x100006f9, 4) = cast((register, 0x5080, 4)) | (unique, 0x100006f9, 4) | (register, 0x5080, 4) | inferred |
| 140 | 0x6b75d0 | (unique, 0x100006fd, 4) = cast((register, 0x5084, 4)) | (unique, 0x100006fd, 4) | (register, 0x5084, 4) | inferred |
| 141 | 0x6b75d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 142 | 0x6b75d4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6b75dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 144 | 0x6b75e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x6b75e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b764c, 1) |  | (ram, 0x6b764c, 1), (unique, 0x2b00, 1) | inferred |
| 146 | 0x6b75e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 147 | 0x6b7600 | (ram, 0x32b450, 8)((unique, 0x10000701, 8), (const, 0x3f333333, 4), (unique, 0x10000709, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x10000701, 8), (const, 0x3f333333, 4)... | inferred |
| 148 | 0x6b7600 | (unique, 0x10000701, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000701, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x6b7600 | (unique, 0x10000709, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000709, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 150 | 0x6b7604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6b7604 | (unique, 0x10000243, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6b7604 | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6b7604 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6b7604 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a1, 8), (const, 0x18, 8) | inferred |
| 155 | 0x6b7608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 156 | 0x6b760c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 157 | 0x6b7610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 158 | 0x6b7614 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 159 | 0x6b7618 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6b761c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 161 | 0x6b761c | (unique, 0x3b500, 8) = phi((unique, 0x10000621, 8), (unique, 0x10000629, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000621, 8), (unique, 0x10000629, 8) | inferred |
| 162 | 0x6b761c | (unique, 0x10000621, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000621, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6b761c | (unique, 0x10000629, 8) = copy((unique, 0x10000711, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000711, 8) | inferred |
| 164 | 0x6b761c | (unique, 0x10000711, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000711, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x6b7624 | (register, 0x4000, 1) = (ram, 0x321030, 8)((unique, 0x10000719, 8), (unique, 0x10000721, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x321030, 8), (unique, 0x10000719, 8), (unique, 0x10000721, 8... | inferred |
| 166 | 0x6b7624 | (unique, 0x10000719, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000719, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x6b7624 | (unique, 0x10000721, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000721, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 168 | 0x6b7628 | if ((register, 0x4000, 1)) goto (ram, 0x6b764c, 1) |  | (ram, 0x6b764c, 1), (register, 0x4000, 1) | inferred |
| 169 | 0x6b7630 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x6b7638 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 171 | 0x6b7638 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x6b763c | (unique, 0x17d600, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (unique, 0x17d600, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 173 | 0x6b763c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 174 | 0x6b7640 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x6b7644 | (unique, 0x10000729, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x10000729, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 176 | 0x6b7644 | (register, 0x5120, 4) = cast((unique, 0x10000729, 4)) | (register, 0x5120, 4) | (unique, 0x10000729, 4) | inferred |
| 177 | 0x6b7648 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 178 | 0x6b7648 | (unique, 0x10000679, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000679, 8) | (register, 0x40b0, 8) | inferred |
| 179 | 0x6b7648 | (unique, 0x10000681, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000681, 8) | (register, 0x40a8, 8) | inferred |
| 180 | 0x6b764c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 181 | 0x6b764c | (register, 0x40a8, 8) = phi((unique, 0x10000651, 8), (unique, 0x10000651, 8), (unique, 0x10000651, 8), (unique, 0x10000651, 8), (unique, 0x10000651, 8), (unique, 0x10000679, 8), (unique, 0x10000681, 8)) | (register, 0x40a8, 8) | (unique, 0x10000651, 8), (unique, 0x10000651, 8), (unique, 0x100006... | inferred |
| 182 | 0x6b764c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 183 | 0x6b7650 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 184 | 0x6b7654 | if ((register, 0x108, 1)) goto (ram, 0x6b7570, 1) |  | (ram, 0x6b7570, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6b7654 | (unique, 0x10000691, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000691, 8) | (register, 0x40a8, 8) | inferred |
| 186 | 0x6b7658 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6b7658 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x6b765c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x6b765c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 190 | 0x6b7660 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6b7664 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x6b7668 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6b7668 | if ((unique, 0x31600, 1)) goto (ram, 0x6b771c, 1) |  | (ram, 0x6b771c, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x6b766c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x6b7674 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 196 | 0x6b7674 | if ((unique, 0x31500, 1)) goto (ram, 0x6b771c, 1) |  | (ram, 0x6b771c, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x6b7678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x6b7678 | (unique, 0x10000283, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6b7678 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6b7678 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6b7678 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b1, 8), (const, 0x18, 8) | inferred |
| 202 | 0x6b767c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x6b767c | (unique, 0x10000293, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6b767c | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6b767c | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6b767c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c1, 8), (const, 0x18, 8) | inferred |
| 207 | 0x6b7680 | (unique, 0x100005c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100005c1, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 208 | 0x6b7680 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100005c9, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 209 | 0x6b7680 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005c1, 8) | exact |
| 210 | 0x6b7680 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005c9, 8) | exact |
| 211 | 0x6b7684 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100005d1, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 212 | 0x6b7684 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100005d9, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 213 | 0x6b7684 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 214 | 0x6b7684 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100005d9, 8) | exact |
| 215 | 0x6b7688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x6b7688 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 217 | 0x6b768c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x6b768c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 219 | 0x6b7698 | (register, 0x5020, 4) = float_mult((unique, 0x1000072d, 4), (unique, 0x10000731, 4)) | (register, 0x5020, 4) | (unique, 0x1000072d, 4), (unique, 0x10000731, 4) | inferred |
| 220 | 0x6b7698 | (register, 0x5024, 4) = float_mult((unique, 0x10000735, 4), (unique, 0x10000739, 4)) | (register, 0x5024, 4) | (unique, 0x10000735, 4), (unique, 0x10000739, 4) | inferred |
| 221 | 0x6b7698 | (unique, 0x1000072d, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000072d, 4) | (register, 0x5020, 4) | inferred |
| 222 | 0x6b7698 | (unique, 0x10000731, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000731, 4) | (register, 0x5040, 4) | inferred |
| 223 | 0x6b7698 | (unique, 0x10000735, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000735, 4) | (register, 0x5024, 4) | inferred |
| 224 | 0x6b7698 | (unique, 0x10000739, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000739, 4) | (register, 0x5044, 4) | inferred |
| 225 | 0x6b769c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x6b769c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x6b76a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 228 | 0x6b76a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f6c49ba, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f6c49ba, 4) | inferred |
| 229 | 0x6b76ac | if ((register, 0x100, 1)) goto (ram, 0x6b771c, 1) |  | (ram, 0x6b771c, 1), (register, 0x100, 1) | inferred |
| 230 | 0x6b76b8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 231 | 0x6b76b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b771c, 1) |  | (ram, 0x6b771c, 1), (unique, 0x2b00, 1) | inferred |
| 232 | 0x6b76c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 233 | 0x6b76c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x6b76c0 | (unique, 0x100002c3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6b76c0 | (unique, 0x100002d3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6b76c0 | (unique, 0x100002db, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6b76c0 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6b76c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c3, 8), (const, 0x68, 8) | inferred |
| 239 | 0x6b76c0 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x68, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100002db, 8), (const, 0x68, 8) | inferred |
| 240 | 0x6b76c0 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6b76c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d1, 8), (const, 0x4, 8) | inferred |
| 242 | 0x6b76d4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 243 | 0x6b76d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 244 | 0x6b76dc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x6b76e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x6b76e0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x6b76e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 248 | 0x6b76ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 249 | 0x6b76f0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 250 | 0x6b76f4 | if ((register, 0x100, 1)) goto (ram, 0x6b771c, 1) |  | (ram, 0x6b771c, 1), (register, 0x100, 1) | inferred |
| 251 | 0x6b76f8 | (unique, 0x100005e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6b76f8 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x68, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100005e1, 8), (const, 0x68, 8) | inferred |
| 253 | 0x6b76f8 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6b76f8 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6b76f8 | (unique, 0x10000601, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6b76f8 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x68, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000601, 8), (const, 0x68, 8) | inferred |
| 257 | 0x6b76f8 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6b76f8 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x4, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000611, 8), (const, 0x4, 8) | inferred |
| 259 | 0x6b76f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 260 | 0x6b76f8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000619, 8) | exact |
| 261 | 0x6b7704 | (register, 0x5040, 4) = float_mult((unique, 0x1000073d, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (unique, 0x1000073d, 4), (const, 0x42480000, 4) | inferred |
| 262 | 0x6b7704 | (register, 0x5044, 4) = float_mult((unique, 0x10000741, 4), (const, 0x42480000, 4)) | (register, 0x5044, 4) | (unique, 0x10000741, 4), (const, 0x42480000, 4) | inferred |
| 263 | 0x6b7704 | (unique, 0x1000073d, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000073d, 4) | (register, 0x5040, 4) | inferred |
| 264 | 0x6b7704 | (unique, 0x10000741, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000741, 4) | (register, 0x5044, 4) | inferred |
| 265 | 0x6b7708 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 266 | 0x6b7708 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 267 | 0x6b770c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 268 | 0x6b7710 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 269 | 0x6b7718 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x6b7718 | if ((unique, 0x2800, 1)) goto (ram, 0x6b7778, 1) |  | (ram, 0x6b7778, 1), (unique, 0x2800, 1) | inferred |
| 271 | 0x6b771c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x6b771c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 273 | 0x6b7720 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 274 | 0x6b7724 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 275 | 0x6b772c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6b772c | if ((unique, 0x31600, 1)) goto (ram, 0x6b7748, 1) |  | (ram, 0x6b7748, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x6b7734 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x6b773c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 279 | 0x6b773c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7748, 1) |  | (ram, 0x6b7748, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x6b7740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000745, 8) | exact |
| 281 | 0x6b7740 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 282 | 0x6b7740 | (unique, 0x1000031b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6b7740 | (unique, 0x10000745, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0x10000745, 8) | (unique, 0x1000031b, 8) | inferred |
| 284 | 0x6b7744 | branch((ram, 0x6b774c, 1)) |  | (ram, 0x6b774c, 1) | inferred |
| 285 | 0x6b7748 | (register, 0x4018, 4) = copy((const, 0x1, 4)) | (register, 0x4018, 4) | (const, 0x1, 4) | inferred |
| 286 | 0x6b774c | (register, 0x4018, 4) = phi((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 287 | 0x6b774c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 288 | 0x6b7758 | (ram, 0x31d3d0, 8)((unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x4018, 4)) |  | (ram, 0x31d3d0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (u... | inferred |
| 289 | 0x6b775c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x6b775c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 291 | 0x6b7760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 292 | 0x6b7768 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 293 | 0x6b776c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000074d, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000074d, 8), ... | inferred |
| 294 | 0x6b776c | (unique, 0x1000074d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074d, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x6b7770 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 296 | 0x6b7774 | (ram, 0x319ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x319ca0, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x6b7798 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6b74c4\n0x6b74ec"]
    BB1["Block 1\n0x6b74f0\n0x6b74f4"]
    BB2["Block 2\n0x6b74f8\n0x6b7508"]
    BB3["Block 3\n0x6b750c\n0x6b7518"]
    BB4["Block 4\n0x6b751c\n0x6b752c"]
    BB5["Block 5\n0x6b7530\n0x6b753c"]
    BB6["Block 6\n0x6b7540\n0x6b7548"]
    BB7["Block 7\n0x6b754c\n0x6b756c"]
    BB8["Block 8\n0x6b7570\n0x6b7574"]
    BB9["Block 9\n0x6b7578\n0x6b7580"]
    BB10["Block 10\n0x6b7584\n0x6b7588"]
    BB11["Block 11\n0x6b758c\n0x6b75a0"]
    BB12["Block 12\n0x6b75a0\n0x6b75a0"]
    BB13["Block 13\n0x6b75a0\n0x6b75ac"]
    BB14["Block 14\n0x6b75ac\n0x6b75ac"]
    BB15["Block 15\n0x6b75ac\n0x6b75e4"]
    BB16["Block 16\n0x6b75e8\n0x6b761c"]
    BB17["Block 17\n0x6b761c\n0x6b761c"]
    BB18["Block 18\n0x6b761c\n0x6b7628"]
    BB19["Block 19\n0x6b762c\n0x6b7648"]
    BB20["Block 20\n0x6b7648\n0x6b7648"]
    BB21["Block 21\n0x6b764c\n0x6b7654"]
    BB22["Block 22\n0x6b7658\n0x6b7658"]
    BB23["Block 23\n0x6b765c\n0x6b7668"]
    BB24["Block 24\n0x6b766c\n0x6b7674"]
    BB25["Block 25\n0x6b7678\n0x6b76ac"]
    BB26["Block 26\n0x6b76b0\n0x6b76b8"]
    BB27["Block 27\n0x6b76bc\n0x6b76f4"]
    BB28["Block 28\n0x6b76f8\n0x6b7718"]
    BB29["Block 29\n0x6b771c\n0x6b772c"]
    BB30["Block 30\n0x6b7730\n0x6b773c"]
    BB31["Block 31\n0x6b7748\n0x6b7748"]
    BB32["Block 32\n0x6b7740\n0x6b7744"]
    BB33["Block 33\n0x6b774c\n0x6b7774"]
    BB34["Block 34\n0x6b7778\n0x6b7798"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB8
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b74c4 | 0x6b74ec | 0 | 2 |
| 1 | 0x6b74f0 | 0x6b74f4 | 1 | 2 |
| 2 | 0x6b74f8 | 0x6b7508 | 1 | 2 |
| 3 | 0x6b750c | 0x6b7518 | 1 | 2 |
| 4 | 0x6b751c | 0x6b752c | 1 | 2 |
| 5 | 0x6b7530 | 0x6b753c | 1 | 2 |
| 6 | 0x6b7540 | 0x6b7548 | 1 | 2 |
| 7 | 0x6b754c | 0x6b756c | 1 | 1 |
| 8 | 0x6b7570 | 0x6b7574 | 2 | 2 |
| 9 | 0x6b7578 | 0x6b7580 | 1 | 2 |
| 10 | 0x6b7584 | 0x6b7588 | 1 | 2 |
| 11 | 0x6b758c | 0x6b75a0 | 1 | 2 |
| 12 | 0x6b75a0 | 0x6b75a0 | 1 | 1 |
| 13 | 0x6b75a0 | 0x6b75ac | 2 | 2 |
| 14 | 0x6b75ac | 0x6b75ac | 1 | 1 |
| 15 | 0x6b75ac | 0x6b75e4 | 2 | 2 |
| 16 | 0x6b75e8 | 0x6b761c | 1 | 2 |
| 17 | 0x6b761c | 0x6b761c | 1 | 1 |
| 18 | 0x6b761c | 0x6b7628 | 2 | 2 |
| 19 | 0x6b762c | 0x6b7648 | 1 | 2 |
| 20 | 0x6b7648 | 0x6b7648 | 1 | 1 |
| 21 | 0x6b764c | 0x6b7654 | 7 | 2 |
| 22 | 0x6b7658 | 0x6b7658 | 1 | 2 |
| 23 | 0x6b765c | 0x6b7668 | 1 | 2 |
| 24 | 0x6b766c | 0x6b7674 | 1 | 2 |
| 25 | 0x6b7678 | 0x6b76ac | 1 | 2 |
| 26 | 0x6b76b0 | 0x6b76b8 | 1 | 2 |
| 27 | 0x6b76bc | 0x6b76f4 | 1 | 2 |
| 28 | 0x6b76f8 | 0x6b7718 | 1 | 2 |
| 29 | 0x6b771c | 0x6b772c | 6 | 2 |
| 30 | 0x6b7730 | 0x6b773c | 1 | 2 |
| 31 | 0x6b7748 | 0x6b7748 | 2 | 1 |
| 32 | 0x6b7740 | 0x6b7744 | 1 | 1 |
| 33 | 0x6b774c | 0x6b7774 | 2 | 1 |
| 34 | 0x6b7778 | 0x6b7798 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6b74c4\n0x6b74ef"]
    BB1["Block 1\n0x6b74f0\n0x6b74f7"]
    BB2["Block 2\n0x6b74f8\n0x6b750b"]
    BB3["Block 3\n0x6b750c\n0x6b751b"]
    BB4["Block 4\n0x6b751c\n0x6b752f"]
    BB5["Block 5\n0x6b7530\n0x6b753f"]
    BB6["Block 6\n0x6b7540\n0x6b754b"]
    BB7["Block 7\n0x6b754c\n0x6b756f"]
    BB8["Block 8\n0x6b7570\n0x6b7577"]
    BB9["Block 9\n0x6b7578\n0x6b7583"]
    BB10["Block 10\n0x6b7584\n0x6b758b"]
    BB11["Block 11\n0x6b758c\n0x6b75e7"]
    BB12["Block 12\n0x6b75e8\n0x6b762b"]
    BB13["Block 13\n0x6b762c\n0x6b764b"]
    BB14["Block 14\n0x6b764c\n0x6b7657"]
    BB15["Block 15\n0x6b7658\n0x6b765b"]
    BB16["Block 16\n0x6b765c\n0x6b766b"]
    BB17["Block 17\n0x6b766c\n0x6b7677"]
    BB18["Block 18\n0x6b7678\n0x6b76af"]
    BB19["Block 19\n0x6b76b0\n0x6b76bb"]
    BB20["Block 20\n0x6b76bc\n0x6b76f7"]
    BB21["Block 21\n0x6b76f8\n0x6b771b"]
    BB22["Block 22\n0x6b771c\n0x6b772f"]
    BB23["Block 23\n0x6b7730\n0x6b773f"]
    BB24["Block 24\n0x6b7740\n0x6b7747"]
    BB25["Block 25\n0x6b7748\n0x6b774b"]
    BB26["Block 26\n0x6b774c\n0x6b7777"]
    BB27["Block 27\n0x6b7778\n0x6b779b"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b74c4 | 0x6b74ef | 11 |
| 1 | 0x6b74f0 | 0x6b74f7 | 2 |
| 2 | 0x6b74f8 | 0x6b750b | 5 |
| 3 | 0x6b750c | 0x6b751b | 4 |
| 4 | 0x6b751c | 0x6b752f | 5 |
| 5 | 0x6b7530 | 0x6b753f | 4 |
| 6 | 0x6b7540 | 0x6b754b | 3 |
| 7 | 0x6b754c | 0x6b756f | 9 |
| 8 | 0x6b7570 | 0x6b7577 | 2 |
| 9 | 0x6b7578 | 0x6b7583 | 3 |
| 10 | 0x6b7584 | 0x6b758b | 2 |
| 11 | 0x6b758c | 0x6b75e7 | 23 |
| 12 | 0x6b75e8 | 0x6b762b | 17 |
| 13 | 0x6b762c | 0x6b764b | 8 |
| 14 | 0x6b764c | 0x6b7657 | 3 |
| 15 | 0x6b7658 | 0x6b765b | 1 |
| 16 | 0x6b765c | 0x6b766b | 4 |
| 17 | 0x6b766c | 0x6b7677 | 3 |
| 18 | 0x6b7678 | 0x6b76af | 14 |
| 19 | 0x6b76b0 | 0x6b76bb | 3 |
| 20 | 0x6b76bc | 0x6b76f7 | 15 |
| 21 | 0x6b76f8 | 0x6b771b | 9 |
| 22 | 0x6b771c | 0x6b772f | 5 |
| 23 | 0x6b7730 | 0x6b773f | 4 |
| 24 | 0x6b7740 | 0x6b7747 | 2 |
| 25 | 0x6b7748 | 0x6b774b | 1 |
| 26 | 0x6b774c | 0x6b7777 | 11 |
| 27 | 0x6b7778 | 0x6b779b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 15 | 16 |
| 18 | 19 |
| 19 | 20 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 23 | 29 |
| 29 | 30 |
| 29 | 31 |
| 30 | 32 |
| 29 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | pClosestPed | CPed * |
| parameter | this | CPedPotentialCollisionScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x321030, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31d3d0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x319ca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForPedPotentialCollisionEvents["ScanForPedPotentialCollisionEvents"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> ScanForPedPotentialCollisionEvents
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| IsGoToTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| IsGoToTask_callee
    IsAlive_callee["IsAlive"]
    ScanForPedPotentialCollisionEvents -->|"call"| IsAlive_callee
    Set_callee["Set"]
    ScanForPedPotentialCollisionEvents -->|"call"| Set_callee
    IntersectEdge_callee["IntersectEdge"]
    ScanForPedPotentialCollisionEvents -->|"call"| IntersectEdge_callee
    None_callee[""]
    ScanForPedPotentialCollisionEvents -->|"call"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| IsGoToTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForPedPotentialCollisionEvents -->|"call"| IsGoToTask_callee
    CEventPotentialWalkIntoPed_callee["CEventPotentialWalkIntoPed"]
    ScanForPedPotentialCollisionEvents -->|"call"| CEventPotentialWalkIntoPed_callee
    Add_callee["Add"]
    ScanForPedPotentialCollisionEvents -->|"call"| Add_callee
    _CEventPotentialWalkIntoPed_callee["~CEventPotentialWalkIntoPed"]
    ScanForPedPotentialCollisionEvents -->|"call"| _CEventPotentialWalkIntoPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7500` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b7510` | No | Yes | IsGoToTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7524` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b7534` | No | Yes | IsGoToTask |
| `IsAlive` | `CPed` | `0x326350` | `0x6b757c` | No | Yes | IsAlive |
| `Set` | `CColSphere` | `0x32b450` | `0x6b7600` | No | Yes | Set |
| `IntersectEdge` | `CColSphere` | `0x321030` | `0x6b7624` | No | Yes | IntersectEdge |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b7644` | No | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7664` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b766c` | No | Yes | IsGoToTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b7724` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b7734` | No | Yes | IsGoToTask |
| `CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x31d3d0` | `0x6b7758` | No | Yes | CEventPotentialWalkIntoPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b776c` | No | Yes | Add |
| `~CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x319ca0` | `0x6b7774` | No | Yes | ~CEventPotentialWalkIntoPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d940` | — | — | INDIRECTION | No | Yes |
| `0x8e5d10` | — | — | DATA | No | Yes |
| `0x6bbfe8` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedPotentialCollisionScanner`

```mermaid
classDiagram
    class CPedPotentialCollisionScanner {
        undefined ?
        ScanForPedPotentialCollisionEvents()
    }
    note "No inheritance relations found"
```

