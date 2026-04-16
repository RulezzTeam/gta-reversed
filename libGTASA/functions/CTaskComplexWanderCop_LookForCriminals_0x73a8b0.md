# Function: `LookForCriminals`

> **Qualified Name:** `CTaskComplexWanderCop::LookForCriminals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a8b0` |
| **Signature** | `bool LookForCriminals(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x73a8b0` .. `0x73aaa3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4996
DWARF DIE: fc7b5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LookForCriminals(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a8b0
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: bool LookForCriminals(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CEventPedToChase @ 0x31d700 | CEventPedToChase
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CEventPedToFlee @ 0x31c540 | CEventPedToFlee
 * CALLEE: ~CEventPedToFlee @ 0x325230 | CEventPedToFlee
 * CALLEE: ~CEventPedToChase @ 0x31e880 | CEventPedToChase
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4996
   DWARF DIE: fc7b5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LookForCriminals(CTaskComplexWanderCop * this, CPed * pPed) */

bool __thiscall CTaskComplexWanderCop::LookForCriminals(CTaskComplexWanderCop *this,CPed *pPed)

{
  CSimpleTransform *vecStart;
  CSimpleTransform *vecEnd;
  uint32 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  CTask *pCVar5;
  CMatrix *pCVar6;
  long lVar7;
  CPed *pPedToChase;
  CPedIntelligence *pCVar8;
  long lVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  CEventPedToFlee CStack_80;
  CEventPedToChase CStack_68;
  
                    /* Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar8 = pPed->m_pPedIntelligence;
  vecStart = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    vecStart = (CSimpleTransform *)&pCVar6->tx;
  }
  lVar9 = 0x45;
  do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
    pPedToChase = (CPed *)(pCVar8->m_taskManager).m_tasks[lVar9 + -1];
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CPed * pOtherPed@[???] */
                    /* Begin: inline bool IsGangType(int32 PedTypeIndex) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    if (((pPedToChase != (CPed *)0x0) &&
        (((pPedToChase->m_nPedType == 0x14 || (pPedToChase->m_nPedType - 7U < 10)) &&
         (this->m_pLastPed != pPedToChase)))) &&
       (pCVar5 = CTaskManager::GetActiveTask(&pPedToChase->m_pPedIntelligence->m_taskManager),
       pCVar5 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetActiveTask(&pPedToChase->m_pPedIntelligence->m_taskManager);
      iVar3 = (*pCVar5->_vptr_CTask[5])();
      iVar4 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[5])
                        (this);
      if (iVar3 == iVar4) {
                    /* Begin: lexical_block_2_0_6 - Disjoint
                       Unresolved local var: CVector * vOtherPedPos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pPedToChase->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar11 = (vecStart->m_translate).super_RwV3d.y;
        uVar13 = (vecStart->m_translate).super_RwV3d.z;
        vecEnd = &(pPedToChase->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          vecEnd = (CSimpleTransform *)&pCVar6->tx;
        }
        uVar17 = (vecEnd->m_translate).super_RwV3d.y;
        uVar18 = (vecEnd->m_translate).super_RwV3d.z;
        fVar12 = (float)uVar17 - (float)uVar11;
        fVar14 = (float)uVar18 - (float)uVar13;
        fVar10 = (vecEnd->m_translate).super_RwV3d.x - (vecStart->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (((fVar12 * fVar12 + fVar10 * fVar10 + fVar14 * fVar14 < 100.0) &&
            (pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
            uVar15 = pCVar6->yy, uVar16 = pCVar6->zy,
            0.0 < fVar12 * (float)uVar15 + pCVar6->xy * fVar10 + fVar14 * (float)uVar16)) &&
           (bVar2 = CWorld::GetIsLineOfSightClear
                              (&vecStart->m_translate,&vecEnd->m_translate,true,false,false,true,
                               false,false,false), bVar2)) {
                    /* Begin: lexical_block_2_0_6_5 - Disjoint
                       Unresolved local var: CEventPedToChase event@[???]
                       Unresolved local var: CEventPedToFlee eventOther@[???] */
          CEventPedToChase::CEventPedToChase(&CStack_68,pPedToChase);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false);
          CEventPedToFlee::CEventPedToFlee(&CStack_80,pPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pPedToChase->m_pPedIntelligence->m_eventGroup,&CStack_80.super_CEvent,
                           false);
          uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          this->m_pLastPed = pPedToChase;
          this->m_iMinNextCriminalScanTime = uVar1 + 30000;
          CEventPedToFlee::~CEventPedToFlee(&CStack_80);
          CEventPedToChase::~CEventPedToChase(&CStack_68);
          return true;
        }
      }
    }
    lVar7 = lVar9 + -0x45;
    lVar9 = lVar9 + 1;
    if (0xe < lVar7) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73a8d4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73a8d4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73a8d4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73a8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73a8dc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73a8dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73a8e4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73a8e4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73a8e4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73a8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73a8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73a8ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x73a8f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73a8f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003fe, 8), (unique, 0x10000406, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x73a8f4` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x73a8f4` | **COPY** | `(unique, 0x10000406, 8)` | `(unique, 0x1000040e, 8)` | Direct copy/assignment of a value |
| 17 | `0x73a8f4` | **CAST** | `(unique, 0x1000040e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x73a8f8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 19 | `0x73a8fc` | **LOAD** | `(unique, 0x10000416, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x73a8fc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x73a8fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x73a8fc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73a8fc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73a8fc` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 25 | `0x73a8fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x73a8fc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 27 | `0x73a900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x73a900` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73a904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x73a904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73a908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 32 | `0x73a90c` | **CBRANCH** | `` | `(ram, 0x73a91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73a910` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 34 | `0x73a918` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 35 | `0x73a918` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73a91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x73a91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73a920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 39 | `0x73a924` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x73a928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x73a928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73a92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73a930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x73a930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x73a934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x73a934` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x73a938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x73a938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73a93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73a940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x73a940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x73a944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 53 | `0x73a944` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73a948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x73a948` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x73a94c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x73a94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x73a950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 59 | `0x73a950` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73a950` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73a950` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73a950` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73a95c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x73a95c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x73a960` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x73a960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x73a964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 68 | `0x73a968` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x73a96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x73a96c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73a96c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73a96c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73a96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73a970` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73a970` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73a970` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73a970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73a974` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73a974` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73a974` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73a974` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73a974` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73a974` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73a974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 85 | `0x73a974` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 86 | `0x73a978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 87 | `0x73a978` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73a978` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73a978` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x73a97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73a980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x73a984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x73a984` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ee, 8), (unique, 0x100003f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x73a984` | **COPY** | `(unique, 0x100003ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x73a984` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000426, 8)` | Direct copy/assignment of a value |
| 96 | `0x73a984` | **CAST** | `(unique, 0x10000426, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x73a988` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73a988` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73a988` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73a988` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73a988` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73a988` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73a988` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 104 | `0x73a988` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8)` | Load value from memory address |
| 105 | `0x73a98c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 106 | `0x73a98c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73a98c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73a98c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x73a990` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000436, 4), (unique, 0x1000043a, 4)` | Floating-point subtraction |
| 110 | `0x73a990` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000043e, 4), (unique, 0x10000442, 4)` | Floating-point subtraction |
| 111 | `0x73a990` | **CAST** | `(unique, 0x10000436, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 112 | `0x73a990` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 113 | `0x73a990` | **CAST** | `(unique, 0x1000043e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 114 | `0x73a990` | **CAST** | `(unique, 0x10000442, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 115 | `0x73a994` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 116 | `0x73a998` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x73a998` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 118 | `0x73a99c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x73a99c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x73a9a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 121 | `0x73a9a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 122 | `0x73a9ac` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x73a9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x73a9b0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x73a9b0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73a9b0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73a9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73a9b4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73a9b4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x73a9b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003da, 8)` | Load value from memory address |
| 131 | `0x73a9b4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 132 | `0x73a9b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x73a9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x73a9bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000446, 4)` | Floating-point multiplication |
| 135 | `0x73a9bc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000044a, 4)` | Floating-point multiplication |
| 136 | `0x73a9bc` | **CAST** | `(unique, 0x10000446, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 137 | `0x73a9bc` | **CAST** | `(unique, 0x1000044a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 138 | `0x73a9c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x73a9c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x73a9c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 141 | `0x73a9d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 142 | `0x73a9d0` | **CBRANCH** | `` | `(ram, 0x73a9fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x73a9f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000044e, 8), (unique, 0x10000456, 8),...` | Direct function call |
| 144 | `0x73a9f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x73a9f4` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x73a9f4` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x73a9f8` | **CBRANCH** | `` | `(ram, 0x73aa30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x73a9fc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 149 | `0x73a9fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x73aa00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 151 | `0x73aa08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 152 | `0x73aa08` | **CBRANCH** | `` | `(ram, 0x73a8fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x73aa10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 154 | `0x73aa2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 155 | `0x73aa2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x73aa2c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 157 | `0x73aa2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x73aa2c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 159 | `0x73aa2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 160 | `0x73aa30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x73aa38` | **CALL** | `` | `(ram, 0x31d700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 162 | `0x73aa38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x73aa3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x73aa3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73aa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x73aa48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73aa4c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000045e, 8), (c...` | Direct function call |
| 168 | `0x73aa4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x73aa4c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x73aa50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x73aa58` | **CALL** | `` | `(ram, 0x31c540, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 172 | `0x73aa58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x73aa5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x73aa5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x73aa60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x73aa68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73aa6c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000466, 8), (c...` | Direct function call |
| 178 | `0x73aa6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x73aa6c` | **COPY** | `(unique, 0x100003ea, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 180 | `0x73aa6c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x73aa7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x73aa84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 183 | `0x73aa84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x73aa84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x73aa88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100003ea, 4), (const, 0x7530, 4)` | Integer addition |
| 186 | `0x73aa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 187 | `0x73aa8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x73aa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x73aa90` | **CALL** | `` | `(ram, 0x325230, 8), (unique, 0x23700, 8)` | Direct function call |
| 190 | `0x73aa90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x73aa94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x73aa98` | **CALL** | `` | `(ram, 0x31e880, 8), (unique, 0x23700, 8)` | Direct function call |
| 193 | `0x73aa98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 165 | 1651 | 1486 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 41 | 1591 | 1550 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 342 | 981 | 639 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 338 | 1595 | 1257 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 77 | 981 | 904 |
| lVar7 | (register, 0x4040, 8) | ? | — | 338 | 356 | 18 |
| pPedToChase | (register, 0x40a8, 8) | ? | — | 83 | 1697 | 1614 |
| fVar12 | (register, 0x5020, 4) | ? | — | 229 | 283 | 54 |
| uVar13 | (register, 0x5024, 4) | ? | — | 1676 | 1704 | 28 |
| fVar10 | (register, 0x5000, 4) | ? | — | 234 | 288 | 54 |
| uVar11 | (register, 0x5020, 4) | ? | — | 1675 | 1702 | 27 |
| uVar1 | (unique, 0x100003ea, 4) | ? | — | 479 | 1691 | 1212 |
| bVar2 | (register, 0x4000, 1) | ? | — | 332 | 337 | 5 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 628 | 1707 | 1079 |
| vecStart | (unique, 0x100003fe, 8) | ? | — | 628 | 1694 | 1066 |
| vecStart | (unique, 0x10000406, 8) | ? | — | 628 | 1695 | 1067 |
| pPed | (register, 0x4008, 8) | ? | — | 439 | 1642 | 1203 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 624 | 1708 | 1084 |
| vecEnd | (unique, 0x100003ee, 8) | ? | — | 624 | 1692 | 1068 |
| vecEnd | (unique, 0x100003f6, 8) | ? | — | 624 | 1693 | 1069 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 136 | 137 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 149 | 1603 | 1454 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 38 | 1589 | 1551 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 178 | 1625 | 1447 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 271 | 1687 | 1416 |
| iVar3 | (register, 0x4000, 4) | ? | — | 156 | 170 | 14 |
| iVar4 | (register, 0x4000, 4) | ? | — | 165 | 170 | 5 |
| uVar16 | (register, 0x5044, 4) | ? | — | 1690 | 1706 | 16 |
| uVar17 | (register, 0x5060, 4) | ? | — | 1684 | 1701 | 17 |
| fVar14 | (register, 0x5024, 4) | ? | — | 230 | 284 | 54 |
| uVar15 | (register, 0x5040, 4) | ? | — | 1689 | 1705 | 16 |
| uVar18 | (register, 0x5064, 4) | ? | — | 1685 | 1703 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCop * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40c8, 8) | 0x73a8fc | INT_ADD@0x73a8fc, INT_ADD@0x73a9fc, INT_ADD@0x73aa00 |
| vecStart | (unique, 0x3b500, 8) | 0x73a8f4 | PTRSUB@0x73a974, PTRSUB@0x73a974, PTRSUB@0x73a978, PTRSUB@0x73a9f4 |
| vecEnd | (unique, 0x3b500, 8) | 0x73a984 | PTRSUB@0x73a988, PTRSUB@0x73a988, PTRSUB@0x73a98c, PTRSUB@0x73a9f4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 98

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a8b0 | — |
| block_1 | BlockNode | B1 | 0x73a8f4 | — |
| block_2 | BlockNode | B2 | 0x73a8f4 | — |
| block_3 | BlockNode | B3 | 0x73a8fc | — |
| block_4 | BlockNode | B4 | 0x73a904 | — |
| block_5 | BlockNode | B5 | 0x73a910 | — |
| block_6 | BlockNode | B6 | 0x73a91c | — |
| block_7 | BlockNode | B7 | 0x73a928 | — |
| block_8 | BlockNode | B8 | 0x73a938 | — |
| block_9 | BlockNode | B9 | 0x73a96c | — |
| block_10 | BlockNode | B10 | 0x73a984 | — |
| block_11 | BlockNode | B11 | 0x73a984 | — |
| block_12 | BlockNode | B12 | 0x73a9b0 | — |
| block_13 | BlockNode | B13 | 0x73a9d4 | — |
| block_14 | BlockNode | B14 | 0x73aa10 | — |
| block_15 | BlockNode | B15 | 0x73a9fc | — |
| block_16 | BlockNode | B16 | 0x73aa0c | — |
| stmt_0 | StmtNode | load | 0x73a8d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73a8d4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a8d4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73a8d4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73a8d4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73a8dc | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73a8dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73a8e4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a8e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73a8e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73a8e4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73a8e8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73a8ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x73a8f4 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a8f4 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003fe, 8), (unique, 0x10000406, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73a8f4 | 15 |
| expr_31 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73a8f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000040e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a8f4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73a8f8 | 18 |
| expr_37 | ExprNode | (register, 0x40c8, 8) (const, 0x45, 8) | — | — |
| stmt_38 | StmtNode | load | 0x73a8fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000416, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a8fc | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73a8fc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a8fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000141, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73a8fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a8fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000161, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a8fc | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000151, 8), (unique, 0x10000161, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x73a8fc | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000416, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73a900 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x73a900 | 28 |
| expr_57 | ExprNode | None (ram, 0x73a9fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x73a904 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73a904 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x720, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a908 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x73a90c | 32 |
| expr_65 | ExprNode | None (ram, 0x73a91c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x73a910 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73a918 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x73a918 | 35 |
| expr_71 | ExprNode | None (ram, 0x73a9fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x73a91c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73a91c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73a920 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x73a924 | 39 |
| expr_79 | ExprNode | None (ram, 0x73a9fc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x73a928 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73a928 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73a92c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x73a930 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73a930 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x73a934 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x73a934 | 46 |
| expr_93 | ExprNode | None (ram, 0x73a9fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x73a938 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73a938 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73a93c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x73a940 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73a940 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | load | 0x73a944 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73a944 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73a948 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73a948 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x73a94c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73a94c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_116 | StmtNode | load | 0x73a950 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73a950 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73a950 | 60 |
| expr_121 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73a950 | 61 |
| expr_123 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73a950 | 62 |
| expr_125 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x73a95c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73a95c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x73a960 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73a960 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x73a964 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x73a968 | 68 |
| expr_137 | ExprNode | None (ram, 0x73a9fc, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x73a96c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73a96c | 70 |
| expr_141 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73a96c | 71 |
| expr_143 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73a96c | 72 |
| expr_145 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73a96c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73a970 | 74 |
| expr_149 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73a970 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73a970 | 76 |
| expr_153 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73a970 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73a974 | 78 |
| expr_157 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73a974 | 79 |
| expr_159 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73a974 | 80 |
| expr_161 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73a974 | 81 |
| expr_163 | ExprNode | (unique, 0x10000392, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73a974 | 82 |
| expr_165 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73a974 | 83 |
| expr_167 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x73a974 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_170 | StmtNode | load | 0x73a974 | 85 |
| expr_171 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_172 | StmtNode | load | 0x73a978 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73a978 | 87 |
| expr_175 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73a978 | 88 |
| expr_177 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73a978 | 89 |
| expr_179 | ExprNode | (unique, 0x10000249, 8) (unique, 0x1000041e, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73a97c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73a980 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x73a984 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x73a984 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ee, 8), (unique, 0x100003f6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73a984 | 94 |
| expr_189 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73a984 | 95 |
| expr_191 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000426, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73a984 | 96 |
| expr_193 | ExprNode | (unique, 0x10000426, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73a988 | 97 |
| expr_195 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73a988 | 98 |
| expr_197 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73a988 | 99 |
| expr_199 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73a988 | 100 |
| expr_201 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73a988 | 101 |
| expr_203 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73a988 | 102 |
| expr_205 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x73a988 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_208 | StmtNode | load | 0x73a988 | 104 |
| expr_209 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003d2, 8) | — | — |
| stmt_210 | StmtNode | load | 0x73a98c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73a98c | 106 |
| expr_213 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73a98c | 107 |
| expr_215 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73a98c | 108 |
| expr_217 | ExprNode | (unique, 0x10000281, 8) (unique, 0x1000042e, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73a990 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (unique, 0x10000436, 4), (unique, 0x1000043a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x73a990 | 110 |
| expr_221 | ExprNode | (register, 0x5024, 4) (unique, 0x1000043e, 4), (unique, 0x10000442, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73a990 | 111 |
| expr_223 | ExprNode | (unique, 0x10000436, 4) (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73a990 | 112 |
| expr_225 | ExprNode | (unique, 0x1000043a, 4) (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x73a990 | 113 |
| expr_227 | ExprNode | (unique, 0x1000043e, 4) (register, 0x5064, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73a990 | 114 |
| expr_229 | ExprNode | (unique, 0x10000442, 4) (register, 0x5024, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x73a994 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73a998 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73a998 | 117 |
| expr_235 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x73a99c | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73a99c | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73a9a4 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73a9a8 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x73a9ac | 122 |
| expr_245 | ExprNode | None (ram, 0x73a9fc, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x73a9b0 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73a9b0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000289, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73a9b0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73a9b0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73a9b0 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a9, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73a9b4 | 128 |
| expr_257 | ExprNode | (unique, 0x100003da, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73a9b4 | 129 |
| expr_259 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x73a9b4 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003da, 8) | — | — |
| stmt_262 | StmtNode | load | 0x73a9b4 | 131 |
| expr_263 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100003e2, 8) | — | — |
| stmt_264 | StmtNode | load | 0x73a9b8 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73a9b8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73a9bc | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000446, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73a9bc | 135 |
| expr_271 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x1000044a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x73a9bc | 136 |
| expr_273 | ExprNode | (unique, 0x10000446, 4) (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73a9bc | 137 |
| expr_275 | ExprNode | (unique, 0x1000044a, 4) (register, 0x5044, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73a9c0 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73a9c0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x73a9c8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73a9d0 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x73a9d0 | 142 |
| expr_285 | ExprNode | None (ram, 0x73a9fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | call | 0x73a9f4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x1000044e, 8), (unique, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x73a9f4 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x73a9f4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x73a9f4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000456, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x73a9f8 | 147 |
| expr_295 | ExprNode | None (ram, 0x73aa30, 1), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x73a9fc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73a9fc | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_300 | StmtNode | assignment | 0x73aa00 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73aa08 | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x73aa08 | 152 |
| expr_305 | ExprNode | None (ram, 0x73a8fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x73aa10 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | return | 0x73aa2c | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x73aa2c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x73aa2c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73aa2c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x73aa2c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_318 | StmtNode | return | 0x73aa2c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x73aa30 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_322 | StmtNode | call | 0x73aa38 | 161 |
| expr_323 | ExprNode | None (ram, 0x31d700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73aa38 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_326 | StmtNode | load | 0x73aa3c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73aa3c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73aa40 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73aa48 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_334 | StmtNode | call | 0x73aa4c | 167 |
| expr_335 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000045e, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x73aa4c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ad, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x73aa4c | 169 |
| expr_339 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x73aa50 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_342 | StmtNode | call | 0x73aa58 | 171 |
| expr_343 | ExprNode | None (ram, 0x31c540, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73aa58 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b7, 4) | — | — |
| stmt_346 | StmtNode | load | 0x73aa5c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73aa5c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73aa60 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73aa68 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_354 | StmtNode | call | 0x73aa6c | 177 |
| expr_355 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000466, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x73aa6c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x73aa6c | 179 |
| expr_359 | ExprNode | (unique, 0x100003ea, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x73aa6c | 180 |
| expr_361 | ExprNode | (unique, 0x10000466, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x73aa7c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_364 | StmtNode | store | 0x73aa84 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73aa84 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1db, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x73aa84 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73aa88 | 185 |
| expr_371 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100003ea, 4), (const, 0x7530, 4) | — | — |
| stmt_372 | StmtNode | store | 0x73aa8c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x73aa8c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x73aa8c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_378 | StmtNode | call | 0x73aa90 | 189 |
| expr_379 | ExprNode | None (ram, 0x325230, 8), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73aa90 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73aa94 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_384 | StmtNode | call | 0x73aa98 | 192 |
| expr_385 | ExprNode | None (ram, 0x31e880, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x73aa98 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ef, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73a8d4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73a8d4 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73a8d4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73a8d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x18, 8) | inferred |
| 5 | 0x73a8dc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73a8dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 7 | 0x73a8e4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73a8e4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73a8e4 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73a8e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73a8e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x73a8ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73a8f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x73a8f4 | (unique, 0x3b500, 8) = phi((unique, 0x100003fe, 8), (unique, 0x10000406, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003fe, 8), (unique, 0x10000406, 8) | inferred |
| 15 | 0x73a8f4 | (unique, 0x100003fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003fe, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x73a8f4 | (unique, 0x10000406, 8) = copy((unique, 0x1000040e, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000040e, 8) | inferred |
| 17 | 0x73a8f4 | (unique, 0x1000040e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040e, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x73a8f8 | (register, 0x40c8, 8) = copy((const, 0x45, 8)) | (register, 0x40c8, 8) | (const, 0x45, 8) | inferred |
| 19 | 0x73a8fc | (unique, 0x10000416, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000416, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x73a8fc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x73a8fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x73a8fc | (unique, 0x10000141, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x10000141, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73a8fc | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73a8fc | (unique, 0x10000161, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000161, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 25 | 0x73a8fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000151, 8), (unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000151, 8), (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 26 | 0x73a8fc | (register, 0x40a8, 8) = cast((unique, 0x10000416, 8)) | (register, 0x40a8, 8) | (unique, 0x10000416, 8) | inferred |
| 27 | 0x73a900 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73a900 | if ((unique, 0x31600, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x73a904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x73a904 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x720, 8) | inferred |
| 31 | 0x73a908 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 32 | 0x73a90c | if ((register, 0x108, 1)) goto (ram, 0x73a91c, 1) |  | (ram, 0x73a91c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x73a910 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 34 | 0x73a918 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 35 | 0x73a918 | if ((unique, 0x1d00, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x73a91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x73a91c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 38 | 0x73a920 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x73a924 | if ((register, 0x108, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x73a928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x73a928 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 42 | 0x73a92c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x73a930 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x73a930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 45 | 0x73a934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73a934 | if ((unique, 0x31600, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x73a938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x73a938 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 49 | 0x73a93c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 50 | 0x73a940 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x73a940 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 52 | 0x73a944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 53 | 0x73a944 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73a948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x73a948 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x73a94c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 57 | 0x73a94c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 58 | 0x73a950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 59 | 0x73a950 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73a950 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73a950 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73a950 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73a95c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x73a95c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 65 | 0x73a960 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x73a960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 67 | 0x73a964 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x73a968 | if ((register, 0x108, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (register, 0x108, 1) | inferred |
| 69 | 0x73a96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x73a96c | (unique, 0x100001b1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73a96c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73a96c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73a96c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x73a970 | (unique, 0x100001e9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x73a970 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73a970 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73a970 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 78 | 0x73a974 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73a974 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73a974 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 81 | 0x73a974 | (unique, 0x10000392, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73a974 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73a974 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x73a974 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 85 | 0x73a974 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 86 | 0x73a978 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 87 | 0x73a978 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73a978 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73a978 | (unique, 0x10000249, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 4)) | (unique, 0x10000249, 8) | (unique, 0x1000041e, 8), (const, 0x0, 4) | inferred |
| 90 | 0x73a97c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 91 | 0x73a980 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x73a984 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x73a984 | (unique, 0x3b500, 8) = phi((unique, 0x100003ee, 8), (unique, 0x100003f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ee, 8), (unique, 0x100003f6, 8) | inferred |
| 94 | 0x73a984 | (unique, 0x100003ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ee, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x73a984 | (unique, 0x100003f6, 8) = copy((unique, 0x10000426, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000426, 8) | inferred |
| 96 | 0x73a984 | (unique, 0x10000426, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000426, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x73a988 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x73a988 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 99 | 0x73a988 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 100 | 0x73a988 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73a988 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73a988 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x8, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x8, 8) | inferred |
| 103 | 0x73a988 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 104 | 0x73a988 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003d2, 8) | exact |
| 105 | 0x73a98c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 106 | 0x73a98c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x73a98c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 108 | 0x73a98c | (unique, 0x10000281, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 4)) | (unique, 0x10000281, 8) | (unique, 0x1000042e, 8), (const, 0x0, 4) | inferred |
| 109 | 0x73a990 | (register, 0x5020, 4) = float_sub((unique, 0x10000436, 4), (unique, 0x1000043a, 4)) | (register, 0x5020, 4) | (unique, 0x10000436, 4), (unique, 0x1000043a, 4) | inferred |
| 110 | 0x73a990 | (register, 0x5024, 4) = float_sub((unique, 0x1000043e, 4), (unique, 0x10000442, 4)) | (register, 0x5024, 4) | (unique, 0x1000043e, 4), (unique, 0x10000442, 4) | inferred |
| 111 | 0x73a990 | (unique, 0x10000436, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000436, 4) | (register, 0x5060, 4) | inferred |
| 112 | 0x73a990 | (unique, 0x1000043a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000043a, 4) | (register, 0x5020, 4) | inferred |
| 113 | 0x73a990 | (unique, 0x1000043e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000043e, 4) | (register, 0x5064, 4) | inferred |
| 114 | 0x73a990 | (unique, 0x10000442, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000442, 4) | (register, 0x5024, 4) | inferred |
| 115 | 0x73a994 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x73a998 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x73a998 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 118 | 0x73a99c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x73a99c | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x73a9a4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 121 | 0x73a9a8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 122 | 0x73a9ac | if ((register, 0x100, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (register, 0x100, 1) | inferred |
| 123 | 0x73a9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x73a9b0 | (unique, 0x10000289, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x73a9b0 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 126 | 0x73a9b0 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 127 | 0x73a9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8), (const, 0x18, 8) | inferred |
| 128 | 0x73a9b4 | (unique, 0x100003da, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100003da, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 129 | 0x73a9b4 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003e2, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 130 | 0x73a9b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003da, 8) | exact |
| 131 | 0x73a9b4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 132 | 0x73a9b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x73a9b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 134 | 0x73a9bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000446, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000446, 4) | inferred |
| 135 | 0x73a9bc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x1000044a, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000044a, 4) | inferred |
| 136 | 0x73a9bc | (unique, 0x10000446, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000446, 4) | (register, 0x5040, 4) | inferred |
| 137 | 0x73a9bc | (unique, 0x1000044a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000044a, 4) | (register, 0x5044, 4) | inferred |
| 138 | 0x73a9c0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x73a9c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x73a9c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 141 | 0x73a9d0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x73a9d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x73a9fc, 1) |  | (ram, 0x73a9fc, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x73a9f4 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x1000044e, 8), (unique, 0x10000456, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x1000044e, 8), (unique, 0x10000456, 8... | inferred |
| 144 | 0x73a9f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 145 | 0x73a9f4 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000044e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 146 | 0x73a9f4 | (unique, 0x10000456, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000456, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 147 | 0x73a9f8 | if ((register, 0x4000, 1)) goto (ram, 0x73aa30, 1) |  | (ram, 0x73aa30, 1), (register, 0x4000, 1) | inferred |
| 148 | 0x73a9fc | (register, 0x4040, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffbb, 8) | (register, 0x4040, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8) | exact |
| 149 | 0x73a9fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 150 | 0x73aa00 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 151 | 0x73aa08 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x4040, 8) | inferred |
| 152 | 0x73aa08 | if ((unique, 0x2400, 1)) goto (ram, 0x73a8fc, 1) |  | (ram, 0x73a8fc, 1), (unique, 0x2400, 1) | inferred |
| 153 | 0x73aa10 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 154 | 0x73aa2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 155 | 0x73aa2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x73aa2c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 157 | 0x73aa2c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x73aa2c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 159 | 0x73aa2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 160 | 0x73aa30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 161 | 0x73aa38 | (ram, 0x31d700, 8)((unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x31d700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 162 | 0x73aa38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 163 | 0x73aa3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x73aa3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 165 | 0x73aa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 166 | 0x73aa48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 167 | 0x73aa4c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000045e, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000045e, 8), ... | inferred |
| 168 | 0x73aa4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ad, 4) | inferred |
| 169 | 0x73aa4c | (unique, 0x1000045e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000045e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 170 | 0x73aa50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 171 | 0x73aa58 | (ram, 0x31c540, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c540, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x73aa58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 173 | 0x73aa5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x73aa5c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 175 | 0x73aa60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 176 | 0x73aa68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 177 | 0x73aa6c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000466, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000466, 8), ... | inferred |
| 178 | 0x73aa6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 179 | 0x73aa6c | (unique, 0x100003ea, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003ea, 4) | (ram, 0xcdc558, 4) | inferred |
| 180 | 0x73aa6c | (unique, 0x10000466, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000466, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 181 | 0x73aa7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 182 | 0x73aa84 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 183 | 0x73aa84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 184 | 0x73aa84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 185 | 0x73aa88 | (unique, 0x23d00, 4) = (unique, 0x100003ea, 4) + (const, 0x7530, 4) | (unique, 0x23d00, 4) | (unique, 0x100003ea, 4), (const, 0x7530, 4) | exact |
| 186 | 0x73aa8c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 187 | 0x73aa8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 188 | 0x73aa8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 189 | 0x73aa90 | (ram, 0x325230, 8)((unique, 0x23700, 8)) |  | (ram, 0x325230, 8), (unique, 0x23700, 8) | inferred |
| 190 | 0x73aa90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 191 | 0x73aa94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 192 | 0x73aa98 | (ram, 0x31e880, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e880, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x73aa98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ef, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x73a8b0\n0x73a8f4"]
    BB1["Block 1\n0x73a8f4\n0x73a8f4"]
    BB2["Block 2\n0x73a8f4\n0x73a8f8"]
    BB3["Block 3\n0x73a8fc\n0x73a900"]
    BB4["Block 4\n0x73a904\n0x73a90c"]
    BB5["Block 5\n0x73a910\n0x73a918"]
    BB6["Block 6\n0x73a91c\n0x73a924"]
    BB7["Block 7\n0x73a928\n0x73a934"]
    BB8["Block 8\n0x73a938\n0x73a968"]
    BB9["Block 9\n0x73a96c\n0x73a984"]
    BB10["Block 10\n0x73a984\n0x73a984"]
    BB11["Block 11\n0x73a984\n0x73a9ac"]
    BB12["Block 12\n0x73a9b0\n0x73a9d0"]
    BB13["Block 13\n0x73a9d4\n0x73a9f8"]
    BB14["Block 14\n0x73aa10\n0x73aaa0"]
    BB15["Block 15\n0x73a9fc\n0x73aa08"]
    BB16["Block 16\n0x73aa0c\n0x73aa2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB3
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a8b0 | 0x73a8f4 | 0 | 2 |
| 1 | 0x73a8f4 | 0x73a8f4 | 1 | 1 |
| 2 | 0x73a8f4 | 0x73a8f8 | 2 | 1 |
| 3 | 0x73a8fc | 0x73a900 | 2 | 2 |
| 4 | 0x73a904 | 0x73a90c | 1 | 2 |
| 5 | 0x73a910 | 0x73a918 | 1 | 2 |
| 6 | 0x73a91c | 0x73a924 | 2 | 2 |
| 7 | 0x73a928 | 0x73a934 | 1 | 2 |
| 8 | 0x73a938 | 0x73a968 | 1 | 2 |
| 9 | 0x73a96c | 0x73a984 | 1 | 2 |
| 10 | 0x73a984 | 0x73a984 | 1 | 1 |
| 11 | 0x73a984 | 0x73a9ac | 2 | 2 |
| 12 | 0x73a9b0 | 0x73a9d0 | 1 | 2 |
| 13 | 0x73a9d4 | 0x73a9f8 | 1 | 2 |
| 14 | 0x73aa10 | 0x73aaa0 | 1 | 0 |
| 15 | 0x73a9fc | 0x73aa08 | 8 | 2 |
| 16 | 0x73aa0c | 0x73aa2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x73a8b0\n0x73a8fb"]
    BB1["Block 1\n0x73a8fc\n0x73a903"]
    BB2["Block 2\n0x73a904\n0x73a90f"]
    BB3["Block 3\n0x73a910\n0x73a91b"]
    BB4["Block 4\n0x73a91c\n0x73a927"]
    BB5["Block 5\n0x73a928\n0x73a937"]
    BB6["Block 6\n0x73a938\n0x73a96b"]
    BB7["Block 7\n0x73a96c\n0x73a9af"]
    BB8["Block 8\n0x73a9b0\n0x73a9d3"]
    BB9["Block 9\n0x73a9d4\n0x73a9fb"]
    BB10["Block 10\n0x73a9fc\n0x73aa0b"]
    BB11["Block 11\n0x73aa0c\n0x73aa0f"]
    BB12["Block 12\n0x73aa10\n0x73aa2f"]
    BB13["Block 13\n0x73aa30\n0x73aaa3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a8b0 | 0x73a8fb | 19 |
| 1 | 0x73a8fc | 0x73a903 | 2 |
| 2 | 0x73a904 | 0x73a90f | 3 |
| 3 | 0x73a910 | 0x73a91b | 3 |
| 4 | 0x73a91c | 0x73a927 | 3 |
| 5 | 0x73a928 | 0x73a937 | 4 |
| 6 | 0x73a938 | 0x73a96b | 13 |
| 7 | 0x73a96c | 0x73a9af | 17 |
| 8 | 0x73a9b0 | 0x73a9d3 | 9 |
| 9 | 0x73a9d4 | 0x73a9fb | 10 |
| 10 | 0x73a9fc | 0x73aa0b | 4 |
| 11 | 0x73aa0c | 0x73aa0f | 1 |
| 12 | 0x73aa10 | 0x73aa2f | 8 |
| 13 | 0x73aa30 | 0x73aaa3 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCop * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d700, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31c540, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325230, 8) |
| call_arg | callee: (ram, 0x31e880, 8) |

## Call Graph

```mermaid
flowchart LR
    LookForCriminals["LookForCriminals"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForCriminals
    GetActiveTask_callee["GetActiveTask"]
    LookForCriminals -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForCriminals -->|"call"| GetActiveTask_callee
    None_callee[""]
    LookForCriminals --->|"indirect"| None_callee
    None_callee[""]
    LookForCriminals --->|"indirect"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    LookForCriminals -->|"call"| GetIsLineOfSightClear_callee
    CEventPedToChase_callee["CEventPedToChase"]
    LookForCriminals -->|"call"| CEventPedToChase_callee
    Add_callee["Add"]
    LookForCriminals -->|"call"| Add_callee
    CEventPedToFlee_callee["CEventPedToFlee"]
    LookForCriminals -->|"call"| CEventPedToFlee_callee
    Add_callee["Add"]
    LookForCriminals -->|"call"| Add_callee
    _CEventPedToFlee_callee["~CEventPedToFlee"]
    LookForCriminals -->|"call"| _CEventPedToFlee_callee
    _CEventPedToChase_callee["~CEventPedToChase"]
    LookForCriminals -->|"call"| _CEventPedToChase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexWanderCop` | `0x73a614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x73a930` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x73a940` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a94c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a960` | Yes | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x73a9f4` | No | Yes | GetIsLineOfSightClear |
| `CEventPedToChase` | `CEventPedToChase` | `0x31d700` | `0x73aa38` | No | Yes | CEventPedToChase |
| `Add` | `CEventGroup` | `0x3196e0` | `0x73aa4c` | No | Yes | Add |
| `CEventPedToFlee` | `CEventPedToFlee` | `0x31c540` | `0x73aa58` | No | Yes | CEventPedToFlee |
| `Add` | `CEventGroup` | `0x3196e0` | `0x73aa6c` | No | Yes | Add |
| `~CEventPedToFlee` | `CEventPedToFlee` | `0x325230` | `0x73aa90` | No | Yes | ~CEventPedToFlee |
| `~CEventPedToChase` | `CEventPedToChase` | `0x31e880` | `0x73aa98` | No | Yes | ~CEventPedToChase |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c68` | — | — | INDIRECTION | No | Yes |
| `0x8faf28` | — | — | DATA | No | Yes |
| `0x73a720` | CTaskComplexWanderCop::ScanForStuff | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
