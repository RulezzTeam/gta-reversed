# Function: `ComputeGreetResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeGreetResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b125c` |
| **Signature** | `CTaskAllocator * ComputeGreetResponse(CPedGroup * pPedGroup, CPed * pFriendPed, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x6b125c` .. `0x6b154f` |

## Function Metadata

**Comment:**

PedGroup.cpp:3082
DWARF DIE: db5c88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b125c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeGreetResponse(CPedGroup * pPedGroup, CPed * pFriendPed, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexPartnerGreet @ 0x31d670 | CTaskComplexPartnerGreet
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: ~CTaskComplexPartner @ 0x326410 | CTaskComplexPartner
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 | undefined1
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* PedGroup.cpp:3082
   DWARF DIE: db5c88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeGreetResponse(CPedGroup *pPedGroup,CPed *pFriendPed,CPed *pOriginatorPed)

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
  int subType;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uVar17;
  CEvent local_140;
  int local_130;
  CPed *local_128;
  byte local_120;
  uint local_11c;
  CTaskComplexPartnerGreet CStack_118;
  long local_88;
  
                    /* Unresolved local var: float smallestDistSq@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pMemberClosest@[???]
                       Unresolved local var: int32 greetType@[???]
                       Unresolved local var: CTaskComplexPartnerGreet task@[???]
                       Unresolved local var: float d@[???]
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
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      subType = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 6.0);
      CTaskComplexPartnerGreet::CTaskComplexPartnerGreet
                (&CStack_118,"CompGreetResp",pFriendPed,'\x01',0.0,subType,(CVector)ZEXT812(0));
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)&local_140);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      local_140._vptr_CEvent = (_func_int **)&PTR__CTask_00932830;
      CPedGroupIntelligence::SetTask
                (this,pPed,(CTask *)&CStack_118,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false)
      ;
      CTask::~CTask((CTask *)&local_140);
                    /* Begin: inline void CEventCreatePartnerTask(CEventCreatePartnerTask * this,
                       int32 type, CPed * pPartner, bool8 isLeader, float meetDist) */
      CEvent::CEvent(&local_140);
      local_140._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
      local_120 = 0;
      local_11c = 0;
      local_130 = subType + 1;
      local_128 = pPed;
      CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_128);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pFriendPed->m_pPedIntelligence->m_eventGroup,&local_140,false);
      lVar7 = 0;
      do {
                    /* Begin: lexical_block_12
                       Unresolved local var: CPed * pMember@[???] */
        pCVar6 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar7);
        if ((pCVar6 != (CPed *)0x0) && (pCVar6 != pPed)) {
                    /* Begin: lexical_block_12_1
                       Unresolved local var: int32 time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"CompGreetResp",pCVar6,(CEntity *)pPed,
                     (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3000.0) + 3000,5,(RwV3d *)0x0,
                     '\x01',0.25,500,3,'\0');
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x40);
      pPedGroup->m_lastPedRespondedTo = pFriendPed;
                    /* Begin: inline void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)
                        */
      local_140._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
      if (local_128 != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)local_128,(CEntity **)&local_128);
      }
      CEvent::~CEvent(&local_140);
      CTaskComplexPartner::~CTaskComplexPartner(&CStack_118.super_CTaskComplexPartner);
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
| 0 | `0x6b1284` | **CALLOTHER** | `(unique, 0x1000009f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6b1288` | **INT_ADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000009f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6b1288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6b1288` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8)` | Type cast without changing bit representation |
| 4 | `0x6b1298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b1298` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b129c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6b129c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b12a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b12a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4)` | Direct function call |
| 10 | `0x6b12a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b12a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b12a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b12a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6b12a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b12a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b12ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6b12ac` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b12b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6b12b0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b12b0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b12b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b12b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6b12b4` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b12b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6b12b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b12bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 27 | `0x6b12c0` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b12c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6b12c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b12c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x1000047c, 4)` | Unsigned integer less-than (<) |
| 31 | `0x6b12c8` | **CAST** | `(unique, 0x1000047c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x6b12cc` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b12d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 34 | `0x6b12d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6b12dc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b12e0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b12e0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b12e0` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b12e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b12e4` | **COPY** | `(unique, 0x10000458, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b12e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x6b12e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b12e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000458, 8), (unique, 0x10000460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b12e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b12e8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b12e8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b12e8` | **INT_ADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (register, 0x4040, 8)` | Integer addition |
| 48 | `0x6b12e8` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 49 | `0x6b12e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000488, 8)` | Type cast without changing bit representation |
| 50 | `0x6b12ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6b12ec` | **CBRANCH** | `` | `(ram, 0x6b1348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b12ec` | **COPY** | `(unique, 0x10000450, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 53 | `0x6b12f0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6b12f0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b12f0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b12f0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b12f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b12f4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6b12f4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b12f4` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b12f4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b12f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b12f8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b12f8` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b12f8` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b12f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b12fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b1300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6b1304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b1308` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6b1308` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000440, 8), (unique, 0x10000448, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6b1308` | **COPY** | `(unique, 0x10000440, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x6b1308` | **COPY** | `(unique, 0x10000448, 8)` | `(unique, 0x10000490, 8)` | Direct copy/assignment of a value |
| 74 | `0x6b1308` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x6b130c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6b1310` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6b1310` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000430, 8), (unique, 0x10000438, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b1310` | **COPY** | `(unique, 0x10000430, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b1310` | **COPY** | `(unique, 0x10000438, 8)` | `(unique, 0x10000498, 8)` | Direct copy/assignment of a value |
| 80 | `0x6b1310` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x6b1314` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b1314` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b1314` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b1314` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b1314` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b1314` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b1314` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8)` | Load value from memory address |
| 88 | `0x6b1314` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000410, 8)` | Load value from memory address |
| 89 | `0x6b1318` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 90 | `0x6b1318` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b1318` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b1318` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000031f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b1318` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 94 | `0x6b131c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 95 | `0x6b131c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b131c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b131c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b1320` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 99 | `0x6b1320` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b1320` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b1320` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b1324` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100004a8, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 103 | `0x6b1324` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100004b4, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 104 | `0x6b1324` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x6b1324` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000418, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x6b1324` | **INT_RIGHT** | `(unique, 0x10000418, 8)` | `(unique, 0x100004ac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x6b1324` | **CAST** | `(unique, 0x100004a8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 108 | `0x6b1324` | **CAST** | `(unique, 0x100004ac, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 109 | `0x6b1324` | **CAST** | `(unique, 0x100004b4, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 110 | `0x6b1328` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 111 | `0x6b1328` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 112 | `0x6b132c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 113 | `0x6b1330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x6b1330` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x6b1338` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 116 | `0x6b133c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 117 | `0x6b1340` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6b1340` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000420, 8), (unique, 0x10000428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6b1340` | **COPY** | `(unique, 0x10000420, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 120 | `0x6b1340` | **COPY** | `(unique, 0x10000428, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 121 | `0x6b1344` | **CALLOTHER** | `(unique, 0x100004b8, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x6b1344` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| 123 | `0x6b1348` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 124 | `0x6b1348` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000450, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6b1348` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6b134c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 127 | `0x6b1350` | **CBRANCH** | `` | `(ram, 0x6b12e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6b1350` | **COPY** | `(unique, 0x10000460, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 129 | `0x6b1354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6b1354` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6b135c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x6b1360` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6b1370` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x6b1370` | **CBRANCH** | `` | `(ram, 0x6b1510, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6b1374` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 136 | `0x6b1374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b1380` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 138 | `0x6b1384` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 139 | `0x6b138c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 140 | `0x6b1390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 141 | `0x6b1394` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 142 | `0x6b13a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b13c0` | **CALL** | `` | `(ram, 0x31d670, 8), (unique, 0x23700, 8), (unique, 0x1000012e, 8), (r...` | Direct function call |
| 144 | `0x6b13c0` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 145 | `0x6b13c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b13c0` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x85d69f, 8)` | Direct copy/assignment of a value |
| 147 | `0x6b13c0` | **CAST** | `(unique, 0x100004bc, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 148 | `0x6b13c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6b13cc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004c8, 8)` | Direct function call |
| 150 | `0x6b13cc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b13cc` | **CAST** | `(unique, 0x100004c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x6b13d8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b13d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000226, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b13dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b13e4` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b13e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 158 | `0x6b13f4` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 159 | `0x6b13f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x23700, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b13f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b13f4` | **CAST** | `(unique, 0x100004d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x6b13f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6b13fc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100004e0, 8)` | Direct function call |
| 164 | `0x6b13fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b13fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b13fc` | **CAST** | `(unique, 0x100004e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x6b1400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b1404` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x6b1408` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x6b1408` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b1408` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b1414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b1420` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b1420` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 175 | `0x6b142c` | **COPY** | `(stack, 0xfffffffffffffee0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x6b1430` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x6b1434` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100004f0, 8), (unique, 0x100004f8, 8)` | Direct function call |
| 178 | `0x6b1434` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x23700, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b1434` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000468, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b1434` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x1000046c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b1434` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b1434` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b1434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b1434` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 185 | `0x6b1434` | **COPY** | `(unique, 0x1000046c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 186 | `0x6b1434` | **CAST** | `(unique, 0x100004f0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 187 | `0x6b1434` | **CAST** | `(unique, 0x100004f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x6b1438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x6b1438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b143c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b1444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b1448` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 193 | `0x6b1448` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b1448` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b1448` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b1448` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b1448` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b1448` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b145c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x6b1470` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 201 | `0x6b1470` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6b1470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6b1470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6b1470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6b1470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6b1470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6b1470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6b1470` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6b1470` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6b1470` | **INT_ADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (register, 0x40e0, 8)` | Integer addition |
| 211 | `0x6b1470` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 212 | `0x6b1470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000508, 8)` | Type cast without changing bit representation |
| 213 | `0x6b1474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x6b1474` | **CBRANCH** | `` | `(ram, 0x6b14d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6b1478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 216 | `0x6b147c` | **CBRANCH** | `` | `(ram, 0x6b14d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6b1480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 218 | `0x6b1480` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b1480` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b1480` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b1480` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b1480` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b1480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6b1484` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 225 | `0x6b1488` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 226 | `0x6b148c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 227 | `0x6b1490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 228 | `0x6b1494` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 229 | `0x6b149c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 230 | `0x6b14cc` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000013e, 8), (unique, 0x10000136, 8),...` | Direct function call |
| 231 | `0x6b14cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6b14cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6b14cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6b14cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6b14cc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6b14cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6b14cc` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x85d69f, 8)` | Direct copy/assignment of a value |
| 238 | `0x6b14cc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b14cc` | **CAST** | `(unique, 0x10000510, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 240 | `0x6b14d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Integer addition |
| 241 | `0x6b14d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6b14d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6b14d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6b14d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6b14d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6b14d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6b14d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 248 | `0x6b14d8` | **CBRANCH** | `` | `(ram, 0x6b1470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6b14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (register, 0x4008, 8)` | Store value to memory address |
| 250 | `0x6b14dc` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6b14ec` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b14ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000518, 8)` | Type cast without changing bit representation |
| 253 | `0x6b14f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 254 | `0x6b14f4` | **CBRANCH** | `` | `(ram, 0x6b1500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6b14fc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000520, 8), (unique, 0x10000528, 8)` | Direct function call |
| 256 | `0x6b14fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x23700, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b14fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b14fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b14fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b14fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b14fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b14fc` | **CAST** | `(unique, 0x10000520, 8)` | `(stack, 0xfffffffffffffed8, 8)` | Type cast without changing bit representation |
| 263 | `0x6b14fc` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 264 | `0x6b1500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x23700, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6b1500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6b1500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6b1500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6b1500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6b1500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6b1500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6b1504` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x6b1504` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b1504` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b1504` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b1504` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b1504` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b1504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b1508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6b150c` | **CALL** | `` | `(ram, 0x326410, 8), (unique, 0x10000530, 8)` | Direct function call |
| 280 | `0x6b150c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6b150c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6b150c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6b150c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6b150c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b150c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6b150c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x6b1510` | **INT_ADD** | `(unique, 0x10000538, 8)` | `(unique, 0x1000009f, 8), (const, 0x28, 8)` | Integer addition |
| 288 | `0x6b1510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6b1510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6b1510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6b1510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6b1510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6b1510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6b1510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6b1510` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 296 | `0x6b1518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 297 | `0x6b151c` | **CBRANCH** | `` | `(ram, 0x6b154c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6b1540` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 299 | `0x6b1548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 300 | `0x6b154c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 301 | `0x6b154c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 302 | `0x6b154c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b154c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b154c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6b154c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b154c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6b154c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subType | (register, 0x40b8, 4) | ? | — | 352 | 465 | 113 |
| pPed | (unique, 0x3b500, 8) | ? | — | 900 | 1462 | 562 |
| pPed | (unique, 0x10000420, 8) | ? | — | 900 | 2887 | 1987 |
| pPed | (unique, 0x10000428, 8) | ? | — | 900 | 2888 | 1988 |
| pPed | (unique, 0x10000450, 8) | ? | — | 1462 | 2893 | 1431 |
| pPed | (register, 0x40a8, 8) | ? | — | 277 | 2919 | 2642 |
| pCVar10 | (register, 0x4068, 8) | ? | — | 141 | 2810 | 2669 |
| pCVar9 | (register, 0x4060, 8) | ? | — | 139 | 2809 | 2670 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 135 | 2887 | 2752 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 261 | 1319 | 1058 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 630 | 1482 | 852 |
| lVar7 | (register, 0x4040, 8) | ? | — | 261 | 2842 | 2581 |
| lVar7 | (register, 0x4040, 8) | ? | — | 115 | 1319 | 1204 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 630 | 2858 | 2228 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 538 | 1482 | 944 |
| pCVar6 | (unique, 0x10000458, 8) | ? | — | 1463 | 2894 | 1431 |
| pCVar6 | (unique, 0x10000460, 8) | ? | — | 1463 | 2895 | 1432 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 75 | 2795 | 2720 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 1463 | 2893 | 1430 |
| pCVar6 | (register, 0x40c8, 8) | ? | — | 559 | 626 | 67 |
| this | (register, 0x4000, 8) | ? | — | 445 | 1128 | 683 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 322 | 330 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 573 | 574 | 1 |
| lVar3 | (unique, 0x1000009f, 8) | ? | — | 51 | 802 | 751 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 902 | 2816 | 1914 |
| pCVar2 | (unique, 0x10000430, 8) | ? | — | 902 | 2889 | 1987 |
| pCVar2 | (unique, 0x10000438, 8) | ? | — | 902 | 2890 | 1988 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 903 | 2880 | 1977 |
| pCVar1 | (unique, 0x10000440, 8) | ? | — | 903 | 2891 | 1988 |
| pCVar1 | (unique, 0x10000448, 8) | ? | — | 903 | 2892 | 1989 |
| local_128 | (unique, 0x1000046c, 8) | ? | — | 2411 | 2897 | 486 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2404 | 2419 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2404 | 2419 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2411 | 2412 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2412 | 2422 | 10 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2413 | 2422 | 9 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2413 | 2414 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2414 | 2421 | 7 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 662 | 2921 | 2259 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2415 | 2420 | 5 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2416 | 2420 | 4 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2416 | 2417 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2417 | 2419 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2418 | 2419 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2418 | 2418 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2423 | 2438 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2423 | 2438 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 502 | 2430 | 1928 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2430 | 2431 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2431 | 2441 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2432 | 2441 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2432 | 2433 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2433 | 2440 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2434 | 2441 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2434 | 2439 | 5 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2435 | 2439 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2435 | 2436 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2436 | 2438 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2437 | 2438 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | ? | — | 2437 | 2437 | 0 |
| local_140 | (unique, 0x23700, 8) | ? | — | 2377 | 2920 | 543 |
| local_140 | (unique, 0x23700, 8) | ? | — | 2373 | 2914 | 541 |
| local_140 | (unique, 0x23700, 8) | ? | — | 2370 | 2911 | 541 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2366 | 2381 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2366 | 2381 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2370 | 2371 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2371 | 2372 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2372 | 2372 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2373 | 2374 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2374 | 2384 | 10 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2375 | 2384 | 9 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2375 | 2376 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2376 | 2383 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2383 | 2384 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2377 | 2382 | 5 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2378 | 2382 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2378 | 2379 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2379 | 2381 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2380 | 2381 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2380 | 2380 | 0 |
| local_130 | (unique, 0x10000468, 4) | ? | — | 2392 | 2896 | 504 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2385 | 2400 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2385 | 2400 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2392 | 2393 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2393 | 2403 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2394 | 2403 | 9 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2394 | 2395 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2395 | 2402 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2396 | 2403 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2396 | 2401 | 5 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2397 | 2401 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2397 | 2398 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2398 | 2400 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2399 | 2400 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2399 | 2399 | 0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2442 | 2457 | 15 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2442 | 2457 | 15 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 505 | 2449 | 1944 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2449 | 2450 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2450 | 2460 | 10 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2451 | 2460 | 9 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2451 | 2452 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2452 | 2459 | 7 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2453 | 2460 | 7 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2453 | 2458 | 5 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2454 | 2458 | 4 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2454 | 2455 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2455 | 2457 | 2 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2456 | 2457 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2456 | 2456 | 0 |
| local_88 | (register, 0x4040, 8) | ? | — | 52 | 2476 | 2424 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2461 | 2476 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2462 | 2463 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2463 | 2464 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2464 | 2465 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2465 | 2466 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2466 | 2467 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2467 | 2468 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2468 | 2469 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2469 | 2479 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2470 | 2479 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2470 | 2471 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2471 | 2478 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2472 | 2479 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2472 | 2477 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2473 | 2477 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2473 | 2474 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2474 | 2476 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 694 | 2476 | 1782 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2475 | 2475 | 0 |
| uVar17 | (register, 0x5080, 8) | ? | — | 197 | 2906 | 2709 |
| fVar16 | (register, 0x5044, 4) | ? | — | 214 | 219 | 5 |
| uVar15 | (register, 0x5044, 4) | ? | — | 2885 | 2907 | 22 |
| fVar14 | (register, 0x5040, 4) | ? | — | 213 | 218 | 5 |
| uVar13 | (register, 0x5040, 4) | ? | — | 2884 | 2905 | 21 |
| fVar12 | (register, 0x5020, 4) | ? | — | 223 | 228 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 235 | 2232 | 1997 |
| fVar11 | (register, 0x5000, 4) | ? | — | 257 | 2232 | 1975 |
| fVar11 | (register, 0x5000, 4) | ? | — | 110 | 2224 | 2114 |
| fVar11 | (register, 0x5000, 4) | ? | — | 319 | 2237 | 1918 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2225 | 2908 | 683 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 2793 | 2832 | 39 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pFriendPed | (register, 0x4008, 8) | ? | — | 58 | 2825 | 2767 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |
| pFriendPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPed | (unique, 0x3b500, 8) | 0x6b1340 | MULTIEQUAL@0x6b1348 |
| pPed | (register, 0x40a8, 8) | 0x6b1348 | COPY@0x6b1350, INT_NOTEQUAL@0x6b1354, CALL@0x6b13f4, COPY@0x6b1434, CAST@0x6b1434, INT_... |
| lVar7 | (register, 0x4040, 8) | 0x6b12e8 | INT_ADD@0x6b12e8, INT_ADD@0x6b1348 |
| lVar7 | (register, 0x40e0, 8) | 0x6b1470 | INT_ADD@0x6b1470, INT_ADD@0x6b14d0 |
| pCVar6 | (register, 0x40a8, 8) | 0x6b12e8 | COPY@0x6b12ec, COPY@0x6b1340 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b1310 | PTRSUB@0x6b1318, PTRSUB@0x6b1320 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b1308 | PTRSUB@0x6b1314, PTRSUB@0x6b1314, PTRSUB@0x6b131c |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b1470 | INDIRECT@0x6b1480, MULTIEQUAL@0x6b14d0, MULTIEQUAL@0x6b14d0 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b14d0 | MULTIEQUAL@0x6b1470, INT_NOTEQUAL@0x6b14f4, CAST@0x6b14fc, INDIRECT@0x6b14fc, MULTIEQUA... |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b1500 | INDIRECT@0x6b1504 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b1510 | INDIRECT@0x6b154c |
| local_120 | (stack, 0xfffffffffffffee0, 1) | 0x6b1470 | INDIRECT@0x6b1480, MULTIEQUAL@0x6b14d0, MULTIEQUAL@0x6b14d0 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | 0x6b14d0 | MULTIEQUAL@0x6b1470, INDIRECT@0x6b14fc, MULTIEQUAL@0x6b1500 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | 0x6b1500 | INDIRECT@0x6b1504 |
| local_120 | (stack, 0xfffffffffffffee0, 1) | 0x6b1510 | INDIRECT@0x6b154c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b1470 | INDIRECT@0x6b1480, MULTIEQUAL@0x6b14d0, MULTIEQUAL@0x6b14d0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b14d0 | MULTIEQUAL@0x6b1470 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b1500 | INDIRECT@0x6b1504 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b1510 | INDIRECT@0x6b154c |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6b1470 | INDIRECT@0x6b1480, MULTIEQUAL@0x6b14d0, MULTIEQUAL@0x6b14d0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6b14d0 | MULTIEQUAL@0x6b1470, INDIRECT@0x6b14fc, MULTIEQUAL@0x6b1500 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6b1500 | INDIRECT@0x6b1504 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x6b1510 | INDIRECT@0x6b154c |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x6b1470 | INDIRECT@0x6b1480, MULTIEQUAL@0x6b14d0, MULTIEQUAL@0x6b14d0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x6b14d0 | MULTIEQUAL@0x6b1470, INDIRECT@0x6b14fc, MULTIEQUAL@0x6b1500 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x6b1500 | INDIRECT@0x6b1504 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x6b1510 | INDIRECT@0x6b154c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b1470 | INDIRECT@0x6b1480, MULTIEQUAL@0x6b14d0, MULTIEQUAL@0x6b14d0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b14d0 | MULTIEQUAL@0x6b1470, INDIRECT@0x6b14fc, MULTIEQUAL@0x6b1500 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b1500 | INDIRECT@0x6b1504 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b1510 | INT_EQUAL@0x6b1518, INDIRECT@0x6b154c |
| fVar11 | (register, 0x5000, 4) | 0x6b12e8 | FLOAT_LESSEQUAL@0x6b133c, CALLOTHER@0x6b1344, MULTIEQUAL@0x6b1348 |
| fVar11 | (register, 0x5000, 4) | 0x6b1348 | MULTIEQUAL@0x6b12e8, FLOAT_LESSEQUAL@0x6b135c, FLOAT_LESSEQUAL@0x6b1370 |

### SSA Def-Use Graph

Nodes: 145 | Edges: 387

## Decompiler AST

Nodes: 646 | Edges: 645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b125c | — |
| block_1 | BlockNode | B1 | 0x6b129c | — |
| block_2 | BlockNode | B2 | 0x6b12b0 | — |
| block_3 | BlockNode | B3 | 0x6b12b8 | — |
| block_4 | BlockNode | B4 | 0x6b12c4 | — |
| block_5 | BlockNode | B5 | 0x6b12d0 | — |
| block_6 | BlockNode | B6 | 0x6b12e8 | — |
| block_7 | BlockNode | B7 | 0x6b12f0 | — |
| block_8 | BlockNode | B8 | 0x6b1308 | — |
| block_9 | BlockNode | B9 | 0x6b1308 | — |
| block_10 | BlockNode | B10 | 0x6b1310 | — |
| block_11 | BlockNode | B11 | 0x6b1310 | — |
| block_12 | BlockNode | B12 | 0x6b1340 | — |
| block_13 | BlockNode | B13 | 0x6b1340 | — |
| block_14 | BlockNode | B14 | 0x6b1348 | — |
| block_15 | BlockNode | B15 | 0x6b1354 | — |
| block_16 | BlockNode | B16 | 0x6b1358 | — |
| block_17 | BlockNode | B17 | 0x6b1364 | — |
| block_18 | BlockNode | B18 | 0x6b1374 | — |
| block_19 | BlockNode | B19 | 0x6b1470 | — |
| block_20 | BlockNode | B20 | 0x6b1478 | — |
| block_21 | BlockNode | B21 | 0x6b1480 | — |
| block_22 | BlockNode | B22 | 0x6b14d0 | — |
| block_23 | BlockNode | B23 | 0x6b14dc | — |
| block_24 | BlockNode | B24 | 0x6b14f8 | — |
| block_25 | BlockNode | B25 | 0x6b1500 | — |
| block_26 | BlockNode | B26 | 0x6b1510 | — |
| block_27 | BlockNode | B27 | 0x6b154c | — |
| block_28 | BlockNode | B28 | 0x6b1520 | — |
| stmt_0 | StmtNode | call | 0x6b1284 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b1288 | 1 |
| expr_3 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000009f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b1288 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b1288 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000474, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b1298 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b1298 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b1510, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b129c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b129c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b12a4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6b12a8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390... | — | — |
| stmt_20 | StmtNode | assignment | 0x6b12a8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b12a8 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b12a8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b12a8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffee0, 1) (stack, 0xfffffffffffffee0, 1), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b12a8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b12a8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b12ac | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b12ac | 17 |
| expr_35 | ExprNode | None (ram, 0x6b1510, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6b12b0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b12b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b12b0 | 20 |
| expr_41 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b12b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b12b4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6b12b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b1510, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6b12b8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b12b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b12bc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6b12c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b1510, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6b12c4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b12c4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b12c8 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x1000047c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b12c8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000047c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6b12cc | 32 |
| expr_65 | ExprNode | None (ram, 0x6b1510, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b12d4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x497423f0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b12d8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b12dc | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b12e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b12e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b12e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b12e0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b12e4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000458, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6b12e8 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b12e8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b12e8 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000458, 8), (unique, 0x10000460, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b12e8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b12e8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b12e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b12e8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b12e8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b12e8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000488, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b12ec | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6b12ec | 51 |
| expr_103 | ExprNode | None (ram, 0x6b1348, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b12ec | 52 |
| expr_105 | ExprNode | (unique, 0x10000450, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6b12f0 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b12f0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b12f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b12f0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b12f0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b12f4 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b12f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b12f4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b12f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b12f4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b12f8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b12f8 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b12f8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b12f8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000398, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b12fc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b1300 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b1304 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6b1308 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b1308 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000440, 8), (unique, 0x10000448, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b1308 | 72 |
| expr_145 | ExprNode | (unique, 0x10000440, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b1308 | 73 |
| expr_147 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000490, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b1308 | 74 |
| expr_149 | ExprNode | (unique, 0x10000490, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b130c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6b1310 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b1310 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000430, 8), (unique, 0x10000438, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b1310 | 78 |
| expr_157 | ExprNode | (unique, 0x10000430, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b1310 | 79 |
| expr_159 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000498, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b1310 | 80 |
| expr_161 | ExprNode | (unique, 0x10000498, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b1314 | 81 |
| expr_163 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b1314 | 82 |
| expr_165 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b1314 | 83 |
| expr_167 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b1314 | 84 |
| expr_169 | ExprNode | (unique, 0x10000400, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b1314 | 85 |
| expr_171 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b1314 | 86 |
| expr_173 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6b1314 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003f8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6b1314 | 88 |
| expr_177 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000410, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6b1318 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b1318 | 90 |
| expr_181 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b1318 | 91 |
| expr_183 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b1318 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000031f, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b1318 | 93 |
| expr_187 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6b131c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b131c | 95 |
| expr_191 | ExprNode | (unique, 0x10000206, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b131c | 96 |
| expr_193 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b131c | 97 |
| expr_195 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6b1320 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003c0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b1320 | 99 |
| expr_199 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b1320 | 100 |
| expr_201 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b1320 | 101 |
| expr_203 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b1324 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (unique, 0x100004a8, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b1324 | 103 |
| expr_207 | ExprNode | (register, 0x5044, 4) (unique, 0x100004b4, 4), (register, 0x5084, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b1324 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b1324 | 105 |
| expr_211 | ExprNode | (register, 0x5084, 4) (unique, 0x10000418, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b1324 | 106 |
| expr_213 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100004ac, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b1324 | 107 |
| expr_215 | ExprNode | (unique, 0x100004a8, 4) (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b1324 | 108 |
| expr_217 | ExprNode | (unique, 0x100004ac, 8) (register, 0x5080, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b1324 | 109 |
| expr_219 | ExprNode | (unique, 0x100004b4, 4) (register, 0x5044, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b1328 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b1328 | 111 |
| expr_223 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b132c | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b1330 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b1330 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b1338 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b133c | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6b1340 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b1340 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000420, 8), (unique, 0x10000428, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b1340 | 119 |
| expr_239 | ExprNode | (unique, 0x10000420, 8) (register, 0x4058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b1340 | 120 |
| expr_241 | ExprNode | (unique, 0x10000428, 8) (register, 0x40a8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6b1344 | 121 |
| expr_243 | ExprNode | (unique, 0x100004b8, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x6b1344 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x100004b8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b1348 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b1348 | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000450, 8), (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b1348 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b134c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6b1350 | 127 |
| expr_255 | ExprNode | None (ram, 0x6b12e8, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b1350 | 128 |
| expr_257 | ExprNode | (unique, 0x10000460, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b1354 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6b1354 | 130 |
| expr_261 | ExprNode | None (ram, 0x6b1510, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b135c | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (const, 0x41800000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6b1360 | 132 |
| expr_265 | ExprNode | None (ram, 0x6b1510, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b1370 | 133 |
| expr_267 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6b1370 | 134 |
| expr_269 | ExprNode | None (ram, 0x6b1510, 1), (unique, 0x2800, 1) | — | — |
| stmt_270 | StmtNode | call | 0x6b1374 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b1374 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x142, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b1380 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b1384 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b138c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b1390 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b1394 | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b13a0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6b13c0 | 143 |
| expr_287 | ExprNode | None (ram, 0x31d670, 8), (unique, 0x23700, 8), (unique, 0x1000012e, 8), (regi... | — | — |
| stmt_288 | StmtNode | assignment | 0x6b13c0 | 144 |
| expr_289 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b13c0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x18d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b13c0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000012e, 8) (const, 0x85d69f, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b13c0 | 147 |
| expr_295 | ExprNode | (unique, 0x100004bc, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b13c4 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6b13cc | 149 |
| expr_299 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004c8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b13cc | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x19d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b13cc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x19d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b13cc | 152 |
| expr_305 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b13d8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b13d8 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000226, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b13dc | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b13e4 | 156 |
| expr_313 | ExprNode | (unique, 0x100004d0, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b13e4 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6b13f4 | 158 |
| expr_317 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_318 | StmtNode | assignment | 0x6b13f4 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffec0, 8) (unique, 0x23700, 8), (const, 0x1bd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b13f4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b13f4 | 161 |
| expr_323 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b13f8 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x6b13fc | 163 |
| expr_327 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100004e0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b13fc | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1c6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b13fc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1c6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b13fc | 166 |
| expr_333 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b1400 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b1404 | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | call | 0x6b1408 | 169 |
| expr_339 | ExprNode | None (ram, 0x32e540, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b1408 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b1408 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b1414 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b1420 | 173 |
| expr_347 | ExprNode | (unique, 0x100004e8, 8) (const, 0x0, 8), (const, 0x932600, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b1420 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b142c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffee0, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b1430 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffee4, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x6b1434 | 177 |
| expr_355 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b1434 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec0, 8) (unique, 0x23700, 8), (const, 0x1fb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b1434 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffed0, 4) (unique, 0x10000468, 4), (const, 0x1fb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b1434 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffed8, 8) (unique, 0x1000046c, 8), (const, 0x1fb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b1434 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffee0, 1) (stack, 0xfffffffffffffee0, 1), (const, 0x1fb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b1434 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x1fb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b1434 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b1434 | 184 |
| expr_369 | ExprNode | (unique, 0x10000468, 4) (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b1434 | 185 |
| expr_371 | ExprNode | (unique, 0x1000046c, 8) (register, 0x40a8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b1434 | 186 |
| expr_373 | ExprNode | (unique, 0x100004f0, 8) (register, 0x40a8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b1434 | 187 |
| expr_375 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6b1438 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b1438 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b143c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b1444 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_384 | StmtNode | call | 0x6b1448 | 192 |
| expr_385 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_386 | StmtNode | assignment | 0x6b1448 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x20f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b1448 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b1448 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x20f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b1448 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffee0, 1) (stack, 0xfffffffffffffee0, 1), (const, 0x20f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b1448 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x20f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b1448 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x20f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b145c | 199 |
| expr_399 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x6b1470 | 200 |
| expr_401 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b1470 | 201 |
| expr_403 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b1470 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x6b1470 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x6b1470 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6b1470 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffee0, 1) (stack, 0xfffffffffffffee0, 1), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x6b1470 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x6b1470 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x6b1470 | 208 |
| expr_417 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b1470 | 209 |
| expr_419 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b1470 | 210 |
| expr_421 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (register, 0x40e0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b1470 | 211 |
| expr_423 | ExprNode | (unique, 0x10000500, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b1470 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000508, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b1474 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6b1474 | 214 |
| expr_429 | ExprNode | None (ram, 0x6b14d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b1478 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (register, 0x40a8, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x6b147c | 216 |
| expr_433 | ExprNode | None (ram, 0x6b14d0, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | call | 0x6b1480 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b1480 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x23d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b1480 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x23d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b1480 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x23d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b1480 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffee0, 1) (stack, 0xfffffffffffffee0, 1), (const, 0x23d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b1480 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x23d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b1480 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x23d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b1484 | 224 |
| expr_449 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b1488 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b148c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b1490 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b1494 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b149c | 229 |
| expr_459 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_460 | StmtNode | call | 0x6b14cc | 230 |
| expr_461 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x1000013e, 8), (unique, 0x10000136, 8), (r... | — | — |
| stmt_462 | StmtNode | assignment | 0x6b14cc | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x272, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b14cc | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x272, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b14cc | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x272, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b14cc | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffee0, 1) (stack, 0xfffffffffffffee0, 1), (const, 0x272, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1284 | (unique, 0x1000009f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000009f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6b1288 | (unique, 0x10000474, 8) = (unique, 0x1000009f, 8) + (const, 0x28, 8) | (unique, 0x10000474, 8) | (unique, 0x1000009f, 8), (const, 0x28, 8) | exact |
| 2 | 0x6b1288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6b1288 | (unique, 0xc200, 8) = cast((unique, 0x10000474, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8) | inferred |
| 4 | 0x6b1298 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b1298 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b129c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6b129c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 8 | 0x6b12a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6b12a8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x390, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4) | inferred |
| 10 | 0x6b12a8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x47, 4) | inferred |
| 11 | 0x6b12a8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x47, 4) | inferred |
| 12 | 0x6b12a8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x47, 4) | inferred |
| 13 | 0x6b12a8 | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x47, 4) | inferred |
| 14 | 0x6b12a8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x47, 4) | inferred |
| 15 | 0x6b12a8 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x47, 4) | inferred |
| 16 | 0x6b12ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b12ac | if ((unique, 0x31600, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6b12b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6b12b0 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6b12b0 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6b12b0 | (unique, 0xc200, 8) = ptradd((unique, 0x100002a7, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b12b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b12b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6b12b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6b12b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 26 | 0x6b12bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 27 | 0x6b12c0 | if ((register, 0x108, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6b12c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6b12c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 30 | 0x6b12c8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x1000047c, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x1000047c, 4) | inferred |
| 31 | 0x6b12c8 | (unique, 0x1000047c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000047c, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x6b12cc | if ((register, 0x105, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (register, 0x105, 1) | inferred |
| 33 | 0x6b12d4 | (register, 0x5000, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5000, 4) | (const, 0x497423f0, 4) | inferred |
| 34 | 0x6b12d8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6b12dc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6b12e0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b12e0 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b12e0 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b12e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b12e4 | (unique, 0x10000458, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000458, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x6b12e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x6b12e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x6b12e8 | (register, 0x40a8, 8) = phi((unique, 0x10000458, 8), (unique, 0x10000460, 8)) | (register, 0x40a8, 8) | (unique, 0x10000458, 8), (unique, 0x10000460, 8) | inferred |
| 44 | 0x6b12e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x6b12e8 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6b12e8 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6b12e8 | (unique, 0x10000488, 8) = (unique, 0x10000480, 8) + (register, 0x4040, 8) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (register, 0x4040, 8) | exact |
| 48 | 0x6b12e8 | (unique, 0x10000480, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0x10000480, 8) | (unique, 0x100002cf, 8) | inferred |
| 49 | 0x6b12e8 | (unique, 0xe300, 8) = cast((unique, 0x10000488, 8)) | (unique, 0xe300, 8) | (unique, 0x10000488, 8) | inferred |
| 50 | 0x6b12ec | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b12ec | if ((unique, 0x31600, 1)) goto (ram, 0x6b1348, 1) |  | (ram, 0x6b1348, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6b12ec | (unique, 0x10000450, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000450, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x6b12f0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6b12f0 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b12f0 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b12f0 | (unique, 0x10000378, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b12f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6b12f4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6b12f4 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b12f4 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b12f4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b12f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6b12f8 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b12f8 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b12f8 | (unique, 0x10000398, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b12f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000398, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6b12fc | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6b1300 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b1304 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6b1308 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6b1308 | (unique, 0x3b500, 8) = phi((unique, 0x10000440, 8), (unique, 0x10000448, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000440, 8), (unique, 0x10000448, 8) | inferred |
| 72 | 0x6b1308 | (unique, 0x10000440, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000440, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x6b1308 | (unique, 0x10000448, 8) = copy((unique, 0x10000490, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000490, 8) | inferred |
| 74 | 0x6b1308 | (unique, 0x10000490, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000490, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x6b130c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b1310 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6b1310 | (unique, 0x3b500, 8) = phi((unique, 0x10000430, 8), (unique, 0x10000438, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000430, 8), (unique, 0x10000438, 8) | inferred |
| 78 | 0x6b1310 | (unique, 0x10000430, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000430, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6b1310 | (unique, 0x10000438, 8) = copy((unique, 0x10000498, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000498, 8) | inferred |
| 80 | 0x6b1310 | (unique, 0x10000498, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000498, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x6b1314 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6b1314 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b1314 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x4, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6b1314 | (unique, 0x10000400, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b1314 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b1314 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x8, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6b1314 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003f8, 8) | exact |
| 88 | 0x6b1314 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000410, 8) | exact |
| 89 | 0x6b1318 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 90 | 0x6b1318 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b1318 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b1318 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000031f, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6b1318 | (unique, 0x100004a0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004a0, 8) | (unique, 0xcb00, 8) | inferred |
| 94 | 0x6b131c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 95 | 0x6b131c | (unique, 0x10000206, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b131c | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6b131c | (unique, 0x100003b8, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b1320 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 99 | 0x6b1320 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b1320 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b1320 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b1324 | (register, 0x5040, 4) = float_sub((unique, 0x100004a8, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x100004a8, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x6b1324 | (register, 0x5044, 4) = float_sub((unique, 0x100004b4, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x100004b4, 4), (register, 0x5084, 4) | inferred |
| 104 | 0x6b1324 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 105 | 0x6b1324 | (register, 0x5084, 4) = subpiece((unique, 0x10000418, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000418, 8), (const, 0x0, 4) | inferred |
| 106 | 0x6b1324 | (unique, 0x10000418, 8) = int_right((unique, 0x100004ac, 8), (const, 0x20, 4)) | (unique, 0x10000418, 8) | (unique, 0x100004ac, 8), (const, 0x20, 4) | inferred |
| 107 | 0x6b1324 | (unique, 0x100004a8, 4) = cast((register, 0x5040, 4)) | (unique, 0x100004a8, 4) | (register, 0x5040, 4) | inferred |
| 108 | 0x6b1324 | (unique, 0x100004ac, 8) = cast((register, 0x5080, 8)) | (unique, 0x100004ac, 8) | (register, 0x5080, 8) | inferred |
| 109 | 0x6b1324 | (unique, 0x100004b4, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004b4, 4) | (register, 0x5044, 4) | inferred |
| 110 | 0x6b1328 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x6b1328 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 112 | 0x6b132c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x6b1330 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x6b1330 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x6b1338 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 116 | 0x6b133c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x6b1340 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 118 | 0x6b1340 | (unique, 0x3b500, 8) = phi((unique, 0x10000420, 8), (unique, 0x10000428, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000420, 8), (unique, 0x10000428, 8) | inferred |
| 119 | 0x6b1340 | (unique, 0x10000420, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000420, 8) | (register, 0x4058, 8) | inferred |
| 120 | 0x6b1340 | (unique, 0x10000428, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000428, 8) | (register, 0x40a8, 8) | inferred |
| 121 | 0x6b1344 | (unique, 0x100004b8, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100004b8, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x6b1344 | (register, 0x5000, 4) = cast((unique, 0x100004b8, 4)) | (register, 0x5000, 4) | (unique, 0x100004b8, 4) | inferred |
| 123 | 0x6b1348 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 124 | 0x6b1348 | (register, 0x40a8, 8) = phi((unique, 0x10000450, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (unique, 0x10000450, 8), (unique, 0x3b500, 8) | inferred |
| 125 | 0x6b1348 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x6b134c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 127 | 0x6b1350 | if ((register, 0x108, 1)) goto (ram, 0x6b12e8, 1) |  | (ram, 0x6b12e8, 1), (register, 0x108, 1) | inferred |
| 128 | 0x6b1350 | (unique, 0x10000460, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000460, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x6b1354 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6b1354 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x6b135c | (register, 0x100, 1) = float_lessequal((const, 0x41800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41800000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x6b1360 | if ((register, 0x100, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (register, 0x100, 1) | inferred |
| 133 | 0x6b1370 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 134 | 0x6b1370 | if ((unique, 0x2800, 1)) goto (ram, 0x6b1510, 1) |  | (ram, 0x6b1510, 1), (unique, 0x2800, 1) | inferred |
| 135 | 0x6b1374 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 136 | 0x6b1374 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x142, 4) | inferred |
| 137 | 0x6b1380 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 138 | 0x6b1384 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 139 | 0x6b138c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 140 | 0x6b1390 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 141 | 0x6b1394 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x6b13a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 143 | 0x6b13c0 | (ram, 0x31d670, 8)((unique, 0x23700, 8), (unique, 0x1000012e, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 4), (register, 0x40b8, 4), (unique, 0x100004bc, 12)) |  | (ram, 0x31d670, 8), (unique, 0x23700, 8), (unique, 0x1000012e, 8), ... | inferred |
| 144 | 0x6b13c0 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 145 | 0x6b13c0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18d, 4) | inferred |
| 146 | 0x6b13c0 | (unique, 0x1000012e, 8) = copy((const, 0x85d69f, 8)) | (unique, 0x1000012e, 8) | (const, 0x85d69f, 8) | inferred |
| 147 | 0x6b13c0 | (unique, 0x100004bc, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100004bc, 12) | (VARIABLE, 0x0, 12) | inferred |
| 148 | 0x6b13c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 149 | 0x6b13cc | (ram, 0x32b7f0, 8)((unique, 0x100004c8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004c8, 8) | inferred |
| 150 | 0x6b13cc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x19d, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x19d, 4) | inferred |
| 151 | 0x6b13cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19d, 4) | inferred |
| 152 | 0x6b13cc | (unique, 0x100004c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c8, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x6b13d8 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 154 | 0x6b13d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000226, 8), (const, 0x18, 8) | inferred |
| 155 | 0x6b13dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 156 | 0x6b13e4 | (unique, 0x100004d0, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100004d0, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 157 | 0x6b13e4 | (unique, 0x23700, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d0, 8) | inferred |
| 158 | 0x6b13f4 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100004d8, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 159 | 0x6b13f4 | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x23700, 8), (const, 0x1bd, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x23700, 8), (const, 0x1bd, 4) | inferred |
| 160 | 0x6b13f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4) | inferred |
| 161 | 0x6b13f4 | (unique, 0x100004d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d8, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x6b13f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 163 | 0x6b13fc | (ram, 0x330470, 8)((unique, 0x100004e0, 8)) |  | (ram, 0x330470, 8), (unique, 0x100004e0, 8) | inferred |
| 164 | 0x6b13fc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1c6, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1c6, 4) | inferred |
| 165 | 0x6b13fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c6, 4) | inferred |
| 166 | 0x6b13fc | (unique, 0x100004e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e0, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x6b1400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 168 | 0x6b1404 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 169 | 0x6b1408 | (ram, 0x32e540, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e540, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x6b1408 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4) | inferred |
| 171 | 0x6b1408 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4) | inferred |
| 172 | 0x6b1414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 173 | 0x6b1420 | (unique, 0x100004e8, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x100004e8, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 174 | 0x6b1420 | (unique, 0x23700, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e8, 8) | inferred |
| 175 | 0x6b142c | (stack, 0xfffffffffffffee0, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffee0, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x6b1430 | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x6b1434 | (ram, 0x325aa0, 8)((unique, 0x100004f0, 8), (unique, 0x100004f8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | inferred |
| 178 | 0x6b1434 | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x23700, 8), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x23700, 8), (const, 0x1fb, 4) | inferred |
| 179 | 0x6b1434 | (stack, 0xfffffffffffffed0, 4) = indirect((unique, 0x10000468, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffed0, 4) | (unique, 0x10000468, 4), (const, 0x1fb, 4) | inferred |
| 180 | 0x6b1434 | (stack, 0xfffffffffffffed8, 8) = indirect((unique, 0x1000046c, 8), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffed8, 8) | (unique, 0x1000046c, 8), (const, 0x1fb, 4) | inferred |
| 181 | 0x6b1434 | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x1fb, 4) | inferred |
| 182 | 0x6b1434 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1fb, 4) | inferred |
| 183 | 0x6b1434 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4) | inferred |
| 184 | 0x6b1434 | (unique, 0x10000468, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000468, 4) | (unique, 0x22f00, 4) | inferred |
| 185 | 0x6b1434 | (unique, 0x1000046c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000046c, 8) | (register, 0x40a8, 8) | inferred |
| 186 | 0x6b1434 | (unique, 0x100004f0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004f0, 8) | (register, 0x40a8, 8) | inferred |
| 187 | 0x6b1434 | (unique, 0x100004f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f8, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x6b1438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x6b1438 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 190 | 0x6b143c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 191 | 0x6b1444 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 192 | 0x6b1448 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 193 | 0x6b1448 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x20f, 4) | inferred |
| 194 | 0x6b1448 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4) | inferred |
| 195 | 0x6b1448 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x20f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x20f, 4) | inferred |
| 196 | 0x6b1448 | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x20f, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x20f, 4) | inferred |
| 197 | 0x6b1448 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x20f, 4) | inferred |
| 198 | 0x6b1448 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x20f, 4) | inferred |
| 199 | 0x6b145c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x6b1470 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 201 | 0x6b1470 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x6b1470 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 203 | 0x6b1470 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 204 | 0x6b1470 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 205 | 0x6b1470 | (stack, 0xfffffffffffffee0, 1) = phi((stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1) | inferred |
| 206 | 0x6b1470 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 207 | 0x6b1470 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 208 | 0x6b1470 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 209 | 0x6b1470 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 210 | 0x6b1470 | (unique, 0x10000508, 8) = (unique, 0x10000500, 8) + (register, 0x40e0, 8) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (register, 0x40e0, 8) | exact |
| 211 | 0x6b1470 | (unique, 0x10000500, 8) = cast((unique, 0x1000034f, 8)) | (unique, 0x10000500, 8) | (unique, 0x1000034f, 8) | inferred |
| 212 | 0x6b1470 | (unique, 0xe300, 8) = cast((unique, 0x10000508, 8)) | (unique, 0xe300, 8) | (unique, 0x10000508, 8) | inferred |
| 213 | 0x6b1474 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6b1474 | if ((unique, 0x31600, 1)) goto (ram, 0x6b14d0, 1) |  | (ram, 0x6b14d0, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x6b1478 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (register, 0x40a8, 8) | inferred |
| 216 | 0x6b147c | if ((register, 0x108, 1)) goto (ram, 0x6b14d0, 1) |  | (ram, 0x6b14d0, 1), (register, 0x108, 1) | inferred |
| 217 | 0x6b1480 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 218 | 0x6b1480 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x23d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x23d, 4) | inferred |
| 219 | 0x6b1480 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x23d, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x23d, 4) | inferred |
| 220 | 0x6b1480 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x23d, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x23d, 4) | inferred |
| 221 | 0x6b1480 | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x23d, 4) | inferred |
| 222 | 0x6b1480 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x23d, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x23d, 4) | inferred |
| 223 | 0x6b1480 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x23d, 4) | inferred |
| 224 | 0x6b1484 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 225 | 0x6b1488 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 226 | 0x6b148c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 227 | 0x6b1490 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 228 | 0x6b1494 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 229 | 0x6b149c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 230 | 0x6b14cc | (ram, 0x31ff90, 8)((unique, 0x1000013e, 8), (unique, 0x10000136, 8), (register, 0x40c8, 8), (unique, 0x10000510, 8), (unique, 0x22f00, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000013e, 8), (unique, 0x10000136, 8... | inferred |
| 231 | 0x6b14cc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x272, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x272, 4) | inferred |
| 232 | 0x6b14cc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x272, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x272, 4) | inferred |
| 233 | 0x6b14cc | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x272, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x272, 4) | inferred |
| 234 | 0x6b14cc | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x272, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x272, 4) | inferred |
| 235 | 0x6b14cc | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x272, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x272, 4) | inferred |
| 236 | 0x6b14cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x272, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x272, 4) | inferred |
| 237 | 0x6b14cc | (unique, 0x10000136, 8) = copy((const, 0x85d69f, 8)) | (unique, 0x10000136, 8) | (const, 0x85d69f, 8) | inferred |
| 238 | 0x6b14cc | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 239 | 0x6b14cc | (unique, 0x10000510, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000510, 8) | (register, 0x40a8, 8) | inferred |
| 240 | 0x6b14d0 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | exact |
| 241 | 0x6b14d0 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 242 | 0x6b14d0 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 243 | 0x6b14d0 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (st... | inferred |
| 244 | 0x6b14d0 | (stack, 0xfffffffffffffee0, 1) = phi((stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (st... | inferred |
| 245 | 0x6b14d0 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 246 | 0x6b14d0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 247 | 0x6b14d4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 248 | 0x6b14d8 | if ((register, 0x108, 1)) goto (ram, 0x6b1470, 1) |  | (ram, 0x6b1470, 1), (register, 0x108, 1) | inferred |
| 249 | 0x6b14dc | *((unique, 0x1000028e, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (register, 0x4008, 8) | exact |
| 250 | 0x6b14dc | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6b14ec | (unique, 0x10000518, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x10000518, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 252 | 0x6b14ec | (unique, 0x23700, 8) = cast((unique, 0x10000518, 8)) | (unique, 0x23700, 8) | (unique, 0x10000518, 8) | inferred |
| 253 | 0x6b14f4 | (unique, 0x31600, 1) = int_notequal((stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xfffffffffffffed8, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6b14f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1500, 1) |  | (ram, 0x6b1500, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x6b14fc | (ram, 0x32e120, 8)((unique, 0x10000520, 8), (unique, 0x10000528, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000520, 8), (unique, 0x10000528, 8) | inferred |
| 256 | 0x6b14fc | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x23700, 8), (const, 0x29b, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x23700, 8), (const, 0x29b, 4) | inferred |
| 257 | 0x6b14fc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x29b, 4) | inferred |
| 258 | 0x6b14fc | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x29b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x29b, 4) | inferred |
| 259 | 0x6b14fc | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x29b, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x29b, 4) | inferred |
| 260 | 0x6b14fc | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x29b, 4) | inferred |
| 261 | 0x6b14fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x29b, 4) | inferred |
| 262 | 0x6b14fc | (unique, 0x10000520, 8) = cast((stack, 0xfffffffffffffed8, 8)) | (unique, 0x10000520, 8) | (stack, 0xfffffffffffffed8, 8) | inferred |
| 263 | 0x6b14fc | (unique, 0x10000528, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000528, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x6b1500 | (stack, 0xfffffffffffffec0, 8) = phi((unique, 0x23700, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x23700, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 265 | 0x6b1500 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 266 | 0x6b1500 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 267 | 0x6b1500 | (stack, 0xfffffffffffffee0, 1) = phi((stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1) | inferred |
| 268 | 0x6b1500 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 269 | 0x6b1500 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 270 | 0x6b1500 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 271 | 0x6b1504 | (ram, 0x320800, 8)((unique, 0x23700, 8)) |  | (ram, 0x320800, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x6b1504 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x2a4, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x2a4, 4) | inferred |
| 273 | 0x6b1504 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2a4, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2a4, 4) | inferred |
| 274 | 0x6b1504 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x2a4, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x2a4, 4) | inferred |
| 275 | 0x6b1504 | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x2a4, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x2a4, 4) | inferred |
| 276 | 0x6b1504 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2a4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2a4, 4) | inferred |
| 277 | 0x6b1504 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2a4, 4) | inferred |
| 278 | 0x6b1508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 279 | 0x6b150c | (ram, 0x326410, 8)((unique, 0x10000530, 8)) |  | (ram, 0x326410, 8), (unique, 0x10000530, 8) | inferred |
| 280 | 0x6b150c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x2ad, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x2ad, 4) | inferred |
| 281 | 0x6b150c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2ad, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2ad, 4) | inferred |
| 282 | 0x6b150c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x2ad, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x2ad, 4) | inferred |
| 283 | 0x6b150c | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x2ad, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x2ad, 4) | inferred |
| 284 | 0x6b150c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2ad, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2ad, 4) | inferred |
| 285 | 0x6b150c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2ad, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2ad, 4) | inferred |
| 286 | 0x6b150c | (unique, 0x10000530, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000530, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 287 | 0x6b1510 | (unique, 0x10000538, 8) = (unique, 0x1000009f, 8) + (const, 0x28, 8) | (unique, 0x10000538, 8) | (unique, 0x1000009f, 8), (const, 0x28, 8) | exact |
| 288 | 0x6b1510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6b1510 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 290 | 0x6b1510 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 291 | 0x6b1510 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (st... | inferred |
| 292 | 0x6b1510 | (stack, 0xfffffffffffffee0, 1) = phi((stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee0, 1), (st... | inferred |
| 293 | 0x6b1510 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 294 | 0x6b1510 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff... | inferred |
| 295 | 0x6b1510 | (unique, 0xc200, 8) = cast((unique, 0x10000538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000538, 8) | inferred |
| 296 | 0x6b1518 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 297 | 0x6b151c | if ((register, 0x108, 1)) goto (ram, 0x6b154c, 1) |  | (ram, 0x6b154c, 1), (register, 0x108, 1) | inferred |
| 298 | 0x6b1540 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 299 | 0x6b1548 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x6b154c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 301 | 0x6b154c | return  |  | (const, 0x1, 4) | inferred |
| 302 | 0x6b154c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x2fb, 4) | inferred |
| 303 | 0x6b154c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2fb, 4) | inferred |
| 304 | 0x6b154c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x2fb, 4) | inferred |
| 305 | 0x6b154c | (stack, 0xfffffffffffffee0, 1) = indirect((stack, 0xfffffffffffffee0, 1), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffee0, 1) | (stack, 0xfffffffffffffee0, 1), (const, 0x2fb, 4) | inferred |
| 306 | 0x6b154c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2fb, 4) | inferred |
| 307 | 0x6b154c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2fb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x6b125c\n0x6b1298"]
    BB1["Block 1\n0x6b129c\n0x6b12ac"]
    BB2["Block 2\n0x6b12b0\n0x6b12b4"]
    BB3["Block 3\n0x6b12b8\n0x6b12c0"]
    BB4["Block 4\n0x6b12c4\n0x6b12cc"]
    BB5["Block 5\n0x6b12d0\n0x6b12e4"]
    BB6["Block 6\n0x6b12e8\n0x6b12ec"]
    BB7["Block 7\n0x6b12f0\n0x6b1308"]
    BB8["Block 8\n0x6b1308\n0x6b1308"]
    BB9["Block 9\n0x6b1308\n0x6b1310"]
    BB10["Block 10\n0x6b1310\n0x6b1310"]
    BB11["Block 11\n0x6b1310\n0x6b1340"]
    BB12["Block 12\n0x6b1340\n0x6b1340"]
    BB13["Block 13\n0x6b1340\n0x6b1344"]
    BB14["Block 14\n0x6b1348\n0x6b1350"]
    BB15["Block 15\n0x6b1354\n0x6b1354"]
    BB16["Block 16\n0x6b1358\n0x6b1360"]
    BB17["Block 17\n0x6b1364\n0x6b1370"]
    BB18["Block 18\n0x6b1374\n0x6b146c"]
    BB19["Block 19\n0x6b1470\n0x6b1474"]
    BB20["Block 20\n0x6b1478\n0x6b147c"]
    BB21["Block 21\n0x6b1480\n0x6b14cc"]
    BB22["Block 22\n0x6b14d0\n0x6b14d8"]
    BB23["Block 23\n0x6b14dc\n0x6b14f4"]
    BB24["Block 24\n0x6b14f8\n0x6b14fc"]
    BB25["Block 25\n0x6b1500\n0x6b150c"]
    BB26["Block 26\n0x6b1510\n0x6b151c"]
    BB27["Block 27\n0x6b154c\n0x6b154c"]
    BB28["Block 28\n0x6b1520\n0x6b1548"]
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
| 0 | 0x6b125c | 0x6b1298 | 0 | 2 |
| 1 | 0x6b129c | 0x6b12ac | 1 | 2 |
| 2 | 0x6b12b0 | 0x6b12b4 | 1 | 2 |
| 3 | 0x6b12b8 | 0x6b12c0 | 1 | 2 |
| 4 | 0x6b12c4 | 0x6b12cc | 1 | 2 |
| 5 | 0x6b12d0 | 0x6b12e4 | 1 | 1 |
| 6 | 0x6b12e8 | 0x6b12ec | 2 | 2 |
| 7 | 0x6b12f0 | 0x6b1308 | 1 | 2 |
| 8 | 0x6b1308 | 0x6b1308 | 1 | 1 |
| 9 | 0x6b1308 | 0x6b1310 | 2 | 2 |
| 10 | 0x6b1310 | 0x6b1310 | 1 | 1 |
| 11 | 0x6b1310 | 0x6b1340 | 2 | 2 |
| 12 | 0x6b1340 | 0x6b1340 | 1 | 1 |
| 13 | 0x6b1340 | 0x6b1344 | 2 | 1 |
| 14 | 0x6b1348 | 0x6b1350 | 2 | 2 |
| 15 | 0x6b1354 | 0x6b1354 | 1 | 2 |
| 16 | 0x6b1358 | 0x6b1360 | 1 | 2 |
| 17 | 0x6b1364 | 0x6b1370 | 1 | 2 |
| 18 | 0x6b1374 | 0x6b146c | 1 | 1 |
| 19 | 0x6b1470 | 0x6b1474 | 2 | 2 |
| 20 | 0x6b1478 | 0x6b147c | 1 | 2 |
| 21 | 0x6b1480 | 0x6b14cc | 1 | 1 |
| 22 | 0x6b14d0 | 0x6b14d8 | 3 | 2 |
| 23 | 0x6b14dc | 0x6b14f4 | 1 | 2 |
| 24 | 0x6b14f8 | 0x6b14fc | 1 | 1 |
| 25 | 0x6b1500 | 0x6b150c | 2 | 1 |
| 26 | 0x6b1510 | 0x6b151c | 9 | 2 |
| 27 | 0x6b154c | 0x6b154c | 1 | 0 |
| 28 | 0x6b1520 | 0x6b1548 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6b125c\n0x6b129b"]
    BB1["Block 1\n0x6b129c\n0x6b12af"]
    BB2["Block 2\n0x6b12b0\n0x6b12b7"]
    BB3["Block 3\n0x6b12b8\n0x6b12c3"]
    BB4["Block 4\n0x6b12c4\n0x6b12cf"]
    BB5["Block 5\n0x6b12d0\n0x6b12e7"]
    BB6["Block 6\n0x6b12e8\n0x6b12ef"]
    BB7["Block 7\n0x6b12f0\n0x6b1347"]
    BB8["Block 8\n0x6b1348\n0x6b1353"]
    BB9["Block 9\n0x6b1354\n0x6b1357"]
    BB10["Block 10\n0x6b1358\n0x6b1363"]
    BB11["Block 11\n0x6b1364\n0x6b1373"]
    BB12["Block 12\n0x6b1374\n0x6b146f"]
    BB13["Block 13\n0x6b1470\n0x6b1477"]
    BB14["Block 14\n0x6b1478\n0x6b147f"]
    BB15["Block 15\n0x6b1480\n0x6b14cf"]
    BB16["Block 16\n0x6b14d0\n0x6b14db"]
    BB17["Block 17\n0x6b14dc\n0x6b14f7"]
    BB18["Block 18\n0x6b14f8\n0x6b14ff"]
    BB19["Block 19\n0x6b1500\n0x6b150f"]
    BB20["Block 20\n0x6b1510\n0x6b151f"]
    BB21["Block 21\n0x6b1520\n0x6b154b"]
    BB22["Block 22\n0x6b154c\n0x6b154f"]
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
| 0 | 0x6b125c | 0x6b129b | 16 |
| 1 | 0x6b129c | 0x6b12af | 5 |
| 2 | 0x6b12b0 | 0x6b12b7 | 2 |
| 3 | 0x6b12b8 | 0x6b12c3 | 3 |
| 4 | 0x6b12c4 | 0x6b12cf | 3 |
| 5 | 0x6b12d0 | 0x6b12e7 | 6 |
| 6 | 0x6b12e8 | 0x6b12ef | 2 |
| 7 | 0x6b12f0 | 0x6b1347 | 22 |
| 8 | 0x6b1348 | 0x6b1353 | 3 |
| 9 | 0x6b1354 | 0x6b1357 | 1 |
| 10 | 0x6b1358 | 0x6b1363 | 3 |
| 11 | 0x6b1364 | 0x6b1373 | 4 |
| 12 | 0x6b1374 | 0x6b146f | 63 |
| 13 | 0x6b1470 | 0x6b1477 | 2 |
| 14 | 0x6b1478 | 0x6b147f | 2 |
| 15 | 0x6b1480 | 0x6b14cf | 20 |
| 16 | 0x6b14d0 | 0x6b14db | 3 |
| 17 | 0x6b14dc | 0x6b14f7 | 7 |
| 18 | 0x6b14f8 | 0x6b14ff | 2 |
| 19 | 0x6b1500 | 0x6b150f | 4 |
| 20 | 0x6b1510 | 0x6b151f | 4 |
| 21 | 0x6b1520 | 0x6b154b | 11 |
| 22 | 0x6b154c | 0x6b154f | 1 |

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
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |
| parameter | pFriendPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d670, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x320800, 8) |
| call_arg | callee: (ram, 0x326410, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeGreetResponse["ComputeGreetResponse"]
    ComputeResponsePedFriend_caller["ComputeResponsePedFriend"]
    ComputeResponsePedFriend_caller --> ComputeGreetResponse
    None_callee[""]
    ComputeGreetResponse -->|"call"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputeGreetResponse -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    ComputeGreetResponse -->|"call"| None_callee
    rand_callee["rand"]
    ComputeGreetResponse -->|"call"| rand_callee
    CTaskComplexPartnerGreet_callee["CTaskComplexPartnerGreet"]
    ComputeGreetResponse -->|"call"| CTaskComplexPartnerGreet_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeGreetResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeGreetResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeGreetResponse -->|"call"| _CTask_callee
    CEvent_callee["CEvent"]
    ComputeGreetResponse -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    ComputeGreetResponse -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    ComputeGreetResponse -->|"call"| Add_callee
    rand_callee["rand"]
    ComputeGreetResponse -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ComputeGreetResponse -->|"call"| LookAt_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ComputeGreetResponse -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ComputeGreetResponse -->|"call"| _CEvent_callee
    _CTaskComplexPartner_callee["~CTaskComplexPartner"]
    ComputeGreetResponse -->|"call"| _CTaskComplexPartner_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ComputeGreetResponse -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePedFriend` | `CGroupEventHandler` | `0x6afc28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6b1284` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6b12a8` | No | Yes | FindActiveTaskByType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b1344` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b1374` | No | Yes | rand |
| `CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x31d670` | `0x6b13c0` | No | Yes | CTaskComplexPartnerGreet |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b13cc` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b13f4` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b13fc` | No | Yes | ~CTask |
| `CEvent` | `CEvent` | `0x32e540` | `0x6b1408` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b1434` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b1448` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b1480` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6b14cc` | No | Yes | LookAt |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b14fc` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x6b1504` | No | Yes | ~CEvent |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x326410` | `0x6b150c` | No | Yes | ~CTaskComplexPartner |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6b154c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d688` | — | — | INDIRECTION | No | Yes |
| `0x8e5078` | — | — | DATA | No | Yes |
| `0x6afdbc` | CGroupEventHandler::ComputeResponsePedFriend | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

