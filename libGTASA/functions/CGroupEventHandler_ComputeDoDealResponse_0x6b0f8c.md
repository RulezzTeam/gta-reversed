# Function: `ComputeDoDealResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeDoDealResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0f8c` |
| **Signature** | `CTaskAllocator * ComputeDoDealResponse(CPedGroup * pPedGroup, CPed * pFriendPed, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x6b0f8c` .. `0x6b125b` |

## Function Metadata

**Comment:**

PedGroup.cpp:2993
DWARF DIE: db5889
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0f8c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeDoDealResponse(CPedGroup * pPedGroup, CPed * pFriendPed, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CTaskComplexPartnerDeal @ 0x32cc50 | CTaskComplexPartnerDeal
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: ~CTaskComplexPartner @ 0x323940 | CTaskComplexPartner
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   | /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   int   4   m_iAccumulatedTime   ""
   12   bool   1   m_bIsPersistent   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined1 | undefined1
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* PedGroup.cpp:2993
   DWARF DIE: db5889
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeDoDealResponse
          (CPedGroup *pPedGroup,CPed *pFriendPed,CPed *pOriginatorPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  long lVar3;
  uint uVar4;
  CTask *pCVar5;
  CPedGroupIntelligence *this;
  CPed *pCVar6;
  long lVar7;
  CPed *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  CPed *pPed;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uVar17;
  CEvent local_138;
  uint local_128;
  CPed *local_120;
  byte local_118;
  uint local_114;
  CTaskComplexPartner CStack_110;
  long local_88;
  
                    /* Unresolved local var: float smallestDistSq@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pMemberClosest@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: CTaskComplexPartnerDeal task@[???]
                       Unresolved local var: CEventCreatePartnerTask event@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((((pFriendPed != (CPed *)0x0) &&
       (pCVar5 = CTaskManager::FindActiveTaskByType
                           (&pFriendPed->m_pPedIntelligence->m_taskManager,0x390),
       pCVar5 != (CTask *)0x0)) &&
      (pCVar6 = (pPedGroup->m_membership).m_pMembers[7], pCVar6 != (CPed *)0x0)) &&
     ((pCVar6->m_eMoveState == PEDMOVE_STILL && (1 < (uint)pFriendPed->m_nPedType)))) {
    fVar11 = 999999.0;
    lVar7 = 0;
    pCVar6 = (CPed *)0x0;
    do {
                    /* Begin: lexical_block_5
                       Unresolved local var: CPed * pMember@[???] */
      pCVar8 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar7);
      pPed = pCVar6;
      if (pCVar8 != (CPed *)0x0) {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: float distSq@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pFriendPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pFriendPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
        pCVar2 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar13 = (pCVar1->m_translate).super_RwV3d.y;
        uVar15 = (pCVar1->m_translate).super_RwV3d.z;
        uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar14 = (float)uVar13 - (float)uVar17;
        fVar16 = (float)uVar15 - (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar12 = fVar14 * fVar14 + fVar12 * fVar12 + fVar16 * fVar16;
        pPed = pCVar8;
        if (fVar11 <= fVar12) {
          pPed = pCVar6;
        }
        fVar11 = (float)NEON_fminnm(fVar12,fVar11);
      }
      lVar7 = lVar7 + 8;
      pCVar6 = pPed;
    } while (lVar7 != 0x38);
    if (((pPed != (CPed *)0x0) && (16.0 <= fVar11)) && (fVar11 <= 100.0)) {
      CTaskComplexPartnerDeal::CTaskComplexPartnerDeal
                ((CTaskComplexPartnerDeal *)&CStack_110,"CompDoDealResp",pFriendPed,'\x01',0.0,
                 (CVector)ZEXT812(0));
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)&local_138);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      local_138._vptr_CEvent = (_func_int **)&PTR__CTask_00932830;
      CPedGroupIntelligence::SetTask
                (this,pPed,(CTask *)&CStack_110,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false)
      ;
      CTask::~CTask((CTask *)&local_138);
                    /* Begin: inline void CEventCreatePartnerTask(CEventCreatePartnerTask * this,
                       int32 type, CPed * pPartner, bool8 isLeader, float meetDist) */
      CEvent::CEvent(&local_138);
      local_128 = 0;
      local_138._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
      local_118 = 0;
      local_114 = 0;
      local_120 = pPed;
      CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_120);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pFriendPed->m_pPedIntelligence->m_eventGroup,&local_138,false);
      lVar7 = 0;
      do {
                    /* Begin: lexical_block_11
                       Unresolved local var: CPed * pMember@[???] */
        pCVar6 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar7);
        if ((pCVar6 != (CPed *)0x0) && (pCVar6 != pPed)) {
                    /* Begin: lexical_block_11_1
                       Unresolved local var: int32 time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"CompDoDealResp",pCVar6,(CEntity *)pPed,
                     (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3000.0) + 3000,5,(RwV3d *)0x0,
                     '\x01',0.25,500,3,'\0');
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x40);
      pPedGroup->m_lastPedRespondedTo = pFriendPed;
                    /* Begin: inline void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)
                        */
      local_138._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
      if (local_120 != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)local_120,(CEntity **)&local_120);
      }
      CEvent::~CEvent(&local_138);
      CTaskComplexPartner::~CTaskComplexPartner(&CStack_110);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return (CTaskAllocator *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0fb4` | **CALLOTHER** | `(unique, 0x10000096, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6b0fb8` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x10000096, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6b0fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6b0fb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 4 | `0x6b0fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b0fc8` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b0fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6b0fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b0fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b0fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4)` | Direct function call |
| 10 | `0x6b0fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b0fd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b0fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b0fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6b0fd8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b0fd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b0fdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6b0fdc` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b0fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6b0fe0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b0fe0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b0fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b0fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6b0fe4` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b0fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6b0fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b0fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 27 | `0x6b0ff0` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b0ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6b0ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b0ff8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x1000046f, 4)` | Unsigned integer less-than (<) |
| 31 | `0x6b0ff8` | **CAST** | `(unique, 0x1000046f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x6b0ffc` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b1004` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 34 | `0x6b1008` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6b100c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b1010` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b1010` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b1010` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b1010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b1014` | **COPY** | `(unique, 0x1000044f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b1018` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x6b1018` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b1018` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000044f, 8), (unique, 0x10000457, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b1018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b1018` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b1018` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b1018` | **INT_ADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (register, 0x4040, 8)` | Integer addition |
| 48 | `0x6b1018` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 49 | `0x6b1018` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 50 | `0x6b101c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6b101c` | **CBRANCH** | `` | `(ram, 0x6b1078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b101c` | **COPY** | `(unique, 0x10000447, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 53 | `0x6b1020` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6b1020` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b1020` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b1020` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b1020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b1024` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6b1024` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b1024` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b1024` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b1024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b1028` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b1028` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b1028` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b1028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b102c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b1030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6b1034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b1038` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6b1038` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000437, 8), (unique, 0x1000043f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6b1038` | **COPY** | `(unique, 0x10000437, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x6b1038` | **COPY** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000483, 8)` | Direct copy/assignment of a value |
| 74 | `0x6b1038` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x6b103c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6b1040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6b1040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000427, 8), (unique, 0x1000042f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b1040` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b1040` | **COPY** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000048b, 8)` | Direct copy/assignment of a value |
| 80 | `0x6b1040` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x6b1044` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b1044` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b1044` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b1044` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b1044` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b1044` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b1044` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8)` | Load value from memory address |
| 88 | `0x6b1044` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000407, 8)` | Load value from memory address |
| 89 | `0x6b1048` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 90 | `0x6b1048` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b1048` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b1048` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b1048` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 94 | `0x6b104c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 95 | `0x6b104c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b104c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b104c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b1050` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 99 | `0x6b1050` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b1050` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b1050` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b1054` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000049b, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 103 | `0x6b1054` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100004a7, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 104 | `0x6b1054` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x6b1054` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000040f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x6b1054` | **INT_RIGHT** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000049f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x6b1054` | **CAST** | `(unique, 0x1000049b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 108 | `0x6b1054` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 109 | `0x6b1054` | **CAST** | `(unique, 0x100004a7, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 110 | `0x6b1058` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 111 | `0x6b1058` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 112 | `0x6b105c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 113 | `0x6b1060` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x6b1060` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x6b1068` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 116 | `0x6b106c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 117 | `0x6b1070` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6b1070` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000417, 8), (unique, 0x1000041f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6b1070` | **COPY** | `(unique, 0x10000417, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 120 | `0x6b1070` | **COPY** | `(unique, 0x1000041f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 121 | `0x6b1074` | **CALLOTHER** | `(unique, 0x100004ab, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x6b1074` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| 123 | `0x6b1078` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 124 | `0x6b1078` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000447, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6b1078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6b107c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 127 | `0x6b1080` | **CBRANCH** | `` | `(ram, 0x6b1018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6b1080` | **COPY** | `(unique, 0x10000457, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 129 | `0x6b1084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6b1084` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6b108c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x6b1090` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6b10a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x6b10a0` | **CBRANCH** | `` | `(ram, 0x6b121c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6b10ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b10c8` | **CALL** | `` | `(ram, 0x32cc50, 8), (unique, 0x100004af, 8), (unique, 0x10000125, 8),...` | Direct function call |
| 137 | `0x6b10c8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 138 | `0x6b10c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b10c8` | **COPY** | `(unique, 0x10000125, 8)` | `(const, 0x85d690, 8)` | Direct copy/assignment of a value |
| 140 | `0x6b10c8` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x6b10c8` | **CAST** | `(unique, 0x100004b7, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 142 | `0x6b10cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b10d4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004c3, 8)` | Direct function call |
| 144 | `0x6b10d4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b10d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b10d4` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x6b10e0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6b10e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6b10e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b10ec` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b10ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 152 | `0x6b10fc` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 153 | `0x6b10fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x23700, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b10fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b10fc` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x6b1100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b1104` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100004db, 8)` | Direct function call |
| 158 | `0x6b1104` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6b1104` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b1104` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x6b1108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b110c` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x23700, 8)` | Direct function call |
| 163 | `0x6b110c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b110c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b1118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6b1120` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x6b1124` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b1124` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 169 | `0x6b1130` | **COPY** | `(stack, 0xfffffffffffffee8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x6b1134` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x6b1138` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100004eb, 8), (unique, 0x100004f3, 8)` | Direct function call |
| 172 | `0x6b1138` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x23700, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b1138` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b1138` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(unique, 0x1000045f, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b1138` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b1138` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b1138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b1138` | **COPY** | `(unique, 0x1000045f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 179 | `0x6b1138` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 180 | `0x6b1138` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x6b113c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6b113c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6b1140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b1148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b114c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 186 | `0x6b114c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b114c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b114c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b114c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b114c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b114c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b1168` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x6b117c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 194 | `0x6b117c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6b117c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6b117c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6b117c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6b117c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6b117c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6b117c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6b117c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b117c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6b117c` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (register, 0x40e0, 8)` | Integer addition |
| 204 | `0x6b117c` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 205 | `0x6b117c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 206 | `0x6b1180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x6b1180` | **CBRANCH** | `` | `(ram, 0x6b11dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6b1184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 209 | `0x6b1188` | **CBRANCH** | `` | `(ram, 0x6b11dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6b118c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 211 | `0x6b118c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b118c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b118c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b118c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b118c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b118c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b1190` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 218 | `0x6b1194` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 219 | `0x6b1198` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 220 | `0x6b119c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 221 | `0x6b11a0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 222 | `0x6b11a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 223 | `0x6b11d8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000135, 8), (unique, 0x1000012d, 8),...` | Direct function call |
| 224 | `0x6b11d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6b11d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b11d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6b11d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6b11d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b11d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b11d8` | **COPY** | `(unique, 0x1000012d, 8)` | `(const, 0x85d690, 8)` | Direct copy/assignment of a value |
| 231 | `0x6b11d8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6b11d8` | **CAST** | `(unique, 0x1000050b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 233 | `0x6b11dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Integer addition |
| 234 | `0x6b11dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6b11dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6b11dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6b11dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6b11dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6b11dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b11e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 241 | `0x6b11e4` | **CBRANCH** | `` | `(ram, 0x6b117c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6b11e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (register, 0x4008, 8)` | Store value to memory address |
| 243 | `0x6b11e8` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6b11f8` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6b11f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 246 | `0x6b1200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x6b1200` | **CBRANCH** | `` | `(ram, 0x6b120c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6b1208` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000051b, 8), (unique, 0x10000523, 8)` | Direct function call |
| 249 | `0x6b1208` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x23700, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b1208` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6b1208` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6b1208` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6b1208` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b1208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b1208` | **CAST** | `(unique, 0x1000051b, 8)` | `(stack, 0xfffffffffffffee0, 8)` | Type cast without changing bit representation |
| 256 | `0x6b1208` | **CAST** | `(unique, 0x10000523, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 257 | `0x6b120c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x23700, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6b120c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6b120c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6b120c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6b120c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6b120c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6b120c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6b1210` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x23700, 8)` | Direct function call |
| 265 | `0x6b1210` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b1210` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b1210` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b1210` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6b1210` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b1210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6b1214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6b1218` | **CALL** | `` | `(ram, 0x323940, 8), (unique, 0x23700, 8)` | Direct function call |
| 273 | `0x6b1218` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b1218` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b1218` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b1218` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b1218` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b1218` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6b121c` | **INT_ADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000096, 8), (const, 0x28, 8)` | Integer addition |
| 280 | `0x6b121c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x6b121c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6b121c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6b121c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6b121c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6b121c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b121c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b121c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000052b, 8)` | Type cast without changing bit representation |
| 288 | `0x6b1224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 289 | `0x6b1228` | **CBRANCH** | `` | `(ram, 0x6b1258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6b124c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 291 | `0x6b1254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 292 | `0x6b1258` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 293 | `0x6b1258` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 294 | `0x6b1258` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6b1258` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6b1258` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6b1258` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6b1258` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6b1258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 867 | 2720 | 1853 |
| pCVar1 | (unique, 0x10000437, 8) | ? | — | 867 | 2731 | 1864 |
| pCVar1 | (unique, 0x1000043f, 8) | ? | — | 867 | 2732 | 1865 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 540 | 541 | 1 |
| lVar3 | (unique, 0x10000096, 8) | ? | — | 51 | 766 | 715 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 866 | 2656 | 1790 |
| pCVar2 | (unique, 0x10000427, 8) | ? | — | 866 | 2729 | 1863 |
| pCVar2 | (unique, 0x1000042f, 8) | ? | — | 866 | 2730 | 1864 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 135 | 2727 | 2592 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 261 | 1259 | 998 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 597 | 1406 | 809 |
| lVar7 | (register, 0x4040, 8) | ? | — | 261 | 2682 | 2421 |
| lVar7 | (register, 0x4040, 8) | ? | — | 115 | 1259 | 1144 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 597 | 2698 | 2101 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 505 | 1406 | 901 |
| pCVar6 | (unique, 0x1000044f, 8) | ? | — | 1396 | 2734 | 1338 |
| pCVar6 | (unique, 0x10000457, 8) | ? | — | 1396 | 2735 | 1339 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 75 | 2635 | 2560 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 1396 | 2733 | 1337 |
| pCVar6 | (register, 0x40c8, 8) | ? | — | 526 | 593 | 67 |
| this | (register, 0x4000, 8) | ? | — | 411 | 1078 | 667 |
| fVar11 | (register, 0x5000, 4) | ? | — | 257 | 2109 | 1852 |
| fVar11 | (register, 0x5000, 4) | ? | — | 110 | 2101 | 1991 |
| fVar11 | (register, 0x5000, 4) | ? | — | 319 | 2114 | 1795 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2102 | 2747 | 645 |
| pPed | (unique, 0x3b500, 8) | ? | — | 864 | 1395 | 531 |
| pPed | (unique, 0x10000417, 8) | ? | — | 864 | 2727 | 1863 |
| pPed | (unique, 0x1000041f, 8) | ? | — | 864 | 2728 | 1864 |
| pPed | (unique, 0x10000447, 8) | ? | — | 1395 | 2733 | 1338 |
| pPed | (register, 0x40a8, 8) | ? | — | 277 | 2759 | 2482 |
| pCVar10 | (register, 0x4068, 8) | ? | — | 141 | 2650 | 2509 |
| pCVar9 | (register, 0x4060, 8) | ? | — | 139 | 2649 | 2510 |
| uVar15 | (register, 0x5044, 4) | ? | — | 2725 | 2746 | 21 |
| fVar14 | (register, 0x5040, 4) | ? | — | 213 | 218 | 5 |
| uVar13 | (register, 0x5040, 4) | ? | — | 2724 | 2744 | 20 |
| fVar12 | (register, 0x5020, 4) | ? | — | 223 | 228 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 235 | 2109 | 1874 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2245 | 2259 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2245 | 2259 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 443 | 2251 | 1808 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2251 | 2252 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2252 | 2262 | 10 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2253 | 2262 | 9 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2253 | 2254 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2254 | 2261 | 7 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2255 | 2262 | 7 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2255 | 2260 | 5 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2256 | 2260 | 4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2256 | 2257 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2257 | 2259 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2258 | 2259 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 2258 | 2258 | 0 |
| local_120 | (unique, 0x1000045f, 8) | ? | — | 2269 | 2736 | 467 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2263 | 2277 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2263 | 2277 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2269 | 2270 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2270 | 2280 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2271 | 2280 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2271 | 2272 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2272 | 2279 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 629 | 2761 | 2132 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2273 | 2278 | 5 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2274 | 2278 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2274 | 2275 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2275 | 2277 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2276 | 2277 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2276 | 2276 | 0 |
| uVar17 | (register, 0x5080, 8) | ? | — | 197 | 2745 | 2548 |
| fVar16 | (register, 0x5044, 4) | ? | — | 214 | 219 | 5 |
| local_138 | (unique, 0x23700, 8) | ? | — | 2237 | 2760 | 523 |
| local_138 | (unique, 0x23700, 8) | ? | — | 2233 | 2754 | 521 |
| local_138 | (unique, 0x23700, 8) | ? | — | 2230 | 2751 | 521 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2227 | 2241 | 14 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2227 | 2241 | 14 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2230 | 2231 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2231 | 2232 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2232 | 2232 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2233 | 2234 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2234 | 2244 | 10 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2235 | 2244 | 9 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2235 | 2236 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2236 | 2243 | 7 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2243 | 2244 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2237 | 2242 | 5 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2238 | 2242 | 4 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2238 | 2239 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2239 | 2241 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2240 | 2241 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2240 | 2240 | 0 |
| local_88 | (register, 0x4040, 8) | ? | — | 52 | 2331 | 2279 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2317 | 2331 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2318 | 2319 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2319 | 2320 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2320 | 2321 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2321 | 2322 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2322 | 2323 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2323 | 2324 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2324 | 2334 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2325 | 2334 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2325 | 2326 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2326 | 2333 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2327 | 2334 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2327 | 2332 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2328 | 2332 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2328 | 2329 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2329 | 2331 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 661 | 2331 | 1670 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2330 | 2330 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2281 | 2295 | 14 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2281 | 2295 | 14 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 462 | 2287 | 1825 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2287 | 2288 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2288 | 2298 | 10 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2289 | 2298 | 9 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2289 | 2290 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2290 | 2297 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2291 | 2298 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2291 | 2296 | 5 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2292 | 2296 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2292 | 2293 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2293 | 2295 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2294 | 2295 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2294 | 2294 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2299 | 2313 | 14 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2299 | 2313 | 14 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 465 | 2305 | 1840 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2305 | 2306 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2306 | 2316 | 10 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2307 | 2316 | 9 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2307 | 2308 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2308 | 2315 | 7 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2309 | 2316 | 7 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2309 | 2314 | 5 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2310 | 2314 | 4 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2310 | 2311 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2311 | 2313 | 2 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2312 | 2313 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2312 | 2312 | 0 |
| pFriendPed | (register, 0x4008, 8) | ? | — | 58 | 2665 | 2607 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 2633 | 2672 | 39 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFriendPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b1038 | PTRSUB@0x6b1044, PTRSUB@0x6b1044, PTRSUB@0x6b104c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b1040 | PTRSUB@0x6b1048, PTRSUB@0x6b1050 |
| lVar7 | (register, 0x4040, 8) | 0x6b1018 | INT_ADD@0x6b1018, INT_ADD@0x6b1078 |
| lVar7 | (register, 0x40e0, 8) | 0x6b117c | INT_ADD@0x6b117c, INT_ADD@0x6b11dc |
| pCVar6 | (register, 0x40a8, 8) | 0x6b1018 | COPY@0x6b101c, COPY@0x6b1070 |
| fVar11 | (register, 0x5000, 4) | 0x6b1018 | FLOAT_LESSEQUAL@0x6b106c, CALLOTHER@0x6b1074, MULTIEQUAL@0x6b1078 |
| fVar11 | (register, 0x5000, 4) | 0x6b1078 | MULTIEQUAL@0x6b1018, FLOAT_LESSEQUAL@0x6b108c, FLOAT_LESSEQUAL@0x6b10a0 |
| pPed | (unique, 0x3b500, 8) | 0x6b1070 | MULTIEQUAL@0x6b1078 |
| pPed | (register, 0x40a8, 8) | 0x6b1078 | COPY@0x6b1080, INT_NOTEQUAL@0x6b1084, CALL@0x6b10fc, COPY@0x6b1138, CAST@0x6b1138, INT_... |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x6b117c | INDIRECT@0x6b118c, MULTIEQUAL@0x6b11dc, MULTIEQUAL@0x6b11dc |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x6b11dc | MULTIEQUAL@0x6b117c, INDIRECT@0x6b1208, MULTIEQUAL@0x6b120c |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x6b120c | INDIRECT@0x6b1210 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x6b121c | INDIRECT@0x6b1258 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b117c | INDIRECT@0x6b118c, MULTIEQUAL@0x6b11dc, MULTIEQUAL@0x6b11dc |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b11dc | MULTIEQUAL@0x6b117c, INT_NOTEQUAL@0x6b1200, CAST@0x6b1208, INDIRECT@0x6b1208, MULTIEQUA... |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b120c | INDIRECT@0x6b1210 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b121c | INDIRECT@0x6b1258 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b117c | INDIRECT@0x6b118c, MULTIEQUAL@0x6b11dc, MULTIEQUAL@0x6b11dc |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b11dc | MULTIEQUAL@0x6b117c |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b120c | INDIRECT@0x6b1210 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b121c | INDIRECT@0x6b1258 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b117c | INDIRECT@0x6b118c, MULTIEQUAL@0x6b11dc, MULTIEQUAL@0x6b11dc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b11dc | MULTIEQUAL@0x6b117c, INDIRECT@0x6b1208, MULTIEQUAL@0x6b120c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b120c | INDIRECT@0x6b1210 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b121c | INT_EQUAL@0x6b1224, INDIRECT@0x6b1258 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6b117c | INDIRECT@0x6b118c, MULTIEQUAL@0x6b11dc, MULTIEQUAL@0x6b11dc |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6b11dc | MULTIEQUAL@0x6b117c, INDIRECT@0x6b1208, MULTIEQUAL@0x6b120c |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6b120c | INDIRECT@0x6b1210 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6b121c | INDIRECT@0x6b1258 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b117c | INDIRECT@0x6b118c, MULTIEQUAL@0x6b11dc, MULTIEQUAL@0x6b11dc |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b11dc | MULTIEQUAL@0x6b117c, INDIRECT@0x6b1208, MULTIEQUAL@0x6b120c |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b120c | INDIRECT@0x6b1210 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b121c | INDIRECT@0x6b1258 |

### SSA Def-Use Graph

Nodes: 142 | Edges: 380

## Decompiler AST

Nodes: 630 | Edges: 629

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0f8c | — |
| block_1 | BlockNode | B1 | 0x6b0fcc | — |
| block_2 | BlockNode | B2 | 0x6b0fe0 | — |
| block_3 | BlockNode | B3 | 0x6b0fe8 | — |
| block_4 | BlockNode | B4 | 0x6b0ff4 | — |
| block_5 | BlockNode | B5 | 0x6b1000 | — |
| block_6 | BlockNode | B6 | 0x6b1018 | — |
| block_7 | BlockNode | B7 | 0x6b1020 | — |
| block_8 | BlockNode | B8 | 0x6b1038 | — |
| block_9 | BlockNode | B9 | 0x6b1038 | — |
| block_10 | BlockNode | B10 | 0x6b1040 | — |
| block_11 | BlockNode | B11 | 0x6b1040 | — |
| block_12 | BlockNode | B12 | 0x6b1070 | — |
| block_13 | BlockNode | B13 | 0x6b1070 | — |
| block_14 | BlockNode | B14 | 0x6b1078 | — |
| block_15 | BlockNode | B15 | 0x6b1084 | — |
| block_16 | BlockNode | B16 | 0x6b1088 | — |
| block_17 | BlockNode | B17 | 0x6b1094 | — |
| block_18 | BlockNode | B18 | 0x6b10a4 | — |
| block_19 | BlockNode | B19 | 0x6b117c | — |
| block_20 | BlockNode | B20 | 0x6b1184 | — |
| block_21 | BlockNode | B21 | 0x6b118c | — |
| block_22 | BlockNode | B22 | 0x6b11dc | — |
| block_23 | BlockNode | B23 | 0x6b11e8 | — |
| block_24 | BlockNode | B24 | 0x6b1204 | — |
| block_25 | BlockNode | B25 | 0x6b120c | — |
| block_26 | BlockNode | B26 | 0x6b121c | — |
| block_27 | BlockNode | B27 | 0x6b1258 | — |
| block_28 | BlockNode | B28 | 0x6b122c | — |
| stmt_0 | StmtNode | call | 0x6b0fb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000096, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0fb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000096, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b0fb8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0fb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000467, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0fc8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b0fc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b121c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b0fcc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0fcc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0fd4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6b0fd8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390... | — | — |
| stmt_20 | StmtNode | assignment | 0x6b0fd8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0fd8 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b0fd8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b0fd8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0fd8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b0fd8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0fdc | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b0fdc | 17 |
| expr_35 | ExprNode | None (ram, 0x6b121c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6b0fe0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b0fe0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0fe0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b0fe0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b0fe4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6b0fe4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b121c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6b0fe8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b0fe8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b0fec | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6b0ff0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b121c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6b0ff4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b0ff4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b0ff8 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x1000046f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b0ff8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000046f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6b0ffc | 32 |
| expr_65 | ExprNode | None (ram, 0x6b121c, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b1004 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x497423f0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b1008 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b100c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b1010 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b1010 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b1010 | 38 |
| expr_77 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b1010 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035f, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b1014 | 40 |
| expr_81 | ExprNode | (unique, 0x1000044f, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6b1018 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b1018 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b1018 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b1018 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1018 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b1018 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b1018 | 47 |
| expr_95 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b1018 | 48 |
| expr_97 | ExprNode | (unique, 0x10000473, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b1018 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b101c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6b101c | 51 |
| expr_103 | ExprNode | None (ram, 0x6b1078, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b101c | 52 |
| expr_105 | ExprNode | (unique, 0x10000447, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6b1020 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b1020 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b1020 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b1020 | 56 |
| expr_113 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b1020 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b1024 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b1024 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b1024 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b1024 | 61 |
| expr_123 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b1024 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037f, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b1028 | 63 |
| expr_127 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b1028 | 64 |
| expr_129 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b1028 | 65 |
| expr_131 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b1028 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b102c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b1030 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b1034 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6b1038 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b1038 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000437, 8), (unique, 0x1000043f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b1038 | 72 |
| expr_145 | ExprNode | (unique, 0x10000437, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b1038 | 73 |
| expr_147 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000483, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b1038 | 74 |
| expr_149 | ExprNode | (unique, 0x10000483, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b103c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6b1040 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b1040 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000427, 8), (unique, 0x1000042f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b1040 | 78 |
| expr_157 | ExprNode | (unique, 0x10000427, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b1040 | 79 |
| expr_159 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b1040 | 80 |
| expr_161 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b1044 | 81 |
| expr_163 | ExprNode | (unique, 0x100003df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b1044 | 82 |
| expr_165 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100003df, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b1044 | 83 |
| expr_167 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003e7, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b1044 | 84 |
| expr_169 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b1044 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b1044 | 86 |
| expr_173 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003ff, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6b1044 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ef, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6b1044 | 88 |
| expr_177 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000407, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6b1048 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b1048 | 90 |
| expr_181 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b1048 | 91 |
| expr_183 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b1048 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b1048 | 93 |
| expr_187 | ExprNode | (unique, 0x10000493, 8) (unique, 0xcb00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6b104c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b104c | 95 |
| expr_191 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b104c | 96 |
| expr_193 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b104c | 97 |
| expr_195 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6b1050 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003b7, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b1050 | 99 |
| expr_199 | ExprNode | (unique, 0x10000205, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b1050 | 100 |
| expr_201 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b1050 | 101 |
| expr_203 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b1054 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (unique, 0x1000049b, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b1054 | 103 |
| expr_207 | ExprNode | (register, 0x5044, 4) (unique, 0x100004a7, 4), (register, 0x5084, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b1054 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b1054 | 105 |
| expr_211 | ExprNode | (register, 0x5084, 4) (unique, 0x1000040f, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b1054 | 106 |
| expr_213 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x1000049f, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b1054 | 107 |
| expr_215 | ExprNode | (unique, 0x1000049b, 4) (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b1054 | 108 |
| expr_217 | ExprNode | (unique, 0x1000049f, 8) (register, 0x5080, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b1054 | 109 |
| expr_219 | ExprNode | (unique, 0x100004a7, 4) (register, 0x5044, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b1058 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b1058 | 111 |
| expr_223 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b105c | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b1060 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b1060 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b1068 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b106c | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6b1070 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b1070 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000417, 8), (unique, 0x1000041f, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b1070 | 119 |
| expr_239 | ExprNode | (unique, 0x10000417, 8) (register, 0x4058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b1070 | 120 |
| expr_241 | ExprNode | (unique, 0x1000041f, 8) (register, 0x40a8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6b1074 | 121 |
| expr_243 | ExprNode | (unique, 0x100004ab, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x6b1074 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x100004ab, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b1078 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b1078 | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000447, 8), (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b1078 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b107c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6b1080 | 127 |
| expr_255 | ExprNode | None (ram, 0x6b1018, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b1080 | 128 |
| expr_257 | ExprNode | (unique, 0x10000457, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b1084 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6b1084 | 130 |
| expr_261 | ExprNode | None (ram, 0x6b121c, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b108c | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (const, 0x41800000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6b1090 | 132 |
| expr_265 | ExprNode | None (ram, 0x6b121c, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b10a0 | 133 |
| expr_267 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6b10a0 | 134 |
| expr_269 | ExprNode | None (ram, 0x6b121c, 1), (unique, 0x2800, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b10ac | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6b10c8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32cc50, 8), (unique, 0x100004af, 8), (unique, 0x10000125, 8), (r... | — | — |
| stmt_274 | StmtNode | assignment | 0x6b10c8 | 137 |
| expr_275 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b10c8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x16b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b10c8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000125, 8) (const, 0x85d690, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b10c8 | 140 |
| expr_281 | ExprNode | (unique, 0x100004af, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b10c8 | 141 |
| expr_283 | ExprNode | (unique, 0x100004b7, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b10cc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6b10d4 | 143 |
| expr_287 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004c3, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b10d4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x17b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b10d4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b10d4 | 146 |
| expr_293 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b10e0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b10e0 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021d, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b10e4 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b10ec | 150 |
| expr_301 | ExprNode | (unique, 0x100004cb, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b10ec | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_304 | StmtNode | call | 0x6b10fc | 152 |
| expr_305 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_306 | StmtNode | assignment | 0x6b10fc | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffec8, 8) (unique, 0x23700, 8), (const, 0x19b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b10fc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x19b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b10fc | 155 |
| expr_311 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b1100 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6b1104 | 157 |
| expr_315 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100004db, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b1104 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x1a4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b1104 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b1104 | 160 |
| expr_321 | ExprNode | (unique, 0x100004db, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b1108 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6b110c | 162 |
| expr_325 | ExprNode | None (ram, 0x32e540, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b110c | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x1ad, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b110c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1ad, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b1118 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b1120 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffed8, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b1124 | 167 |
| expr_335 | ExprNode | (unique, 0x100004e3, 8) (const, 0x0, 8), (const, 0x932600, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b1124 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e3, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b1130 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffee8, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b1134 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffeec, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | call | 0x6b1138 | 171 |
| expr_343 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b1138 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffec8, 8) (unique, 0x23700, 8), (const, 0x1d3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b1138 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b1138 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffee0, 8) (unique, 0x1000045f, 8), (const, 0x1d3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b1138 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x1d3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b1138 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x1d3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b1138 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1d3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b1138 | 178 |
| expr_357 | ExprNode | (unique, 0x1000045f, 8) (register, 0x40a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b1138 | 179 |
| expr_359 | ExprNode | (unique, 0x100004eb, 8) (register, 0x40a8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b1138 | 180 |
| expr_361 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6b113c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b113c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b1140 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b1148 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x6b114c | 185 |
| expr_371 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_372 | StmtNode | assignment | 0x6b114c | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x1e7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b114c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x1e7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b114c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x1e7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b114c | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x1e7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b114c | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x1e7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b114c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1e7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b1168 | 192 |
| expr_385 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6b117c | 193 |
| expr_387 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b117c | 194 |
| expr_389 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b117c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6b117c | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6b117c | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x6b117c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6b117c | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6b117c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x6b117c | 201 |
| expr_403 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b117c | 202 |
| expr_405 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b117c | 203 |
| expr_407 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (register, 0x40e0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b117c | 204 |
| expr_409 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x10000346, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b117c | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000503, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b1180 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6b1180 | 207 |
| expr_415 | ExprNode | None (ram, 0x6b11dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b1184 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (register, 0x40a8, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x6b1188 | 209 |
| expr_419 | ExprNode | None (ram, 0x6b11dc, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | call | 0x6b118c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b118c | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x21c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b118c | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x21c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b118c | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x21c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b118c | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x21c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b118c | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x21c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b118c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x21c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b1190 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b1194 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b1198 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b119c | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b11a0 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b11a8 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_446 | StmtNode | call | 0x6b11d8 | 223 |
| expr_447 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000135, 8), (unique, 0x1000012d, 8), (r... | — | — |
| stmt_448 | StmtNode | assignment | 0x6b11d8 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x251, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b11d8 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x251, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b11d8 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x251, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b11d8 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x251, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b11d8 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x251, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b11d8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x251, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b11d8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000012d, 8) (const, 0x85d690, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6b11d8 | 231 |
| expr_463 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b11d8 | 232 |
| expr_465 | ExprNode | (unique, 0x1000050b, 8) (register, 0x40a8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b11dc | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b11dc | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0fb4 | (unique, 0x10000096, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000096, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6b0fb8 | (unique, 0x10000467, 8) = (unique, 0x10000096, 8) + (const, 0x28, 8) | (unique, 0x10000467, 8) | (unique, 0x10000096, 8), (const, 0x28, 8) | exact |
| 2 | 0x6b0fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6b0fb8 | (unique, 0xc200, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xc200, 8) | (unique, 0x10000467, 8) | inferred |
| 4 | 0x6b0fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b0fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b0fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6b0fcc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 8 | 0x6b0fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6b0fd8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x390, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4) | inferred |
| 10 | 0x6b0fd8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x47, 4) | inferred |
| 11 | 0x6b0fd8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x47, 4) | inferred |
| 12 | 0x6b0fd8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x47, 4) | inferred |
| 13 | 0x6b0fd8 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x47, 4) | inferred |
| 14 | 0x6b0fd8 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x47, 4) | inferred |
| 15 | 0x6b0fd8 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x47, 4) | inferred |
| 16 | 0x6b0fdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b0fdc | if ((unique, 0x31600, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6b0fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6b0fe0 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6b0fe0 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6b0fe0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b0fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b0fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6b0fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6b0fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 26 | 0x6b0fec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 27 | 0x6b0ff0 | if ((register, 0x108, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6b0ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6b0ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 30 | 0x6b0ff8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x1000046f, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x1000046f, 4) | inferred |
| 31 | 0x6b0ff8 | (unique, 0x1000046f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000046f, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x6b0ffc | if ((register, 0x105, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (register, 0x105, 1) | inferred |
| 33 | 0x6b1004 | (register, 0x5000, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5000, 4) | (const, 0x497423f0, 4) | inferred |
| 34 | 0x6b1008 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6b100c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6b1010 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b1010 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b1010 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b1010 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035f, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b1014 | (unique, 0x1000044f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000044f, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x6b1018 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x6b1018 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x6b1018 | (register, 0x40a8, 8) = phi((unique, 0x1000044f, 8), (unique, 0x10000457, 8)) | (register, 0x40a8, 8) | (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | inferred |
| 44 | 0x6b1018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x6b1018 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6b1018 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6b1018 | (unique, 0x1000047b, 8) = (unique, 0x10000473, 8) + (register, 0x4040, 8) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (register, 0x4040, 8) | exact |
| 48 | 0x6b1018 | (unique, 0x10000473, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x10000473, 8) | (unique, 0x100002c6, 8) | inferred |
| 49 | 0x6b1018 | (unique, 0xe300, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047b, 8) | inferred |
| 50 | 0x6b101c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b101c | if ((unique, 0x31600, 1)) goto (ram, 0x6b1078, 1) |  | (ram, 0x6b1078, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6b101c | (unique, 0x10000447, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000447, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x6b1020 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6b1020 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b1020 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b1020 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b1020 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6b1024 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6b1024 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b1024 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b1024 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b1024 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6b1028 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b1028 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b1028 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b1028 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6b102c | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6b1030 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b1034 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6b1038 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6b1038 | (unique, 0x3b500, 8) = phi((unique, 0x10000437, 8), (unique, 0x1000043f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000437, 8), (unique, 0x1000043f, 8) | inferred |
| 72 | 0x6b1038 | (unique, 0x10000437, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000437, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x6b1038 | (unique, 0x1000043f, 8) = copy((unique, 0x10000483, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000483, 8) | inferred |
| 74 | 0x6b1038 | (unique, 0x10000483, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000483, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6b103c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b1040 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6b1040 | (unique, 0x3b500, 8) = phi((unique, 0x10000427, 8), (unique, 0x1000042f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000427, 8), (unique, 0x1000042f, 8) | inferred |
| 78 | 0x6b1040 | (unique, 0x10000427, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000427, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6b1040 | (unique, 0x1000042f, 8) = copy((unique, 0x1000048b, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000048b, 8) | inferred |
| 80 | 0x6b1040 | (unique, 0x1000048b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000048b, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x6b1044 | (unique, 0x100003df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6b1044 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b1044 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x4, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6b1044 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b1044 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b1044 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x8, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003ff, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6b1044 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ef, 8) | exact |
| 88 | 0x6b1044 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000407, 8) | exact |
| 89 | 0x6b1048 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 90 | 0x6b1048 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b1048 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b1048 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6b1048 | (unique, 0x10000493, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000493, 8) | (unique, 0xcb00, 8) | inferred |
| 94 | 0x6b104c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 95 | 0x6b104c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b104c | (unique, 0x10000326, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6b104c | (unique, 0x100003af, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b1050 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 99 | 0x6b1050 | (unique, 0x10000205, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b1050 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b1050 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b1054 | (register, 0x5040, 4) = float_sub((unique, 0x1000049b, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x1000049b, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x6b1054 | (register, 0x5044, 4) = float_sub((unique, 0x100004a7, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x100004a7, 4), (register, 0x5084, 4) | inferred |
| 104 | 0x6b1054 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 105 | 0x6b1054 | (register, 0x5084, 4) = subpiece((unique, 0x1000040f, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000040f, 8), (const, 0x0, 4) | inferred |
| 106 | 0x6b1054 | (unique, 0x1000040f, 8) = int_right((unique, 0x1000049f, 8), (const, 0x20, 4)) | (unique, 0x1000040f, 8) | (unique, 0x1000049f, 8), (const, 0x20, 4) | inferred |
| 107 | 0x6b1054 | (unique, 0x1000049b, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000049b, 4) | (register, 0x5040, 4) | inferred |
| 108 | 0x6b1054 | (unique, 0x1000049f, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000049f, 8) | (register, 0x5080, 8) | inferred |
| 109 | 0x6b1054 | (unique, 0x100004a7, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004a7, 4) | (register, 0x5044, 4) | inferred |
| 110 | 0x6b1058 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x6b1058 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 112 | 0x6b105c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x6b1060 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x6b1060 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x6b1068 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 116 | 0x6b106c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x6b1070 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 118 | 0x6b1070 | (unique, 0x3b500, 8) = phi((unique, 0x10000417, 8), (unique, 0x1000041f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000417, 8), (unique, 0x1000041f, 8) | inferred |
| 119 | 0x6b1070 | (unique, 0x10000417, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000417, 8) | (register, 0x4058, 8) | inferred |
| 120 | 0x6b1070 | (unique, 0x1000041f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000041f, 8) | (register, 0x40a8, 8) | inferred |
| 121 | 0x6b1074 | (unique, 0x100004ab, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100004ab, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x6b1074 | (register, 0x5000, 4) = cast((unique, 0x100004ab, 4)) | (register, 0x5000, 4) | (unique, 0x100004ab, 4) | inferred |
| 123 | 0x6b1078 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 124 | 0x6b1078 | (register, 0x40a8, 8) = phi((unique, 0x10000447, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (unique, 0x10000447, 8), (unique, 0x3b500, 8) | inferred |
| 125 | 0x6b1078 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x6b107c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 127 | 0x6b1080 | if ((register, 0x108, 1)) goto (ram, 0x6b1018, 1) |  | (ram, 0x6b1018, 1), (register, 0x108, 1) | inferred |
| 128 | 0x6b1080 | (unique, 0x10000457, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000457, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x6b1084 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6b1084 | if ((unique, 0x31600, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x6b108c | (register, 0x100, 1) = float_lessequal((const, 0x41800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41800000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x6b1090 | if ((register, 0x100, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (register, 0x100, 1) | inferred |
| 133 | 0x6b10a0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 134 | 0x6b10a0 | if ((unique, 0x2800, 1)) goto (ram, 0x6b121c, 1) |  | (ram, 0x6b121c, 1), (unique, 0x2800, 1) | inferred |
| 135 | 0x6b10ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 136 | 0x6b10c8 | (ram, 0x32cc50, 8)((unique, 0x100004af, 8), (unique, 0x10000125, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 4), (unique, 0x100004b7, 12)) |  | (ram, 0x32cc50, 8), (unique, 0x100004af, 8), (unique, 0x10000125, 8... | inferred |
| 137 | 0x6b10c8 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 138 | 0x6b10c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16b, 4) | inferred |
| 139 | 0x6b10c8 | (unique, 0x10000125, 8) = copy((const, 0x85d690, 8)) | (unique, 0x10000125, 8) | (const, 0x85d690, 8) | inferred |
| 140 | 0x6b10c8 | (unique, 0x100004af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004af, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x6b10c8 | (unique, 0x100004b7, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100004b7, 12) | (VARIABLE, 0x0, 12) | inferred |
| 142 | 0x6b10cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 143 | 0x6b10d4 | (ram, 0x32b7f0, 8)((unique, 0x100004c3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004c3, 8) | inferred |
| 144 | 0x6b10d4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x17b, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x17b, 4) | inferred |
| 145 | 0x6b10d4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17b, 4) | inferred |
| 146 | 0x6b10d4 | (unique, 0x100004c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c3, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x6b10e0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 148 | 0x6b10e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021d, 8), (const, 0x18, 8) | inferred |
| 149 | 0x6b10e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 150 | 0x6b10ec | (unique, 0x100004cb, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100004cb, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 151 | 0x6b10ec | (unique, 0x23700, 8) = cast((unique, 0x100004cb, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cb, 8) | inferred |
| 152 | 0x6b10fc | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100004d3, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 153 | 0x6b10fc | (stack, 0xfffffffffffffec8, 8) = indirect((unique, 0x23700, 8), (const, 0x19b, 4)) | (stack, 0xfffffffffffffec8, 8) | (unique, 0x23700, 8), (const, 0x19b, 4) | inferred |
| 154 | 0x6b10fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19b, 4) | inferred |
| 155 | 0x6b10fc | (unique, 0x100004d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d3, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x6b1100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 157 | 0x6b1104 | (ram, 0x330470, 8)((unique, 0x100004db, 8)) |  | (ram, 0x330470, 8), (unique, 0x100004db, 8) | inferred |
| 158 | 0x6b1104 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1a4, 4) | inferred |
| 159 | 0x6b1104 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4) | inferred |
| 160 | 0x6b1104 | (unique, 0x100004db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004db, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x6b1108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 162 | 0x6b110c | (ram, 0x32e540, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e540, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x6b110c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1ad, 4) | inferred |
| 164 | 0x6b110c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ad, 4) | inferred |
| 165 | 0x6b1118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 166 | 0x6b1120 | (stack, 0xfffffffffffffed8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffed8, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x6b1124 | (unique, 0x100004e3, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x100004e3, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 168 | 0x6b1124 | (unique, 0x23700, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e3, 8) | inferred |
| 169 | 0x6b1130 | (stack, 0xfffffffffffffee8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffee8, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x6b1134 | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x6b1138 | (ram, 0x325aa0, 8)((unique, 0x100004eb, 8), (unique, 0x100004f3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | inferred |
| 172 | 0x6b1138 | (stack, 0xfffffffffffffec8, 8) = indirect((unique, 0x23700, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffec8, 8) | (unique, 0x23700, 8), (const, 0x1d3, 4) | inferred |
| 173 | 0x6b1138 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4) | inferred |
| 174 | 0x6b1138 | (stack, 0xfffffffffffffee0, 8) = indirect((unique, 0x1000045f, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffee0, 8) | (unique, 0x1000045f, 8), (const, 0x1d3, 4) | inferred |
| 175 | 0x6b1138 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x1d3, 4) | inferred |
| 176 | 0x6b1138 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1d3, 4) | inferred |
| 177 | 0x6b1138 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d3, 4) | inferred |
| 178 | 0x6b1138 | (unique, 0x1000045f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000045f, 8) | (register, 0x40a8, 8) | inferred |
| 179 | 0x6b1138 | (unique, 0x100004eb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004eb, 8) | (register, 0x40a8, 8) | inferred |
| 180 | 0x6b1138 | (unique, 0x100004f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f3, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x6b113c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6b113c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 183 | 0x6b1140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 184 | 0x6b1148 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 185 | 0x6b114c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 186 | 0x6b114c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1e7, 4) | inferred |
| 187 | 0x6b114c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1e7, 4) | inferred |
| 188 | 0x6b114c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1e7, 4) | inferred |
| 189 | 0x6b114c | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x1e7, 4) | inferred |
| 190 | 0x6b114c | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1e7, 4) | inferred |
| 191 | 0x6b114c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e7, 4) | inferred |
| 192 | 0x6b1168 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x6b117c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 194 | 0x6b117c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x6b117c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 196 | 0x6b117c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 197 | 0x6b117c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 198 | 0x6b117c | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 199 | 0x6b117c | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 200 | 0x6b117c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 201 | 0x6b117c | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x6b117c | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 203 | 0x6b117c | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (register, 0x40e0, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (register, 0x40e0, 8) | exact |
| 204 | 0x6b117c | (unique, 0x100004fb, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x100004fb, 8) | (unique, 0x10000346, 8) | inferred |
| 205 | 0x6b117c | (unique, 0xe300, 8) = cast((unique, 0x10000503, 8)) | (unique, 0xe300, 8) | (unique, 0x10000503, 8) | inferred |
| 206 | 0x6b1180 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6b1180 | if ((unique, 0x31600, 1)) goto (ram, 0x6b11dc, 1) |  | (ram, 0x6b11dc, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x6b1184 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (register, 0x40a8, 8) | inferred |
| 209 | 0x6b1188 | if ((register, 0x108, 1)) goto (ram, 0x6b11dc, 1) |  | (ram, 0x6b11dc, 1), (register, 0x108, 1) | inferred |
| 210 | 0x6b118c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 211 | 0x6b118c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x21c, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x21c, 4) | inferred |
| 212 | 0x6b118c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x21c, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x21c, 4) | inferred |
| 213 | 0x6b118c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x21c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x21c, 4) | inferred |
| 214 | 0x6b118c | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x21c, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x21c, 4) | inferred |
| 215 | 0x6b118c | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x21c, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x21c, 4) | inferred |
| 216 | 0x6b118c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21c, 4) | inferred |
| 217 | 0x6b1190 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 218 | 0x6b1194 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 219 | 0x6b1198 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 220 | 0x6b119c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 221 | 0x6b11a0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x6b11a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 223 | 0x6b11d8 | (ram, 0x31ff90, 8)((unique, 0x10000135, 8), (unique, 0x1000012d, 8), (register, 0x40c8, 8), (unique, 0x1000050b, 8), (unique, 0x22f00, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000135, 8), (unique, 0x1000012d, 8... | inferred |
| 224 | 0x6b11d8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x251, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x251, 4) | inferred |
| 225 | 0x6b11d8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x251, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x251, 4) | inferred |
| 226 | 0x6b11d8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x251, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x251, 4) | inferred |
| 227 | 0x6b11d8 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x251, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x251, 4) | inferred |
| 228 | 0x6b11d8 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x251, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x251, 4) | inferred |
| 229 | 0x6b11d8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x251, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x251, 4) | inferred |
| 230 | 0x6b11d8 | (unique, 0x1000012d, 8) = copy((const, 0x85d690, 8)) | (unique, 0x1000012d, 8) | (const, 0x85d690, 8) | inferred |
| 231 | 0x6b11d8 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 232 | 0x6b11d8 | (unique, 0x1000050b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000050b, 8) | (register, 0x40a8, 8) | inferred |
| 233 | 0x6b11dc | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | exact |
| 234 | 0x6b11dc | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 235 | 0x6b11dc | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 236 | 0x6b11dc | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 237 | 0x6b11dc | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (st... | inferred |
| 238 | 0x6b11dc | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 239 | 0x6b11dc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 240 | 0x6b11e0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 241 | 0x6b11e4 | if ((register, 0x108, 1)) goto (ram, 0x6b117c, 1) |  | (ram, 0x6b117c, 1), (register, 0x108, 1) | inferred |
| 242 | 0x6b11e8 | *((unique, 0x10000285, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (register, 0x4008, 8) | exact |
| 243 | 0x6b11e8 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6b11f8 | (unique, 0x10000513, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x10000513, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 245 | 0x6b11f8 | (unique, 0x23700, 8) = cast((unique, 0x10000513, 8)) | (unique, 0x23700, 8) | (unique, 0x10000513, 8) | inferred |
| 246 | 0x6b1200 | (unique, 0x31600, 1) = int_notequal((stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xfffffffffffffee0, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6b1200 | if ((unique, 0x31600, 1)) goto (ram, 0x6b120c, 1) |  | (ram, 0x6b120c, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x6b1208 | (ram, 0x32e120, 8)((unique, 0x1000051b, 8), (unique, 0x10000523, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000051b, 8), (unique, 0x10000523, 8) | inferred |
| 249 | 0x6b1208 | (stack, 0xfffffffffffffec8, 8) = indirect((unique, 0x23700, 8), (const, 0x27a, 4)) | (stack, 0xfffffffffffffec8, 8) | (unique, 0x23700, 8), (const, 0x27a, 4) | inferred |
| 250 | 0x6b1208 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x27a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x27a, 4) | inferred |
| 251 | 0x6b1208 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x27a, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x27a, 4) | inferred |
| 252 | 0x6b1208 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x27a, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x27a, 4) | inferred |
| 253 | 0x6b1208 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x27a, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x27a, 4) | inferred |
| 254 | 0x6b1208 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x27a, 4) | inferred |
| 255 | 0x6b1208 | (unique, 0x1000051b, 8) = cast((stack, 0xfffffffffffffee0, 8)) | (unique, 0x1000051b, 8) | (stack, 0xfffffffffffffee0, 8) | inferred |
| 256 | 0x6b1208 | (unique, 0x10000523, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000523, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x6b120c | (stack, 0xfffffffffffffec8, 8) = phi((unique, 0x23700, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (unique, 0x23700, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 258 | 0x6b120c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 259 | 0x6b120c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 260 | 0x6b120c | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 261 | 0x6b120c | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 262 | 0x6b120c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 263 | 0x6b120c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 264 | 0x6b1210 | (ram, 0x320800, 8)((unique, 0x23700, 8)) |  | (ram, 0x320800, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x6b1210 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x283, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x283, 4) | inferred |
| 266 | 0x6b1210 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x283, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x283, 4) | inferred |
| 267 | 0x6b1210 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x283, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x283, 4) | inferred |
| 268 | 0x6b1210 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x283, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x283, 4) | inferred |
| 269 | 0x6b1210 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x283, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x283, 4) | inferred |
| 270 | 0x6b1210 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x283, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x283, 4) | inferred |
| 271 | 0x6b1214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 272 | 0x6b1218 | (ram, 0x323940, 8)((unique, 0x23700, 8)) |  | (ram, 0x323940, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x6b1218 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x28c, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x28c, 4) | inferred |
| 274 | 0x6b1218 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x28c, 4) | inferred |
| 275 | 0x6b1218 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x28c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x28c, 4) | inferred |
| 276 | 0x6b1218 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x28c, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x28c, 4) | inferred |
| 277 | 0x6b1218 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x28c, 4) | inferred |
| 278 | 0x6b1218 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x28c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x28c, 4) | inferred |
| 279 | 0x6b121c | (unique, 0x1000052b, 8) = (unique, 0x10000096, 8) + (const, 0x28, 8) | (unique, 0x1000052b, 8) | (unique, 0x10000096, 8), (const, 0x28, 8) | exact |
| 280 | 0x6b121c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x6b121c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 282 | 0x6b121c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 283 | 0x6b121c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 284 | 0x6b121c | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (st... | inferred |
| 285 | 0x6b121c | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 286 | 0x6b121c | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff... | inferred |
| 287 | 0x6b121c | (unique, 0xc200, 8) = cast((unique, 0x1000052b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052b, 8) | inferred |
| 288 | 0x6b1224 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 289 | 0x6b1228 | if ((register, 0x108, 1)) goto (ram, 0x6b1258, 1) |  | (ram, 0x6b1258, 1), (register, 0x108, 1) | inferred |
| 290 | 0x6b124c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 291 | 0x6b1254 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x6b1258 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 293 | 0x6b1258 | return  |  | (const, 0x1, 4) | inferred |
| 294 | 0x6b1258 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x2da, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x2da, 4) | inferred |
| 295 | 0x6b1258 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2da, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2da, 4) | inferred |
| 296 | 0x6b1258 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x2da, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x2da, 4) | inferred |
| 297 | 0x6b1258 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x2da, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x2da, 4) | inferred |
| 298 | 0x6b1258 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x2da, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x2da, 4) | inferred |
| 299 | 0x6b1258 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2da, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2da, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0f8c\n0x6b0fc8"]
    BB1["Block 1\n0x6b0fcc\n0x6b0fdc"]
    BB2["Block 2\n0x6b0fe0\n0x6b0fe4"]
    BB3["Block 3\n0x6b0fe8\n0x6b0ff0"]
    BB4["Block 4\n0x6b0ff4\n0x6b0ffc"]
    BB5["Block 5\n0x6b1000\n0x6b1014"]
    BB6["Block 6\n0x6b1018\n0x6b101c"]
    BB7["Block 7\n0x6b1020\n0x6b1038"]
    BB8["Block 8\n0x6b1038\n0x6b1038"]
    BB9["Block 9\n0x6b1038\n0x6b1040"]
    BB10["Block 10\n0x6b1040\n0x6b1040"]
    BB11["Block 11\n0x6b1040\n0x6b1070"]
    BB12["Block 12\n0x6b1070\n0x6b1070"]
    BB13["Block 13\n0x6b1070\n0x6b1074"]
    BB14["Block 14\n0x6b1078\n0x6b1080"]
    BB15["Block 15\n0x6b1084\n0x6b1084"]
    BB16["Block 16\n0x6b1088\n0x6b1090"]
    BB17["Block 17\n0x6b1094\n0x6b10a0"]
    BB18["Block 18\n0x6b10a4\n0x6b1178"]
    BB19["Block 19\n0x6b117c\n0x6b1180"]
    BB20["Block 20\n0x6b1184\n0x6b1188"]
    BB21["Block 21\n0x6b118c\n0x6b11d8"]
    BB22["Block 22\n0x6b11dc\n0x6b11e4"]
    BB23["Block 23\n0x6b11e8\n0x6b1200"]
    BB24["Block 24\n0x6b1204\n0x6b1208"]
    BB25["Block 25\n0x6b120c\n0x6b1218"]
    BB26["Block 26\n0x6b121c\n0x6b1228"]
    BB27["Block 27\n0x6b1258\n0x6b1258"]
    BB28["Block 28\n0x6b122c\n0x6b1254"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0f8c | 0x6b0fc8 | 0 | 2 |
| 1 | 0x6b0fcc | 0x6b0fdc | 1 | 2 |
| 2 | 0x6b0fe0 | 0x6b0fe4 | 1 | 2 |
| 3 | 0x6b0fe8 | 0x6b0ff0 | 1 | 2 |
| 4 | 0x6b0ff4 | 0x6b0ffc | 1 | 2 |
| 5 | 0x6b1000 | 0x6b1014 | 1 | 1 |
| 6 | 0x6b1018 | 0x6b101c | 2 | 2 |
| 7 | 0x6b1020 | 0x6b1038 | 1 | 2 |
| 8 | 0x6b1038 | 0x6b1038 | 1 | 1 |
| 9 | 0x6b1038 | 0x6b1040 | 2 | 2 |
| 10 | 0x6b1040 | 0x6b1040 | 1 | 1 |
| 11 | 0x6b1040 | 0x6b1070 | 2 | 2 |
| 12 | 0x6b1070 | 0x6b1070 | 1 | 1 |
| 13 | 0x6b1070 | 0x6b1074 | 2 | 1 |
| 14 | 0x6b1078 | 0x6b1080 | 2 | 2 |
| 15 | 0x6b1084 | 0x6b1084 | 1 | 2 |
| 16 | 0x6b1088 | 0x6b1090 | 1 | 2 |
| 17 | 0x6b1094 | 0x6b10a0 | 1 | 2 |
| 18 | 0x6b10a4 | 0x6b1178 | 1 | 1 |
| 19 | 0x6b117c | 0x6b1180 | 2 | 2 |
| 20 | 0x6b1184 | 0x6b1188 | 1 | 2 |
| 21 | 0x6b118c | 0x6b11d8 | 1 | 1 |
| 22 | 0x6b11dc | 0x6b11e4 | 3 | 2 |
| 23 | 0x6b11e8 | 0x6b1200 | 1 | 2 |
| 24 | 0x6b1204 | 0x6b1208 | 1 | 1 |
| 25 | 0x6b120c | 0x6b1218 | 2 | 1 |
| 26 | 0x6b121c | 0x6b1228 | 9 | 2 |
| 27 | 0x6b1258 | 0x6b1258 | 1 | 0 |
| 28 | 0x6b122c | 0x6b1254 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0f8c\n0x6b0fcb"]
    BB1["Block 1\n0x6b0fcc\n0x6b0fdf"]
    BB2["Block 2\n0x6b0fe0\n0x6b0fe7"]
    BB3["Block 3\n0x6b0fe8\n0x6b0ff3"]
    BB4["Block 4\n0x6b0ff4\n0x6b0fff"]
    BB5["Block 5\n0x6b1000\n0x6b1017"]
    BB6["Block 6\n0x6b1018\n0x6b101f"]
    BB7["Block 7\n0x6b1020\n0x6b1077"]
    BB8["Block 8\n0x6b1078\n0x6b1083"]
    BB9["Block 9\n0x6b1084\n0x6b1087"]
    BB10["Block 10\n0x6b1088\n0x6b1093"]
    BB11["Block 11\n0x6b1094\n0x6b10a3"]
    BB12["Block 12\n0x6b10a4\n0x6b117b"]
    BB13["Block 13\n0x6b117c\n0x6b1183"]
    BB14["Block 14\n0x6b1184\n0x6b118b"]
    BB15["Block 15\n0x6b118c\n0x6b11db"]
    BB16["Block 16\n0x6b11dc\n0x6b11e7"]
    BB17["Block 17\n0x6b11e8\n0x6b1203"]
    BB18["Block 18\n0x6b1204\n0x6b120b"]
    BB19["Block 19\n0x6b120c\n0x6b121b"]
    BB20["Block 20\n0x6b121c\n0x6b122b"]
    BB21["Block 21\n0x6b122c\n0x6b1257"]
    BB22["Block 22\n0x6b1258\n0x6b125b"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0f8c | 0x6b0fcb | 16 |
| 1 | 0x6b0fcc | 0x6b0fdf | 5 |
| 2 | 0x6b0fe0 | 0x6b0fe7 | 2 |
| 3 | 0x6b0fe8 | 0x6b0ff3 | 3 |
| 4 | 0x6b0ff4 | 0x6b0fff | 3 |
| 5 | 0x6b1000 | 0x6b1017 | 6 |
| 6 | 0x6b1018 | 0x6b101f | 2 |
| 7 | 0x6b1020 | 0x6b1077 | 22 |
| 8 | 0x6b1078 | 0x6b1083 | 3 |
| 9 | 0x6b1084 | 0x6b1087 | 1 |
| 10 | 0x6b1088 | 0x6b1093 | 3 |
| 11 | 0x6b1094 | 0x6b10a3 | 4 |
| 12 | 0x6b10a4 | 0x6b117b | 54 |
| 13 | 0x6b117c | 0x6b1183 | 2 |
| 14 | 0x6b1184 | 0x6b118b | 2 |
| 15 | 0x6b118c | 0x6b11db | 20 |
| 16 | 0x6b11dc | 0x6b11e7 | 3 |
| 17 | 0x6b11e8 | 0x6b1203 | 7 |
| 18 | 0x6b1204 | 0x6b120b | 2 |
| 19 | 0x6b120c | 0x6b121b | 4 |
| 20 | 0x6b121c | 0x6b122b | 4 |
| 21 | 0x6b122c | 0x6b1257 | 11 |
| 22 | 0x6b1258 | 0x6b125b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFriendPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32cc50, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x320800, 8) |
| call_arg | callee: (ram, 0x323940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeDoDealResponse["ComputeDoDealResponse"]
    ComputeResponsePedFriend_caller["ComputeResponsePedFriend"]
    ComputeResponsePedFriend_caller --> ComputeDoDealResponse
    None_callee[""]
    ComputeDoDealResponse -->|"call"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputeDoDealResponse -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    ComputeDoDealResponse -->|"call"| None_callee
    CTaskComplexPartnerDeal_callee["CTaskComplexPartnerDeal"]
    ComputeDoDealResponse -->|"call"| CTaskComplexPartnerDeal_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeDoDealResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeDoDealResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeDoDealResponse -->|"call"| _CTask_callee
    CEvent_callee["CEvent"]
    ComputeDoDealResponse -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    ComputeDoDealResponse -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    ComputeDoDealResponse -->|"call"| Add_callee
    rand_callee["rand"]
    ComputeDoDealResponse -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ComputeDoDealResponse -->|"call"| LookAt_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ComputeDoDealResponse -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ComputeDoDealResponse -->|"call"| _CEvent_callee
    _CTaskComplexPartner_callee["~CTaskComplexPartner"]
    ComputeDoDealResponse -->|"call"| _CTaskComplexPartner_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ComputeDoDealResponse -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePedFriend` | `CGroupEventHandler` | `0x6afc28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6b0fb4` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6b0fd8` | No | Yes | FindActiveTaskByType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b1074` | No | No |  |
| `CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x32cc50` | `0x6b10c8` | No | Yes | CTaskComplexPartnerDeal |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b10d4` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b10fc` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b1104` | No | Yes | ~CTask |
| `CEvent` | `CEvent` | `0x32e540` | `0x6b110c` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b1138` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b114c` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b118c` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6b11d8` | No | Yes | LookAt |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b1208` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x6b1210` | No | Yes | ~CEvent |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x323940` | `0x6b1218` | No | Yes | ~CTaskComplexPartner |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6b1258` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d680` | — | — | INDIRECTION | No | Yes |
| `0x8e5040` | — | — | DATA | No | Yes |
| `0x6afdac` | CGroupEventHandler::ComputeResponsePedFriend | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

