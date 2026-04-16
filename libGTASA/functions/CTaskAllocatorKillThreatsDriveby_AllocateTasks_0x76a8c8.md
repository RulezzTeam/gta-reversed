# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a8c8` |
| **Signature** | `void AllocateTasks(CTaskAllocatorKillThreatsDriveby * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x76a8c8` .. `0x76ac9f` |

## Function Metadata

**Comment:**

taskallocator.cpp:867
DWARF DIE: 10aabdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorKillThreatsDriveby * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76a8c8
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: void AllocateTasks(CTaskAllocatorKillThreatsDriveby * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x31ae60 | CPedGroupIntelligence
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * CALLEE: ComputeClosestPeds @ 0x769e94 | CTaskAllocatorKillThreatsBasic
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexKillPedGroupOnFoot @ 0x320f20 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetEventResponseTask @ 0x3252d0 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexKillPedGroupOnFoot @ 0x3282e0 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: ~CTaskSimpleGangDriveBy @ 0x31f650 | CTaskSimpleGangDriveBy
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: EType | EType
 * TYPE: long | long
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 * TYPE: CTask[4] | CTask[4
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* taskallocator.cpp:867
   DWARF DIE: 10aabdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorKillThreatsDriveby * this,
   CPedGroupIntelligence * pGroupIntelligence) */

void __thiscall
CTaskAllocatorKillThreatsDriveby::AllocateTasks
          (CTaskAllocatorKillThreatsDriveby *this,CPedGroupIntelligence *pGroupIntelligence)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  uint uVar2;
  CTask *pCVar3;
  CPed *pCVar4;
  CTaskComplexKillPedOnFoot *this_01;
  CTaskSimpleRunTimedAnim *this_02;
  EType eType;
  int iVar5;
  CPedGroup *group;
  long lVar6;
  CTaskComplexSequence CStack_150;
  CTask local_e0;
  CTask local_d0 [4];
  
                    /* Unresolved local var: CPedGroup * pGroup@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CTask * pTask@[???] */
  CPedGroupIntelligence::FlushTasks
            (pGroupIntelligence,pGroupIntelligence->m_pedTaskPairs,(CPed *)0x0);
  CPedGroupIntelligence::FlushTasks
            (pGroupIntelligence,pGroupIntelligence->m_secondaryPedTaskPairs,(CPed *)0x0);
  if (this->m_pThreatPed != (CPed *)0x0) {
    group = pGroupIntelligence->m_pPedGroup;
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
    this_00 = &group->m_membership;
    pCVar3 = CTaskManager::FindTaskByType
                       (&this->m_pThreatPed->m_pPedIntelligence->m_taskManager,3,0xf3);
    if (pCVar3 == (CTask *)0x0) {
      iVar5 = 0;
      do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar4 = CPedGroupMembership::GetMember(this_00,iVar5);
        if ((pCVar4 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pCVar4), !bVar1)) {
          if (((pCVar4->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_5_0_0
                       Unresolved local var: CTaskComplexSequence task@[???] */
            CTaskComplexSequence::CTaskComplexSequence(&CStack_150);
            this_01 = CTask::operator_new(0x50);
            CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                      (this_01,this->m_pThreatPed,-1,0,0,0,1);
            CTaskComplexSequence::AddTask(&CStack_150,(CTask *)this_01);
            this_02 = CTask::operator_new(0x40);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar2 = rand();
                    /* Begin: inline void CTaskSimpleLookAbout(CTaskSimpleLookAbout * this, int
                       iDuration) */
            CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                      (this_02,ANIM_STD_PED,ANIM_STD_IDLE_HBHB,4.0,-4.0,
                       (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000,0x1a6,
                       "LookAbout",false);
            (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskSimpleAnim_0092c1f0;
            CTaskComplexSequence::AddTask(&CStack_150,(CTask *)this_02);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)local_d0);
            local_d0[0]._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar4,true,(CTask *)&CStack_150,false,local_d0,-1);
            CTask::~CTask(local_d0);
            CTaskComplexSequence::~CTaskComplexSequence(&CStack_150);
          }
          else if (pCVar4->m_pMyVehicle->pDriver != pCVar4) {
                    /* Begin: lexical_block_5_0_1
                       Unresolved local var: CTaskSimpleGangDriveBy task@[???] */
            CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                      ((CTaskSimpleGangDriveBy *)&CStack_150,(CEntity *)this->m_pThreatPed,
                       (CVector *)0x0,60.0,'Z','\b',false);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)local_d0);
            local_d0[0]._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar4,true,(CTask *)&CStack_150,false,local_d0,-1);
            CTask::~CTask(local_d0);
            CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy((CTaskSimpleGangDriveBy *)&CStack_150);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 8);
      pCVar4 = CPedGroupMembership::GetLeader(this_00);
      eType = EGangAttackingPed;
    }
    else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPed *[8] pClosestPeds@[DW_OP_breg31(sp): +144]
                       Unresolved local var: CTaskComplexBeInGroup * pTaskGroup@[???]
                       Unresolved local var: int iGroupID@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroup * pOtherGroup@[???] */
      iVar5 = *(int *)&pCVar3[1].m_pParent;
      if (CPedGroups::ms_groups + iVar5 == group) {
        return;
      }
      CTaskAllocatorKillThreatsBasic::ComputeClosestPeds
                (group,CPedGroups::ms_groups + iVar5,(CPed **)local_d0);
      lVar6 = 0;
      do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar4 = CPedGroupMembership::GetMember(this_00,(int)lVar6);
        if ((pCVar4 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pCVar4), !bVar1)) {
          if (((pCVar4->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: CTaskComplexKillPedGroupOnFoot task@[???] */
            CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot
                      ((CTaskComplexKillPedGroupOnFoot *)&CStack_150,iVar5,
                       (CPed *)(&local_d0[0]._vptr_CTask)[lVar6]);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_e0);
            local_e0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar4,true,(CTask *)&CStack_150,false,&local_e0,-1);
            CTask::~CTask(&local_e0);
            CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot
                      ((CTaskComplexKillPedGroupOnFoot *)&CStack_150);
          }
          else if (pCVar4->m_pMyVehicle->pDriver != pCVar4) {
                    /* Begin: lexical_block_4_0_1
                       Unresolved local var: CTaskSimpleGangDriveBy task@[???] */
            CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                      ((CTaskSimpleGangDriveBy *)&CStack_150,
                       (CEntity *)(&local_d0[0]._vptr_CTask)[lVar6],(CVector *)0x0,60.0,'Z','\b',
                       false);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_e0);
            local_e0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar4,true,(CTask *)&CStack_150,false,&local_e0,-1);
            CTask::~CTask(&local_e0);
            CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy((CTaskSimpleGangDriveBy *)&CStack_150);
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 8);
      pCVar4 = CPedGroupMembership::GetLeader(this_00);
      eType = EGangFight;
    }
    CInterestingEvents::Add(&g_InterestingEvents,eType,(CEntity *)pCVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76a908` | **CALL** | `` | `(ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x76a908` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x76a908` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76a90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76a918` | **CALL** | `` | `(ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x76a918` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76a918` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76a91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x76a91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76a920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x76a920` | **CBRANCH** | `` | `(ram, 0x76ac74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76a924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x76a924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76a928` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 15 | `0x76a928` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76a934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76a938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76a93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 19 | `0x76a93c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x76a93c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x76a940` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x76a940` | **CBRANCH** | `` | `(ram, 0x76aa98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76a948` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 24 | `0x76a948` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x76a948` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76a948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76a948` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x76a954` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76a954` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100001b3, 8), (register, 0x40a8, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x76a958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 31 | `0x76a95c` | **CBRANCH** | `` | `(ram, 0x76ac74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76a960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76a96c` | **CALL** | `` | `(ram, 0x769e94, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 34 | `0x76a96c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x76a96c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76a96c` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x76a980` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x76a984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76a988` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x76a988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x76a988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x76a990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000166, 4)` | Direct function call |
| 43 | `0x76a990` | **SUBPIECE** | `(unique, 0x10000166, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x76a990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x76a990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x76a998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x76a998` | **CBRANCH** | `` | `(ram, 0x76aa70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x76a9a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x76a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x76a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x76a9a4` | **CBRANCH** | `` | `(ram, 0x76aa70, 1), (unique, 0x1000019e, 1)` | Conditional branch based on boolean condition |
| 52 | `0x76a9a4` | **BOOL_NEGATE** | `(unique, 0x1000019e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 53 | `0x76a9a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x76a9a8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76a9a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76a9ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x76a9ac` | **CBRANCH** | `` | `(ram, 0x76aa00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x76a9ac` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x76a9b0` | **LOAD** | `(unique, 0x1000048b, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x76a9b0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76a9b0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76a9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76a9b0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 64 | `0x76a9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76a9bc` | **CALL** | `` | `(ram, 0x320f20, 8), (unique, 0x10000493, 8), (unique, 0x4cd00, 4), (r...` | Direct function call |
| 66 | `0x76a9bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x76a9bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76a9bc` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x76a9c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76a9c4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000049b, 8)` | Direct function call |
| 71 | `0x76a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76a9c4` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x76a9cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76a9d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76a9e8` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 77 | `0x76a9e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100003db, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76a9e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x76a9e8` | **COPY** | `(unique, 0x100003db, 8)` | `(unique, 0x100004a3, 8)` | Direct copy/assignment of a value |
| 80 | `0x76a9e8` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x76a9e8` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x76a9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x76a9f0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x76a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x76a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x76a9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x76a9f8` | **CALL** | `` | `(ram, 0x3282e0, 8), (unique, 0x100004b3, 8)` | Direct function call |
| 88 | `0x76a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76a9f8` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x76a9fc` | **BRANCH** | `` | `(ram, 0x76aa70, 1)` | Unconditional jump to target address |
| 92 | `0x76aa00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x76aa00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76aa04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x76aa04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76aa08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 97 | `0x76aa0c` | **CBRANCH** | `` | `(ram, 0x76aa70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x76aa10` | **LOAD** | `(unique, 0x1000045b, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x76aa10` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x76aa10` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x76aa10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x76aa10` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 103 | `0x76aa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x76aa2c` | **CALL** | `` | `(ram, 0x3259b0, 8), (unique, 0x10000463, 8), (register, 0x4008, 8), (...` | Direct function call |
| 105 | `0x76aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x76aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x76aa2c` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x76aa30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x76aa34` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000046b, 8)` | Direct function call |
| 110 | `0x76aa34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x76aa34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76aa34` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x76aa38` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76aa38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 115 | `0x76aa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x76aa44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x76aa5c` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 118 | `0x76aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x23700, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x76aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x76aa5c` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x76aa60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x76aa64` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 123 | `0x76aa64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x76aa64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x76aa68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x76aa6c` | **CALL** | `` | `(ram, 0x31f650, 8), (unique, 0x10000483, 8)` | Direct function call |
| 127 | `0x76aa6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76aa6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76aa6c` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x76aa70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x76aa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x76aa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x76aa74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 134 | `0x76aa78` | **CBRANCH** | `` | `(ram, 0x76a988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x76aa80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x76aa80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x76aa80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x76aa90` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 139 | `0x76aa94` | **BRANCH** | `` | `(ram, 0x76ac70, 1)` | Unconditional jump to target address |
| 140 | `0x76aac4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x76aad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x76aadc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x76aadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x76aadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x76aae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 146 | `0x76aae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76aae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76aaec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x76aaec` | **CBRANCH** | `` | `(ram, 0x76ac4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x76aaf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x76aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76aaf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x76aaf8` | **CBRANCH** | `` | `(ram, 0x76ac4c, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 154 | `0x76aaf8` | **BOOL_NEGATE** | `(unique, 0x100001a1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 155 | `0x76aafc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x76aafc` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x76aafc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002db, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76ab00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x76ab00` | **CBRANCH** | `` | `(ram, 0x76abdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x76ab00` | **INT_AND** | `(unique, 0x1000019b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 161 | `0x76ab04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x76ab08` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 163 | `0x76ab08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76ab08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76ab10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 166 | `0x76ab10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76ab10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76ab14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x76ab14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x76ab30` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 171 | `0x76ab30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x76ab30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x76ab34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x76ab3c` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000041b, 8)` | Direct function call |
| 175 | `0x76ab3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76ab3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76ab3c` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x76ab44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 179 | `0x76ab44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76ab44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76ab4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 182 | `0x76ab4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76ab4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76ab50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 185 | `0x76ab54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 186 | `0x76ab58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 187 | `0x76ab5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 188 | `0x76ab60` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 189 | `0x76ab64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 190 | `0x76ab88` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 191 | `0x76ab88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76ab88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76ab88` | **COPY** | `(unique, 0x100001a3, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 194 | `0x76ab8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76ab94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x10000423, 8)` | Store value to memory address |
| 196 | `0x76ab94` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0x92c1f0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x76ab94` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x76ab94` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x76ab94` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x76ab94` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x76ab94` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 202 | `0x76ab98` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000042b, 8)` | Direct function call |
| 203 | `0x76ab98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x76ab98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76ab98` | **CAST** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 206 | `0x76ab9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x76aba0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000433, 8)` | Direct function call |
| 208 | `0x76aba0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x76aba0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76aba0` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x76aba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x76abac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x76abc4` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 214 | `0x76abc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76abc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100003e3, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76abc4` | **COPY** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000043b, 8)` | Direct copy/assignment of a value |
| 217 | `0x76abc4` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x76abc4` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x76abc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x76abcc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 221 | `0x76abcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x76abcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76abd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x76abd4` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x76abd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76abd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76abd8` | **BRANCH** | `` | `(ram, 0x76ac4c, 1)` | Unconditional jump to target address |
| 228 | `0x76abdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x76abdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x76abe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x76abe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x76abe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 233 | `0x76abe8` | **CBRANCH** | `` | `(ram, 0x76ac4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x76abec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x76abec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x76abf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x76ac08` | **CALL** | `` | `(ram, 0x3259b0, 8), (unique, 0x100003eb, 8), (unique, 0x100003f3, 8),...` | Direct function call |
| 238 | `0x76ac08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76ac08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76ac08` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x76ac08` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 242 | `0x76ac0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x76ac10` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003fb, 8)` | Direct function call |
| 244 | `0x76ac10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76ac10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x76ac10` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 247 | `0x76ac14` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x76ac14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000403, 8)` | Type cast without changing bit representation |
| 249 | `0x76ac1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x76ac20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x76ac38` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 252 | `0x76ac38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x76ac38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x23700, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x76ac38` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x76ac3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x76ac40` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 257 | `0x76ac40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76ac40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x76ac44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x76ac48` | **CALL** | `` | `(ram, 0x31f650, 8), (unique, 0x10000413, 8)` | Direct function call |
| 261 | `0x76ac48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x76ac48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76ac48` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 264 | `0x76ac4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 265 | `0x76ac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x76ac4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x76ac50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 268 | `0x76ac54` | **CBRANCH** | `` | `(ram, 0x76aadc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x76ac5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 270 | `0x76ac5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x76ac5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x76ac6c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 273 | `0x76ac70` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100001bb, 8), (register, 0x4008, 4), (...` | Direct function call |
| 274 | `0x76ac70` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x76ac70` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x76ac70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x76ac70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x76ac70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x76ac70` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x76ac70` | **CAST** | `(unique, 0x100004bb, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 282 | `0x76ac9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 283 | `0x76ac9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 512 | 4040 | 3528 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 273 | 1558 | 1285 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 700 | 1558 | 858 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 165 | 4017 | 3852 |
| pCVar4 | (register, 0x4010, 8) | ? | — | 1558 | 4088 | 2530 |
| this_01 | (register, 0x4000, 8) | ? | — | 543 | 4068 | 3525 |
| uVar2 | (register, 0x4000, 4) | ? | — | 572 | 573 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 105 | 4000 | 3895 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 682 | 3076 | 2394 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 110 | 199 | 89 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 512 | 3076 | 2564 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 3075 | 3076 | 1 |
| group | (register, 0x40b0, 8) | ? | — | 85 | 3999 | 3914 |
| this_02 | (register, 0x4000, 8) | ? | — | 569 | 4070 | 3501 |
| eType | (register, 0x4008, 4) | ? | — | 283 | 3066 | 2783 |
| eType | (register, 0x4008, 4) | ? | — | 3065 | 3066 | 1 |
| eType | (register, 0x4008, 4) | ? | — | 3066 | 3067 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 255 | 1957 | 1702 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 255 | 4057 | 3802 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 154 | 1957 | 1803 |
| local_e0 | (unique, 0x23700, 8) | ? | — | 3135 | 4079 | 944 |
| local_e0 | (unique, 0x100003db, 8) | ? | — | 3140 | 4060 | 920 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3107 | 3107 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3107 | 3108 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3108 | 3109 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3109 | 3151 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3130 | 3150 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3131 | 3150 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3131 | 3147 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3132 | 3147 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3138 | 3139 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3139 | 3139 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3140 | 3141 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3141 | 3142 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3142 | 3147 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3133 | 3134 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3134 | 3134 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3135 | 3136 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3136 | 3137 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3137 | 3147 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3143 | 3150 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3143 | 3149 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3110 | 3151 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3110 | 3148 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3111 | 3148 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3117 | 3118 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3118 | 3119 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3119 | 3120 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3120 | 3121 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3121 | 3122 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3122 | 3123 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3123 | 3124 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3124 | 3125 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3125 | 3126 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3126 | 3127 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3127 | 3128 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3128 | 3148 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3112 | 3113 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3113 | 3114 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3114 | 3115 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3115 | 3116 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3116 | 3148 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3129 | 3151 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3129 | 3149 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3144 | 3144 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3144 | 3149 | 5 |
| this | (register, 0x4000, 8) | ? | — | 3995 | 4042 | 47 |
| local_d0 | (unique, 0x23700, 8) | ? | — | 3160 | 4065 | 905 |
| local_d0 | (unique, 0x100003e3, 8) | ? | — | 3172 | 4061 | 889 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3153 | 3153 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3153 | 3154 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3154 | 3155 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3155 | 3197 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3176 | 3196 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3177 | 3196 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3177 | 3193 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3178 | 3193 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3184 | 3185 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3185 | 3186 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3186 | 3187 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3187 | 3188 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3188 | 3193 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3179 | 3180 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3180 | 3181 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3181 | 3182 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3182 | 3183 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3183 | 3193 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3189 | 3196 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3189 | 3195 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3156 | 3197 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3156 | 3194 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3157 | 3194 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3163 | 3164 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3164 | 3165 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3165 | 3166 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3166 | 3167 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3167 | 3168 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3168 | 3169 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3169 | 3170 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3170 | 3171 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3171 | 3171 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3172 | 3173 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3173 | 3174 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3174 | 3194 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3158 | 3159 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3159 | 3159 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3160 | 3161 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3161 | 3162 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3162 | 3194 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3175 | 3197 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3175 | 3195 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3190 | 3190 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3190 | 3195 | 5 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 66 | 3997 | 3931 |
| this_00 | (unique, 0x23700, 8) | ? | — | 165 | 3999 | 3834 |
| bVar1 | (register, 0x4000, 1) | ? | — | 518 | 3986 | 3468 |
| bVar1 | (register, 0x4000, 1) | ? | — | 171 | 3983 | 3812 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillThreatsDriveby * | 1 |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4010, 8) | 0x76ac70 | CAST@0x76ac70 |
| iVar5 | (register, 0x40b0, 4) | 0x76aadc | CALL@0x76aae4, INT_ADD@0x76ac4c |
| eType | (register, 0x4008, 4) | 0x76ac70 | CALL@0x76ac70 |
| lVar6 | (register, 0x40b0, 8) | 0x76a988 | SUBPIECE@0x76a990, PTRADD@0x76aa10, PTRADD@0x76a9b0, INT_ADD@0x76aa70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x76a988 | INDIRECT@0x76a990 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x76aa70 | MULTIEQUAL@0x76a988, INDIRECT@0x76aa80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x76aadc | INDIRECT@0x76aae4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x76ac4c | MULTIEQUAL@0x76aadc, INDIRECT@0x76ac5c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x76ac70 | INDIRECT@0x76ac70 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x76a988 | INDIRECT@0x76a990 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x76aa70 | MULTIEQUAL@0x76a988, INDIRECT@0x76aa80 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x76aadc | INDIRECT@0x76aae4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x76ac4c | MULTIEQUAL@0x76aadc, INDIRECT@0x76ac5c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x76ac70 | INDIRECT@0x76ac70 |

### SSA Def-Use Graph

Nodes: 117 | Edges: 284

## Decompiler AST

Nodes: 593 | Edges: 592

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76a8c8 | — |
| block_1 | BlockNode | B1 | 0x76a924 | — |
| block_2 | BlockNode | B2 | 0x76aa98 | — |
| block_3 | BlockNode | B3 | 0x76aadc | — |
| block_4 | BlockNode | B4 | 0x76aaf0 | — |
| block_5 | BlockNode | B5 | 0x76aafc | — |
| block_6 | BlockNode | B6 | 0x76abdc | — |
| block_7 | BlockNode | B7 | 0x76abec | — |
| block_8 | BlockNode | B8 | 0x76ab04 | — |
| block_9 | BlockNode | B9 | 0x76ac4c | — |
| block_10 | BlockNode | B10 | 0x76ac58 | — |
| block_11 | BlockNode | B11 | 0x76a944 | — |
| block_12 | BlockNode | B12 | 0x76ac74 | — |
| block_13 | BlockNode | B13 | 0x76a960 | — |
| block_14 | BlockNode | B14 | 0x76a988 | — |
| block_15 | BlockNode | B15 | 0x76a99c | — |
| block_16 | BlockNode | B16 | 0x76a9a8 | — |
| block_17 | BlockNode | B17 | 0x76aa00 | — |
| block_18 | BlockNode | B18 | 0x76aa10 | — |
| block_19 | BlockNode | B19 | 0x76a9b0 | — |
| block_20 | BlockNode | B20 | 0x76aa70 | — |
| block_21 | BlockNode | B21 | 0x76aa7c | — |
| block_22 | BlockNode | B22 | 0x76ac70 | — |
| block_23 | BlockNode | B23 | 0x76ac74 | — |
| stmt_0 | StmtNode | assignment | 0x76a8fc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76a908 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_4 | StmtNode | assignment | 0x76a908 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x42, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76a908 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x42, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76a90c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_10 | StmtNode | call | 0x76a918 | 5 |
| expr_11 | ExprNode | None (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x76a918 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x4d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76a918 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x76a91c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76a91c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76a920 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x76a920 | 11 |
| expr_23 | ExprNode | None (ram, 0x76ac74, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x76a924 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76a924 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | load | 0x76a928 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76a928 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76a934 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76a938 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | call | 0x76a93c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x76a93c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x69, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76a93c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x69, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76a940 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x76a940 | 22 |
| expr_45 | ExprNode | None (ram, 0x76aa98, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x76a948 | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000044b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76a948 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76a948 | 25 |
| expr_51 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76a948 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76a948 | 27 |
| expr_55 | ExprNode | (unique, 0x1000044b, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76a954 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76a954 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (unique, 0x100001b3, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x76a958 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x76a95c | 31 |
| expr_63 | ExprNode | None (ram, 0x76ac74, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76a960 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_66 | StmtNode | call | 0x76a96c | 33 |
| expr_67 | ExprNode | None (ram, 0x769e94, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_68 | StmtNode | assignment | 0x76a96c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76a96c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76a96c | 36 |
| expr_73 | ExprNode | (unique, 0x10000453, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76a980 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76a984 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76a988 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76a988 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x76a988 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | call | 0x76a990 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_86 | StmtNode | assignment | 0x76a990 | 43 |
| expr_87 | ExprNode | (unique, 0x10000166, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76a990 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76a990 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76a998 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x76a998 | 47 |
| expr_95 | ExprNode | None (ram, 0x76aa70, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x76a9a0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76a9a0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xab, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76a9a0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xab, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x76a9a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x76aa70, 1), (unique, 0x1000019e, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76a9a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019e, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | load | 0x76a9a8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76a9a8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76a9a8 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022b, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76a9ac | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019a, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x76a9ac | 57 |
| expr_115 | ExprNode | None (ram, 0x76aa00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x76a9ac | 58 |
| expr_117 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | load | 0x76a9b0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000048b, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76a9b0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000243, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76a9b0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76a9b0 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x76a9b0 | 63 |
| expr_127 | ExprNode | (register, 0x4010, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76a9b4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x76a9bc | 65 |
| expr_131 | ExprNode | None (ram, 0x320f20, 8), (unique, 0x10000493, 8), (unique, 0x4cd00, 4), (regi... | — | — |
| stmt_132 | StmtNode | assignment | 0x76a9bc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76a9bc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xc7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76a9bc | 68 |
| expr_137 | ExprNode | (unique, 0x10000493, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76a9c0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_140 | StmtNode | call | 0x76a9c4 | 70 |
| expr_141 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76a9c4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xd0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76a9c4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xd0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76a9c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76a9cc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76a9d0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_152 | StmtNode | call | 0x76a9e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_154 | StmtNode | assignment | 0x76a9e8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x100003db, 8), (const, 0xe8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76a9e8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xe8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76a9e8 | 79 |
| expr_159 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76a9e8 | 80 |
| expr_161 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76a9e8 | 81 |
| expr_163 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76a9ec | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_166 | StmtNode | call | 0x76a9f0 | 83 |
| expr_167 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76a9f0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xf1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x76a9f0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xf1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76a9f4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x76a9f8 | 87 |
| expr_175 | ExprNode | None (ram, 0x3282e0, 8), (unique, 0x100004b3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76a9f8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xfa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76a9f8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xfa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76a9f8 | 90 |
| expr_181 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x76a9fc | 91 |
| expr_183 | ExprNode | None (ram, 0x76aa70, 1) | — | — |
| stmt_184 | StmtNode | load | 0x76aa00 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76aa00 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_188 | StmtNode | load | 0x76aa04 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76aa04 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76aa08 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x76aa0c | 97 |
| expr_195 | ExprNode | None (ram, 0x76aa70, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x76aa10 | 98 |
| expr_197 | ExprNode | (unique, 0x1000045b, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76aa10 | 99 |
| expr_199 | ExprNode | (unique, 0x1000029b, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x76aa10 | 100 |
| expr_201 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76aa10 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x76aa10 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76aa14 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x76aa2c | 104 |
| expr_209 | ExprNode | None (ram, 0x3259b0, 8), (unique, 0x10000463, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_210 | StmtNode | assignment | 0x76aa2c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x185, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76aa2c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x185, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76aa2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000463, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76aa30 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_218 | StmtNode | call | 0x76aa34 | 109 |
| expr_219 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000046b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76aa34 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x18e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76aa34 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x18e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76aa34 | 112 |
| expr_225 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76aa38 | 113 |
| expr_227 | ExprNode | (unique, 0x10000473, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76aa38 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000473, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76aa40 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76aa44 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_234 | StmtNode | call | 0x76aa5c | 117 |
| expr_235 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_236 | StmtNode | assignment | 0x76aa5c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x23700, 8), (const, 0x1ad, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76aa5c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x76aa5c | 120 |
| expr_241 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76aa60 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_244 | StmtNode | call | 0x76aa64 | 122 |
| expr_245 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76aa64 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76aa64 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x76aa68 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_252 | StmtNode | call | 0x76aa6c | 126 |
| expr_253 | ExprNode | None (ram, 0x31f650, 8), (unique, 0x10000483, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76aa6c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1bf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76aa6c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1bf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76aa6c | 129 |
| expr_259 | ExprNode | (unique, 0x10000483, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76aa70 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76aa70 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x76aa70 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x76aa74 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x76aa78 | 134 |
| expr_269 | ExprNode | None (ram, 0x76a988, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x76aa80 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76aa80 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x111, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x76aa80 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x111, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76aa90 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 4) (const, 0x18, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x76aa94 | 139 |
| expr_279 | ExprNode | None (ram, 0x76ac70, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x76aac4 | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76aad8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76aadc | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76aadc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x76aadc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | call | 0x76aae4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x76aae4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x200, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76aae4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x200, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76aaec | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x76aaec | 149 |
| expr_299 | ExprNode | None (ram, 0x76ac4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x76aaf4 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76aaf4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x206, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76aaf4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x206, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x76aaf8 | 153 |
| expr_307 | ExprNode | None (ram, 0x76ac4c, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x76aaf8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001a1, 1) (register, 0x4000, 1) | — | — |
| stmt_310 | StmtNode | load | 0x76aafc | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76aafc | 156 |
| expr_313 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76aafc | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002db, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76ab00 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019b, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x76ab00 | 159 |
| expr_319 | ExprNode | None (ram, 0x76abdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x76ab00 | 160 |
| expr_321 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x76ab04 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_324 | StmtNode | call | 0x76ab08 | 162 |
| expr_325 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76ab08 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x21c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76ab08 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x21c, 4) | — | — |
| stmt_330 | StmtNode | call | 0x76ab10 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76ab10 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x21f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76ab10 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x21f, 4) | — | — |
| stmt_336 | StmtNode | load | 0x76ab14 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76ab14 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x76ab30 | 170 |
| expr_341 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_342 | StmtNode | assignment | 0x76ab30 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x22c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76ab30 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x22c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76ab34 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_348 | StmtNode | call | 0x76ab3c | 174 |
| expr_349 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000041b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76ab3c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x236, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76ab3c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x236, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76ab3c | 177 |
| expr_355 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | call | 0x76ab44 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x76ab44 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x239, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76ab44 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x239, 4) | — | — |
| stmt_362 | StmtNode | call | 0x76ab4c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x76ab4c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x23c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76ab4c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x23c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76ab50 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76ab54 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76ab58 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76ab5c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76ab60 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76ab64 | 189 |
| expr_379 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_380 | StmtNode | call | 0x76ab88 | 190 |
| expr_381 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_382 | StmtNode | assignment | 0x76ab88 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x266, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76ab88 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x266, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76ab88 | 193 |
| expr_387 | ExprNode | (unique, 0x100001a3, 8) (const, 0x843c90, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76ab8c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_390 | StmtNode | store | 0x76ab94 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x10000423, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76ab94 | 196 |
| expr_393 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0x92c1f0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x76ab94 | 197 |
| expr_395 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x76ab94 | 198 |
| expr_397 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76ab94 | 199 |
| expr_399 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76ab94 | 200 |
| expr_401 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76ab94 | 201 |
| expr_403 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_404 | StmtNode | call | 0x76ab98 | 202 |
| expr_405 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000042b, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x76ab98 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x272, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76ab98 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x272, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76ab98 | 205 |
| expr_411 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x76ab9c | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_414 | StmtNode | call | 0x76aba0 | 207 |
| expr_415 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000433, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x76aba0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x27b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76aba0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x27b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76aba0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000433, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x76aba8 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x76abac | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_426 | StmtNode | call | 0x76abc4 | 213 |
| expr_427 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_428 | StmtNode | assignment | 0x76abc4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x293, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76abc4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100003e3, 8), (const, 0x293, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76abc4 | 216 |
| expr_433 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x76abc4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x76abc4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x76abc8 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_440 | StmtNode | call | 0x76abcc | 220 |
| expr_441 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x76abcc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x29c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76abcc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x29c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76abd0 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_448 | StmtNode | call | 0x76abd4 | 224 |
| expr_449 | ExprNode | None (ram, 0x3274d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x76abd4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x2a5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76abd4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x2a5, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x76abd8 | 227 |
| expr_455 | ExprNode | None (ram, 0x76ac4c, 1) | — | — |
| stmt_456 | StmtNode | load | 0x76abdc | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x76abdc | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_460 | StmtNode | load | 0x76abe0 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x76abe0 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x76abe4 | 232 |
| expr_465 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x76abe8 | 233 |
| expr_467 | ExprNode | None (ram, 0x76ac4c, 1), (register, 0x108, 1) | — | — |
| stmt_468 | StmtNode | load | 0x76abec | 234 |
| expr_469 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x76abec | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x76abf0 | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_474 | StmtNode | call | 0x76ac08 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76a8fc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 1 | 0x76a908 | (ram, 0x31ae60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x76a908 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x42, 4) | inferred |
| 3 | 0x76a908 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x42, 4) | inferred |
| 4 | 0x76a90c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 5 | 0x76a918 | (ram, 0x31ae60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x76a918 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4d, 4) | inferred |
| 7 | 0x76a918 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4d, 4) | inferred |
| 8 | 0x76a91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x76a91c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x76a920 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x76a920 | if ((unique, 0x31600, 1)) goto (ram, 0x76ac74, 1) |  | (ram, 0x76ac74, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x76a924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x76a924 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x76a928 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 15 | 0x76a928 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76a934 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x76a938 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 18 | 0x76a93c | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0xf3, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 19 | 0x76a93c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x69, 4) | inferred |
| 20 | 0x76a93c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x69, 4) | inferred |
| 21 | 0x76a940 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76a940 | if ((unique, 0x31600, 1)) goto (ram, 0x76aa98, 1) |  | (ram, 0x76aa98, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x76a948 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 24 | 0x76a948 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x76a948 | (unique, 0x100001fb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x76a948 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 27 | 0x76a948 | (unique, 0x1000044b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000044b, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x76a954 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 29 | 0x76a954 | (register, 0x4008, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x40a8, 8), (const, 0x4a0, 8)) | (register, 0x4008, 8) | (unique, 0x100001b3, 8), (register, 0x40a8, 8), (const, 0x4a0, 8) | inferred |
| 30 | 0x76a958 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 31 | 0x76a95c | if ((register, 0x108, 1)) goto (ram, 0x76ac74, 1) |  | (ram, 0x76ac74, 1), (register, 0x108, 1) | inferred |
| 32 | 0x76a960 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 33 | 0x76a96c | (ram, 0x769e94, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (unique, 0x10000453, 8)) |  | (ram, 0x769e94, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (... | inferred |
| 34 | 0x76a96c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | inferred |
| 35 | 0x76a96c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8f, 4) | inferred |
| 36 | 0x76a96c | (unique, 0x10000453, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x76a980 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x76a984 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 39 | 0x76a988 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x76a988 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 41 | 0x76a988 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 42 | 0x76a990 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x10000166, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000166, 4) | inferred |
| 43 | 0x76a990 | (unique, 0x10000166, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000166, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 44 | 0x76a990 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa5, 4) | inferred |
| 45 | 0x76a990 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa5, 4) | inferred |
| 46 | 0x76a998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x76a998 | if ((unique, 0x31600, 1)) goto (ram, 0x76aa70, 1) |  | (ram, 0x76aa70, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x76a9a0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x76a9a0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xab, 4) | inferred |
| 50 | 0x76a9a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xab, 4) | inferred |
| 51 | 0x76a9a4 | if ((unique, 0x1000019e, 1)) goto (ram, 0x76aa70, 1) |  | (ram, 0x76aa70, 1), (unique, 0x1000019e, 1) | inferred |
| 52 | 0x76a9a4 | (unique, 0x1000019e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000019e, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x76a9a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x76a9a8 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 55 | 0x76a9a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022b, 8), (const, 0x1, 8) | inferred |
| 56 | 0x76a9ac | (unique, 0x30c00, 1) = int_equal((unique, 0x1000019a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019a, 1), (const, 0x0, 1) | inferred |
| 57 | 0x76a9ac | if ((unique, 0x30c00, 1)) goto (ram, 0x76aa00, 1) |  | (ram, 0x76aa00, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x76a9ac | (unique, 0x1000019a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 59 | 0x76a9b0 | (unique, 0x1000048b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000048b, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x76a9b0 | (unique, 0x10000243, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000243, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 61 | 0x76a9b0 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 62 | 0x76a9b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000038b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 63 | 0x76a9b0 | (register, 0x4010, 8) = cast((unique, 0x1000048b, 8)) | (register, 0x4010, 8) | (unique, 0x1000048b, 8) | inferred |
| 64 | 0x76a9b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 65 | 0x76a9bc | (ram, 0x320f20, 8)((unique, 0x10000493, 8), (unique, 0x4cd00, 4), (register, 0x4010, 8)) |  | (ram, 0x320f20, 8), (unique, 0x10000493, 8), (unique, 0x4cd00, 4), ... | inferred |
| 66 | 0x76a9bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc7, 4) | inferred |
| 67 | 0x76a9bc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xc7, 4) | inferred |
| 68 | 0x76a9bc | (unique, 0x10000493, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000493, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x76a9c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 70 | 0x76a9c4 | (ram, 0x32b7f0, 8)((unique, 0x1000049b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000049b, 8) | inferred |
| 71 | 0x76a9c4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd0, 4) | inferred |
| 72 | 0x76a9c4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd0, 4) | inferred |
| 73 | 0x76a9c4 | (unique, 0x1000049b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049b, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x76a9cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 75 | 0x76a9d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 76 | 0x76a9e8 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x100004ab, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 77 | 0x76a9e8 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x100003db, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x100003db, 8), (const, 0xe8, 4) | inferred |
| 78 | 0x76a9e8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe8, 4) | inferred |
| 79 | 0x76a9e8 | (unique, 0x100003db, 8) = copy((unique, 0x100004a3, 8)) | (unique, 0x100003db, 8) | (unique, 0x100004a3, 8) | inferred |
| 80 | 0x76a9e8 | (unique, 0x100004a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a3, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x76a9e8 | (unique, 0x100004ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ab, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x76a9ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 83 | 0x76a9f0 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x76a9f0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xf1, 4) | inferred |
| 85 | 0x76a9f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xf1, 4) | inferred |
| 86 | 0x76a9f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 87 | 0x76a9f8 | (ram, 0x3282e0, 8)((unique, 0x100004b3, 8)) |  | (ram, 0x3282e0, 8), (unique, 0x100004b3, 8) | inferred |
| 88 | 0x76a9f8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xfa, 4) | inferred |
| 89 | 0x76a9f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xfa, 4) | inferred |
| 90 | 0x76a9f8 | (unique, 0x100004b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b3, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x76a9fc | branch((ram, 0x76aa70, 1)) |  | (ram, 0x76aa70, 1) | inferred |
| 92 | 0x76aa00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x76aa00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 94 | 0x76aa04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x76aa04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 96 | 0x76aa08 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x76aa0c | if ((register, 0x108, 1)) goto (ram, 0x76aa70, 1) |  | (ram, 0x76aa70, 1), (register, 0x108, 1) | inferred |
| 98 | 0x76aa10 | (unique, 0x1000045b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000045b, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x76aa10 | (unique, 0x1000029b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x1000029b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 100 | 0x76aa10 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x76aa10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 102 | 0x76aa10 | (register, 0x4008, 8) = cast((unique, 0x1000045b, 8)) | (register, 0x4008, 8) | (unique, 0x1000045b, 8) | inferred |
| 103 | 0x76aa14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 104 | 0x76aa2c | (ram, 0x3259b0, 8)((unique, 0x10000463, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x42700000, 4), (const, 0x5a, 1), (const, 0x8, 1), (const, 0x0, 1)) |  | (ram, 0x3259b0, 8), (unique, 0x10000463, 8), (register, 0x4008, 8),... | inferred |
| 105 | 0x76aa2c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x185, 4) | inferred |
| 106 | 0x76aa2c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x185, 4) | inferred |
| 107 | 0x76aa2c | (unique, 0x10000463, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000463, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x76aa30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 109 | 0x76aa34 | (ram, 0x32b7f0, 8)((unique, 0x1000046b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000046b, 8) | inferred |
| 110 | 0x76aa34 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x18e, 4) | inferred |
| 111 | 0x76aa34 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x18e, 4) | inferred |
| 112 | 0x76aa34 | (unique, 0x1000046b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046b, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x76aa38 | (unique, 0x10000473, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000473, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 114 | 0x76aa38 | (unique, 0x23700, 8) = cast((unique, 0x10000473, 8)) | (unique, 0x23700, 8) | (unique, 0x10000473, 8) | inferred |
| 115 | 0x76aa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 116 | 0x76aa44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 117 | 0x76aa5c | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1000047b, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 118 | 0x76aa5c | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x23700, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x23700, 8), (const, 0x1ad, 4) | inferred |
| 119 | 0x76aa5c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4) | inferred |
| 120 | 0x76aa5c | (unique, 0x1000047b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000047b, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x76aa60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 122 | 0x76aa64 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x76aa64 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4) | inferred |
| 124 | 0x76aa64 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4) | inferred |
| 125 | 0x76aa68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 126 | 0x76aa6c | (ram, 0x31f650, 8)((unique, 0x10000483, 8)) |  | (ram, 0x31f650, 8), (unique, 0x10000483, 8) | inferred |
| 127 | 0x76aa6c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1bf, 4) | inferred |
| 128 | 0x76aa6c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1bf, 4) | inferred |
| 129 | 0x76aa6c | (unique, 0x10000483, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000483, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x76aa70 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 131 | 0x76aa70 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 132 | 0x76aa70 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 133 | 0x76aa74 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 134 | 0x76aa78 | if ((register, 0x108, 1)) goto (ram, 0x76a988, 1) |  | (ram, 0x76a988, 1), (register, 0x108, 1) | inferred |
| 135 | 0x76aa80 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x76aa80 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x111, 4) | inferred |
| 137 | 0x76aa80 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x111, 4) | inferred |
| 138 | 0x76aa90 | (register, 0x4008, 4) = copy((const, 0x18, 4)) | (register, 0x4008, 4) | (const, 0x18, 4) | inferred |
| 139 | 0x76aa94 | branch((ram, 0x76ac70, 1)) |  | (ram, 0x76ac70, 1) | inferred |
| 140 | 0x76aac4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x76aad8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 142 | 0x76aadc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 143 | 0x76aadc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 144 | 0x76aadc | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 145 | 0x76aae4 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 146 | 0x76aae4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x200, 4) | inferred |
| 147 | 0x76aae4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x200, 4) | inferred |
| 148 | 0x76aaec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x76aaec | if ((unique, 0x31600, 1)) goto (ram, 0x76ac4c, 1) |  | (ram, 0x76ac4c, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x76aaf4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x76aaf4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x206, 4) | inferred |
| 152 | 0x76aaf4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x206, 4) | inferred |
| 153 | 0x76aaf8 | if ((unique, 0x100001a1, 1)) goto (ram, 0x76ac4c, 1) |  | (ram, 0x76ac4c, 1), (unique, 0x100001a1, 1) | inferred |
| 154 | 0x76aaf8 | (unique, 0x100001a1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001a1, 1) | (register, 0x4000, 1) | inferred |
| 155 | 0x76aafc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x76aafc | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 157 | 0x76aafc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002db, 8), (const, 0x1, 8) | inferred |
| 158 | 0x76ab00 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000019b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019b, 1), (const, 0x0, 1) | inferred |
| 159 | 0x76ab00 | if ((unique, 0x30c00, 1)) goto (ram, 0x76abdc, 1) |  | (ram, 0x76abdc, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x76ab00 | (unique, 0x1000019b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000019b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 161 | 0x76ab04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 162 | 0x76ab08 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x76ab08 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x21c, 4) | inferred |
| 164 | 0x76ab08 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x21c, 4) | inferred |
| 165 | 0x76ab10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 166 | 0x76ab10 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x21f, 4) | inferred |
| 167 | 0x76ab10 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x21f, 4) | inferred |
| 168 | 0x76ab14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x76ab14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 170 | 0x76ab30 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 171 | 0x76ab30 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x22c, 4) | inferred |
| 172 | 0x76ab30 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x22c, 4) | inferred |
| 173 | 0x76ab34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 174 | 0x76ab3c | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x1000041b, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000041b, 8) | inferred |
| 175 | 0x76ab3c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x236, 4) | inferred |
| 176 | 0x76ab3c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x236, 4) | inferred |
| 177 | 0x76ab3c | (unique, 0x1000041b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x76ab44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 179 | 0x76ab44 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x239, 4) | inferred |
| 180 | 0x76ab44 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x239, 4) | inferred |
| 181 | 0x76ab4c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 182 | 0x76ab4c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x23c, 4) | inferred |
| 183 | 0x76ab4c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x23c, 4) | inferred |
| 184 | 0x76ab50 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 185 | 0x76ab54 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 186 | 0x76ab58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 187 | 0x76ab5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 188 | 0x76ab60 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x76ab64 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 190 | 0x76ab88 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a6, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 191 | 0x76ab88 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x266, 4) | inferred |
| 192 | 0x76ab88 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x266, 4) | inferred |
| 193 | 0x76ab88 | (unique, 0x100001a3, 8) = copy((const, 0x843c90, 8)) | (unique, 0x100001a3, 8) | (const, 0x843c90, 8) | inferred |
| 194 | 0x76ab8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 195 | 0x76ab94 | *((unique, 0x100003d3, 8)) = (unique, 0x10000423, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x10000423, 8) | exact |
| 196 | 0x76ab94 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1f0, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0x92c1f0, 8) | inferred |
| 197 | 0x76ab94 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x76ab94 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 199 | 0x76ab94 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 200 | 0x76ab94 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 201 | 0x76ab94 | (unique, 0x10000423, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x10000423, 8) | (unique, 0x100001ab, 8) | inferred |
| 202 | 0x76ab98 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x1000042b, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000042b, 8) | inferred |
| 203 | 0x76ab98 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x272, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x272, 4) | inferred |
| 204 | 0x76ab98 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x272, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x272, 4) | inferred |
| 205 | 0x76ab98 | (unique, 0x1000042b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x76ab9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 207 | 0x76aba0 | (ram, 0x32b7f0, 8)((unique, 0x10000433, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000433, 8) | inferred |
| 208 | 0x76aba0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x27b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x27b, 4) | inferred |
| 209 | 0x76aba0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x27b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x27b, 4) | inferred |
| 210 | 0x76aba0 | (unique, 0x10000433, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000433, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x76aba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 212 | 0x76abac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 213 | 0x76abc4 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x10000443, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 214 | 0x76abc4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x293, 4) | inferred |
| 215 | 0x76abc4 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100003e3, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100003e3, 8), (const, 0x293, 4) | inferred |
| 216 | 0x76abc4 | (unique, 0x100003e3, 8) = copy((unique, 0x1000043b, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000043b, 8) | inferred |
| 217 | 0x76abc4 | (unique, 0x1000043b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x76abc4 | (unique, 0x10000443, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x76abc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 220 | 0x76abcc | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x76abcc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x29c, 4) | inferred |
| 222 | 0x76abcc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x29c, 4) | inferred |
| 223 | 0x76abd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 224 | 0x76abd4 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x76abd4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2a5, 4) | inferred |
| 226 | 0x76abd4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2a5, 4) | inferred |
| 227 | 0x76abd8 | branch((ram, 0x76ac4c, 1)) |  | (ram, 0x76ac4c, 1) | inferred |
| 228 | 0x76abdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x76abdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 230 | 0x76abe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x76abe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 232 | 0x76abe4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x76abe8 | if ((register, 0x108, 1)) goto (ram, 0x76ac4c, 1) |  | (ram, 0x76ac4c, 1), (register, 0x108, 1) | inferred |
| 234 | 0x76abec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x76abec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 236 | 0x76abf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 237 | 0x76ac08 | (ram, 0x3259b0, 8)((unique, 0x100003eb, 8), (unique, 0x100003f3, 8), (const, 0x0, 8), (const, 0x42700000, 4), (const, 0x5a, 1), (const, 0x8, 1), (const, 0x0, 1)) |  | (ram, 0x3259b0, 8), (unique, 0x100003eb, 8), (unique, 0x100003f3, 8... | inferred |
| 238 | 0x76ac08 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2e2, 4) | inferred |
| 239 | 0x76ac08 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2e2, 4) | inferred |
| 240 | 0x76ac08 | (unique, 0x100003eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003eb, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x76ac08 | (unique, 0x100003f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f3, 8) | (register, 0x4008, 8) | inferred |
| 242 | 0x76ac0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 243 | 0x76ac10 | (ram, 0x32b7f0, 8)((unique, 0x100003fb, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003fb, 8) | inferred |
| 244 | 0x76ac10 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2eb, 4) | inferred |
| 245 | 0x76ac10 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2eb, 4) | inferred |
| 246 | 0x76ac10 | (unique, 0x100003fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fb, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x76ac14 | (unique, 0x10000403, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000403, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 248 | 0x76ac14 | (unique, 0x23700, 8) = cast((unique, 0x10000403, 8)) | (unique, 0x23700, 8) | (unique, 0x10000403, 8) | inferred |
| 249 | 0x76ac1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 250 | 0x76ac20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 251 | 0x76ac38 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1000040b, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 252 | 0x76ac38 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x30a, 4) | inferred |
| 253 | 0x76ac38 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x23700, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x23700, 8), (const, 0x30a, 4) | inferred |
| 254 | 0x76ac38 | (unique, 0x1000040b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040b, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x76ac3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 256 | 0x76ac40 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x76ac40 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x313, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x313, 4) | inferred |
| 258 | 0x76ac40 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x313, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x313, 4) | inferred |
| 259 | 0x76ac44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 260 | 0x76ac48 | (ram, 0x31f650, 8)((unique, 0x10000413, 8)) |  | (ram, 0x31f650, 8), (unique, 0x10000413, 8) | inferred |
| 261 | 0x76ac48 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x31c, 4) | inferred |
| 262 | 0x76ac48 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x31c, 4) | inferred |
| 263 | 0x76ac48 | (unique, 0x10000413, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000413, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x76ac4c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 265 | 0x76ac4c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 266 | 0x76ac4c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 267 | 0x76ac50 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 268 | 0x76ac54 | if ((register, 0x108, 1)) goto (ram, 0x76aadc, 1) |  | (ram, 0x76aadc, 1), (register, 0x108, 1) | inferred |
| 269 | 0x76ac5c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x76ac5c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2bc, 4) | inferred |
| 271 | 0x76ac5c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2bc, 4) | inferred |
| 272 | 0x76ac6c | (register, 0x4008, 4) = copy((const, 0x17, 4)) | (register, 0x4008, 4) | (const, 0x17, 4) | inferred |
| 273 | 0x76ac70 | (ram, 0x329860, 8)((unique, 0x100001bb, 8), (register, 0x4008, 4), (unique, 0x100004bb, 8)) |  | (ram, 0x329860, 8), (unique, 0x100001bb, 8), (register, 0x4008, 4),... | inferred |
| 274 | 0x76ac70 | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x76ac70 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 276 | 0x76ac70 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11b, 4) | inferred |
| 277 | 0x76ac70 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 278 | 0x76ac70 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x11b, 4) | inferred |
| 279 | 0x76ac70 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 280 | 0x76ac70 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 281 | 0x76ac70 | (unique, 0x100004bb, 8) = cast((register, 0x4010, 8)) | (unique, 0x100004bb, 8) | (register, 0x4010, 8) | inferred |
| 282 | 0x76ac9c | return  |  | (const, 0x0, 8) | inferred |
| 283 | 0x76ac9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x76a8c8\n0x76a920"]
    BB1["Block 1\n0x76a924\n0x76a940"]
    BB2["Block 2\n0x76aa98\n0x76aad8"]
    BB3["Block 3\n0x76aadc\n0x76aaec"]
    BB4["Block 4\n0x76aaf0\n0x76aaf8"]
    BB5["Block 5\n0x76aafc\n0x76ab00"]
    BB6["Block 6\n0x76abdc\n0x76abe8"]
    BB7["Block 7\n0x76abec\n0x76ac48"]
    BB8["Block 8\n0x76ab04\n0x76abd8"]
    BB9["Block 9\n0x76ac4c\n0x76ac54"]
    BB10["Block 10\n0x76ac58\n0x76ac6c"]
    BB11["Block 11\n0x76a944\n0x76a95c"]
    BB12["Block 12\n0x76ac74\n0x76ac9c"]
    BB13["Block 13\n0x76a960\n0x76a984"]
    BB14["Block 14\n0x76a988\n0x76a998"]
    BB15["Block 15\n0x76a99c\n0x76a9a4"]
    BB16["Block 16\n0x76a9a8\n0x76a9ac"]
    BB17["Block 17\n0x76aa00\n0x76aa0c"]
    BB18["Block 18\n0x76aa10\n0x76aa6c"]
    BB19["Block 19\n0x76a9b0\n0x76a9fc"]
    BB20["Block 20\n0x76aa70\n0x76aa78"]
    BB21["Block 21\n0x76aa7c\n0x76aa94"]
    BB22["Block 22\n0x76ac70\n0x76ac70"]
    BB23["Block 23\n0x76ac74\n0x76ac9c"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB23
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB14
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a8c8 | 0x76a920 | 0 | 2 |
| 1 | 0x76a924 | 0x76a940 | 1 | 2 |
| 2 | 0x76aa98 | 0x76aad8 | 1 | 1 |
| 3 | 0x76aadc | 0x76aaec | 2 | 2 |
| 4 | 0x76aaf0 | 0x76aaf8 | 1 | 2 |
| 5 | 0x76aafc | 0x76ab00 | 1 | 2 |
| 6 | 0x76abdc | 0x76abe8 | 1 | 2 |
| 7 | 0x76abec | 0x76ac48 | 1 | 1 |
| 8 | 0x76ab04 | 0x76abd8 | 1 | 1 |
| 9 | 0x76ac4c | 0x76ac54 | 5 | 2 |
| 10 | 0x76ac58 | 0x76ac6c | 1 | 1 |
| 11 | 0x76a944 | 0x76a95c | 1 | 2 |
| 12 | 0x76ac74 | 0x76ac9c | 1 | 0 |
| 13 | 0x76a960 | 0x76a984 | 1 | 1 |
| 14 | 0x76a988 | 0x76a998 | 2 | 2 |
| 15 | 0x76a99c | 0x76a9a4 | 1 | 2 |
| 16 | 0x76a9a8 | 0x76a9ac | 1 | 2 |
| 17 | 0x76aa00 | 0x76aa0c | 1 | 2 |
| 18 | 0x76aa10 | 0x76aa6c | 1 | 1 |
| 19 | 0x76a9b0 | 0x76a9fc | 1 | 1 |
| 20 | 0x76aa70 | 0x76aa78 | 5 | 2 |
| 21 | 0x76aa7c | 0x76aa94 | 1 | 1 |
| 22 | 0x76ac70 | 0x76ac70 | 2 | 1 |
| 23 | 0x76ac74 | 0x76ac9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x76a8c8\n0x76a923"]
    BB1["Block 1\n0x76a924\n0x76a943"]
    BB2["Block 2\n0x76a944\n0x76a95f"]
    BB3["Block 3\n0x76a960\n0x76a987"]
    BB4["Block 4\n0x76a988\n0x76a99b"]
    BB5["Block 5\n0x76a99c\n0x76a9a7"]
    BB6["Block 6\n0x76a9a8\n0x76a9af"]
    BB7["Block 7\n0x76a9b0\n0x76a9ff"]
    BB8["Block 8\n0x76aa00\n0x76aa0f"]
    BB9["Block 9\n0x76aa10\n0x76aa6f"]
    BB10["Block 10\n0x76aa70\n0x76aa7b"]
    BB11["Block 11\n0x76aa7c\n0x76aa97"]
    BB12["Block 12\n0x76aa98\n0x76aadb"]
    BB13["Block 13\n0x76aadc\n0x76aaef"]
    BB14["Block 14\n0x76aaf0\n0x76aafb"]
    BB15["Block 15\n0x76aafc\n0x76ab03"]
    BB16["Block 16\n0x76ab04\n0x76abdb"]
    BB17["Block 17\n0x76abdc\n0x76abeb"]
    BB18["Block 18\n0x76abec\n0x76ac4b"]
    BB19["Block 19\n0x76ac4c\n0x76ac57"]
    BB20["Block 20\n0x76ac58\n0x76ac6f"]
    BB21["Block 21\n0x76ac70\n0x76ac73"]
    BB22["Block 22\n0x76ac74\n0x76ac9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76a8c8 | 0x76a923 | 23 |
| 1 | 0x76a924 | 0x76a943 | 8 |
| 2 | 0x76a944 | 0x76a95f | 7 |
| 3 | 0x76a960 | 0x76a987 | 10 |
| 4 | 0x76a988 | 0x76a99b | 5 |
| 5 | 0x76a99c | 0x76a9a7 | 3 |
| 6 | 0x76a9a8 | 0x76a9af | 2 |
| 7 | 0x76a9b0 | 0x76a9ff | 20 |
| 8 | 0x76aa00 | 0x76aa0f | 4 |
| 9 | 0x76aa10 | 0x76aa6f | 24 |
| 10 | 0x76aa70 | 0x76aa7b | 3 |
| 11 | 0x76aa7c | 0x76aa97 | 7 |
| 12 | 0x76aa98 | 0x76aadb | 17 |
| 13 | 0x76aadc | 0x76aaef | 5 |
| 14 | 0x76aaf0 | 0x76aafb | 3 |
| 15 | 0x76aafc | 0x76ab03 | 2 |
| 16 | 0x76ab04 | 0x76abdb | 54 |
| 17 | 0x76abdc | 0x76abeb | 4 |
| 18 | 0x76abec | 0x76ac4b | 24 |
| 19 | 0x76ac4c | 0x76ac57 | 3 |
| 20 | 0x76ac58 | 0x76ac6f | 6 |
| 21 | 0x76ac70 | 0x76ac73 | 1 |
| 22 | 0x76ac74 | 0x76ac9f | 11 |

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
| 5 | 8 |
| 3 | 9 |
| 9 | 10 |
| 1 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 14 | 20 |
| 20 | 21 |
| 1 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsDriveby * |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ae60, 8) |
| call_arg | callee: (ram, 0x31ae60, 8) |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| call_arg | callee: (ram, 0x769e94, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x320f20, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3282e0, 8) |
| call_arg | callee: (ram, 0x3259b0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31f650, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateTasks["AllocateTasks"]
    FlushTasks_callee["FlushTasks"]
    AllocateTasks -->|"call"| FlushTasks_callee
    FlushTasks_callee["FlushTasks"]
    AllocateTasks -->|"call"| FlushTasks_callee
    FindTaskByType_callee["FindTaskByType"]
    AllocateTasks -->|"call"| FindTaskByType_callee
    ComputeClosestPeds_callee["ComputeClosestPeds"]
    AllocateTasks -->|"call"| ComputeClosestPeds_callee
    GetMember_callee["GetMember"]
    AllocateTasks -->|"call"| GetMember_callee
    IsPlayer_callee["IsPlayer"]
    AllocateTasks -->|"call"| IsPlayer_callee
    CTaskComplexKillPedGroupOnFoot_callee["CTaskComplexKillPedGroupOnFoot"]
    AllocateTasks -->|"call"| CTaskComplexKillPedGroupOnFoot_callee
    CTaskSimple_callee["CTaskSimple"]
    AllocateTasks -->|"call"| CTaskSimple_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    AllocateTasks -->|"call"| SetEventResponseTask_callee
    _CTask_callee["~CTask"]
    AllocateTasks -->|"call"| _CTask_callee
    _CTaskComplexKillPedGroupOnFoot_callee["~CTaskComplexKillPedGroupOnFoot"]
    AllocateTasks -->|"call"| _CTaskComplexKillPedGroupOnFoot_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    AllocateTasks -->|"call"| CTaskSimpleGangDriveBy_callee
    CTaskSimple_callee["CTaskSimple"]
    AllocateTasks -->|"call"| CTaskSimple_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    AllocateTasks -->|"call"| SetEventResponseTask_callee
    _CTask_callee["~CTask"]
    AllocateTasks -->|"call"| _CTask_callee
    _CTaskSimpleGangDriveBy_callee["~CTaskSimpleGangDriveBy"]
    AllocateTasks -->|"call"| _CTaskSimpleGangDriveBy_callee
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    GetMember_callee["GetMember"]
    AllocateTasks -->|"call"| GetMember_callee
    IsPlayer_callee["IsPlayer"]
    AllocateTasks -->|"call"| IsPlayer_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    AllocateTasks -->|"call"| CTaskComplexKillPedOnFoot_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    rand_callee["rand"]
    AllocateTasks -->|"call"| rand_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    AllocateTasks -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    CTaskSimple_callee["CTaskSimple"]
    AllocateTasks -->|"call"| CTaskSimple_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    AllocateTasks -->|"call"| SetEventResponseTask_callee
    _CTask_callee["~CTask"]
    AllocateTasks -->|"call"| _CTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateTasks -->|"call"| _CTaskComplexSequence_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    AllocateTasks -->|"call"| CTaskSimpleGangDriveBy_callee
    CTaskSimple_callee["CTaskSimple"]
    AllocateTasks -->|"call"| CTaskSimple_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    AllocateTasks -->|"call"| SetEventResponseTask_callee
    _CTask_callee["~CTask"]
    AllocateTasks -->|"call"| _CTask_callee
    _CTaskSimpleGangDriveBy_callee["~CTaskSimpleGangDriveBy"]
    AllocateTasks -->|"call"| _CTaskSimpleGangDriveBy_callee
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    Add_callee["Add"]
    AllocateTasks -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` | `0x76a908` | No | Yes | FlushTasks |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` | `0x76a918` | No | Yes | FlushTasks |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x76a93c` | No | Yes | FindTaskByType |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` | `0x76a96c` | No | No |  |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a990` | No | Yes | GetMember |
| `IsPlayer` | `CPed` | `0x328750` | `0x76a9a0` | No | Yes | IsPlayer |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x320f20` | `0x76a9bc` | No | Yes | CTaskComplexKillPedGroupOnFoot |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76a9c4` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76a9e8` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76a9f0` | No | Yes | ~CTask |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x3282e0` | `0x76a9f8` | No | Yes | ~CTaskComplexKillPedGroupOnFoot |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x76aa2c` | No | Yes | CTaskSimpleGangDriveBy |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76aa34` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76aa5c` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76aa64` | No | Yes | ~CTask |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x31f650` | `0x76aa6c` | No | Yes | ~CTaskSimpleGangDriveBy |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76aa80` | No | Yes | GetLeader |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76aae4` | No | Yes | GetMember |
| `IsPlayer` | `CPed` | `0x328750` | `0x76aaf4` | No | Yes | IsPlayer |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x76ab08` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x76ab10` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x76ab30` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76ab3c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x76ab44` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76ab4c` | No | Yes | rand |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x76ab88` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76ab98` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76aba0` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76abc4` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76abcc` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x76abd4` | No | Yes | ~CTaskComplexSequence |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x76ac08` | No | Yes | CTaskSimpleGangDriveBy |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76ac10` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76ac38` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76ac40` | No | Yes | ~CTask |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x31f650` | `0x76ac48` | No | Yes | ~CTaskSimpleGangDriveBy |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76ac5c` | No | Yes | GetLeader |
| `Add` | `CInterestingEvents` | `0x329860` | `0x76ac70` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884640` | — | — | INDIRECTION | No | Yes |
| `0x901cb8` | — | — | DATA | No | Yes |
| `0x93b9f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`
